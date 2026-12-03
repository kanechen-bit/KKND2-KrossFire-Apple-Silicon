#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004014a0(CPU* cpu, uint32_t entry_eip) {
L_004014a0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x18u);
        cpu->eip = 0x004045f0u; fn_004045f0(cpu, 0x004045f0u); return;
}

void fn_004025e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004025e0u: goto L_004025e0;
        case 0x004025f8u: goto L_004025f8;
        case 0x00402606u: goto L_00402606;
        case 0x00402612u: goto L_00402612;
        case 0x00402622u: goto L_00402622;
        case 0x00402625u: goto L_00402625;
        case 0x00402657u: goto L_00402657;
        default: cpu->eip = entry_eip; return;
    }
L_004025e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_00402657;
        }
L_004025f8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)((cpu->edi + cpu->esi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u))));
        if (CC_A(cpu)) {
            goto L_00402657;
        }
L_00402606: ;
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00402657;
        }
L_00402612: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        goto L_00402625;
L_00402622: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_00402625: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00402622;
        }
L_00402657: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004035d0(CPU* cpu, uint32_t entry_eip) {
L_004035d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        MEM8(cpu, (cpu->ecx + 0x30fu)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(cpu->eax);
        cpu_jmp_indirect(cpu, cpu->eax); return;
}

void fn_004052b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004052b0u: goto L_004052b0;
        case 0x004052c5u: goto L_004052c5;
        case 0x004052e0u: goto L_004052e0;
        case 0x004052eau: goto L_004052ea;
        case 0x004052f6u: goto L_004052f6;
        case 0x004052fcu: goto L_004052fc;
        case 0x00405301u: goto L_00405301;
        case 0x0040530au: goto L_0040530a;
        case 0x00405311u: goto L_00405311;
        case 0x00405338u: goto L_00405338;
        default: cpu->eip = entry_eip; return;
    }
L_004052b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5418acu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004052ea;
        }
L_004052c5: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0x4ccb0cu)), (uint16_t)(0x1du));
        if (CC_E(cpu)) {
            goto L_004052ea;
        }
L_004052e0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004052ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_E(cpu)) {
            goto L_00405338;
        }
L_004052f6: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
L_004052fc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405311;
        }
L_00405301: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_004052fc;
        }
L_0040530a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405311: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4ccb00u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x10u))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        SET_CL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405338: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405e60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405e60u: goto L_00405e60;
        case 0x00405e6eu: goto L_00405e6e;
        case 0x00405e74u: goto L_00405e74;
        case 0x00405e7au: goto L_00405e7a;
        case 0x00405e7fu: goto L_00405e7f;
        case 0x00405e86u: goto L_00405e86;
        case 0x00405e8du: goto L_00405e8d;
        case 0x00405e8eu: goto L_00405e8e;
        default: cpu->eip = entry_eip; return;
    }
L_00405e60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405e8e;
        }
L_00405e6e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(0x405e00u);
L_00405e74: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00405e86;
        }
L_00405e7a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00405e86;
        }
L_00405e7f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405e81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405e86u;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00405e86u, 0)) cpu_run_trampoline(cpu, 0x00405e86u);
L_00405e86: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00405e74;
        }
L_00405e8d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_00405e8e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406a20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406a20u: goto L_00406a20;
        case 0x00406a36u: goto L_00406a36;
        case 0x00406a5au: goto L_00406a5a;
        case 0x00406a68u: goto L_00406a68;
        case 0x00406a7fu: goto L_00406a7f;
        case 0x00406a89u: goto L_00406a89;
        case 0x00406a96u: goto L_00406a96;
        case 0x00406a9bu: goto L_00406a9b;
        default: cpu->eip = entry_eip; return;
    }
L_00406a20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xa0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e4cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00406a96;
        }
L_00406a36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e34u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff60u));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4e0e30u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4afa34u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00406a55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406a5au;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00406a5au, 0)) cpu_run_trampoline(cpu, 0x00406a5au);
L_00406a5a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e4cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->last_call_va = 0x00406a63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406a68u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x00406a68u, 0)) cpu_run_trampoline(cpu, 0x00406a68u);
L_00406a68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e4cu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff60u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00406a7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406a7fu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00406a7fu, 0)) cpu_run_trampoline(cpu, 0x00406a7fu);
L_00406a7f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406a84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406a89u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00406a89u, 0)) cpu_run_trampoline(cpu, 0x00406a89u);
L_00406a89: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e4cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00406a36;
        }
L_00406a96: ;
        cpu->last_call_va = 0x00406a96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406a9bu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00406a9bu, 0)) cpu_run_trampoline(cpu, 0x00406a9bu);
L_00406a9b: ;
        MEM32(cpu, (0x4e0e48u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4e0e4cu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004078b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004078b0u: goto L_004078b0;
        case 0x004078bau: goto L_004078ba;
        case 0x004078bfu: goto L_004078bf;
        case 0x004078d0u: goto L_004078d0;
        case 0x004078d7u: goto L_004078d7;
        default: cpu->eip = entry_eip; return;
    }
L_004078b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004078d7;
        }
L_004078ba: ;
        cpu->last_call_va = 0x004078bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004078bfu;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x004078bfu, 0)) cpu_run_trampoline(cpu, 0x004078bfu);
L_004078bf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004078cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004078d0u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x004078d0u, 0)) cpu_run_trampoline(cpu, 0x004078d0u);
L_004078d0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004078d7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004088c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004088c0u: goto L_004088c0;
        case 0x004088cau: goto L_004088ca;
        case 0x004088ceu: goto L_004088ce;
        case 0x004088e8u: goto L_004088e8;
        case 0x004088fcu: goto L_004088fc;
        case 0x00408903u: goto L_00408903;
        case 0x00408909u: goto L_00408909;
        case 0x00408915u: goto L_00408915;
        case 0x0040891cu: goto L_0040891c;
        case 0x00408929u: goto L_00408929;
        default: cpu->eip = entry_eip; return;
    }
L_004088c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004088ce;
        }
L_004088ca: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004088ce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)((cpu->edx + 0x1u));
        if (CC_E(cpu)) {
            goto L_00408929;
        }
L_004088e8: ;
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 8u)));
        cpu->esi = (uint32_t)(((cpu->edi * 4u) + 0x4e0e50u));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(((cpu->edx * 4u) + 0x4e0f50u));
L_004088fc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x0u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        if (CC_E(cpu)) {
            goto L_00408909;
        }
L_00408903: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffffcu)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0040891c;
        }
L_00408909: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004088fc;
        }
L_00408915: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040891c: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 8u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x4e0f18u));
L_00408929: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409e70(CPU* cpu, uint32_t entry_eip) {
L_00409e70: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x16u);
        cpu->eip = 0x004045f0u; fn_004045f0(cpu, 0x004045f0u); return;
}

void fn_0040d660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040d660u: goto L_0040d660;
        case 0x0040d682u: goto L_0040d682;
        case 0x0040d68cu: goto L_0040d68c;
        case 0x0040d69bu: goto L_0040d69b;
        case 0x0040d69fu: goto L_0040d69f;
        case 0x0040d6a8u: goto L_0040d6a8;
        case 0x0040d6abu: goto L_0040d6ab;
        case 0x0040d6b2u: goto L_0040d6b2;
        case 0x0040d6b8u: goto L_0040d6b8;
        case 0x0040d6cbu: goto L_0040d6cb;
        case 0x0040d6d5u: goto L_0040d6d5;
        case 0x0040d6e4u: goto L_0040d6e4;
        case 0x0040d704u: goto L_0040d704;
        case 0x0040d710u: goto L_0040d710;
        case 0x0040d712u: goto L_0040d712;
        case 0x0040d714u: goto L_0040d714;
        case 0x0040d71au: goto L_0040d71a;
        case 0x0040d724u: goto L_0040d724;
        case 0x0040d735u: goto L_0040d735;
        default: cpu->eip = entry_eip; return;
    }
L_0040d660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541890u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x4u);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x541890u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0040d6ab;
        }
L_0040d682: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040d69f;
        }
L_0040d68c: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x200u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0040d69f;
        }
L_0040d69b: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8u)));
L_0040d69f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x541890u));
        if (CC_NE(cpu)) {
            goto L_0040d682;
        }
L_0040d6a8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0040d6ab: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0040d6adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d6b2u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0040d6b2u, 0)) cpu_run_trampoline(cpu, 0x0040d6b2u);
L_0040d6b2: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040d735;
        }
L_0040d6b8: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x541890u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x541890u));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4u));
        if (CC_E(cpu)) {
            goto L_0040d724;
        }
L_0040d6cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040d71a;
        }
L_0040d6d5: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x200u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0040d71a;
        }
L_0040d6e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040d712;
        }
L_0040d704: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->last_call_va = 0x0040d70bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040d710u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040d710u, 0)) cpu_run_trampoline(cpu, 0x0040d710u);
L_0040d710: ;
        goto L_0040d714;
L_0040d712: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040d714: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
L_0040d71a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x541890u));
        if (CC_NE(cpu)) {
            goto L_0040d6cb;
        }
L_0040d724: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040d735: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410ea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410ea0u: goto L_00410ea0;
        case 0x00410eafu: goto L_00410eaf;
        default: cpu->eip = entry_eip; return;
    }
L_00410ea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00410eaau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410eafu;
        fn_00410da0(cpu, 0x00410da0u);
        if (__builtin_expect(cpu->eip != 0x00410eafu, 0)) cpu_run_trampoline(cpu, 0x00410eafu);
L_00410eaf: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411d90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411d90u: goto L_00411d90;
        case 0x00411dd1u: goto L_00411dd1;
        case 0x00411dd5u: goto L_00411dd5;
        case 0x00411ddcu: goto L_00411ddc;
        case 0x00411df4u: goto L_00411df4;
        case 0x00411df8u: goto L_00411df8;
        case 0x00411dffu: goto L_00411dff;
        case 0x00411e10u: goto L_00411e10;
        case 0x00411e17u: goto L_00411e17;
        case 0x00411e1fu: goto L_00411e1f;
        case 0x00411e25u: goto L_00411e25;
        case 0x00411e2bu: goto L_00411e2b;
        case 0x00411e31u: goto L_00411e31;
        case 0x00411e39u: goto L_00411e39;
        case 0x00411e43u: goto L_00411e43;
        case 0x00411e4bu: goto L_00411e4b;
        case 0x00411e55u: goto L_00411e55;
        case 0x00411e5du: goto L_00411e5d;
        case 0x00411e62u: goto L_00411e62;
        case 0x00411e69u: goto L_00411e69;
        case 0x00411e71u: goto L_00411e71;
        case 0x00411e77u: goto L_00411e77;
        case 0x00411e7du: goto L_00411e7d;
        case 0x00411e83u: goto L_00411e83;
        case 0x00411e8bu: goto L_00411e8b;
        case 0x00411e95u: goto L_00411e95;
        case 0x00411e9du: goto L_00411e9d;
        case 0x00411ea7u: goto L_00411ea7;
        case 0x00411eafu: goto L_00411eaf;
        case 0x00411eb4u: goto L_00411eb4;
        case 0x00411eb6u: goto L_00411eb6;
        case 0x00411ebeu: goto L_00411ebe;
        case 0x00411ec4u: goto L_00411ec4;
        case 0x00411ecau: goto L_00411eca;
        case 0x00411ed0u: goto L_00411ed0;
        case 0x00411ed8u: goto L_00411ed8;
        case 0x00411ee2u: goto L_00411ee2;
        case 0x00411eeau: goto L_00411eea;
        case 0x00411ef4u: goto L_00411ef4;
        case 0x00411efcu: goto L_00411efc;
        case 0x00411f01u: goto L_00411f01;
        case 0x00411f03u: goto L_00411f03;
        case 0x00411f0bu: goto L_00411f0b;
        case 0x00411f11u: goto L_00411f11;
        case 0x00411f17u: goto L_00411f17;
        case 0x00411f1du: goto L_00411f1d;
        case 0x00411f23u: goto L_00411f23;
        case 0x00411f2bu: goto L_00411f2b;
        case 0x00411f35u: goto L_00411f35;
        case 0x00411f3bu: goto L_00411f3b;
        case 0x00411f43u: goto L_00411f43;
        case 0x00411f4du: goto L_00411f4d;
        case 0x00411f53u: goto L_00411f53;
        case 0x00411f5bu: goto L_00411f5b;
        case 0x00411f60u: goto L_00411f60;
        case 0x00411f73u: goto L_00411f73;
        case 0x00411f93u: goto L_00411f93;
        case 0x00411faeu: goto L_00411fae;
        case 0x00411fb0u: goto L_00411fb0;
        case 0x00411fb5u: goto L_00411fb5;
        case 0x00411fbau: goto L_00411fba;
        case 0x00411fbfu: goto L_00411fbf;
        case 0x00411fc9u: goto L_00411fc9;
        case 0x00411fd2u: goto L_00411fd2;
        case 0x00411fd9u: goto L_00411fd9;
        case 0x00411fdeu: goto L_00411fde;
        case 0x00411fe4u: goto L_00411fe4;
        case 0x00411febu: goto L_00411feb;
        case 0x00411ff2u: goto L_00411ff2;
        case 0x00411ff7u: goto L_00411ff7;
        case 0x00411ffdu: goto L_00411ffd;
        case 0x00412006u: goto L_00412006;
        case 0x00412016u: goto L_00412016;
        case 0x0041202au: goto L_0041202a;
        case 0x0041203cu: goto L_0041203c;
        case 0x00412044u: goto L_00412044;
        case 0x00412048u: goto L_00412048;
        case 0x0041205cu: goto L_0041205c;
        case 0x00412066u: goto L_00412066;
        case 0x00412073u: goto L_00412073;
        case 0x0041207au: goto L_0041207a;
        case 0x0041207cu: goto L_0041207c;
        case 0x00412082u: goto L_00412082;
        case 0x00412089u: goto L_00412089;
        case 0x00412090u: goto L_00412090;
        case 0x00412095u: goto L_00412095;
        case 0x0041209bu: goto L_0041209b;
        case 0x004120a2u: goto L_004120a2;
        case 0x004120aeu: goto L_004120ae;
        case 0x004120bcu: goto L_004120bc;
        case 0x004120c2u: goto L_004120c2;
        case 0x004120d0u: goto L_004120d0;
        case 0x004120dau: goto L_004120da;
        case 0x004120e2u: goto L_004120e2;
        case 0x00412101u: goto L_00412101;
        case 0x00412108u: goto L_00412108;
        case 0x00412122u: goto L_00412122;
        case 0x00412129u: goto L_00412129;
        case 0x00412143u: goto L_00412143;
        case 0x0041214au: goto L_0041214a;
        case 0x00412165u: goto L_00412165;
        case 0x0041216cu: goto L_0041216c;
        case 0x00412187u: goto L_00412187;
        case 0x0041218eu: goto L_0041218e;
        case 0x004121a9u: goto L_004121a9;
        case 0x004121abu: goto L_004121ab;
        case 0x004121c3u: goto L_004121c3;
        case 0x004121c6u: goto L_004121c6;
        case 0x004121e1u: goto L_004121e1;
        case 0x004121f2u: goto L_004121f2;
        case 0x004121f9u: goto L_004121f9;
        case 0x00412203u: goto L_00412203;
        case 0x0041221au: goto L_0041221a;
        case 0x00412222u: goto L_00412222;
        case 0x0041222cu: goto L_0041222c;
        case 0x00412230u: goto L_00412230;
        case 0x00412234u: goto L_00412234;
        case 0x00412251u: goto L_00412251;
        case 0x0041225du: goto L_0041225d;
        case 0x00412294u: goto L_00412294;
        case 0x004122a5u: goto L_004122a5;
        case 0x004122d3u: goto L_004122d3;
        case 0x004122dbu: goto L_004122db;
        case 0x004122e7u: goto L_004122e7;
        case 0x004122efu: goto L_004122ef;
        case 0x00412329u: goto L_00412329;
        case 0x00412333u: goto L_00412333;
        case 0x0041233du: goto L_0041233d;
        case 0x0041234du: goto L_0041234d;
        case 0x00412357u: goto L_00412357;
        case 0x0041235cu: goto L_0041235c;
        case 0x0041236au: goto L_0041236a;
        case 0x00412379u: goto L_00412379;
        case 0x0041237du: goto L_0041237d;
        case 0x00412389u: goto L_00412389;
        case 0x0041239fu: goto L_0041239f;
        case 0x00412589u: goto L_00412589;
        case 0x00412597u: goto L_00412597;
        case 0x0041259fu: goto L_0041259f;
        case 0x004125b6u: goto L_004125b6;
        case 0x004125dau: goto L_004125da;
        case 0x004125e8u: goto L_004125e8;
        case 0x004125f0u: goto L_004125f0;
        case 0x0041260cu: goto L_0041260c;
        case 0x00412630u: goto L_00412630;
        case 0x0041263eu: goto L_0041263e;
        case 0x00412646u: goto L_00412646;
        case 0x00412662u: goto L_00412662;
        case 0x004126c6u: goto L_004126c6;
        case 0x004126d5u: goto L_004126d5;
        case 0x004126e9u: goto L_004126e9;
        case 0x004126fbu: goto L_004126fb;
        case 0x00412756u: goto L_00412756;
        case 0x00412784u: goto L_00412784;
        case 0x004127b2u: goto L_004127b2;
        case 0x004127e0u: goto L_004127e0;
        case 0x0041280eu: goto L_0041280e;
        case 0x00412846u: goto L_00412846;
        case 0x0041284au: goto L_0041284a;
        case 0x00412851u: goto L_00412851;
        case 0x0041285bu: goto L_0041285b;
        case 0x0041287du: goto L_0041287d;
        case 0x0041288bu: goto L_0041288b;
        case 0x0041289bu: goto L_0041289b;
        case 0x004128acu: goto L_004128ac;
        case 0x004128c5u: goto L_004128c5;
        case 0x004128d0u: goto L_004128d0;
        case 0x004128dfu: goto L_004128df;
        case 0x004128eau: goto L_004128ea;
        case 0x004128eeu: goto L_004128ee;
        case 0x004128f3u: goto L_004128f3;
        case 0x00412906u: goto L_00412906;
        case 0x0041290cu: goto L_0041290c;
        case 0x00412929u: goto L_00412929;
        case 0x00412930u: goto L_00412930;
        case 0x0041293bu: goto L_0041293b;
        case 0x00412946u: goto L_00412946;
        case 0x0041295au: goto L_0041295a;
        case 0x0041295fu: goto L_0041295f;
        case 0x0041296au: goto L_0041296a;
        case 0x0041297eu: goto L_0041297e;
        case 0x00412989u: goto L_00412989;
        case 0x0041299au: goto L_0041299a;
        case 0x004129a7u: goto L_004129a7;
        case 0x004129d9u: goto L_004129d9;
        case 0x004129f3u: goto L_004129f3;
        case 0x00412a10u: goto L_00412a10;
        case 0x00412a15u: goto L_00412a15;
        case 0x00412a2du: goto L_00412a2d;
        case 0x00412a3eu: goto L_00412a3e;
        case 0x00412a4fu: goto L_00412a4f;
        case 0x00412a5au: goto L_00412a5a;
        case 0x00412a69u: goto L_00412a69;
        case 0x00412a74u: goto L_00412a74;
        case 0x00412a78u: goto L_00412a78;
        case 0x00412a7du: goto L_00412a7d;
        case 0x00412a8cu: goto L_00412a8c;
        case 0x00412a97u: goto L_00412a97;
        case 0x00412aa9u: goto L_00412aa9;
        case 0x00412aadu: goto L_00412aad;
        case 0x00412abdu: goto L_00412abd;
        case 0x00412ac0u: goto L_00412ac0;
        case 0x00412ac4u: goto L_00412ac4;
        case 0x00412ac7u: goto L_00412ac7;
        case 0x00412adcu: goto L_00412adc;
        case 0x00412ae1u: goto L_00412ae1;
        case 0x00412aecu: goto L_00412aec;
        case 0x00412b46u: goto L_00412b46;
        case 0x00412b73u: goto L_00412b73;
        case 0x00412b9eu: goto L_00412b9e;
        case 0x00412bb5u: goto L_00412bb5;
        case 0x00412bf6u: goto L_00412bf6;
        case 0x00412bfdu: goto L_00412bfd;
        case 0x00412c0au: goto L_00412c0a;
        case 0x00412c10u: goto L_00412c10;
        case 0x00412c1au: goto L_00412c1a;
        case 0x00412c2fu: goto L_00412c2f;
        case 0x00412c3au: goto L_00412c3a;
        case 0x00412c3fu: goto L_00412c3f;
        case 0x00412c4cu: goto L_00412c4c;
        case 0x00412c51u: goto L_00412c51;
        case 0x00412c63u: goto L_00412c63;
        case 0x00412c6eu: goto L_00412c6e;
        case 0x00412c73u: goto L_00412c73;
        case 0x00412c87u: goto L_00412c87;
        case 0x00412c8cu: goto L_00412c8c;
        case 0x00412ca5u: goto L_00412ca5;
        case 0x00412cb3u: goto L_00412cb3;
        case 0x00412cb5u: goto L_00412cb5;
        case 0x00412cd2u: goto L_00412cd2;
        case 0x00412cd9u: goto L_00412cd9;
        case 0x00412cf2u: goto L_00412cf2;
        case 0x00412d00u: goto L_00412d00;
        case 0x00412d02u: goto L_00412d02;
        case 0x00412d05u: goto L_00412d05;
        case 0x00412d0au: goto L_00412d0a;
        case 0x00412d0eu: goto L_00412d0e;
        case 0x00412d1du: goto L_00412d1d;
        case 0x00412d22u: goto L_00412d22;
        case 0x00412d26u: goto L_00412d26;
        case 0x00412d31u: goto L_00412d31;
        case 0x00412d3au: goto L_00412d3a;
        case 0x00412d43u: goto L_00412d43;
        case 0x00412d4du: goto L_00412d4d;
        case 0x00412d59u: goto L_00412d59;
        case 0x00412d5eu: goto L_00412d5e;
        case 0x00412d68u: goto L_00412d68;
        case 0x00412d78u: goto L_00412d78;
        case 0x00412d7fu: goto L_00412d7f;
        case 0x00412d84u: goto L_00412d84;
        case 0x00412d88u: goto L_00412d88;
        case 0x00412d91u: goto L_00412d91;
        case 0x00498dc3u: goto L_00498dc3;
        default: cpu->eip = entry_eip; return;
    }
L_00411d90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x9u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4e3768u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x27u);
        cpu->eax = (uint32_t)(0x5050505u);
        cpu->edi = (uint32_t)(0x4e36c8u);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x0u);
        op_rep_stosd(cpu);
        op_stosw(cpu);
        op_stosb(cpu);
        MEM32(cpu, (0x4e1f24u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00411dccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411dd1u;
        fn_0048d830(cpu, 0x0048d830u);
        if (__builtin_expect(cpu->eip != 0x00411dd1u, 0)) cpu_run_trampoline(cpu, 0x00411dd1u);
L_00411dd1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00411ddc;
        }
L_00411dd5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411ddc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40d740u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x40d660u);
        cpu->ecx = (uint32_t)(0xcu);
        cpu->last_call_va = 0x00411defu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411df4u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x00411df4u, 0)) cpu_run_trampoline(cpu, 0x00411df4u);
L_00411df4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00411dff;
        }
L_00411df8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00411dff: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(0x4b7b38u);
        cpu->edi = (uint32_t)(0x4b97d0u);
        cpu->esi = (uint32_t)(0xffffu);
L_00411e10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b7aa0u)));
L_00411e17: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411e2b;
        }
L_00411e1f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x2u)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411e2b;
        }
L_00411e25: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x4u)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00411e62;
        }
L_00411e2b: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411e39;
        }
L_00411e31: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411e39: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411e4b;
        }
L_00411e43: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411e4b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411e5d;
        }
L_00411e55: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411e5d: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        goto L_00411e17;
L_00411e62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4ae1c0u)));
L_00411e69: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411e7d;
        }
L_00411e71: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x2u)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411e7d;
        }
L_00411e77: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x4u)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00411eb4;
        }
L_00411e7d: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411e8b;
        }
L_00411e83: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411e8b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411e9d;
        }
L_00411e95: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411e9d: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411eaf;
        }
L_00411ea7: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411eaf: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        goto L_00411e69;
L_00411eb4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
L_00411eb6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411eca;
        }
L_00411ebe: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x2u)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411eca;
        }
L_00411ec4: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x4u)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00411f01;
        }
L_00411eca: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411ed8;
        }
L_00411ed0: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411ed8: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411eea;
        }
L_00411ee2: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411eea: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x9fu));
        if (CC_AE(cpu)) {
            goto L_00411efc;
        }
L_00411ef4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e36c8u)) = (uint8_t)(DL(cpu));
L_00411efc: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        goto L_00411eb6;
L_00411f01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
L_00411f03: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411f17;
        }
L_00411f0b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x2u)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00411f17;
        }
L_00411f11: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x4u)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00411f60;
        }
L_00411f17: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x3e8u));
        if (CC_BE(cpu)) {
            goto L_00411f2b;
        }
L_00411f1d: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x40au));
        if (CC_AE(cpu)) {
            goto L_00411f2b;
        }
L_00411f23: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e3288u)) = (uint8_t)(DL(cpu));
L_00411f2b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x3e8u));
        if (CC_BE(cpu)) {
            goto L_00411f43;
        }
L_00411f35: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x40au));
        if (CC_AE(cpu)) {
            goto L_00411f43;
        }
L_00411f3b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e3288u)) = (uint8_t)(DL(cpu));
L_00411f43: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x3e8u));
        if (CC_BE(cpu)) {
            goto L_00411f5b;
        }
L_00411f4d: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x40au));
        if (CC_AE(cpu)) {
            goto L_00411f5b;
        }
L_00411f53: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM8(cpu, (cpu->eax + 0x4e3288u)) = (uint8_t)(DL(cpu));
L_00411f5b: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        goto L_00411f03;
L_00411f60: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4b97e4u));
        if (CC_LE(cpu)) {
            goto L_00411e10;
        }
L_00411f73: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x4e2740u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e2744u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e2748u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e274cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e2750u)) = (uint32_t)(cpu->eax);
L_00411f93: ;
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4cca20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412066;
        }
L_00411fae: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00411fb0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x18u));
        if (CC_E(cpu)) {
            goto L_0041202a;
        }
L_00411fb5: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x19u));
        if (CC_E(cpu)) {
            goto L_0041202a;
        }
L_00411fba: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1au));
        if (CC_E(cpu)) {
            goto L_0041202a;
        }
L_00411fbf: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0xe4u)), (uint16_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_0041202a;
        }
L_00411fc9: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x98u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041202a;
        }
L_00411fd2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411fe4;
        }
L_00411fd9: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00411ffd;
        }
L_00411fde: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_00411ffd;
        }
L_00411fe4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412016;
        }
L_00411feb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412016;
        }
L_00411ff2: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00411ffd;
        }
L_00411ff7: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00412016;
        }
L_00411ffd: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00412001u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412006u;
        fn_00411960(cpu, 0x00411960u);
        if (__builtin_expect(cpu->eip != 0x00412006u, 0)) cpu_run_trampoline(cpu, 0x00412006u);
L_00412006: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->esi * 4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4e2758u)) = (uint32_t)(cpu->eax);
        goto L_0041203c;
L_00412016: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->esi * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x4e2758u)) = (uint32_t)(0x1u);
        goto L_0041203c;
L_0041202a: ;
        cpu->edx = (uint32_t)((cpu->edi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x4e2758u)) = (uint32_t)(0x1u);
L_0041203c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x93u));
        if (CC_NE(cpu)) {
            goto L_0041205c;
        }
L_00412044: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041205c;
        }
L_00412048: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e32d4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM32(cpu, (0x4e32d4u)) = (uint32_t)(cpu->ecx);
L_0041205c: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5u));
        if (CC_L(cpu)) {
            goto L_00411fb0;
        }
L_00412066: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9fu));
        if (CC_L(cpu)) {
            goto L_00411f93;
        }
L_00412073: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(0x4af380u);
L_0041207a: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0041207c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004120ae;
        }
L_00412082: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004120ae;
        }
L_00412089: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004120ae;
        }
L_00412090: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0041209b;
        }
L_00412095: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004120ae;
        }
L_0041209b: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041209du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004120a2u;
        fn_00411bb0(cpu, 0x00411bb0u);
        if (__builtin_expect(cpu->eip != 0x004120a2u, 0)) cpu_run_trampoline(cpu, 0x004120a2u);
L_004120a2: ;
        cpu->edx = (uint32_t)((cpu->esi + cpu->ebx));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4e33c8u)) = (uint32_t)(cpu->eax);
        goto L_004120bc;
L_004120ae: ;
        cpu->eax = (uint32_t)((cpu->esi + cpu->ebx));
        MEM32(cpu, ((cpu->eax * 4u) + 0x4e33c8u)) = (uint32_t)(0x1u);
L_004120bc: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5u));
        if (CC_L(cpu)) {
            goto L_0041207c;
        }
L_004120c2: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1cu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4af738u));
        if (CC_L(cpu)) {
            goto L_0041207a;
        }
L_004120d0: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004120d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004120dau;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x004120dau, 0)) cpu_run_trampoline(cpu, 0x004120dau);
L_004120da: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00412d78;
        }
L_004120e2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4afd4cu)));
        MEM32(cpu, (0x4e3694u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00412108;
        }
L_00412101: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3694u)) = (uint32_t)(cpu->eax);
L_00412108: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4afdc0u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca44u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00412129;
        }
L_00412122: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3694u)) = (uint32_t)(cpu->eax);
L_00412129: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4afe34u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca44u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041214a;
        }
L_00412143: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3694u)) = (uint32_t)(cpu->eax);
L_0041214a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4afd3cu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4af384u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041216c;
        }
L_00412165: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3694u)) = (uint32_t)(cpu->eax);
L_0041216c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4afdb0u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4af384u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041218e;
        }
L_00412187: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e3694u)) = (uint32_t)(cpu->eax);
L_0041218e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4afe24u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4af384u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004121ab;
        }
L_004121a9: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_004121ab: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (0x4e3694u)) = (uint32_t)(cpu->eax);
        goto L_004121c6;
L_004121c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004121c6: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00412d68;
        }
L_004121e1: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004121edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004121f2u;
        fn_00410d10(cpu, 0x00410d10u);
        if (__builtin_expect(cpu->eip != 0x004121f2u, 0)) cpu_run_trampoline(cpu, 0x004121f2u);
L_004121f2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00412230;
        }
L_004121f9: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x44u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00412222;
        }
L_00412203: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)((cpu->eax + 0x20u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00412215u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041221au;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0041221au, 0)) cpu_run_trampoline(cpu, 0x0041221au);
L_0041221a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00412d88;
        }
L_00412222: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00412227u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041222cu;
        fn_00410d20(cpu, 0x00410d20u);
        if (__builtin_expect(cpu->eip != 0x0041222cu, 0)) cpu_run_trampoline(cpu, 0x0041222cu);
L_0041222c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004121f9;
        }
L_00412230: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00412251;
        }
L_00412234: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4cb1ecu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b5cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b60u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_00412251: ;
        cpu->edx = (uint32_t)(0x412fd0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00412258u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041225du;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x0041225du, 0)) cpu_run_trampoline(cpu, 0x0041225du);
L_0041225d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x4e36a0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(0x9876u);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4e36a0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x413000u);
        cpu->ecx = (uint32_t)(0x4918u);
        MEM32(cpu, (0x4e3698u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0041228fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412294u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00412294u, 0)) cpu_run_trampoline(cpu, 0x00412294u);
L_00412294: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        MEM32(cpu, ((cpu->edi * 4u) + 0x4e3768u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00412d88;
        }
L_004122a5: ;
        cpu->ecx = (uint32_t)(0x1246u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40ed90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4e36a0u)));
        cpu->ecx = (uint32_t)(0xdu);
        MEM32(cpu, (cpu->edx + 0x3cu)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x40d860u);
        cpu->last_call_va = 0x004122ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004122d3u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x004122d3u, 0)) cpu_run_trampoline(cpu, 0x004122d3u);
L_004122d3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412d88;
        }
L_004122db: ;
        cpu->edx = (uint32_t)(0x411cc0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004122e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004122e7u;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x004122e7u, 0)) cpu_run_trampoline(cpu, 0x004122e7u);
L_004122e7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00412d88;
        }
L_004122ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x551b24u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x4afce8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x9fu);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x1eu)), (uint16_t)(CX(cpu)));
        if (CC_AE(cpu)) {
            goto L_00412d88;
        }
L_00412329: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x20u)), (uint16_t)(CX(cpu)));
        if (CC_AE(cpu)) {
            goto L_00412d88;
        }
L_00412333: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x22u)), (uint16_t)(CX(cpu)));
        if (CC_AE(cpu)) {
            goto L_00412d88;
        }
L_0041233d: ;
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0x16u)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00412357;
        }
L_0041234d: ;
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(0x20u);
L_00412357: ;
        cpu->last_call_va = 0x00412357u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041235cu;
        fn_0048dc40(cpu, 0x0048dc40u);
        if (__builtin_expect(cpu->eip != 0x0041235cu, 0)) cpu_run_trampoline(cpu, 0x0041235cu);
L_0041235c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00412d88;
        }
L_0041236a: ;
        { uint32_t _a = (cpu->esi + 0xfcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x210u)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x00412374u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412379u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00412379u, 0)) cpu_run_trampoline(cpu, 0x00412379u);
L_00412379: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412389;
        }
L_0041237d: ;
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(0x50u);
        goto L_0041239f;
L_00412389: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(0x64u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
L_0041239f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x108u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x134u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x110u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x41cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x424u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x450u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x42cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x738u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x740u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x76cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x748u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xa54u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0xa5cu));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xa88u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0xa64u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xd70u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0xd78u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0xda4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0xd80u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x108cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x1094u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x10c0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x109cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x13a8u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x13b0u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x13dcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x13b8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x16c4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x16ccu));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x16f8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x16d4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x19e0u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x19e8u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1a14u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x19f0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x1cfcu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x1d04u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1d30u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x1d0cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x2018u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2020u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x204cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2028u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x2334u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x233cu));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2368u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2344u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x2650u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2658u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2684u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2660u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x296cu)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2974u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x29a0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x297cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x2c88u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2c90u));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2cbcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2c98u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x2fa4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2facu));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2fd8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(0x380u);
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2fb4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x32c0u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00412584u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412589u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00412589u, 0)) cpu_run_trampoline(cpu, 0x00412589u);
L_00412589: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x32e4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00412d88;
        }
L_00412597: ;
        MEM32(cpu, (cpu->esi + 0x32e8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0041259f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x32e4u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x1cu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x364u));
        if (CC_L(cpu)) {
            goto L_0041259f;
        }
L_004125b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x32e4u)));
        cpu->ecx = (uint32_t)(0x3700u);
        MEM32(cpu, (cpu->eax + 0x364u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->esi + 0x32c8u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x32ccu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004125d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004125dau;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004125dau, 0)) cpu_run_trampoline(cpu, 0x004125dau);
L_004125da: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x365cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00412d88;
        }
L_004125e8: ;
        MEM32(cpu, (cpu->esi + 0x3660u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004125f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x365cu)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x370u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x370u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3390u));
        if (CC_L(cpu)) {
            goto L_004125f0;
        }
L_0041260c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x365cu)));
        cpu->ecx = (uint32_t)(0x7c80u);
        MEM32(cpu, (cpu->eax + 0x3390u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->esi + 0x32ecu));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x32f0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041262bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412630u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00412630u, 0)) cpu_run_trampoline(cpu, 0x00412630u);
L_00412630: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x3a48u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00412d88;
        }
L_0041263e: ;
        MEM32(cpu, (cpu->esi + 0x3a4cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00412646: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3a48u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x3e4u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3e4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x789cu));
        if (CC_L(cpu)) {
            goto L_00412646;
        }
L_00412662: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3a48u)));
        MEM32(cpu, (cpu->eax + 0x789cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->esi + 0x3664u));
        MEM32(cpu, (cpu->esi + 0x3668u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x3e34u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + 0x3a50u));
        MEM32(cpu, (cpu->esi + 0x3a54u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4220u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + 0x3e3cu));
        MEM32(cpu, (cpu->esi + 0x3e40u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x460cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + 0x4228u));
        MEM32(cpu, (cpu->esi + 0x422cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        if (CC_L(cpu)) {
            goto L_00412d88;
        }
L_004126c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4000u));
        if (CC_L(cpu)) {
            goto L_00412d88;
        }
L_004126d5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0694u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffc000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00412d88;
        }
L_004126e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffc000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00412d88;
        }
L_004126fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1eu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        MEM32(cpu, (cpu->esi + 0x4614u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00412751u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412756u;
        fn_0040adb0(cpu, 0x0040adb0u);
        if (__builtin_expect(cpu->eip != 0x00412756u, 0)) cpu_run_trampoline(cpu, 0x00412756u);
L_00412756: ;
        MEM32(cpu, (cpu->esi + 0x4618u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->last_call_va = 0x0041277fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412784u;
        fn_0040adb0(cpu, 0x0040adb0u);
        if (__builtin_expect(cpu->eip != 0x00412784u, 0)) cpu_run_trampoline(cpu, 0x00412784u);
L_00412784: ;
        MEM32(cpu, (cpu->esi + 0x461cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004127adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004127b2u;
        fn_0040adb0(cpu, 0x0040adb0u);
        if (__builtin_expect(cpu->eip != 0x004127b2u, 0)) cpu_run_trampoline(cpu, 0x004127b2u);
L_004127b2: ;
        MEM32(cpu, (cpu->esi + 0x4620u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->last_call_va = 0x004127dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004127e0u;
        fn_0040adb0(cpu, 0x0040adb0u);
        if (__builtin_expect(cpu->eip != 0x004127e0u, 0)) cpu_run_trampoline(cpu, 0x004127e0u);
L_004127e0: ;
        MEM32(cpu, (cpu->esi + 0x4628u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00412809u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041280eu;
        fn_0040adb0(cpu, 0x0040adb0u);
        if (__builtin_expect(cpu->eip != 0x0041280eu, 0)) cpu_run_trampoline(cpu, 0x0041280eu);
L_0041280e: ;
        MEM32(cpu, (cpu->esi + 0x4624u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x4904u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x48fcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4908u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x4900u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00412841u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412846u;
        fn_004054e0(cpu, 0x004054e0u);
        if (__builtin_expect(cpu->eip != 0x00412846u, 0)) cpu_run_trampoline(cpu, 0x00412846u);
L_00412846: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0041285b;
        }
L_0041284a: ;
        cpu->ecx = (uint32_t)(0x4bb8f0u);
        cpu->edx = (uint32_t)(cpu->eax);
L_00412851: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00412851;
        }
L_0041285b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb8f0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4bb8f0u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4af8e0u))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041288b;
        }
L_0041287d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
L_0041288b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00412896u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041289bu;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x0041289bu, 0)) cpu_run_trampoline(cpu, 0x0041289bu);
L_0041289b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x004128a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004128acu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x004128acu, 0)) cpu_run_trampoline(cpu, 0x004128acu);
L_004128ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(0x78u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->ecx + cpu->eax + 0x39cu)) = (uint16_t)(0x1u);
L_004128c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004128df;
        }
L_004128d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_004128ea;
L_004128df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_004128ea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041295f;
        }
L_004128ee: ;
        cpu->last_call_va = 0x004128eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004128f3u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x004128f3u, 0)) cpu_run_trampoline(cpu, 0x004128f3u);
L_004128f3: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x764u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004128c5;
        }
L_00412906: ;
        cpu->edi = (uint32_t)((cpu->ebx + 0x770u));
L_0041290c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffff8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + cpu->ecx + 0x39cu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + cpu->ecx + 0x39cu))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi)))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00412930;
        }
L_00412929: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041293b;
        }
L_00412930: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM16(cpu, (cpu->edx + cpu->ecx + 0x39cu)) = (uint16_t)(AX(cpu));
L_0041293b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00412941u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412946u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00412946u, 0)) cpu_run_trampoline(cpu, 0x00412946u);
L_00412946: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x764u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0041290c;
        }
L_0041295a: ;
        goto L_004128c5;
L_0041295f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00412965u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041296au;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0041296au, 0)) cpu_run_trampoline(cpu, 0x0041296au);
L_0041296a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00412a10;
        }
L_0041297e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_00412989: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->edx));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + cpu->edi + 0x39cu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004129f3;
        }
L_0041299a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004129f3;
        }
L_004129a7: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x31cu))));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x31cu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x31eu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x31eu))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004129d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004129d9u;
        fn_004453b0(cpu, 0x004453b0u);
        if (__builtin_expect(cpu->eip != 0x004129d9u, 0)) cpu_run_trampoline(cpu, 0x004129d9u);
L_004129d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM16(cpu, (cpu->ecx + cpu->edi + 0x39cu)) = (uint16_t)(AX(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
L_004129f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00412989;
        }
L_00412a10: ;
        cpu->last_call_va = 0x00412a10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412a15u;
        fn_00412db0(cpu, 0x00412db0u);
        if (__builtin_expect(cpu->eip != 0x00412a15u, 0)) cpu_run_trampoline(cpu, 0x00412a15u);
L_00412a15: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edi = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00412a28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412a2du;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x00412a2du, 0)) cpu_run_trampoline(cpu, 0x00412a2du);
L_00412a2d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00412a39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412a3eu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00412a3eu, 0)) cpu_run_trampoline(cpu, 0x00412a3eu);
L_00412a3e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM16(cpu, (cpu->edx + cpu->eax + 0x39cu)) = (uint16_t)(DI(cpu));
L_00412a4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00412a69;
        }
L_00412a5a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_00412a74;
L_00412a69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_00412a74: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00412ae1;
        }
L_00412a78: ;
        cpu->last_call_va = 0x00412a78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412a7du;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x00412a7du, 0)) cpu_run_trampoline(cpu, 0x00412a7du);
L_00412a7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x764u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00412a4f;
        }
L_00412a8c: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x768u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_00412a97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00412aa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412aa9u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00412aa9u, 0)) cpu_run_trampoline(cpu, 0x00412aa9u);
L_00412aa9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412ac7;
        }
L_00412aad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(0x78u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edi + 0x3a2u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00412ac0;
        }
L_00412abd: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00412ac0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00412ac7;
        }
L_00412ac4: ;
        { uint32_t _a = (cpu->ebp + 0xffffffe0u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00412ac7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x764u))));
        if (CC_L(cpu)) {
            goto L_00412a97;
        }
L_00412adc: ;
        goto L_00412a4f;
L_00412ae1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00412ae7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412aecu;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x00412aecu, 0)) cpu_run_trampoline(cpu, 0x00412aecu);
L_00412aec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(0x88888889u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x88888889u);
        MEM32(cpu, (cpu->esi + 0x48c8u)) = (uint32_t)(cpu->edx);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x48ccu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x48d0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00412b46: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x551b24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4864u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afe48u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4e2758u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5u));
        MEM32(cpu, (cpu->esi + 0x4864u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_00412b46;
        }
L_00412b73: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x4864u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM32(cpu, (cpu->esi + 0x4840u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4844u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->esi + 0x4694u));
        cpu->ecx = (uint32_t)(0x4u);
L_00412b9e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4840u)));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4844u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00412b9e;
        }
L_00412bb5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4614u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4630u));
        MEM32(cpu, (cpu->esi + 0x484cu)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x31cu))));
        MEM16(cpu, (cpu->esi + 0x48f8u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x31eu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM16(cpu, (cpu->esi + 0x48fau)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00412d02;
        }
L_00412bf6: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x412da0u))) {
            case 0x00412bfdu: goto L_00412bfd;
            case 0x00412c3fu: goto L_00412c3f;
            case 0x00412c73u: goto L_00412c73;
            case 0x00412cb5u: goto L_00412cb5;
            case 0x00498dc3u: goto L_00498dc3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x412da0u))); return;
        }
L_00412bfd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b80u);
L_00412c0a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xfffffffcu)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00412c2f;
        }
L_00412c10: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x551b24u))));
        if (CC_NE(cpu)) {
            goto L_00412c2f;
        }
L_00412c1a: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edi * 8u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, ((cpu->ebx * 4u) + 0x553660u)) = (uint32_t)(0x1u);
L_00412c2f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e60u));
        if (CC_L(cpu)) {
            goto L_00412c0a;
        }
L_00412c3a: ;
        goto L_00412d05;
L_00412c3f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b7cu);
L_00412c4c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00412c63;
        }
L_00412c51: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->edi * 8u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ebx * 4u) + 0x553660u)) = (uint32_t)(0x1u);
L_00412c63: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00412c4c;
        }
L_00412c6e: ;
        goto L_00412d05;
L_00412c73: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b7cu);
        cpu->edx = (uint32_t)(((cpu->edi * 4u) + 0x553684u));
L_00412c87: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00412ca5;
        }
L_00412c8c: ;
        cpu->ebx = (uint32_t)((cpu->ecx + (cpu->edi * 8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x553660u)) = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x1u);
L_00412ca5: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x24u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00412c87;
        }
L_00412cb3: ;
        goto L_00412d05;
L_00412cb5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x551b24u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b80u);
        cpu->edx = (uint32_t)(((cpu->edi * 4u) + 0x553684u));
L_00412cd2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00412cf2;
        }
L_00412cd9: ;
        cpu->ebx = (uint32_t)((cpu->ecx + (cpu->edi * 8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x553660u)) = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x1u);
L_00412cf2: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x24u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e60u));
        if (CC_L(cpu)) {
            goto L_00412cd2;
        }
L_00412d00: ;
        goto L_00412d05;
L_00412d02: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00412d05: ;
        cpu->last_call_va = 0x00412d05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412d0au;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00412d0au, 0)) cpu_run_trampoline(cpu, 0x00412d0au);
L_00412d0a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412d43;
        }
L_00412d0e: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 8u)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(((cpu->ecx * 4u) + 0x553664u));
L_00412d1d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00412d3a;
        }
L_00412d22: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00412d3a;
        }
L_00412d26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xau));
        if (CC_L(cpu)) {
            goto L_00412d3a;
        }
L_00412d31: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffff6u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
L_00412d3a: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_00412d1d;
        }
L_00412d43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00412d59;
        }
L_00412d4d: ;
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(0x0u);
        goto L_00412d68;
L_00412d59: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x64u));
        if (CC_LE(cpu)) {
            goto L_00412d68;
        }
L_00412d5e: ;
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(0x64u);
L_00412d68: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_004121c3;
        }
L_00412d78: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00412d91;
        }
L_00412d7f: ;
        cpu->last_call_va = 0x00412d7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412d84u;
        fn_00430d10(cpu, 0x00430d10u);
        if (__builtin_expect(cpu->eip != 0x00412d84u, 0)) cpu_run_trampoline(cpu, 0x00412d84u);
L_00412d84: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00412d91;
        }
L_00412d88: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00412d91: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00498dc3: ;
        { uint32_t _a = (cpu->ebx + 0x8964f04du); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419660u: goto L_00419660;
        case 0x00419686u: goto L_00419686;
        case 0x0041968cu: goto L_0041968c;
        case 0x00419690u: goto L_00419690;
        case 0x0041969bu: goto L_0041969b;
        case 0x0041969fu: goto L_0041969f;
        case 0x004196a9u: goto L_004196a9;
        case 0x004196c8u: goto L_004196c8;
        case 0x004196d2u: goto L_004196d2;
        default: cpu->eip = entry_eip; return;
    }
L_00419660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e37a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3790u);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4196e0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x00419681u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419686u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00419686u, 0)) cpu_run_trampoline(cpu, 0x00419686u);
L_00419686: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004196d2;
        }
L_0041968c: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004196a9;
        }
L_00419690: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x00419696u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041969bu;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0041969bu, 0)) cpu_run_trampoline(cpu, 0x0041969bu);
L_0041969b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004196a9;
        }
L_0041969f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_004196a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x200u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004196c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004196c8u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004196c8u, 0)) cpu_run_trampoline(cpu, 0x004196c8u);
L_004196c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000u)); MEM32(cpu, _a) = _v; }
L_004196d2: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ace0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ace0u: goto L_0041ace0;
        case 0x0041acf6u: goto L_0041acf6;
        case 0x0041ad03u: goto L_0041ad03;
        case 0x0041ad0du: goto L_0041ad0d;
        case 0x0041ad11u: goto L_0041ad11;
        case 0x0041ad1du: goto L_0041ad1d;
        case 0x0041ad22u: goto L_0041ad22;
        case 0x0041ad29u: goto L_0041ad29;
        case 0x0041ad2bu: goto L_0041ad2b;
        case 0x0041ad2fu: goto L_0041ad2f;
        case 0x0041ad41u: goto L_0041ad41;
        case 0x0041ad55u: goto L_0041ad55;
        default: cpu->eip = entry_eip; return;
    }
L_0041ace0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ad2b;
        }
L_0041acf6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041ad2b;
        }
L_0041ad03: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ad2b;
        }
L_0041ad0d: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041ad2b;
        }
L_0041ad11: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(0x40000000u);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041ad29;
        }
L_0041ad1d: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041ad29;
        }
L_0041ad22: ;
        cpu->edx = (uint32_t)(0x1u);
        goto L_0041ad2b;
L_0041ad29: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0041ad2b: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041ad55;
        }
L_0041ad2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(0x2u));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x0041ad3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ad41u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0041ad41u, 0)) cpu_run_trampoline(cpu, 0x0041ad41u);
L_0041ad41: ;
        cpu->edx = (uint32_t)(0xabu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->last_call_va = 0x0041ad50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ad55u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0041ad55u, 0)) cpu_run_trampoline(cpu, 0x0041ad55u);
L_0041ad55: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x41ac30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ca30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ca30u: goto L_0041ca30;
        case 0x0041ca42u: goto L_0041ca42;
        case 0x0041ca4fu: goto L_0041ca4f;
        case 0x0041ca63u: goto L_0041ca63;
        case 0x0041ca89u: goto L_0041ca89;
        case 0x0041ca9fu: goto L_0041ca9f;
        case 0x0041cab0u: goto L_0041cab0;
        case 0x0041cabbu: goto L_0041cabb;
        case 0x0041cac9u: goto L_0041cac9;
        case 0x0041cad4u: goto L_0041cad4;
        case 0x0041cae8u: goto L_0041cae8;
        case 0x0041caf5u: goto L_0041caf5;
        case 0x0041cb14u: goto L_0041cb14;
        case 0x0041cb1fu: goto L_0041cb1f;
        case 0x0041cb25u: goto L_0041cb25;
        case 0x0041cb31u: goto L_0041cb31;
        case 0x0041cb3cu: goto L_0041cb3c;
        case 0x0041cb43u: goto L_0041cb43;
        case 0x0041cb45u: goto L_0041cb45;
        case 0x0041cb4au: goto L_0041cb4a;
        case 0x0041cb52u: goto L_0041cb52;
        case 0x0041cb54u: goto L_0041cb54;
        case 0x0041cb70u: goto L_0041cb70;
        case 0x0041cb7bu: goto L_0041cb7b;
        case 0x0041cb81u: goto L_0041cb81;
        case 0x0041cb8du: goto L_0041cb8d;
        case 0x0041cb94u: goto L_0041cb94;
        case 0x0041cb96u: goto L_0041cb96;
        case 0x0041cb9bu: goto L_0041cb9b;
        case 0x0041cb9eu: goto L_0041cb9e;
        case 0x0041cbaau: goto L_0041cbaa;
        case 0x0041cbb2u: goto L_0041cbb2;
        case 0x0041cbbfu: goto L_0041cbbf;
        case 0x0041cbcau: goto L_0041cbca;
        case 0x0041cbd0u: goto L_0041cbd0;
        case 0x0041cbdfu: goto L_0041cbdf;
        default: cpu->eip = entry_eip; return;
    }
L_0041ca30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2acu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041ca3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ca42u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0041ca42u, 0)) cpu_run_trampoline(cpu, 0x0041ca42u);
L_0041ca42: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe6cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041ca4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ca4fu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041ca4fu, 0)) cpu_run_trampoline(cpu, 0x0041ca4fu);
L_0041ca4f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe6cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff5cu));
        cpu->last_call_va = 0x0041ca5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ca63u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041ca63u, 0)) cpu_run_trampoline(cpu, 0x0041ca63u);
L_0041ca63: ;
        cpu->ecx = (uint32_t)(0x4b0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f1280u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff5cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1794u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041ca84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ca89u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041ca89u, 0)) cpu_run_trampoline(cpu, 0x0041ca89u);
L_0041ca89: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd54u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041ca9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ca9fu;
        fn_00491da0(cpu, 0x00491da0u);
        if (__builtin_expect(cpu->eip != 0x0041ca9fu, 0)) cpu_run_trampoline(cpu, 0x0041ca9fu);
L_0041ca9f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0041cbdf;
        }
L_0041cab0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x4f116cu);
        cpu->ebx = (uint32_t)(0x4f1280u);
L_0041cabb: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffd68u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2eu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041cac4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cac9u;
        fn_00491ce0(cpu, 0x00491ce0u);
        if (__builtin_expect(cpu->eip != 0x0041cac9u, 0)) cpu_run_trampoline(cpu, 0x0041cac9u);
L_0041cac9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041cbaa;
        }
L_0041cad4: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffd68u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe6cu));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0041cae3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cae8u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x0041cae8u, 0)) cpu_run_trampoline(cpu, 0x0041cae8u);
L_0041cae8: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe6cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041caf0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041caf5u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041caf5u, 0)) cpu_run_trampoline(cpu, 0x0041caf5u);
L_0041caf5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffd68u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff5cu));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b177cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041cb0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb14u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041cb14u, 0)) cpu_run_trampoline(cpu, 0x0041cb14u);
L_0041cb14: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->last_call_va = 0x0041cb1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb1fu;
        fn_0041d4a0(cpu, 0x0041d4a0u);
        if (__builtin_expect(cpu->eip != 0x0041cb1fu, 0)) cpu_run_trampoline(cpu, 0x0041cb1fu);
L_0041cb1f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041cb45;
        }
L_0041cb25: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->edi + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041cb2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb31u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0041cb31u, 0)) cpu_run_trampoline(cpu, 0x0041cb31u);
L_0041cb31: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0041cb37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb3cu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0041cb3cu, 0)) cpu_run_trampoline(cpu, 0x0041cb3cu);
L_0041cb3c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041cb3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb43u;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x0041cb43u, 0)) cpu_run_trampoline(cpu, 0x0041cb43u);
L_0041cb43: ;
        goto L_0041cb54;
L_0041cb45: ;
        cpu->last_call_va = 0x0041cb45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb4au;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0041cb4au, 0)) cpu_run_trampoline(cpu, 0x0041cb4au);
L_0041cb4a: ;
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041cb4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb52u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0041cb52u, 0)) cpu_run_trampoline(cpu, 0x0041cb52u);
L_0041cb52: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
L_0041cb54: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffd68u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff5cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1764u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041cb6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb70u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041cb70u, 0)) cpu_run_trampoline(cpu, 0x0041cb70u);
L_0041cb70: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->last_call_va = 0x0041cb76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb7bu;
        fn_0041d4a0(cpu, 0x0041d4a0u);
        if (__builtin_expect(cpu->eip != 0x0041cb7bu, 0)) cpu_run_trampoline(cpu, 0x0041cb7bu);
L_0041cb7b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041cb96;
        }
L_0041cb81: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->edi + 0x4u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041cb88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb8du;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0041cb8du, 0)) cpu_run_trampoline(cpu, 0x0041cb8du);
L_0041cb8d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041cb8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb94u;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x0041cb94u, 0)) cpu_run_trampoline(cpu, 0x0041cb94u);
L_0041cb94: ;
        goto L_0041cb9e;
L_0041cb96: ;
        cpu->last_call_va = 0x0041cb96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cb9bu;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0041cb9bu, 0)) cpu_run_trampoline(cpu, 0x0041cb9bu);
L_0041cb9b: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
L_0041cb9e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xf0u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
L_0041cbaa: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f2540u));
        if (CC_E(cpu)) {
            goto L_0041cbca;
        }
L_0041cbb2: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffd54u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041cbbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cbbfu;
        fn_00491ed0(cpu, 0x00491ed0u);
        if (__builtin_expect(cpu->eip != 0x0041cbbfu, 0)) cpu_run_trampoline(cpu, 0x0041cbbfu);
L_0041cbbf: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041cabb;
        }
L_0041cbca: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041cbcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cbd0u;
        fn_00491ff0(cpu, 0x00491ff0u);
        if (__builtin_expect(cpu->eip != 0x0041cbd0u, 0)) cpu_run_trampoline(cpu, 0x0041cbd0u);
L_0041cbd0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041cbdf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041e930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e930u: goto L_0041e930;
        case 0x0041e94cu: goto L_0041e94c;
        case 0x0041e968u: goto L_0041e968;
        case 0x0041e972u: goto L_0041e972;
        case 0x0041e979u: goto L_0041e979;
        default: cpu->eip = entry_eip; return;
    }
L_0041e930: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x200u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0041e947u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e94cu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0041e94cu, 0)) cpu_run_trampoline(cpu, 0x0041e94cu);
L_0041e94c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041e963u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e968u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0041e968u, 0)) cpu_run_trampoline(cpu, 0x0041e968u);
L_0041e968: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041e96du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e972u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0041e972u, 0)) cpu_run_trampoline(cpu, 0x0041e972u);
L_0041e972: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041e974u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e979u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0041e979u, 0)) cpu_run_trampoline(cpu, 0x0041e979u);
L_0041e979: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420058(CPU* cpu, uint32_t entry_eip) {
L_00420058: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        cpu->eip = 0x0042005cu; fn_0042005c(cpu, 0x0042005cu); return;
}

void fn_00420a80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420a80u: goto L_00420a80;
        case 0x00420a8du: goto L_00420a8d;
        case 0x00420a92u: goto L_00420a92;
        case 0x00420a9au: goto L_00420a9a;
        case 0x00420aacu: goto L_00420aac;
        case 0x00420abfu: goto L_00420abf;
        default: cpu->eip = entry_eip; return;
    }
L_00420a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1e0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00420a92;
        }
L_00420a8d: ;
        cpu->ecx = (uint32_t)(0x4b2228u);
L_00420a92: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00420a95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420a9au;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00420a9au, 0)) cpu_run_trampoline(cpu, 0x00420a9au);
L_00420a9a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2414u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00420aa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420aacu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00420aacu, 0)) cpu_run_trampoline(cpu, 0x00420aacu);
L_00420aac: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(0x4b2438u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe20u));
        cpu->last_call_va = 0x00420abau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420abfu;
        fn_00421750(cpu, 0x00421750u);
        if (__builtin_expect(cpu->eip != 0x00420abfu, 0)) cpu_run_trampoline(cpu, 0x00420abfu);
L_00420abf: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421970u: goto L_00421970;
        case 0x00421983u: goto L_00421983;
        case 0x00421991u: goto L_00421991;
        case 0x0042199du: goto L_0042199d;
        case 0x004219a6u: goto L_004219a6;
        case 0x004219abu: goto L_004219ab;
        case 0x004219b3u: goto L_004219b3;
        case 0x004219c3u: goto L_004219c3;
        case 0x004219c4u: goto L_004219c4;
        case 0x004219cau: goto L_004219ca;
        case 0x004219d8u: goto L_004219d8;
        default: cpu->eip = entry_eip; return;
    }
L_00421970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->last_call_va = 0x0042197eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421983u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00421983u, 0)) cpu_run_trampoline(cpu, 0x00421983u);
L_00421983: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1734u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042198cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421991u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x00421991u, 0)) cpu_run_trampoline(cpu, 0x00421991u);
L_00421991: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004219d8;
        }
L_0042199d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004219c4;
        }
L_004219a6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->ebx);
L_004219ab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x8u));
          cpu->last_call_va = 0x004219b0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004219b3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004219b3u, 0)) cpu_run_trampoline(cpu, 0x004219b3u); }
L_004219b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x24u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_NE(cpu)) {
            goto L_004219ab;
        }
L_004219c3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004219c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004219c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004219cau;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x004219cau, 0)) cpu_run_trampoline(cpu, 0x004219cau);
L_004219ca: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004219d8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422d70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422d70u: goto L_00422d70;
        case 0x00422d8du: goto L_00422d8d;
        case 0x00422d99u: goto L_00422d99;
        case 0x00422da5u: goto L_00422da5;
        case 0x00422db1u: goto L_00422db1;
        case 0x00422dbdu: goto L_00422dbd;
        case 0x00422ddfu: goto L_00422ddf;
        case 0x00422de8u: goto L_00422de8;
        case 0x00422defu: goto L_00422def;
        case 0x00422dfau: goto L_00422dfa;
        case 0x00422e47u: goto L_00422e47;
        case 0x00422e64u: goto L_00422e64;
        case 0x00422e6du: goto L_00422e6d;
        case 0x00422e74u: goto L_00422e74;
        case 0x00422e84u: goto L_00422e84;
        case 0x00422ed3u: goto L_00422ed3;
        case 0x00422ed8u: goto L_00422ed8;
        case 0x00422eddu: goto L_00422edd;
        case 0x00422ee5u: goto L_00422ee5;
        case 0x00422f04u: goto L_00422f04;
        case 0x00422f0du: goto L_00422f0d;
        case 0x00422f14u: goto L_00422f14;
        case 0x00422f5bu: goto L_00422f5b;
        case 0x00422f7au: goto L_00422f7a;
        case 0x00422f83u: goto L_00422f83;
        case 0x00422f8au: goto L_00422f8a;
        case 0x00422fd0u: goto L_00422fd0;
        case 0x00422fefu: goto L_00422fef;
        case 0x00422ff8u: goto L_00422ff8;
        case 0x00422fffu: goto L_00422fff;
        case 0x00423042u: goto L_00423042;
        case 0x0042304cu: goto L_0042304c;
        case 0x00423051u: goto L_00423051;
        case 0x0042305bu: goto L_0042305b;
        case 0x00423065u: goto L_00423065;
        case 0x0042306au: goto L_0042306a;
        case 0x00423076u: goto L_00423076;
        case 0x0042307du: goto L_0042307d;
        case 0x00423087u: goto L_00423087;
        case 0x0042308eu: goto L_0042308e;
        case 0x00423098u: goto L_00423098;
        case 0x0042309du: goto L_0042309d;
        case 0x004230a5u: goto L_004230a5;
        case 0x004230afu: goto L_004230af;
        case 0x004230b4u: goto L_004230b4;
        case 0x004230b9u: goto L_004230b9;
        case 0x004230c0u: goto L_004230c0;
        case 0x004230cau: goto L_004230ca;
        case 0x004230d1u: goto L_004230d1;
        case 0x004230d8u: goto L_004230d8;
        case 0x004230dcu: goto L_004230dc;
        case 0x004230e1u: goto L_004230e1;
        case 0x004230e8u: goto L_004230e8;
        case 0x004230ecu: goto L_004230ec;
        case 0x004230f9u: goto L_004230f9;
        case 0x004230feu: goto L_004230fe;
        case 0x00423105u: goto L_00423105;
        case 0x00423109u: goto L_00423109;
        case 0x00423116u: goto L_00423116;
        case 0x0042311bu: goto L_0042311b;
        case 0x00423122u: goto L_00423122;
        case 0x00423124u: goto L_00423124;
        case 0x00423126u: goto L_00423126;
        case 0x00423133u: goto L_00423133;
        case 0x0042313au: goto L_0042313a;
        case 0x0042313eu: goto L_0042313e;
        case 0x00423149u: goto L_00423149;
        case 0x00423150u: goto L_00423150;
        case 0x00423157u: goto L_00423157;
        case 0x00423161u: goto L_00423161;
        case 0x00423169u: goto L_00423169;
        case 0x00423173u: goto L_00423173;
        case 0x0042317bu: goto L_0042317b;
        case 0x00423187u: goto L_00423187;
        case 0x0042318fu: goto L_0042318f;
        case 0x00423199u: goto L_00423199;
        case 0x004231a4u: goto L_004231a4;
        case 0x004231a8u: goto L_004231a8;
        case 0x004231b6u: goto L_004231b6;
        case 0x004231c0u: goto L_004231c0;
        case 0x004231c2u: goto L_004231c2;
        case 0x004231c7u: goto L_004231c7;
        case 0x004231cbu: goto L_004231cb;
        case 0x004231d9u: goto L_004231d9;
        case 0x004231e3u: goto L_004231e3;
        case 0x004231e5u: goto L_004231e5;
        case 0x004231eau: goto L_004231ea;
        case 0x004231eeu: goto L_004231ee;
        case 0x004231fcu: goto L_004231fc;
        case 0x00423206u: goto L_00423206;
        case 0x00423208u: goto L_00423208;
        case 0x0042320du: goto L_0042320d;
        case 0x00423211u: goto L_00423211;
        case 0x0042321fu: goto L_0042321f;
        case 0x00423229u: goto L_00423229;
        case 0x0042322bu: goto L_0042322b;
        case 0x0042322fu: goto L_0042322f;
        case 0x00423236u: goto L_00423236;
        case 0x0042323bu: goto L_0042323b;
        case 0x00423242u: goto L_00423242;
        case 0x0042324cu: goto L_0042324c;
        case 0x0042325eu: goto L_0042325e;
        case 0x00423270u: goto L_00423270;
        case 0x00423282u: goto L_00423282;
        case 0x00423294u: goto L_00423294;
        case 0x00423299u: goto L_00423299;
        case 0x0042329du: goto L_0042329d;
        case 0x004232a4u: goto L_004232a4;
        case 0x004232aeu: goto L_004232ae;
        case 0x004232c1u: goto L_004232c1;
        case 0x004232c3u: goto L_004232c3;
        case 0x004232c8u: goto L_004232c8;
        case 0x004232ccu: goto L_004232cc;
        case 0x004232d7u: goto L_004232d7;
        case 0x004232e9u: goto L_004232e9;
        case 0x004232f4u: goto L_004232f4;
        case 0x004232f9u: goto L_004232f9;
        case 0x004232fdu: goto L_004232fd;
        case 0x00423302u: goto L_00423302;
        case 0x00423307u: goto L_00423307;
        case 0x0042330cu: goto L_0042330c;
        case 0x00423310u: goto L_00423310;
        case 0x00423315u: goto L_00423315;
        case 0x00423319u: goto L_00423319;
        case 0x00423320u: goto L_00423320;
        case 0x00423328u: goto L_00423328;
        case 0x00423330u: goto L_00423330;
        case 0x00423335u: goto L_00423335;
        case 0x0042333cu: goto L_0042333c;
        case 0x00423341u: goto L_00423341;
        case 0x00423348u: goto L_00423348;
        case 0x0042334du: goto L_0042334d;
        case 0x00423354u: goto L_00423354;
        case 0x00423359u: goto L_00423359;
        case 0x00423360u: goto L_00423360;
        case 0x00423365u: goto L_00423365;
        case 0x0042336cu: goto L_0042336c;
        case 0x00423371u: goto L_00423371;
        default: cpu->eip = entry_eip; return;
    }
L_00422d70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_CL(cpu, (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00422d88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422d8du;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00422d8du, 0)) cpu_run_trampoline(cpu, 0x00422d8du);
L_00422d8d: ;
        SET_CL(cpu, (uint8_t)(0x1u));
        MEM32(cpu, (0x4f05a8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00422d94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422d99u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00422d99u, 0)) cpu_run_trampoline(cpu, 0x00422d99u);
L_00422d99: ;
        SET_CL(cpu, (uint8_t)(0x3u));
        MEM32(cpu, (0x4b2d38u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00422da0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422da5u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00422da5u, 0)) cpu_run_trampoline(cpu, 0x00422da5u);
L_00422da5: ;
        SET_CL(cpu, (uint8_t)(0x4u));
        MEM32(cpu, (0x4b2d40u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00422dacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422db1u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00422db1u, 0)) cpu_run_trampoline(cpu, 0x00422db1u);
L_00422db1: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        MEM32(cpu, (0x4b2d44u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00422db8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422dbdu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00422dbdu, 0)) cpu_run_trampoline(cpu, 0x00422dbdu);
L_00422dbd: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        MEM32(cpu, (0x4b2d48u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00422ddau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422ddfu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00422ddfu, 0)) cpu_run_trampoline(cpu, 0x00422ddfu);
L_00422ddf: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00422e47;
        }
L_00422de8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422deau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422defu;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00422defu, 0)) cpu_run_trampoline(cpu, 0x00422defu);
L_00422def: ;
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00422df5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422dfau;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00422dfau, 0)) cpu_run_trampoline(cpu, 0x00422dfau);
L_00422dfa: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4b2d60u)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->ecx + 0xc8u));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4b2d64u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
L_00422e47: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00422e5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422e64u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00422e64u, 0)) cpu_run_trampoline(cpu, 0x00422e64u);
L_00422e64: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00422ed3;
        }
L_00422e6d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422e6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422e74u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00422e74u, 0)) cpu_run_trampoline(cpu, 0x00422e74u);
L_00422e74: ;
        cpu->edi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00422e7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422e84u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00422e84u, 0)) cpu_run_trampoline(cpu, 0x00422e84u);
L_00422e84: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5du)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4b2d60u)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->ecx + 0xc8u));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4b2d64u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00422ed8;
L_00422ed3: ;
        cpu->edi = (uint32_t)(0x1u);
L_00422ed8: ;
        cpu->last_call_va = 0x00422ed8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422eddu;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00422eddu, 0)) cpu_run_trampoline(cpu, 0x00422eddu);
L_00422edd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042308e;
        }
L_00422ee5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00422effu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422f04u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00422f04u, 0)) cpu_run_trampoline(cpu, 0x00422f04u);
L_00422f04: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00422f5b;
        }
L_00422f0d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422f0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422f14u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00422f14u, 0)) cpu_run_trampoline(cpu, 0x00422f14u);
L_00422f14: ;
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3210u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx + 0xc8u));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3214u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
L_00422f5b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00422f75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422f7au;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00422f7au, 0)) cpu_run_trampoline(cpu, 0x00422f7au);
L_00422f7a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00422fd0;
        }
L_00422f83: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422f85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422f8au;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00422f8au, 0)) cpu_run_trampoline(cpu, 0x00422f8au);
L_00422f8a: ;
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(0x3u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b321cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffd80u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax + 0xc8u));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b3220u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edx);
L_00422fd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x00422feau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422fefu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00422fefu, 0)) cpu_run_trampoline(cpu, 0x00422fefu);
L_00422fef: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00423042;
        }
L_00422ff8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00422ffau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422fffu;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00422fffu, 0)) cpu_run_trampoline(cpu, 0x00422fffu);
L_00422fff: ;
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(0x8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b3228u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0xc8u));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b322cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
L_00423042: ;
        cpu->ecx = (uint32_t)(0x4b3ec8u);
        cpu->last_call_va = 0x00423047u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042304cu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x0042304cu, 0)) cpu_run_trampoline(cpu, 0x0042304cu);
L_0042304c: ;
        cpu->last_call_va = 0x0042304cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423051u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00423051u, 0)) cpu_run_trampoline(cpu, 0x00423051u);
L_00423051: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00423056u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042305bu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042305bu, 0)) cpu_run_trampoline(cpu, 0x0042305bu);
L_0042305b: ;
        cpu->ecx = (uint32_t)(0x4b40a0u);
        cpu->last_call_va = 0x00423060u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423065u;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00423065u, 0)) cpu_run_trampoline(cpu, 0x00423065u);
L_00423065: ;
        cpu->last_call_va = 0x00423065u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042306au;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042306au, 0)) cpu_run_trampoline(cpu, 0x0042306au);
L_0042306a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423071u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423076u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x00423076u, 0)) cpu_run_trampoline(cpu, 0x00423076u);
L_00423076: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423078u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042307du;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x0042307du, 0)) cpu_run_trampoline(cpu, 0x0042307du);
L_0042307d: ;
        cpu->ecx = (uint32_t)(0x4b37f0u);
        cpu->last_call_va = 0x00423082u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423087u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x00423087u, 0)) cpu_run_trampoline(cpu, 0x00423087u);
L_00423087: ;
        cpu->edi = (uint32_t)(0x1u);
        goto L_004230b9;
L_0042308e: ;
        cpu->ecx = (uint32_t)(0x4b3d48u);
        cpu->last_call_va = 0x00423093u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423098u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00423098u, 0)) cpu_run_trampoline(cpu, 0x00423098u);
L_00423098: ;
        cpu->last_call_va = 0x00423098u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042309du;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042309du, 0)) cpu_run_trampoline(cpu, 0x0042309du);
L_0042309d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004230a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004230a5u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004230a5u, 0)) cpu_run_trampoline(cpu, 0x004230a5u);
L_004230a5: ;
        cpu->ecx = (uint32_t)(0x4b3dd8u);
        cpu->last_call_va = 0x004230aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004230afu;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x004230afu, 0)) cpu_run_trampoline(cpu, 0x004230afu);
L_004230af: ;
        cpu->last_call_va = 0x004230afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004230b4u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004230b4u, 0)) cpu_run_trampoline(cpu, 0x004230b4u);
L_004230b4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(cpu->eax);
L_004230b9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004230bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004230c0u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004230c0u, 0)) cpu_run_trampoline(cpu, 0x004230c0u);
L_004230c0: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00423161;
        }
L_004230ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004230dc;
        }
L_004230d1: ;
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x004230d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004230d8u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004230d8u, 0)) cpu_run_trampoline(cpu, 0x004230d8u);
L_004230d8: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        goto L_00423124;
L_004230dc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004230f9;
        }
L_004230e1: ;
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x004230e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004230e8u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004230e8u, 0)) cpu_run_trampoline(cpu, 0x004230e8u);
L_004230e8: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00423150;
        }
L_004230ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        goto L_00423149;
L_004230f9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_00423116;
        }
L_004230fe: ;
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x00423100u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423105u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00423105u, 0)) cpu_run_trampoline(cpu, 0x00423105u);
L_00423105: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00423150;
        }
L_00423109: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        goto L_00423149;
L_00423116: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00423133;
        }
L_0042311b: ;
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x0042311du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423122u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00423122u, 0)) cpu_run_trampoline(cpu, 0x00423122u);
L_00423122: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
L_00423124: ;
        if (CC_E(cpu)) {
            goto L_00423150;
        }
L_00423126: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        goto L_00423149;
L_00423133: ;
        SET_CL(cpu, (uint8_t)(0x19u));
        cpu->last_call_va = 0x00423135u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042313au;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0042313au, 0)) cpu_run_trampoline(cpu, 0x0042313au);
L_0042313a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423150;
        }
L_0042313e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
L_00423149: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042314bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423150u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00423150u, 0)) cpu_run_trampoline(cpu, 0x00423150u);
L_00423150: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423152u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423157u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00423157u, 0)) cpu_run_trampoline(cpu, 0x00423157u);
L_00423157: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004230ca;
        }
L_00423161: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->last_call_va = 0x00423164u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423169u;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x00423169u, 0)) cpu_run_trampoline(cpu, 0x00423169u);
L_00423169: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4233f0u));
        if (CC_E(cpu)) {
            goto L_00423187;
        }
L_00423173: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x422ac0u));
        if (CC_NE(cpu)) {
            goto L_00423161;
        }
L_0042317b: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4233f0u));
        if (CC_NE(cpu)) {
            goto L_00423302;
        }
L_00423187: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0042318au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042318fu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042318fu, 0)) cpu_run_trampoline(cpu, 0x0042318fu);
L_0042318f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042324c;
        }
L_00423199: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004231c2;
        }
L_004231a4: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004231b6;
        }
L_004231a8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->edx = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(0x1fu));
        goto L_00423236;
L_004231b6: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004231bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004231c0u;
        fn_004209c0(cpu, 0x004209c0u);
        if (__builtin_expect(cpu->eip != 0x004231c0u, 0)) cpu_run_trampoline(cpu, 0x004231c0u);
L_004231c0: ;
        goto L_0042323b;
L_004231c2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004231e5;
        }
L_004231c7: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004231d9;
        }
L_004231cb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->edx = (uint32_t)(0x10u);
        SET_CL(cpu, (uint8_t)(0x1fu));
        goto L_00423236;
L_004231d9: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x004231deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004231e3u;
        fn_004209c0(cpu, 0x004209c0u);
        if (__builtin_expect(cpu->eip != 0x004231e3u, 0)) cpu_run_trampoline(cpu, 0x004231e3u);
L_004231e3: ;
        goto L_0042323b;
L_004231e5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_00423208;
        }
L_004231ea: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004231fc;
        }
L_004231ee: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->edx = (uint32_t)(0x4u);
        SET_CL(cpu, (uint8_t)(0x1fu));
        goto L_00423236;
L_004231fc: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00423201u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423206u;
        fn_004209c0(cpu, 0x004209c0u);
        if (__builtin_expect(cpu->eip != 0x00423206u, 0)) cpu_run_trampoline(cpu, 0x00423206u);
L_00423206: ;
        goto L_0042323b;
L_00423208: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042322b;
        }
L_0042320d: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042321f;
        }
L_00423211: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->edx = (uint32_t)(0x2u);
        SET_CL(cpu, (uint8_t)(0x1fu));
        goto L_00423236;
L_0042321f: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00423224u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423229u;
        fn_004209c0(cpu, 0x004209c0u);
        if (__builtin_expect(cpu->eip != 0x00423229u, 0)) cpu_run_trampoline(cpu, 0x00423229u);
L_00423229: ;
        goto L_0042323b;
L_0042322b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042323b;
        }
L_0042322f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        SET_CL(cpu, (uint8_t)(0x19u));
L_00423236: ;
        cpu->last_call_va = 0x00423236u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042323bu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x0042323bu, 0)) cpu_run_trampoline(cpu, 0x0042323bu);
L_0042323b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042323du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423242u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00423242u, 0)) cpu_run_trampoline(cpu, 0x00423242u);
L_00423242: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00423199;
        }
L_0042324c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        SET_CL(cpu, (uint8_t)(0x1u));
        cpu->last_call_va = 0x00423259u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042325eu;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x0042325eu, 0)) cpu_run_trampoline(cpu, 0x0042325eu);
L_0042325e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f05a8u)));
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x0042326bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423270u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00423270u, 0)) cpu_run_trampoline(cpu, 0x00423270u);
L_00423270: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d40u)));
        SET_CL(cpu, (uint8_t)(0x3u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x0042327du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423282u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00423282u, 0)) cpu_run_trampoline(cpu, 0x00423282u);
L_00423282: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d44u)));
        SET_CL(cpu, (uint8_t)(0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        cpu->last_call_va = 0x0042328fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423294u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00423294u, 0)) cpu_run_trampoline(cpu, 0x00423294u);
L_00423294: ;
        cpu->last_call_va = 0x00423294u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423299u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00423299u, 0)) cpu_run_trampoline(cpu, 0x00423299u);
L_00423299: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004232c3;
        }
L_0042329d: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x0042329fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004232a4u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004232a4u, 0)) cpu_run_trampoline(cpu, 0x004232a4u);
L_004232a4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d48u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004232f4;
        }
L_004232ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(0x29u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004232bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004232c1u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004232c1u, 0)) cpu_run_trampoline(cpu, 0x004232c1u);
L_004232c1: ;
        goto L_004232f4;
L_004232c3: ;
        cpu->last_call_va = 0x004232c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004232c8u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x004232c8u, 0)) cpu_run_trampoline(cpu, 0x004232c8u);
L_004232c8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004232d7;
        }
L_004232cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d48u)));
        cpu->last_call_va = 0x004232d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004232d7u;
        fn_0043f110(cpu, 0x0043f110u);
        if (__builtin_expect(cpu->eip != 0x004232d7u, 0)) cpu_run_trampoline(cpu, 0x004232d7u);
L_004232d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2d48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x004232e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004232e9u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x004232e9u, 0)) cpu_run_trampoline(cpu, 0x004232e9u);
L_004232e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d48u)));
        cpu->last_call_va = 0x004232efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004232f4u;
        fn_0043db90(cpu, 0x0043db90u);
        if (__builtin_expect(cpu->eip != 0x004232f4u, 0)) cpu_run_trampoline(cpu, 0x004232f4u);
L_004232f4: ;
        cpu->last_call_va = 0x004232f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004232f9u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x004232f9u, 0)) cpu_run_trampoline(cpu, 0x004232f9u);
L_004232f9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423302;
        }
L_004232fd: ;
        cpu->edi = (uint32_t)(0x42a2e0u);
L_00423302: ;
        cpu->last_call_va = 0x00423302u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423307u;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x00423307u, 0)) cpu_run_trampoline(cpu, 0x00423307u);
L_00423307: ;
        cpu->last_call_va = 0x00423307u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042330cu;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x0042330cu, 0)) cpu_run_trampoline(cpu, 0x0042330cu);
L_0042330c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423319;
        }
L_00423310: ;
        cpu->last_call_va = 0x00423310u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423315u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00423315u, 0)) cpu_run_trampoline(cpu, 0x00423315u);
L_00423315: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00423320;
        }
L_00423319: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0042331bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423320u;
        fn_00420ad0(cpu, 0x00420ad0u);
        if (__builtin_expect(cpu->eip != 0x00423320u, 0)) cpu_run_trampoline(cpu, 0x00423320u);
L_00423320: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00423323u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423328u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00423328u, 0)) cpu_run_trampoline(cpu, 0x00423328u);
L_00423328: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0042332bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423330u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00423330u, 0)) cpu_run_trampoline(cpu, 0x00423330u);
L_00423330: ;
        cpu->last_call_va = 0x00423330u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423335u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00423335u, 0)) cpu_run_trampoline(cpu, 0x00423335u);
L_00423335: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00423341;
        }
L_0042333c: ;
        cpu->last_call_va = 0x0042333cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423341u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00423341u, 0)) cpu_run_trampoline(cpu, 0x00423341u);
L_00423341: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042334d;
        }
L_00423348: ;
        cpu->last_call_va = 0x00423348u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042334du;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0042334du, 0)) cpu_run_trampoline(cpu, 0x0042334du);
L_0042334d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00423359;
        }
L_00423354: ;
        cpu->last_call_va = 0x00423354u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423359u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00423359u, 0)) cpu_run_trampoline(cpu, 0x00423359u);
L_00423359: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00423365;
        }
L_00423360: ;
        cpu->last_call_va = 0x00423360u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423365u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00423365u, 0)) cpu_run_trampoline(cpu, 0x00423365u);
L_00423365: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00423371;
        }
L_0042336c: ;
        cpu->last_call_va = 0x0042336cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423371u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00423371u, 0)) cpu_run_trampoline(cpu, 0x00423371u);
L_00423371: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424bf0u: goto L_00424bf0;
        case 0x00424c04u: goto L_00424c04;
        case 0x00424c12u: goto L_00424c12;
        default: cpu->eip = entry_eip; return;
    }
L_00424bf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->edx = (uint32_t)(0x4b636cu);
        cpu->ecx = (uint32_t)(0x4b6360u);
        cpu->last_call_va = 0x00424bffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c04u;
        fn_0041d1e0(cpu, 0x0041d1e0u);
        if (__builtin_expect(cpu->eip != 0x00424c04u, 0)) cpu_run_trampoline(cpu, 0x00424c04u);
L_00424c04: ;
        cpu->edx = (uint32_t)(0x4b4b40u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x00424c0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c12u;
        fn_00424740(cpu, 0x00424740u);
        if (__builtin_expect(cpu->eip != 0x00424c12u, 0)) cpu_run_trampoline(cpu, 0x00424c12u);
L_00424c12: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425b50u: goto L_00425b50;
        case 0x00425b64u: goto L_00425b64;
        case 0x00425b69u: goto L_00425b69;
        case 0x00425b7bu: goto L_00425b7b;
        case 0x00425b8au: goto L_00425b8a;
        case 0x00425b91u: goto L_00425b91;
        case 0x00425ba6u: goto L_00425ba6;
        case 0x00425bbbu: goto L_00425bbb;
        case 0x00425bccu: goto L_00425bcc;
        case 0x00425be9u: goto L_00425be9;
        case 0x00425c02u: goto L_00425c02;
        case 0x00425c19u: goto L_00425c19;
        case 0x00425c20u: goto L_00425c20;
        case 0x00425c28u: goto L_00425c28;
        case 0x00425c35u: goto L_00425c35;
        case 0x00425c3au: goto L_00425c3a;
        case 0x00425c3eu: goto L_00425c3e;
        case 0x00425c56u: goto L_00425c56;
        case 0x00425c5au: goto L_00425c5a;
        case 0x00425c63u: goto L_00425c63;
        case 0x00425c6au: goto L_00425c6a;
        case 0x00425c6eu: goto L_00425c6e;
        default: cpu->eip = entry_eip; return;
    }
L_00425b50: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00425c6e;
        }
L_00425b64: ;
        cpu->last_call_va = 0x00425b64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425b69u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425b69u, 0)) cpu_run_trampoline(cpu, 0x00425b69u);
L_00425b69: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(0x2u);
        if (CC_E(cpu)) {
            goto L_00425c28;
        }
L_00425b7b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00425c19;
        }
L_00425b8a: ;
        switch (MEM32(cpu, ((cpu->esi * 4u) + 0x425c74u))) {
            case 0x00425b91u: goto L_00425b91;
            case 0x00425ba6u: goto L_00425ba6;
            case 0x00425bbbu: goto L_00425bbb;
            case 0x00425bccu: goto L_00425bcc;
            case 0x00425be9u: goto L_00425be9;
            case 0x00425c02u: goto L_00425c02;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->esi * 4u) + 0x425c74u))); return;
        }
L_00425b91: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)) = (uint32_t)(0x0u);
        goto L_00425c19;
L_00425ba6: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)) = (uint32_t)(0x3u);
        goto L_00425c19;
L_00425bbb: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)) = (uint32_t)(cpu->ebx);
        goto L_00425c19;
L_00425bcc: ;
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x551b20u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x551b24u)) = (uint32_t)(0x0u);
        goto L_00425c19;
L_00425be9: ;
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x551b20u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x551b24u)) = (uint32_t)(cpu->ebx);
        goto L_00425c19;
L_00425c02: ;
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x551b24u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x551b20u)) = (uint32_t)(cpu->edi);
L_00425c19: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425c1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425c20u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425c20u, 0)) cpu_run_trampoline(cpu, 0x00425c20u);
L_00425c20: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425b7b;
        }
L_00425c28: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d58u)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00425c6e;
        }
L_00425c35: ;
        cpu->last_call_va = 0x00425c35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425c3au;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425c3au, 0)) cpu_run_trampoline(cpu, 0x00425c3au);
L_00425c3a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425c6e;
        }
L_00425c3e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x551b20u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00425c5a;
        }
L_00425c56: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00425c63;
        }
L_00425c5a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x28u))));
        MEM8(cpu, (cpu->edx + 0x551b78u)) = (uint8_t)(CL(cpu));
L_00425c63: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425c65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425c6au;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425c6au, 0)) cpu_run_trampoline(cpu, 0x00425c6au);
L_00425c6a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00425c3e;
        }
L_00425c6e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428700(CPU* cpu, uint32_t entry_eip) {
L_00428700: ;
        MEM32(cpu, (0x4f0480u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042a6e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042a6e0u: goto L_0042a6e0;
        case 0x0042a6ffu: goto L_0042a6ff;
        case 0x0042a707u: goto L_0042a707;
        case 0x0042a714u: goto L_0042a714;
        case 0x0042a716u: goto L_0042a716;
        case 0x0042a71au: goto L_0042a71a;
        case 0x0042a723u: goto L_0042a723;
        case 0x0042a725u: goto L_0042a725;
        case 0x0042a730u: goto L_0042a730;
        case 0x0042a73cu: goto L_0042a73c;
        case 0x0042a74bu: goto L_0042a74b;
        case 0x0042a754u: goto L_0042a754;
        case 0x0042a78cu: goto L_0042a78c;
        case 0x0042a799u: goto L_0042a799;
        case 0x0042a7b5u: goto L_0042a7b5;
        case 0x0042a7bbu: goto L_0042a7bb;
        case 0x0042a7bdu: goto L_0042a7bd;
        case 0x0042a7dau: goto L_0042a7da;
        case 0x0042a7eau: goto L_0042a7ea;
        case 0x0042a825u: goto L_0042a825;
        case 0x0042a834u: goto L_0042a834;
        case 0x0042a857u: goto L_0042a857;
        case 0x0042a862u: goto L_0042a862;
        case 0x0042a86bu: goto L_0042a86b;
        case 0x0042a87cu: goto L_0042a87c;
        case 0x0042a88bu: goto L_0042a88b;
        case 0x0042a894u: goto L_0042a894;
        case 0x0042a899u: goto L_0042a899;
        case 0x0042a89cu: goto L_0042a89c;
        case 0x0042a8a0u: goto L_0042a8a0;
        case 0x0042a8bau: goto L_0042a8ba;
        case 0x0042a8c3u: goto L_0042a8c3;
        case 0x0042a8ddu: goto L_0042a8dd;
        case 0x0042a8e0u: goto L_0042a8e0;
        case 0x0042a8e5u: goto L_0042a8e5;
        case 0x0042a8ecu: goto L_0042a8ec;
        case 0x0042a8f1u: goto L_0042a8f1;
        case 0x0042a8f8u: goto L_0042a8f8;
        case 0x0042a905u: goto L_0042a905;
        case 0x0042a91au: goto L_0042a91a;
        case 0x0042a91du: goto L_0042a91d;
        case 0x0042a925u: goto L_0042a925;
        case 0x0042a92du: goto L_0042a92d;
        case 0x0042a97eu: goto L_0042a97e;
        case 0x0042a983u: goto L_0042a983;
        case 0x0042a98fu: goto L_0042a98f;
        default: cpu->eip = entry_eip; return;
    }
L_0042a6e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4afba8u);
        MEM32(cpu, (0x4f0698u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f06ccu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042a6fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a6ffu;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0042a6ffu, 0)) cpu_run_trampoline(cpu, 0x0042a6ffu);
L_0042a6ff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042a98f;
        }
L_0042a707: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042a98f;
        }
L_0042a714: ;
        cpu->ecx = (uint32_t)(cpu->eax);
L_0042a716: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042a73c;
        }
L_0042a71a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_BE(cpu)) {
            goto L_0042a73c;
        }
L_0042a723: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0042a725: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042a754;
        }
L_0042a730: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_B(cpu)) {
            goto L_0042a725;
        }
L_0042a73c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042a716;
        }
L_0042a74b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042a754: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f06c4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (0x4f0694u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f0690u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        MEM32(cpu, (0x4f06c0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0042a787u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a78cu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042a78cu, 0)) cpu_run_trampoline(cpu, 0x0042a78cu);
L_0042a78c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f06c8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042a98f;
        }
L_0042a799: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0042a857;
        }
L_0042a7b5: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0042a7bd;
L_0042a7bb: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0042a7bd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->ecx + cpu->eax + 0x20u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->edx + cpu->eax + 0x1cu)) = (uint16_t)(SI(cpu));
        cpu->edx = (uint32_t)(0x4u);
L_0042a7da: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebx + cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0042a7da;
        }
L_0042a7ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ecx + cpu->eax + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->edx + cpu->eax + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ecx + cpu->eax + 0x14u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->edx + cpu->eax + 0x2au)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(0x9u);
        MEM16(cpu, (cpu->ecx + cpu->eax + 0x1eu)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(cpu->eax);
L_0042a825: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM8(cpu, (cpu->esi + cpu->ecx + 0x20u)) = (uint8_t)(0x0u);
        if (CC_NE(cpu)) {
            goto L_0042a825;
        }
L_0042a834: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0042a7bb;
        }
L_0042a857: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0042a8ba;
        }
L_0042a862: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x1cu));
L_0042a86b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM8(cpu, (cpu->eax + 0xeu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x22u));
        if (CC_A(cpu)) {
            goto L_0042a8a0;
        }
L_0042a87c: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x42a9b8u))));
        switch (MEM32(cpu, ((cpu->ebx * 4u) + 0x42a998u))) {
            case 0x0042a88bu: goto L_0042a88b;
            case 0x0042a894u: goto L_0042a894;
            case 0x0042a899u: goto L_0042a899;
            case 0x0042a8a0u: goto L_0042a8a0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ebx * 4u) + 0x42a998u))); return;
        }
L_0042a88b: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0x0u);
        goto L_0042a8a0;
L_0042a894: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x5u)); MEM8(cpu, _a) = _v; }
        goto L_0042a89c;
L_0042a899: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
L_0042a89c: ;
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0xfu);
L_0042a8a0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0042a86b;
        }
L_0042a8ba: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0042a92d;
        }
L_0042a8c3: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        if (CC_LE(cpu)) {
            goto L_0042a925;
        }
L_0042a8dd: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x1cu));
L_0042a8e0: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0042a8ec;
        }
L_0042a8e5: ;
        cpu->eax = (uint32_t)((cpu->ebx + 0xfffffffeu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0042a91d;
        }
L_0042a8ec: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0042a8f8;
        }
L_0042a8f1: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xfffffffeu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0042a91d;
        }
L_0042a8f8: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0x5u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x5u));
        if (CC_E(cpu)) {
            goto L_0042a91a;
        }
L_0042a905: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x5u))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        MEM8(cpu, (cpu->ecx + 0x4u)) = (uint8_t)(0xfu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
L_0042a91a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042a91d: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0042a8e0;
        }
L_0042a925: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0042a8c3;
        }
L_0042a92d: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->esi + 0x1u));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (0x4f06a4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (0x4f06a0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + 0xffffffffu));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x4f06a8u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f06acu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f06b0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f06b4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f06b8u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (0x4f06bcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042a979u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a97eu;
        fn_0042a9e0(cpu, 0x0042a9e0u);
        if (__builtin_expect(cpu->eip != 0x0042a97eu, 0)) cpu_run_trampoline(cpu, 0x0042a97eu);
L_0042a97e: ;
        cpu->last_call_va = 0x0042a97eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a983u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0042a983u, 0)) cpu_run_trampoline(cpu, 0x0042a983u);
L_0042a983: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042a98f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c7f0(CPU* cpu, uint32_t entry_eip) {
L_0042c7f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x42u))));
        MEM16(cpu, (cpu->ecx + 0x1cu)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d840u: goto L_0042d840;
        case 0x0042d84fu: goto L_0042d84f;
        case 0x0042d856u: goto L_0042d856;
        case 0x0042d858u: goto L_0042d858;
        case 0x0042d85cu: goto L_0042d85c;
        case 0x0042d866u: goto L_0042d866;
        case 0x0042d86du: goto L_0042d86d;
        case 0x0042d871u: goto L_0042d871;
        default: cpu->eip = entry_eip; return;
    }
L_0042d840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0af8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f0af8u));
        if (CC_E(cpu)) {
            goto L_0042d871;
        }
L_0042d84f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d85c;
        }
L_0042d856: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0042d856u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d858u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042d858u, 0)) cpu_run_trampoline(cpu, 0x0042d858u); }
L_0042d858: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d86d;
        }
L_0042d85c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f0af8u));
        if (CC_NE(cpu)) {
            goto L_0042d84f;
        }
L_0042d866: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d86d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d871: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e960u: goto L_0042e960;
        case 0x0042e977u: goto L_0042e977;
        case 0x0042e981u: goto L_0042e981;
        case 0x0042e988u: goto L_0042e988;
        case 0x0042e993u: goto L_0042e993;
        case 0x0042e997u: goto L_0042e997;
        case 0x0042e9a1u: goto L_0042e9a1;
        case 0x0042e9adu: goto L_0042e9ad;
        case 0x0042e9beu: goto L_0042e9be;
        case 0x0042e9c4u: goto L_0042e9c4;
        case 0x0042e9d0u: goto L_0042e9d0;
        case 0x0042e9dau: goto L_0042e9da;
        case 0x0042e9e4u: goto L_0042e9e4;
        case 0x0042e9eeu: goto L_0042e9ee;
        case 0x0042e9f5u: goto L_0042e9f5;
        case 0x0042ea00u: goto L_0042ea00;
        case 0x0042ea04u: goto L_0042ea04;
        case 0x0042ea11u: goto L_0042ea11;
        case 0x0042ea20u: goto L_0042ea20;
        case 0x0042ea24u: goto L_0042ea24;
        case 0x0042ea29u: goto L_0042ea29;
        case 0x0042ea2eu: goto L_0042ea2e;
        case 0x0042ea38u: goto L_0042ea38;
        case 0x0042ea3fu: goto L_0042ea3f;
        default: cpu->eip = entry_eip; return;
    }
L_0042e960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042ea20;
        }
L_0042e977: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1d4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e9ad;
        }
L_0042e981: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042e9ad;
        }
L_0042e988: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->last_call_va = 0x0042e98eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e993u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0042e993u, 0)) cpu_run_trampoline(cpu, 0x0042e993u);
L_0042e993: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e9a1;
        }
L_0042e997: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->eax);
        goto L_0042e9ad;
L_0042e9a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x60u)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->ecx);
L_0042e9ad: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xecu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x22u));
        if (CC_E(cpu)) {
            goto L_0042ea3f;
        }
L_0042e9be: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x23u));
        if (CC_E(cpu)) {
            goto L_0042ea3f;
        }
L_0042e9c4: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x98u)), (uint32_t)(0x200100u));
        if (CC_NE(cpu)) {
            goto L_0042ea3f;
        }
L_0042e9d0: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0042e9e4;
        }
L_0042e9da: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042ea3f;
        }
L_0042e9e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1d0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ea3f;
        }
L_0042e9ee: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042ea3f;
        }
L_0042e9f5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->last_call_va = 0x0042e9fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ea00u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0042ea00u, 0)) cpu_run_trampoline(cpu, 0x0042ea00u);
L_0042ea00: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ea11;
        }
L_0042ea04: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ea11: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x60u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ea20: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ea38;
        }
L_0042ea24: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042ea38;
        }
L_0042ea29: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042ea38;
        }
L_0042ea2e: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xe4u)), (uint16_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0042ea3f;
        }
L_0042ea38: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042ea3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ea3fu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x0042ea3fu, 0)) cpu_run_trampoline(cpu, 0x0042ea3fu);
L_0042ea3f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430054(CPU* cpu, uint32_t entry_eip) {
L_00430054: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eip = 0x0043005bu; fn_0043005b(cpu, 0x0043005bu); return;
}

void fn_00431c70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431c70u: goto L_00431c70;
        case 0x00431cb3u: goto L_00431cb3;
        case 0x00431cbfu: goto L_00431cbf;
        case 0x00431cc7u: goto L_00431cc7;
        case 0x00431cd6u: goto L_00431cd6;
        case 0x00431cebu: goto L_00431ceb;
        case 0x00431ceeu: goto L_00431cee;
        case 0x00431cf5u: goto L_00431cf5;
        case 0x00431cfcu: goto L_00431cfc;
        case 0x00431d0bu: goto L_00431d0b;
        case 0x00431d12u: goto L_00431d12;
        case 0x00431d18u: goto L_00431d18;
        case 0x00431d26u: goto L_00431d26;
        case 0x00431d35u: goto L_00431d35;
        case 0x00431d37u: goto L_00431d37;
        case 0x00431d3eu: goto L_00431d3e;
        case 0x00431d49u: goto L_00431d49;
        case 0x00431d5au: goto L_00431d5a;
        case 0x00431d61u: goto L_00431d61;
        case 0x00431d6au: goto L_00431d6a;
        case 0x00431d78u: goto L_00431d78;
        case 0x00431d7fu: goto L_00431d7f;
        case 0x00431d85u: goto L_00431d85;
        case 0x00431d8eu: goto L_00431d8e;
        case 0x00431d95u: goto L_00431d95;
        case 0x00431da4u: goto L_00431da4;
        case 0x00431db2u: goto L_00431db2;
        case 0x00431dbeu: goto L_00431dbe;
        case 0x00431dc9u: goto L_00431dc9;
        case 0x00431dd8u: goto L_00431dd8;
        case 0x00431de1u: goto L_00431de1;
        case 0x00431decu: goto L_00431dec;
        case 0x00431df2u: goto L_00431df2;
        case 0x00431dfdu: goto L_00431dfd;
        case 0x00431e10u: goto L_00431e10;
        case 0x00431e16u: goto L_00431e16;
        case 0x00431e22u: goto L_00431e22;
        case 0x00431e28u: goto L_00431e28;
        case 0x00431e31u: goto L_00431e31;
        case 0x00431e37u: goto L_00431e37;
        case 0x00431e42u: goto L_00431e42;
        case 0x00431e48u: goto L_00431e48;
        case 0x00431e53u: goto L_00431e53;
        case 0x00431e71u: goto L_00431e71;
        case 0x00431e7fu: goto L_00431e7f;
        case 0x00431e84u: goto L_00431e84;
        case 0x00431e9au: goto L_00431e9a;
        case 0x00431ea3u: goto L_00431ea3;
        case 0x00431ea8u: goto L_00431ea8;
        case 0x00431eaeu: goto L_00431eae;
        case 0x00431ebcu: goto L_00431ebc;
        case 0x00431ed0u: goto L_00431ed0;
        case 0x00431ee4u: goto L_00431ee4;
        case 0x00431ef4u: goto L_00431ef4;
        case 0x00431efau: goto L_00431efa;
        case 0x00431f05u: goto L_00431f05;
        case 0x00431f1bu: goto L_00431f1b;
        case 0x00431f24u: goto L_00431f24;
        case 0x00431f2fu: goto L_00431f2f;
        case 0x00431f38u: goto L_00431f38;
        case 0x00431f43u: goto L_00431f43;
        case 0x00431f49u: goto L_00431f49;
        case 0x00431f54u: goto L_00431f54;
        case 0x00431f5du: goto L_00431f5d;
        case 0x00431f71u: goto L_00431f71;
        case 0x00431f7cu: goto L_00431f7c;
        case 0x00431f8fu: goto L_00431f8f;
        case 0x00431f93u: goto L_00431f93;
        case 0x00431faau: goto L_00431faa;
        case 0x00431fb0u: goto L_00431fb0;
        case 0x00431fb8u: goto L_00431fb8;
        case 0x00431fbbu: goto L_00431fbb;
        case 0x00431fc0u: goto L_00431fc0;
        case 0x00431fc6u: goto L_00431fc6;
        case 0x00431fceu: goto L_00431fce;
        case 0x00431fdcu: goto L_00431fdc;
        case 0x00431fdeu: goto L_00431fde;
        case 0x00431fe3u: goto L_00431fe3;
        case 0x00431fecu: goto L_00431fec;
        case 0x00431fffu: goto L_00431fff;
        case 0x00432008u: goto L_00432008;
        case 0x00432013u: goto L_00432013;
        case 0x00432019u: goto L_00432019;
        case 0x0043202au: goto L_0043202a;
        case 0x00432031u: goto L_00432031;
        case 0x00432037u: goto L_00432037;
        case 0x00432050u: goto L_00432050;
        case 0x0043205cu: goto L_0043205c;
        case 0x0043205fu: goto L_0043205f;
        case 0x00432066u: goto L_00432066;
        case 0x00432071u: goto L_00432071;
        default: cpu->eip = entry_eip; return;
    }
L_00431c70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax + 0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00431caeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431cb3u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00431cb3u, 0)) cpu_run_trampoline(cpu, 0x00431cb3u);
L_00431cb3: ;
        MEM32(cpu, (0x4f10bcu)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00431cbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431cbfu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00431cbfu, 0)) cpu_run_trampoline(cpu, 0x00431cbfu);
L_00431cbf: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00431cd6;
        }
L_00431cc7: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + (cpu->eax * 2u))), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00431cc7;
        }
L_00431cd6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffffu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00431cee;
        }
L_00431ceb: ;
        cpu->esi = (uint32_t)((cpu->edi + 0xffffffffu));
L_00431cee: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0xfffffffcu));
          cpu->last_call_va = 0x00431cf2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431cf5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00431cf5u, 0)) cpu_run_trampoline(cpu, 0x00431cf5u); }
L_00431cf5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00431d49;
        }
L_00431cfc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x40000000u);
        cpu->last_call_va = 0x00431d06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431d0bu;
        fn_00431950(cpu, 0x00431950u);
        if (__builtin_expect(cpu->eip != 0x00431d0bu, 0)) cpu_run_trampoline(cpu, 0x00431d0bu);
L_00431d0b: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x5u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00431cfc;
        }
L_00431d12: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffff4u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00431d37;
        }
L_00431d18: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431d3e;
        }
L_00431d26: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00431d30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431d35u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00431d35u, 0)) cpu_run_trampoline(cpu, 0x00431d35u);
L_00431d35: ;
        goto L_00431d3e;
L_00431d37: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
L_00431d3e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00432008;
        }
L_00431d49: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0xc0000000u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00431d55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431d5au;
        fn_00431950(cpu, 0x00431950u);
        if (__builtin_expect(cpu->eip != 0x00431d5au, 0)) cpu_run_trampoline(cpu, 0x00431d5au);
L_00431d5a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x6u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00431d7f;
        }
L_00431d61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f1010u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00431db2;
        }
L_00431d6a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0xc0000000u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00431d73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431d78u;
        fn_00431950(cpu, 0x00431950u);
        if (__builtin_expect(cpu->eip != 0x00431d78u, 0)) cpu_run_trampoline(cpu, 0x00431d78u);
L_00431d78: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x6u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00431d61;
        }
L_00431d7f: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffff4u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00431d8e;
        }
L_00431d85: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_00431db2;
L_00431d8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431da4;
        }
L_00431d95: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00431d9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431da4u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00431da4u, 0)) cpu_run_trampoline(cpu, 0x00431da4u);
L_00431da4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
L_00431db2: ;
        cpu->eax = (uint32_t)(0x4f1010u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
L_00431dbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2eu));
        if (CC_A(cpu)) {
            goto L_00431f7c;
        }
L_00431dc9: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4320b4u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x432084u))) {
            case 0x00431dd8u: goto L_00431dd8;
            case 0x00431decu: goto L_00431dec;
            case 0x00431e28u: goto L_00431e28;
            case 0x00431e31u: goto L_00431e31;
            case 0x00431e53u: goto L_00431e53;
            case 0x00431e84u: goto L_00431e84;
            case 0x00431ea8u: goto L_00431ea8;
            case 0x00431ef4u: goto L_00431ef4;
            case 0x00431f43u: goto L_00431f43;
            case 0x00431f7cu: goto L_00431f7c;
            case 0x00431fe3u: goto L_00431fe3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x432084u))); return;
        }
L_00431dd8: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431de1: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        goto L_00431fdc;
L_00431dec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431dedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431df2u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431df2u, 0)) cpu_run_trampoline(cpu, 0x00431df2u);
L_00431df2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431dfd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00431fe3;
        }
L_00431e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431e11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431e16u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431e16u, 0)) cpu_run_trampoline(cpu, 0x00431e16u);
L_00431e16: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00431fe3;
        }
L_00431e22: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        goto L_00431fdc;
L_00431e28: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00431fde;
L_00431e31: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431e32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431e37u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431e37u, 0)) cpu_run_trampoline(cpu, 0x00431e37u);
L_00431e37: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431e42: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431e43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431e48u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431e48u, 0)) cpu_run_trampoline(cpu, 0x00431e48u);
L_00431e48: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        goto L_00431fdc;
L_00431e53: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431e71: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00431e7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431e7fu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00431e7fu, 0)) cpu_run_trampoline(cpu, 0x00431e7fu);
L_00431e7f: ;
        goto L_00431fe3;
L_00431e84: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431e9a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00431e9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431ea3u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00431ea3u, 0)) cpu_run_trampoline(cpu, 0x00431ea3u);
L_00431ea3: ;
        goto L_00431fe3;
L_00431ea8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431ea9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431eaeu;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431eaeu, 0)) cpu_run_trampoline(cpu, 0x00431eaeu);
L_00431eae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00431fe3;
        }
L_00431ebc: ;
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00431ecbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431ed0u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431ed0u, 0)) cpu_run_trampoline(cpu, 0x00431ed0u);
L_00431ed0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edi * 2u) + 0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00431edfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431ee4u;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x00431ee4u, 0)) cpu_run_trampoline(cpu, 0x00431ee4u);
L_00431ee4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x20u);
        goto L_00431fdc;
L_00431ef4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431ef5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431efau;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431efau, 0)) cpu_run_trampoline(cpu, 0x00431efau);
L_00431efa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431f05: ;
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->edi * 2u) + 0x2u));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edi * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00431f16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431f1bu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00431f1bu, 0)) cpu_run_trampoline(cpu, 0x00431f1bu);
L_00431f1b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431f1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431f24u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431f24u, 0)) cpu_run_trampoline(cpu, 0x00431f24u);
L_00431f24: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_00431fdc;
        }
L_00431f2f: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00431fdc;
        }
L_00431f38: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        goto L_00431fdc;
L_00431f43: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431f44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431f49u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431f49u, 0)) cpu_run_trampoline(cpu, 0x00431f49u);
L_00431f49: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431f54: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431f5d: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00431f6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431f71u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00431f71u, 0)) cpu_run_trampoline(cpu, 0x00431f71u);
L_00431f71: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        goto L_00431fdc;
L_00431f7c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        MEM32(cpu, (0x4f0e68u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00431f8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431f8fu;
        fn_00431a20(cpu, 0x00431a20u);
        if (__builtin_expect(cpu->eip != 0x00431f8fu, 0)) cpu_run_trampoline(cpu, 0x00431f8fu);
L_00431f8f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00431fe3;
        }
L_00431f93: ;
        cpu->edi = (uint32_t)(cpu->esi);
        SET_DX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(AL(cpu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->ebx + (cpu->edi * 2u))) = (uint16_t)(DX(cpu));
        if (CC_GE(cpu)) {
            goto L_00431fdc;
        }
L_00431faa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431fabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431fb0u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431fb0u, 0)) cpu_run_trampoline(cpu, 0x00431fb0u);
L_00431fb0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00431fbb;
        }
L_00431fb8: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        goto L_00431fdc;
L_00431fbb: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_GE(cpu)) {
            goto L_00431fdc;
        }
L_00431fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431fc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431fc6u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00431fc6u, 0)) cpu_run_trampoline(cpu, 0x00431fc6u);
L_00431fc6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00431fdc;
        }
L_00431fce: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM16(cpu, (cpu->ebx + (cpu->eax * 2u))) = (uint16_t)(0x0u);
L_00431fdc: ;
        cpu->edx = (uint32_t)(cpu->esi);
L_00431fde: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0xfffffffcu));
          cpu->last_call_va = 0x00431fe0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431fe3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00431fe3u, 0)) cpu_run_trampoline(cpu, 0x00431fe3u); }
L_00431fe3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00432008;
        }
L_00431fec: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00431dbe;
        }
L_00431fff: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00431d49;
        }
L_00432008: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431cf5;
        }
L_00432013: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffff4u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00432066;
        }
L_00432019: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f10bcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4c30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00432025u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043202au;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0043202au, 0)) cpu_run_trampoline(cpu, 0x0043202au);
L_0043202a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00432050;
        }
L_00432031: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00432032u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432037u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00432037u, 0)) cpu_run_trampoline(cpu, 0x00432037u);
L_00432037: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        goto L_0043205f;
L_00432050: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f10bcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00432057u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043205cu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0043205cu, 0)) cpu_run_trampoline(cpu, 0x0043205cu);
L_0043205c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0043205f: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0xfffffffcu));
          cpu->last_call_va = 0x00432063u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432066u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00432066u, 0)) cpu_run_trampoline(cpu, 0x00432066u); }
L_00432066: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f10bcu)));
        cpu->last_call_va = 0x0043206cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432071u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00432071u, 0)) cpu_run_trampoline(cpu, 0x00432071u);
L_00432071: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f10bcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f10b8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004338a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004338a0u: goto L_004338a0;
        case 0x004338aau: goto L_004338aa;
        case 0x004338b1u: goto L_004338b1;
        case 0x004338c5u: goto L_004338c5;
        case 0x004338d1u: goto L_004338d1;
        case 0x004338dbu: goto L_004338db;
        case 0x004338eau: goto L_004338ea;
        case 0x004338f6u: goto L_004338f6;
        case 0x00433900u: goto L_00433900;
        case 0x0043391fu: goto L_0043391f;
        case 0x00433926u: goto L_00433926;
        case 0x0043392bu: goto L_0043392b;
        case 0x00433946u: goto L_00433946;
        case 0x00433950u: goto L_00433950;
        case 0x00433955u: goto L_00433955;
        case 0x00433987u: goto L_00433987;
        case 0x00433991u: goto L_00433991;
        case 0x00433998u: goto L_00433998;
        case 0x004339c2u: goto L_004339c2;
        case 0x004339ccu: goto L_004339cc;
        case 0x004339d3u: goto L_004339d3;
        case 0x004339e9u: goto L_004339e9;
        case 0x004339ecu: goto L_004339ec;
        default: cpu->eip = entry_eip; return;
    }
L_004338a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00433900;
        }
L_004338aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004338db;
        }
L_004338b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bbf70u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->last_call_va = 0x004338c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004338c5u;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x004338c5u, 0)) cpu_run_trampoline(cpu, 0x004338c5u);
L_004338c5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b719cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004338ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004338d1u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004338d1u, 0)) cpu_run_trampoline(cpu, 0x004338d1u);
L_004338d1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004338db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->last_call_va = 0x004338e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004338eau;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x004338eau, 0)) cpu_run_trampoline(cpu, 0x004338eau);
L_004338ea: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7188u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004338f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004338f6u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004338f6u, 0)) cpu_run_trampoline(cpu, 0x004338f6u);
L_004338f6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00433900: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f1270u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4f2638u))));
        MEM8(cpu, (cpu->ebp + 0x8u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f263cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        MEM8(cpu, (cpu->ebp + 0xcu)) = (uint8_t)(DL(cpu));
        if (CC_A(cpu)) {
            goto L_004339ec;
        }
L_0043391f: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x4339f4u))) {
            case 0x00433926u: goto L_00433926;
            case 0x00433950u: goto L_00433950;
            case 0x00433991u: goto L_00433991;
            case 0x004339ccu: goto L_004339cc;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4339f4u))); return;
        }
L_00433926: ;
        cpu->last_call_va = 0x00433926u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043392bu;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x0043392bu, 0)) cpu_run_trampoline(cpu, 0x0043392bu);
L_0043392b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b727cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b71f8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7188u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433941u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433946u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433946u, 0)) cpu_run_trampoline(cpu, 0x00433946u);
L_00433946: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00433950: ;
        cpu->last_call_va = 0x00433950u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433955u;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x00433955u, 0)) cpu_run_trampoline(cpu, 0x00433955u);
L_00433955: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b727cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b6d68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b714cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433982u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433987u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00433987u, 0)) cpu_run_trampoline(cpu, 0x00433987u);
L_00433987: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00433991: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00433993u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433998u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00433998u, 0)) cpu_run_trampoline(cpu, 0x00433998u);
L_00433998: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4f1280u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7258u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004339bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004339c2u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004339c2u, 0)) cpu_run_trampoline(cpu, 0x004339c2u);
L_004339c2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004339cc: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004339ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004339d3u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x004339d3u, 0)) cpu_run_trampoline(cpu, 0x004339d3u);
L_004339d3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f2548u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7234u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004339e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004339e9u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004339e9u, 0)) cpu_run_trampoline(cpu, 0x004339e9u);
L_004339e9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
L_004339ec: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004341c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c3e0u: goto L_0041c3e0;
        case 0x0041c3f0u: goto L_0041c3f0;
        case 0x0041c3fdu: goto L_0041c3fd;
        case 0x0041c411u: goto L_0041c411;
        case 0x0041c430u: goto L_0041c430;
        case 0x0041c444u: goto L_0041c444;
        case 0x0041c452u: goto L_0041c452;
        case 0x0041c466u: goto L_0041c466;
        case 0x0041c472u: goto L_0041c472;
        case 0x0041c477u: goto L_0041c477;
        case 0x0041c489u: goto L_0041c489;
        case 0x0041c499u: goto L_0041c499;
        case 0x0041c49eu: goto L_0041c49e;
        case 0x0041c4a0u: goto L_0041c4a0;
        case 0x0041c4a5u: goto L_0041c4a5;
        case 0x0041c4aeu: goto L_0041c4ae;
        case 0x0041c4bfu: goto L_0041c4bf;
        case 0x0041c4c8u: goto L_0041c4c8;
        case 0x0041c4d7u: goto L_0041c4d7;
        case 0x0041c4e8u: goto L_0041c4e8;
        case 0x0041c4edu: goto L_0041c4ed;
        case 0x004341c0u: goto L_004341c0;
        default: cpu->eip = entry_eip; return;
    }
L_0041c3e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1ecu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041c3ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c3f0u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0041c3f0u, 0)) cpu_run_trampoline(cpu, 0x0041c3f0u);
L_0041c3f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c3f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c3fdu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0041c3fdu, 0)) cpu_run_trampoline(cpu, 0x0041c3fdu);
L_0041c3fd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe14u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->last_call_va = 0x0041c40cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c411u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0041c411u, 0)) cpu_run_trampoline(cpu, 0x0041c411u);
L_0041c411: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f63e8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff04u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff7cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1714u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c42bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c430u;
        fn_004912c0(cpu, 0x004912c0u);
        if (__builtin_expect(cpu->eip != 0x0041c430u, 0)) cpu_run_trampoline(cpu, 0x0041c430u);
L_0041c430: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff7cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1710u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c43fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c444u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041c444u, 0)) cpu_run_trampoline(cpu, 0x0041c444u);
L_0041c444: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c4d7;
        }
L_0041c452: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041c461u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c466u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0041c466u, 0)) cpu_run_trampoline(cpu, 0x0041c466u);
L_0041c466: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4b0220u);
L_0041c472: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0041c477: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1704u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c489u;
        fn_00491880(cpu, 0x00491880u);
        if (__builtin_expect(cpu->eip != 0x0041c489u, 0)) cpu_run_trampoline(cpu, 0x0041c489u);
L_0041c489: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0041c4a0;
        }
L_0041c499: ;
        cpu->last_call_va = 0x0041c499u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c49eu;
        fn_00434120(cpu, 0x00434120u);
        if (__builtin_expect(cpu->eip != 0x0041c49eu, 0)) cpu_run_trampoline(cpu, 0x0041c49eu);
L_0041c49e: ;
        goto L_0041c4a5;
L_0041c4a0: ;
        cpu->last_call_va = 0x0041c4a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c4a5u;
        fn_00434140(cpu, 0x00434140u);
        if (__builtin_expect(cpu->eip != 0x0041c4a5u, 0)) cpu_run_trampoline(cpu, 0x0041c4a5u);
L_0041c4a5: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x11u));
        if (CC_L(cpu)) {
            goto L_0041c477;
        }
L_0041c4ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4b022cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0041c472;
        }
L_0041c4bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041c4c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c4c8u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041c4c8u, 0)) cpu_run_trampoline(cpu, 0x0041c4c8u);
L_0041c4c8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041c4d7: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff7cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe14u));
        cpu->last_call_va = 0x0041c4e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c4e8u;
        fn_00490fc0(cpu, 0x00490fc0u);
        if (__builtin_expect(cpu->eip != 0x0041c4e8u, 0)) cpu_run_trampoline(cpu, 0x0041c4e8u);
L_0041c4e8: ;
        cpu->last_call_va = 0x0041c4e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c4edu;
        fn_004340d0(cpu, 0x004340d0u);
        if (__builtin_expect(cpu->eip != 0x0041c4edu, 0)) cpu_run_trampoline(cpu, 0x0041c4edu);
L_0041c4ed: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004341c0: ;
        goto L_0041c3e0;
}

void fn_00436bc0(CPU* cpu, uint32_t entry_eip) {
L_00436bc0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f680cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004383d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004383d0u: goto L_004383d0;
        case 0x004383dau: goto L_004383da;
        case 0x004383f4u: goto L_004383f4;
        case 0x00438409u: goto L_00438409;
        case 0x00438418u: goto L_00438418;
        case 0x00438423u: goto L_00438423;
        case 0x0043842du: goto L_0043842d;
        case 0x00438439u: goto L_00438439;
        case 0x0043843eu: goto L_0043843e;
        case 0x00438450u: goto L_00438450;
        case 0x00438459u: goto L_00438459;
        case 0x00438460u: goto L_00438460;
        case 0x00438465u: goto L_00438465;
        case 0x0043846fu: goto L_0043846f;
        case 0x00438479u: goto L_00438479;
        case 0x00438481u: goto L_00438481;
        case 0x00438485u: goto L_00438485;
        case 0x0043848au: goto L_0043848a;
        case 0x00438496u: goto L_00438496;
        case 0x0043849eu: goto L_0043849e;
        case 0x004384a2u: goto L_004384a2;
        case 0x004384a7u: goto L_004384a7;
        case 0x004384abu: goto L_004384ab;
        case 0x004384b1u: goto L_004384b1;
        case 0x004384b6u: goto L_004384b6;
        case 0x004384bbu: goto L_004384bb;
        case 0x004384cdu: goto L_004384cd;
        case 0x004384d5u: goto L_004384d5;
        case 0x004384dbu: goto L_004384db;
        case 0x004384e8u: goto L_004384e8;
        case 0x004384efu: goto L_004384ef;
        default: cpu->eip = entry_eip; return;
    }
L_004383d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004383d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004383dau;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x004383dau, 0)) cpu_run_trampoline(cpu, 0x004383dau);
L_004383da: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x1a5e0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8ca0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004383efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004383f4u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004383f4u, 0)) cpu_run_trampoline(cpu, 0x004383f4u);
L_004383f4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00438423;
        }
L_00438409: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00438423;
        }
L_00438418: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00438423: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x00438428u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043842du;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043842du, 0)) cpu_run_trampoline(cpu, 0x0043842du);
L_0043842d: ;
        SET_CL(cpu, (uint8_t)(0x8u));
        MEM8(cpu, (0x4f6820u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00438434u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438439u;
        fn_00433b20(cpu, 0x00433b20u);
        if (__builtin_expect(cpu->eip != 0x00438439u, 0)) cpu_run_trampoline(cpu, 0x00438439u);
L_00438439: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043843e;
L_0043843e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b729cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b7294u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab068u));
          cpu->last_call_va = 0x0043844au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438450u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438450u, 0)) cpu_run_trampoline(cpu, 0x00438450u); }
L_00438450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab060u));
          cpu->last_call_va = 0x00438453u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438459u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438459u, 0)) cpu_run_trampoline(cpu, 0x00438459u); }
L_00438459: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab05cu));
          cpu->last_call_va = 0x0043845au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438460u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00438460u, 0)) cpu_run_trampoline(cpu, 0x00438460u); }
L_00438460: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00438465;
L_00438465: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043846f;
L_0043846f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00438479;
L_00438479: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00438481;
L_00438481: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004384a2;
        }
L_00438485: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_0043848a;
L_0043848a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00438496;
L_00438496: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043849e;
L_0043849e: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00438485;
        }
L_004384a2: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_004384a7;
L_004384a7: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax))));
        if (CC_NE(cpu)) {
            goto L_004384bb;
        }
L_004384ab: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_004384b1;
L_004384b1: ;
        cpu->last_call_va = 0x004384b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004384b6u;
        fn_004383c0(cpu, 0x004383c0u);
        if (__builtin_expect(cpu->eip != 0x004384b6u, 0)) cpu_run_trampoline(cpu, 0x004384b6u);
L_004384b6: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_004384bb;
L_004384bb: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004384db;
        }
L_004384cd: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004384db;
        }
L_004384d5: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_004384db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->last_call_va = 0x004384e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004384e8u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004384e8u, 0)) cpu_run_trampoline(cpu, 0x004384e8u);
L_004384e8: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004384eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004384efu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004384efu, 0)) cpu_run_trampoline(cpu, 0x004384efu);
L_004384ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043af40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043af40u: goto L_0043af40;
        case 0x0043af4au: goto L_0043af4a;
        case 0x0043af4du: goto L_0043af4d;
        case 0x0043af56u: goto L_0043af56;
        case 0x0043af6eu: goto L_0043af6e;
        case 0x0043af70u: goto L_0043af70;
        case 0x0043af92u: goto L_0043af92;
        case 0x0043af98u: goto L_0043af98;
        case 0x0043af99u: goto L_0043af99;
        default: cpu->eip = entry_eip; return;
    }
L_0043af40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)((cpu->ecx + 0x4u));
        if (CC_LE(cpu)) {
            goto L_0043af99;
        }
L_0043af4a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
L_0043af4d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0043af70;
        }
L_0043af56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f6828u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        cpu->last_call_va = 0x0043af69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043af6eu;
        fn_0043ac20(cpu, 0x0043ac20u);
        if (__builtin_expect(cpu->eip != 0x0043af6eu, 0)) cpu_run_trampoline(cpu, 0x0043af6eu);
L_0043af6e: ;
        goto L_0043af92;
L_0043af70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f6828u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        cpu->last_call_va = 0x0043af8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043af92u;
        fn_0043ac90(cpu, 0x0043ac90u);
        if (__builtin_expect(cpu->eip != 0x0043af92u, 0)) cpu_run_trampoline(cpu, 0x0043af92u);
L_0043af92: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043af4d;
        }
L_0043af98: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043af99: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043bf40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bf40u: goto L_0043bf40;
        case 0x0043bf59u: goto L_0043bf59;
        case 0x0043bf6au: goto L_0043bf6a;
        case 0x0043bf6eu: goto L_0043bf6e;
        case 0x0043bf73u: goto L_0043bf73;
        case 0x0043bf88u: goto L_0043bf88;
        case 0x0043bf8fu: goto L_0043bf8f;
        case 0x0043bf91u: goto L_0043bf91;
        case 0x0043bfa6u: goto L_0043bfa6;
        case 0x0043bfadu: goto L_0043bfad;
        case 0x0043bfafu: goto L_0043bfaf;
        case 0x0043bfc0u: goto L_0043bfc0;
        case 0x0043bfc7u: goto L_0043bfc7;
        case 0x0043bfc9u: goto L_0043bfc9;
        case 0x0043bfd0u: goto L_0043bfd0;
        case 0x0043bfd7u: goto L_0043bfd7;
        case 0x0043bfdeu: goto L_0043bfde;
        case 0x0043bfebu: goto L_0043bfeb;
        default: cpu->eip = entry_eip; return;
    }
L_0043bf40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043bfc9;
        }
L_0043bf59: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043bf65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bf6au;
        fn_0043baf0(cpu, 0x0043baf0u);
        if (__builtin_expect(cpu->eip != 0x0043bf6au, 0)) cpu_run_trampoline(cpu, 0x0043bf6au);
L_0043bf6a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043bfaf;
        }
L_0043bf6e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_NE(cpu)) {
            goto L_0043bf91;
        }
L_0043bf73: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043bf83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bf88u;
        fn_0043c030(cpu, 0x0043c030u);
        if (__builtin_expect(cpu->eip != 0x0043bf88u, 0)) cpu_run_trampoline(cpu, 0x0043bf88u);
L_0043bf88: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043bf8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bf8fu;
        fn_0043bef0(cpu, 0x0043bef0u);
        if (__builtin_expect(cpu->eip != 0x0043bf8fu, 0)) cpu_run_trampoline(cpu, 0x0043bf8fu);
L_0043bf8f: ;
        goto L_0043bfd0;
L_0043bf91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bfa1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bfa6u;
        fn_0043c030(cpu, 0x0043c030u);
        if (__builtin_expect(cpu->eip != 0x0043bfa6u, 0)) cpu_run_trampoline(cpu, 0x0043bfa6u);
L_0043bfa6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043bfa8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bfadu;
        fn_0043bef0(cpu, 0x0043bef0u);
        if (__builtin_expect(cpu->eip != 0x0043bfadu, 0)) cpu_run_trampoline(cpu, 0x0043bfadu);
L_0043bfad: ;
        goto L_0043bfd0;
L_0043bfaf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bfbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bfc0u;
        fn_0043c030(cpu, 0x0043c030u);
        if (__builtin_expect(cpu->eip != 0x0043bfc0u, 0)) cpu_run_trampoline(cpu, 0x0043bfc0u);
L_0043bfc0: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043bfc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bfc7u;
        fn_0043bef0(cpu, 0x0043bef0u);
        if (__builtin_expect(cpu->eip != 0x0043bfc7u, 0)) cpu_run_trampoline(cpu, 0x0043bfc7u);
L_0043bfc7: ;
        goto L_0043bfd0;
L_0043bfc9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bfcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bfd0u;
        fn_0043c030(cpu, 0x0043c030u);
        if (__builtin_expect(cpu->eip != 0x0043bfd0u, 0)) cpu_run_trampoline(cpu, 0x0043bfd0u);
L_0043bfd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bfde;
        }
L_0043bfd7: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043bfd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bfdeu;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x0043bfdeu, 0)) cpu_run_trampoline(cpu, 0x0043bfdeu);
L_0043bfde: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043bfe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bfebu;
        fn_00470070(cpu, 0x00470070u);
        if (__builtin_expect(cpu->eip != 0x0043bfebu, 0)) cpu_run_trampoline(cpu, 0x0043bfebu);
L_0043bfeb: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6980u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6980u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d230u: goto L_0043d230;
        case 0x0043d23eu: goto L_0043d23e;
        case 0x0043d242u: goto L_0043d242;
        case 0x0043d249u: goto L_0043d249;
        default: cpu->eip = entry_eip; return;
    }
L_0043d230: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43cf20u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043d239u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d23eu;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0043d23eu, 0)) cpu_run_trampoline(cpu, 0x0043d23eu);
L_0043d23e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d249;
        }
L_0043d242: ;
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(0x1u);
L_0043d249: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e180(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e180u: goto L_0043e180;
        case 0x0043e198u: goto L_0043e198;
        case 0x0043e1a5u: goto L_0043e1a5;
        case 0x0043e1b7u: goto L_0043e1b7;
        case 0x0043e1b9u: goto L_0043e1b9;
        case 0x0043e1c7u: goto L_0043e1c7;
        case 0x0043e1cfu: goto L_0043e1cf;
        case 0x0043e1e6u: goto L_0043e1e6;
        case 0x0043e1ebu: goto L_0043e1eb;
        case 0x0043e1edu: goto L_0043e1ed;
        case 0x0043e1f4u: goto L_0043e1f4;
        case 0x0043e1f6u: goto L_0043e1f6;
        case 0x0043e203u: goto L_0043e203;
        case 0x0043e207u: goto L_0043e207;
        case 0x0043e20fu: goto L_0043e20f;
        case 0x0043e219u: goto L_0043e219;
        case 0x0043e220u: goto L_0043e220;
        case 0x0043e224u: goto L_0043e224;
        case 0x0043e22du: goto L_0043e22d;
        case 0x0043e249u: goto L_0043e249;
        case 0x0043e24fu: goto L_0043e24f;
        case 0x0043e258u: goto L_0043e258;
        case 0x0043e272u: goto L_0043e272;
        case 0x0043e278u: goto L_0043e278;
        case 0x0043e281u: goto L_0043e281;
        case 0x0043e289u: goto L_0043e289;
        case 0x0043e28bu: goto L_0043e28b;
        case 0x0043e295u: goto L_0043e295;
        case 0x0043e298u: goto L_0043e298;
        case 0x0043e29fu: goto L_0043e29f;
        case 0x0043e2a3u: goto L_0043e2a3;
        case 0x0043e2abu: goto L_0043e2ab;
        case 0x0043e2b5u: goto L_0043e2b5;
        case 0x0043e2c2u: goto L_0043e2c2;
        case 0x0043e2c6u: goto L_0043e2c6;
        case 0x0043e2d0u: goto L_0043e2d0;
        case 0x0043e2ecu: goto L_0043e2ec;
        case 0x0043e2f2u: goto L_0043e2f2;
        case 0x0043e2fcu: goto L_0043e2fc;
        case 0x0043e316u: goto L_0043e316;
        case 0x0043e31cu: goto L_0043e31c;
        case 0x0043e325u: goto L_0043e325;
        case 0x0043e32cu: goto L_0043e32c;
        case 0x0043e32eu: goto L_0043e32e;
        case 0x0043e337u: goto L_0043e337;
        case 0x0043e33cu: goto L_0043e33c;
        case 0x0043e343u: goto L_0043e343;
        case 0x0043e347u: goto L_0043e347;
        case 0x0043e34fu: goto L_0043e34f;
        case 0x0043e359u: goto L_0043e359;
        case 0x0043e363u: goto L_0043e363;
        case 0x0043e367u: goto L_0043e367;
        case 0x0043e371u: goto L_0043e371;
        case 0x0043e38du: goto L_0043e38d;
        case 0x0043e393u: goto L_0043e393;
        case 0x0043e39du: goto L_0043e39d;
        case 0x0043e3b7u: goto L_0043e3b7;
        case 0x0043e3bdu: goto L_0043e3bd;
        case 0x0043e3c0u: goto L_0043e3c0;
        case 0x0043e3c4u: goto L_0043e3c4;
        case 0x0043e3dau: goto L_0043e3da;
        case 0x0043e3dcu: goto L_0043e3dc;
        case 0x0043e3e4u: goto L_0043e3e4;
        case 0x0043e3f0u: goto L_0043e3f0;
        case 0x0043e3fbu: goto L_0043e3fb;
        case 0x0043e40au: goto L_0043e40a;
        case 0x0043e411u: goto L_0043e411;
        case 0x0043e41eu: goto L_0043e41e;
        case 0x0043e425u: goto L_0043e425;
        case 0x0043e43cu: goto L_0043e43c;
        case 0x0043e43eu: goto L_0043e43e;
        case 0x0043e446u: goto L_0043e446;
        case 0x0043e450u: goto L_0043e450;
        case 0x0043e45cu: goto L_0043e45c;
        case 0x0043e46bu: goto L_0043e46b;
        case 0x0043e472u: goto L_0043e472;
        case 0x0043e47fu: goto L_0043e47f;
        case 0x0043e485u: goto L_0043e485;
        case 0x0043e487u: goto L_0043e487;
        case 0x0043e494u: goto L_0043e494;
        case 0x0043e4a5u: goto L_0043e4a5;
        case 0x0043e4abu: goto L_0043e4ab;
        case 0x0043e4b7u: goto L_0043e4b7;
        case 0x0043e4c5u: goto L_0043e4c5;
        case 0x0043e4cau: goto L_0043e4ca;
        case 0x0043e4d4u: goto L_0043e4d4;
        case 0x0043e4ddu: goto L_0043e4dd;
        case 0x0043e4e1u: goto L_0043e4e1;
        case 0x0043e4e3u: goto L_0043e4e3;
        case 0x0043e4ecu: goto L_0043e4ec;
        case 0x0043e4fcu: goto L_0043e4fc;
        case 0x0043e509u: goto L_0043e509;
        case 0x0043e510u: goto L_0043e510;
        case 0x0043e516u: goto L_0043e516;
        case 0x0043e51au: goto L_0043e51a;
        case 0x0043e523u: goto L_0043e523;
        case 0x0043e529u: goto L_0043e529;
        case 0x0043e530u: goto L_0043e530;
        case 0x0043e533u: goto L_0043e533;
        case 0x0043e53fu: goto L_0043e53f;
        case 0x0043e54du: goto L_0043e54d;
        case 0x0043e54fu: goto L_0043e54f;
        default: cpu->eip = entry_eip; return;
    }
L_0043e180: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6a60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0043e54f;
        }
L_0043e198: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(0x4f6a78u);
        cpu->last_call_va = 0x0043e1a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e1a5u;
        fn_004096c0(cpu, 0x004096c0u);
        if (__builtin_expect(cpu->eip != 0x0043e1a5u, 0)) cpu_run_trampoline(cpu, 0x0043e1a5u);
L_0043e1a5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6a78u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a78u));
        if (CC_E(cpu)) {
            goto L_0043e54f;
        }
L_0043e1b7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_0043e1b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e1c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e1c7u;
        fn_0046ea00(cpu, 0x0046ea00u);
        if (__builtin_expect(cpu->eip != 0x0043e1c7u, 0)) cpu_run_trampoline(cpu, 0x0043e1c7u);
L_0043e1c7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e53f;
        }
L_0043e1cf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        if (CC_L(cpu)) {
            goto L_0043e1ed;
        }
L_0043e1e6: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)))));
        if (CC_NS(cpu)) {
            goto L_0043e1f6;
        }
L_0043e1eb: ;
        goto L_0043e1f4;
L_0043e1ed: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)))));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0043e1f6;
        }
L_0043e1f4: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0043e1f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e278;
        }
L_0043e203: ;
        cpu->eax = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0043e20f;
        }
L_0043e207: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_0043e219;
L_0043e20f: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0043e219: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        if (CC_S(cpu)) {
            goto L_0043e249;
        }
L_0043e220: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043e278;
        }
L_0043e224: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e278;
        }
L_0043e22d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ecx);
        goto L_0043e272;
L_0043e249: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0043e278;
        }
L_0043e24f: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e278;
        }
L_0043e258: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
L_0043e272: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
L_0043e278: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0043e28b;
        }
L_0043e281: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NS(cpu)) {
            goto L_0043e298;
        }
L_0043e289: ;
        goto L_0043e295;
L_0043e28b: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0043e298;
        }
L_0043e295: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0043e298: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e31c;
        }
L_0043e29f: ;
        cpu->eax = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0043e2ab;
        }
L_0043e2a3: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_0043e2b5;
L_0043e2ab: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0043e2b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_S(cpu)) {
            goto L_0043e2ec;
        }
L_0043e2c2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043e31c;
        }
L_0043e2c6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e31c;
        }
L_0043e2d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x4000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ecx);
        goto L_0043e316;
L_0043e2ec: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0043e31c;
        }
L_0043e2f2: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e31c;
        }
L_0043e2fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x4000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
L_0043e316: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
L_0043e31c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0043e32e;
        }
L_0043e325: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_NS(cpu)) {
            goto L_0043e33c;
        }
L_0043e32c: ;
        goto L_0043e337;
L_0043e32e: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0043e33c;
        }
L_0043e337: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->eax);
L_0043e33c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e3c0;
        }
L_0043e343: ;
        cpu->eax = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0043e34f;
        }
L_0043e347: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_0043e359;
L_0043e34f: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0043e359: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_S(cpu)) {
            goto L_0043e38d;
        }
L_0043e363: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043e3c0;
        }
L_0043e367: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e3bd;
        }
L_0043e371: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x2000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ecx);
        goto L_0043e3b7;
L_0043e38d: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0043e3c0;
        }
L_0043e393: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e3bd;
        }
L_0043e39d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x2000000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
L_0043e3b7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
L_0043e3bd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043e3c0: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0043e3da;
        }
L_0043e3c4: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0043e40a;
L_0043e3da: ;
        if (CC_GE(cpu)) {
            goto L_0043e41e;
        }
L_0043e3dc: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0043e3f0;
        }
L_0043e3e4: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_0043e3fb;
L_0043e3f0: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0043e3fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
L_0043e40a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e40cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e411u;
        fn_004098c0(cpu, 0x004098c0u);
        if (__builtin_expect(cpu->eip != 0x0043e411u, 0)) cpu_run_trampoline(cpu, 0x0043e411u);
L_0043e411: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
L_0043e41e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043e43c;
        }
L_0043e425: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        goto L_0043e46b;
L_0043e43c: ;
        if (CC_GE(cpu)) {
            goto L_0043e47f;
        }
L_0043e43e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0043e450;
        }
L_0043e446: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_0043e45c;
L_0043e450: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0043e45c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
L_0043e46b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e46du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e472u;
        fn_004098c0(cpu, 0x004098c0u);
        if (__builtin_expect(cpu->eip != 0x0043e472u, 0)) cpu_run_trampoline(cpu, 0x0043e472u);
L_0043e472: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
L_0043e47f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->eax = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0043e4a5;
        }
L_0043e485: ;
        if (CC_LE(cpu)) {
            goto L_0043e494;
        }
L_0043e487: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0043e4ca;
L_0043e494: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0043e4ca;
L_0043e4a5: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043e4b7;
        }
L_0043e4ab: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_0043e4c5;
L_0043e4b7: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0043e4c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0043e4ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043e4ec;
        }
L_0043e4d4: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x89u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0043e4e1;
        }
L_0043e4dd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        goto L_0043e4e3;
L_0043e4e1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
L_0043e4e3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043e4e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e4ecu;
        fn_004098c0(cpu, 0x004098c0u);
        if (__builtin_expect(cpu->eip != 0x0043e4ecu, 0)) cpu_run_trampoline(cpu, 0x0043e4ecu);
L_0043e4ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        { uint32_t _a = (cpu->esi + 0x88u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0x7fffu)); MEM16(cpu, _a) = _v; }
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e533;
        }
L_0043e4fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e516;
        }
L_0043e509: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e516;
        }
L_0043e510: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)))));
L_0043e516: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e530;
        }
L_0043e51a: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x89u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0043e529;
        }
L_0043e523: ;
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
L_0043e529: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043e51a;
        }
L_0043e530: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043e533: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edi);
L_0043e53f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f6a78u));
        if (CC_NE(cpu)) {
            goto L_0043e1b9;
        }
L_0043e54d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043e54f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f9d0u: goto L_0043f9d0;
        case 0x0043f9e6u: goto L_0043f9e6;
        case 0x0043fa09u: goto L_0043fa09;
        case 0x0043fa0fu: goto L_0043fa0f;
        case 0x0043fa17u: goto L_0043fa17;
        case 0x0043fa1du: goto L_0043fa1d;
        case 0x0043fa23u: goto L_0043fa23;
        default: cpu->eip = entry_eip; return;
    }
L_0043f9d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f7010u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043fa23;
        }
L_0043f9e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4u));
        cpu->ecx = (uint32_t)(0x20u);
        MEM32(cpu, (0x4f6ff4u)) = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7010u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fa1d;
        }
L_0043fa09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043fa17;
        }
L_0043fa0f: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043fa0f;
        }
L_0043fa17: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043fa1d: ;
        MEM32(cpu, (0x4f7010u)) = (uint32_t)(cpu->ebx);
L_0043fa23: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441a40u: goto L_00441a40;
        case 0x00441a5fu: goto L_00441a5f;
        case 0x00441a68u: goto L_00441a68;
        case 0x00441a79u: goto L_00441a79;
        case 0x00441a83u: goto L_00441a83;
        case 0x00441a8cu: goto L_00441a8c;
        case 0x00441a9au: goto L_00441a9a;
        case 0x00441aa4u: goto L_00441aa4;
        default: cpu->eip = entry_eip; return;
    }
L_00441a40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        MEM16(cpu, (0x4f7043u)) = (uint16_t)(DX(cpu));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0xau);
        if (CC_E(cpu)) {
            goto L_00441a8c;
        }
L_00441a5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ef8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441a8c;
        }
L_00441a68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x00441a74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441a79u;
        fn_00441250(cpu, 0x00441250u);
        if (__builtin_expect(cpu->eip != 0x00441a79u, 0)) cpu_run_trampoline(cpu, 0x00441a79u);
L_00441a79: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x00441a7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441a83u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00441a83u, 0)) cpu_run_trampoline(cpu, 0x00441a83u);
L_00441a83: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00441a8c: ;
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x00441a95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441a9au;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00441a9au, 0)) cpu_run_trampoline(cpu, 0x00441a9au);
L_00441a9a: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x00441a9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441aa4u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00441aa4u, 0)) cpu_run_trampoline(cpu, 0x00441aa4u);
L_00441aa4: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004454b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004454b0u: goto L_004454b0;
        case 0x004454c8u: goto L_004454c8;
        case 0x004454cfu: goto L_004454cf;
        case 0x004454d8u: goto L_004454d8;
        case 0x004454f4u: goto L_004454f4;
        case 0x004454fcu: goto L_004454fc;
        case 0x0044551bu: goto L_0044551b;
        case 0x00445527u: goto L_00445527;
        case 0x0044552eu: goto L_0044552e;
        case 0x0044554au: goto L_0044554a;
        case 0x00445551u: goto L_00445551;
        case 0x00445568u: goto L_00445568;
        case 0x00445587u: goto L_00445587;
        case 0x00445593u: goto L_00445593;
        case 0x0044559au: goto L_0044559a;
        case 0x004455b6u: goto L_004455b6;
        case 0x004455bdu: goto L_004455bd;
        case 0x004455d4u: goto L_004455d4;
        case 0x004455e8u: goto L_004455e8;
        case 0x004455f0u: goto L_004455f0;
        case 0x004455f4u: goto L_004455f4;
        case 0x00445624u: goto L_00445624;
        case 0x00445627u: goto L_00445627;
        case 0x0044562au: goto L_0044562a;
        case 0x0044562cu: goto L_0044562c;
        case 0x00445639u: goto L_00445639;
        case 0x00445644u: goto L_00445644;
        case 0x00445650u: goto L_00445650;
        case 0x00445653u: goto L_00445653;
        case 0x0044565eu: goto L_0044565e;
        case 0x00445661u: goto L_00445661;
        case 0x0044567au: goto L_0044567a;
        default: cpu->eip = entry_eip; return;
    }
L_004454b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x551b7cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_004454c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004454d8;
        }
L_004454cf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00445661;
        }
L_004454d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x004454efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004454f4u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004454f4u, 0)) cpu_run_trampoline(cpu, 0x004454f4u);
L_004454f4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004455d4;
        }
L_004454fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffffu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00445527;
        }
L_0044551b: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(0x4000u);
        goto L_00445568;
L_00445527: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00445529u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044552eu;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x0044552eu, 0)) cpu_run_trampoline(cpu, 0x0044552eu);
L_0044552e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00445568;
        }
L_0044554a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044554cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445551u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00445551u, 0)) cpu_run_trampoline(cpu, 0x00445551u);
L_00445551: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
L_00445568: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffffu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00445593;
        }
L_00445587: ;
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(0x4000u);
        goto L_004455d4;
L_00445593: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00445595u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044559au;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x0044559au, 0)) cpu_run_trampoline(cpu, 0x0044559au);
L_0044559a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004455d4;
        }
L_004455b6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004455b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004455bdu;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x004455bdu, 0)) cpu_run_trampoline(cpu, 0x004455bdu);
L_004455bd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->eax);
L_004455d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b9128u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0044565e;
        }
L_004455e8: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->last_call_va = 0x004455ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004455f0u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x004455f0u, 0)) cpu_run_trampoline(cpu, 0x004455f0u);
L_004455f0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445653;
        }
L_004455f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4cca88u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00445639;
        }
L_00445624: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044562c;
        }
L_00445627: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00445639;
        }
L_0044562a: ;
        goto L_00445644;
L_0044562c: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1f00u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1f00u)));
        goto L_00445644;
L_00445639: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
L_00445644: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044564bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445650u;
        fn_0047db70(cpu, 0x0047db70u);
        if (__builtin_expect(cpu->eip != 0x00445650u, 0)) cpu_run_trampoline(cpu, 0x00445650u);
L_00445650: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00445653: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_004455e8;
        }
L_0044565e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00445661: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x551e5cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_004454c8;
        }
L_0044567a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446770u: goto L_00446770;
        case 0x00446779u: goto L_00446779;
        default: cpu->eip = entry_eip; return;
    }
L_00446770: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab090u));
          cpu->last_call_va = 0x00446773u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446779u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00446779u, 0)) cpu_run_trampoline(cpu, 0x00446779u); }
L_00446779: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x102u));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004489e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004489e0u: goto L_004489e0;
        case 0x004489f4u: goto L_004489f4;
        case 0x004489ffu: goto L_004489ff;
        case 0x00448a04u: goto L_00448a04;
        case 0x00448a0bu: goto L_00448a0b;
        case 0x00448a0fu: goto L_00448a0f;
        case 0x00448a14u: goto L_00448a14;
        case 0x00448a1du: goto L_00448a1d;
        case 0x00448a21u: goto L_00448a21;
        case 0x00448a2du: goto L_00448a2d;
        case 0x00448a37u: goto L_00448a37;
        case 0x00448a44u: goto L_00448a44;
        case 0x00448a48u: goto L_00448a48;
        case 0x00448a4fu: goto L_00448a4f;
        default: cpu->eip = entry_eip; return;
    }
L_004489e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004489efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004489f4u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x004489f4u, 0)) cpu_run_trampoline(cpu, 0x004489f4u);
L_004489f4: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448a37;
        }
L_004489ff: ;
        cpu->esi = (uint32_t)(0x551b7cu);
L_00448a04: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00448a06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448a0bu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00448a0bu, 0)) cpu_run_trampoline(cpu, 0x00448a0bu);
L_00448a0b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00448a21;
        }
L_00448a0f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00448a21;
        }
L_00448a14: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00448a18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448a1du;
        fn_00448a60(cpu, 0x00448a60u);
        if (__builtin_expect(cpu->eip != 0x00448a1du, 0)) cpu_run_trampoline(cpu, 0x00448a1du);
L_00448a1d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448a48;
        }
L_00448a21: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00448a04;
        }
L_00448a2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00448a37: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00448a3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448a44u;
        fn_00448a60(cpu, 0x00448a60u);
        if (__builtin_expect(cpu->eip != 0x00448a44u, 0)) cpu_run_trampoline(cpu, 0x00448a44u);
L_00448a44: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00448a4f;
        }
L_00448a48: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00448a4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449f10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449f10u: goto L_00449f10;
        case 0x00449f1fu: goto L_00449f1f;
        case 0x00449f24u: goto L_00449f24;
        case 0x00449f2du: goto L_00449f2d;
        case 0x00449f2eu: goto L_00449f2e;
        case 0x00449f36u: goto L_00449f36;
        case 0x00449f3fu: goto L_00449f3f;
        case 0x00449f46u: goto L_00449f46;
        case 0x00449f4bu: goto L_00449f4b;
        case 0x00449f53u: goto L_00449f53;
        case 0x00449f5bu: goto L_00449f5b;
        case 0x00449f5cu: goto L_00449f5c;
        default: cpu->eip = entry_eip; return;
    }
L_00449f10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00449f5c;
        }
L_00449f1f: ;
        cpu->last_call_va = 0x00449f1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449f24u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x00449f24u, 0)) cpu_run_trampoline(cpu, 0x00449f24u);
L_00449f24: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00449f5c;
        }
L_00449f2d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_00449f2e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00449f31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449f36u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x00449f36u, 0)) cpu_run_trampoline(cpu, 0x00449f36u);
L_00449f36: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x18u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00449f53;
        }
L_00449f3f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00449f41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449f46u;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x00449f46u, 0)) cpu_run_trampoline(cpu, 0x00449f46u);
L_00449f46: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00449f53;
        }
L_00449f4b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00449f4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449f53u;
        fn_0044c140(cpu, 0x0044c140u);
        if (__builtin_expect(cpu->eip != 0x00449f53u, 0)) cpu_run_trampoline(cpu, 0x00449f53u);
L_00449f53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00449f2e;
        }
L_00449f5b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00449f5c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b5b0(CPU* cpu, uint32_t entry_eip) {
L_0044b5b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM8(cpu, (cpu->ecx + 0x24u)) = (uint8_t)(0x1u);
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044bea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bea0u: goto L_0044bea0;
        case 0x0044beaeu: goto L_0044beae;
        case 0x0044bec3u: goto L_0044bec3;
        case 0x0044bed7u: goto L_0044bed7;
        default: cpu->eip = entry_eip; return;
    }
L_0044bea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_A(cpu)) {
            goto L_0044bed7;
        }
L_0044beae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044bebeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bec3u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044bec3u, 0)) cpu_run_trampoline(cpu, 0x0044bec3u);
L_0044bec3: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0044bed7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0044cc70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cc70u: goto L_0044cc70;
        case 0x0044cc81u: goto L_0044cc81;
        case 0x0044cc85u: goto L_0044cc85;
        case 0x0044cc8au: goto L_0044cc8a;
        case 0x0044cc91u: goto L_0044cc91;
        case 0x0044cc98u: goto L_0044cc98;
        default: cpu->eip = entry_eip; return;
    }
L_0044cc70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0x94u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044cc7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc81u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044cc81u, 0)) cpu_run_trampoline(cpu, 0x0044cc81u);
L_0044cc81: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044cc8a;
        }
L_0044cc85: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044cc8a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044cc8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc91u;
        fn_0044b030(cpu, 0x0044b030u);
        if (__builtin_expect(cpu->eip != 0x0044cc91u, 0)) cpu_run_trampoline(cpu, 0x0044cc91u);
L_0044cc91: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cc93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cc98u;
        fn_0044cd20(cpu, 0x0044cd20u);
        if (__builtin_expect(cpu->eip != 0x0044cc98u, 0)) cpu_run_trampoline(cpu, 0x0044cc98u);
L_0044cc98: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044db60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044db60u: goto L_0044db60;
        case 0x0044db67u: goto L_0044db67;
        case 0x0044db6au: goto L_0044db6a;
        default: cpu->eip = entry_eip; return;
    }
L_0044db60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044db6a;
        }
L_0044db67: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044db6a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x88u))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044e8b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e8b0u: goto L_0044e8b0;
        case 0x0044e8e4u: goto L_0044e8e4;
        case 0x0044e8f0u: goto L_0044e8f0;
        case 0x0044e8ffu: goto L_0044e8ff;
        default: cpu->eip = entry_eip; return;
    }
L_0044e8b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa136u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ab4e8u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x54u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0044e8dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e8e4u;
        fn_0044fc40(cpu, 0x0044fc40u);
        if (__builtin_expect(cpu->eip != 0x0044e8e4u, 0)) cpu_run_trampoline(cpu, 0x0044e8e4u);
L_0044e8e4: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x3cu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0044e8ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e8f0u;
        fn_0044fc40(cpu, 0x0044fc40u);
        if (__builtin_expect(cpu->eip != 0x0044e8f0u, 0)) cpu_run_trampoline(cpu, 0x0044e8f0u);
L_0044e8f0: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x28u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044e8fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e8ffu;
        fn_0044fc40(cpu, 0x0044fc40u);
        if (__builtin_expect(cpu->eip != 0x0044e8ffu, 0)) cpu_run_trampoline(cpu, 0x0044e8ffu);
L_0044e8ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044f480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f480u: goto L_0044f480;
        case 0x0044f48bu: goto L_0044f48b;
        case 0x0044f494u: goto L_0044f494;
        case 0x0044f49bu: goto L_0044f49b;
        case 0x0044f49eu: goto L_0044f49e;
        default: cpu->eip = entry_eip; return;
    }
L_0044f480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044f486u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f48bu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044f48bu, 0)) cpu_run_trampoline(cpu, 0x0044f48bu);
L_0044f48b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044f48fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f494u;
        fn_0044f380(cpu, 0x0044f380u);
        if (__builtin_expect(cpu->eip != 0x0044f494u, 0)) cpu_run_trampoline(cpu, 0x0044f494u);
L_0044f494: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        if (CC_NE(cpu)) {
            goto L_0044f49e;
        }
L_0044f49b: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
L_0044f49e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045004b(CPU* cpu, uint32_t entry_eip) {
L_0045004b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045004du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450052u;
        fn_004500e0(cpu, 0x004500e0u);
        if (__builtin_expect(cpu->eip != 0x00450052u, 0)) cpu_run_trampoline(cpu, 0x00450052u);
        cpu->eip = 0x00450052u; fn_0044ffb0(cpu, 0x00450052u); return;
}

void fn_00451430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451430u: goto L_00451430;
        case 0x0045143eu: goto L_0045143e;
        case 0x00451445u: goto L_00451445;
        case 0x0045144du: goto L_0045144d;
        case 0x00451454u: goto L_00451454;
        case 0x0045145bu: goto L_0045145b;
        case 0x00451465u: goto L_00451465;
        case 0x0045146cu: goto L_0045146c;
        case 0x00451474u: goto L_00451474;
        case 0x0045147eu: goto L_0045147e;
        case 0x00451482u: goto L_00451482;
        case 0x0045148cu: goto L_0045148c;
        case 0x00451490u: goto L_00451490;
        case 0x004514a2u: goto L_004514a2;
        default: cpu->eip = entry_eip; return;
    }
L_00451430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451439u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045143eu;
        fn_004514b0(cpu, 0x004514b0u);
        if (__builtin_expect(cpu->eip != 0x0045143eu, 0)) cpu_run_trampoline(cpu, 0x0045143eu);
L_0045143e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451440u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451445u;
        fn_00451e50(cpu, 0x00451e50u);
        if (__builtin_expect(cpu->eip != 0x00451445u, 0)) cpu_run_trampoline(cpu, 0x00451445u);
L_00451445: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x90u));
          cpu->last_call_va = 0x00451447u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045144du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045144du, 0)) cpu_run_trampoline(cpu, 0x0045144du); }
L_0045144d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004514a2;
        }
L_00451454: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451456u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045145bu;
        fn_004514b0(cpu, 0x004514b0u);
        if (__builtin_expect(cpu->eip != 0x0045145bu, 0)) cpu_run_trampoline(cpu, 0x0045145bu);
L_0045145b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00451482;
        }
L_00451465: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00451482;
        }
L_0045146c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x94u));
          cpu->last_call_va = 0x0045146eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451474u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00451474u, 0)) cpu_run_trampoline(cpu, 0x00451474u); }
L_00451474: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00451482;
        }
L_0045147e: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_00451482: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00451490;
        }
L_0045148c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0045148eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451490u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00451490u, 0)) cpu_run_trampoline(cpu, 0x00451490u); }
L_00451490: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045149du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004514a2u;
        fn_0046b870(cpu, 0x0046b870u);
        if (__builtin_expect(cpu->eip != 0x004514a2u, 0)) cpu_run_trampoline(cpu, 0x004514a2u);
L_004514a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452d50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452d50u: goto L_00452d50;
        case 0x00452d68u: goto L_00452d68;
        case 0x00452d6fu: goto L_00452d6f;
        case 0x00452d85u: goto L_00452d85;
        case 0x00452d90u: goto L_00452d90;
        case 0x00452d9eu: goto L_00452d9e;
        case 0x00452dacu: goto L_00452dac;
        case 0x00452dbbu: goto L_00452dbb;
        case 0x00452dcdu: goto L_00452dcd;
        case 0x00452ddcu: goto L_00452ddc;
        case 0x00452de4u: goto L_00452de4;
        case 0x00452df5u: goto L_00452df5;
        case 0x00452e05u: goto L_00452e05;
        case 0x00452e0cu: goto L_00452e0c;
        case 0x00452e12u: goto L_00452e12;
        default: cpu->eip = entry_eip; return;
    }
L_00452d50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00452d9e;
        }
L_00452d68: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00452d9e;
        }
L_00452d6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x80u));
        if (CC_LE(cpu)) {
            goto L_00452d90;
        }
L_00452d85: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x20au));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_00452dac;
L_00452d90: ;
        cpu->eax = (uint32_t)(0x40u);
        cpu->edi = (uint32_t)((cpu->esi + 0x20au));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_00452dac;
L_00452d9e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x20au));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
L_00452dac: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        SET_DH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xe0u))));
        cpu->last_call_va = 0x00452db6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452dbbu;
        fn_0047e080(cpu, 0x0047e080u);
        if (__builtin_expect(cpu->eip != 0x00452dbbu, 0)) cpu_run_trampoline(cpu, 0x00452dbbu);
L_00452dbb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00452df5;
        }
L_00452dcd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00452de4;
        }
L_00452ddc: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00452df5;
L_00452de4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452df0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452df5u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x00452df5u, 0)) cpu_run_trampoline(cpu, 0x00452df5u);
L_00452df5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00452e12;
        }
L_00452e05: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452e07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452e0cu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00452e0cu, 0)) cpu_run_trampoline(cpu, 0x00452e0cu);
L_00452e0c: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00452e12: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00455730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00455730u: goto L_00455730;
        case 0x00455748u: goto L_00455748;
        case 0x00455757u: goto L_00455757;
        case 0x00455766u: goto L_00455766;
        case 0x0045577fu: goto L_0045577f;
        case 0x00455789u: goto L_00455789;
        case 0x0045578eu: goto L_0045578e;
        case 0x00455798u: goto L_00455798;
        case 0x0045579du: goto L_0045579d;
        case 0x0045579fu: goto L_0045579f;
        case 0x004557b2u: goto L_004557b2;
        case 0x004557bau: goto L_004557ba;
        case 0x004557dbu: goto L_004557db;
        case 0x00455801u: goto L_00455801;
        case 0x00455813u: goto L_00455813;
        case 0x00455822u: goto L_00455822;
        case 0x0045582au: goto L_0045582a;
        case 0x0045583bu: goto L_0045583b;
        case 0x00455844u: goto L_00455844;
        case 0x00455851u: goto L_00455851;
        case 0x00455867u: goto L_00455867;
        case 0x00455870u: goto L_00455870;
        case 0x00455879u: goto L_00455879;
        case 0x00455888u: goto L_00455888;
        case 0x00455899u: goto L_00455899;
        case 0x004558bdu: goto L_004558bd;
        case 0x004558bfu: goto L_004558bf;
        case 0x004558c3u: goto L_004558c3;
        case 0x004558cdu: goto L_004558cd;
        case 0x004558d9u: goto L_004558d9;
        case 0x004558e8u: goto L_004558e8;
        case 0x004558edu: goto L_004558ed;
        case 0x0045591au: goto L_0045591a;
        case 0x0045592cu: goto L_0045592c;
        case 0x0045593bu: goto L_0045593b;
        case 0x00455944u: goto L_00455944;
        case 0x0045594du: goto L_0045594d;
        case 0x00455954u: goto L_00455954;
        case 0x00455958u: goto L_00455958;
        case 0x0045595fu: goto L_0045595f;
        case 0x00455966u: goto L_00455966;
        default: cpu->eip = entry_eip; return;
    }
L_00455730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x40000u));
        if (CC_E(cpu)) {
            goto L_00455958;
        }
L_00455748: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e9u)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00455851;
        }
L_00455757: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00455844;
        }
L_00455766: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045578e;
        }
L_0045577f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045579d;
        }
L_00455789: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0045579f;
L_0045578e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045579d;
        }
L_00455798: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0045579f;
L_0045579d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0045579f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004557adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004557b2u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004557b2u, 0)) cpu_run_trampoline(cpu, 0x004557b2u);
L_004557b2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00455844;
        }
L_004557ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x004557d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004557dbu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004557dbu, 0)) cpu_run_trampoline(cpu, 0x004557dbu);
L_004557db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x20au));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xe0u))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004557fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455801u;
        fn_0047e080(cpu, 0x0047e080u);
        if (__builtin_expect(cpu->eip != 0x00455801u, 0)) cpu_run_trampoline(cpu, 0x00455801u);
L_00455801: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00455844;
        }
L_00455813: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0045582a;
        }
L_00455822: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_0045583b;
L_0045582a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455836u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045583bu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0045583bu, 0)) cpu_run_trampoline(cpu, 0x0045583bu);
L_0045583b: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(0x8000u)); MEM16(cpu, _a) = _v; }
L_00455844: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e9u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0045594d;
        }
L_00455851: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x88u))));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0045592c;
        }
L_00455867: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0045592c;
        }
L_00455870: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x64u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045592c;
        }
L_00455879: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045591a;
        }
L_00455888: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004558bf;
        }
L_00455899: ;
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
            goto L_0045591a;
        }
L_004558bd: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004558bf: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004558e8;
        }
L_004558c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004558e8;
        }
L_004558cd: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_004558e8;
        }
L_004558d9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045591a;
        }
L_004558e8: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0045592c;
        }
L_004558ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045592c;
        }
L_0045591a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455927u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045592cu;
        fn_0045e1d0(cpu, 0x0045e1d0u);
        if (__builtin_expect(cpu->eip != 0x0045592cu, 0)) cpu_run_trampoline(cpu, 0x0045592cu);
L_0045592c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00455944;
        }
L_0045593b: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0x7fffu)); MEM16(cpu, _a) = _v; }
L_00455944: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e9u)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00455966;
        }
L_0045594d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045594fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455954u;
        fn_00455150(cpu, 0x00455150u);
        if (__builtin_expect(cpu->eip != 0x00455954u, 0)) cpu_run_trampoline(cpu, 0x00455954u);
L_00455954: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455958: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045595au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045595fu;
        fn_00455150(cpu, 0x00455150u);
        if (__builtin_expect(cpu->eip != 0x0045595fu, 0)) cpu_run_trampoline(cpu, 0x0045595fu);
L_0045595f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455961u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455966u;
        fn_00452070(cpu, 0x00452070u);
        if (__builtin_expect(cpu->eip != 0x00455966u, 0)) cpu_run_trampoline(cpu, 0x00455966u);
L_00455966: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457440u: goto L_00457440;
        case 0x00457454u: goto L_00457454;
        case 0x00457464u: goto L_00457464;
        case 0x0045746cu: goto L_0045746c;
        case 0x00457470u: goto L_00457470;
        case 0x00457472u: goto L_00457472;
        case 0x00457486u: goto L_00457486;
        case 0x00457494u: goto L_00457494;
        case 0x004574adu: goto L_004574ad;
        case 0x004574b4u: goto L_004574b4;
        case 0x004574c1u: goto L_004574c1;
        case 0x004574c9u: goto L_004574c9;
        case 0x004574d7u: goto L_004574d7;
        case 0x004574e7u: goto L_004574e7;
        case 0x004574edu: goto L_004574ed;
        case 0x004574f4u: goto L_004574f4;
        case 0x00457516u: goto L_00457516;
        case 0x00457519u: goto L_00457519;
        case 0x0045751du: goto L_0045751d;
        case 0x0045751fu: goto L_0045751f;
        case 0x00457535u: goto L_00457535;
        case 0x00457549u: goto L_00457549;
        default: cpu->eip = entry_eip; return;
    }
L_00457440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00457486;
        }
L_00457454: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->ebx = (uint32_t)((cpu->esi + cpu->edi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00457470;
        }
L_00457464: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00457549;
        }
L_0045746c: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        goto L_00457472;
L_00457470: ;
        cpu->edx = (uint32_t)(cpu->esi);
L_00457472: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_004574ad;
L_00457486: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->edi));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00457549;
        }
L_00457494: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
L_004574ad: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_004574e7;
        }
L_004574b4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ebx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004574d7;
        }
L_004574c1: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00457549;
        }
L_004574c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        goto L_004574f4;
L_004574d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        goto L_004574f4;
L_004574e7: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00457549;
        }
L_004574ed: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
L_004574f4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u) + 0xfffffffeu));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00457549;
        }
L_00457516: ;
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
L_00457519: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00457535;
        }
L_0045751d: ;
        cpu->esi = (uint32_t)(cpu->edi);
L_0045751f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->edx * 2u)))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(DX(cpu));
        if (CC_NE(cpu)) {
            goto L_0045751f;
        }
L_00457535: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00457519;
        }
L_00457549: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004591b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004591b0u: goto L_004591b0;
        case 0x004591d6u: goto L_004591d6;
        case 0x004591e3u: goto L_004591e3;
        case 0x00459227u: goto L_00459227;
        case 0x00459249u: goto L_00459249;
        case 0x004592b1u: goto L_004592b1;
        case 0x004592b9u: goto L_004592b9;
        case 0x004592bfu: goto L_004592bf;
        case 0x004592c7u: goto L_004592c7;
        case 0x00459304u: goto L_00459304;
        case 0x00459314u: goto L_00459314;
        case 0x00459317u: goto L_00459317;
        case 0x0045939cu: goto L_0045939c;
        case 0x0045939fu: goto L_0045939f;
        case 0x004593a3u: goto L_004593a3;
        case 0x004593ceu: goto L_004593ce;
        default: cpu->eip = entry_eip; return;
    }
L_004591b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        SET_DI(cpu, (uint16_t)((uint32_t)(AL(cpu))));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0045939f;
        }
L_004591d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00459304;
        }
L_004591e3: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_004592b9;
        }
L_00459227: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_00459249: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1fffeu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xfu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        if (CC_G(cpu)) {
            goto L_00459249;
        }
L_004592b1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        goto L_004592bf;
L_004592b9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004592bf: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004593ce;
        }
L_004592c7: ;
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->edi * 2u)))));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DI(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        goto L_0045939c;
L_00459304: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        goto L_00459317;
L_00459314: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00459317: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 2u)))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->edi)))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->edi * 2u)))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fffeu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xfu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00459314;
        }
L_0045939c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0045939f: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004593ce;
        }
L_004593a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xfu)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->edi * 2u)))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
L_004593ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d380(CPU* cpu, uint32_t entry_eip) {
L_0045d380: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4b9848u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045e9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e9b0u: goto L_0045e9b0;
        case 0x0045e9b4u: goto L_0045e9b4;
        case 0x0045e9bbu: goto L_0045e9bb;
        case 0x0045e9c5u: goto L_0045e9c5;
        case 0x0045e9c9u: goto L_0045e9c9;
        case 0x0045e9d3u: goto L_0045e9d3;
        case 0x0045e9d9u: goto L_0045e9d9;
        case 0x0045e9e3u: goto L_0045e9e3;
        case 0x0045e9f3u: goto L_0045e9f3;
        default: cpu->eip = entry_eip; return;
    }
L_0045e9b0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e9f3;
        }
L_0045e9b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e9c5;
        }
L_0045e9bb: ;
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edx + 0x1ecu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045e9c5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045e9f3;
        }
L_0045e9c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1ecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e9e3;
        }
L_0045e9d3: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045e9f3;
        }
L_0045e9d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1ecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045e9d3;
        }
L_0045e9e3: ;
        MEM32(cpu, (cpu->eax + 0x1ecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edx + 0x1ecu)) = (uint32_t)(0x0u);
L_0045e9f3: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f870(CPU* cpu, uint32_t entry_eip) {
L_0045f870: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf8u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u) + 0x362bu));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (0x54ebf8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460620u: goto L_00460620;
        case 0x00460636u: goto L_00460636;
        case 0x00460642u: goto L_00460642;
        case 0x00460648u: goto L_00460648;
        case 0x0046064eu: goto L_0046064e;
        case 0x00460652u: goto L_00460652;
        case 0x0046067fu: goto L_0046067f;
        case 0x0046068bu: goto L_0046068b;
        case 0x00460697u: goto L_00460697;
        case 0x0046069cu: goto L_0046069c;
        case 0x0046069fu: goto L_0046069f;
        case 0x004606aau: goto L_004606aa;
        default: cpu->eip = entry_eip; return;
    }
L_00460620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046064e;
        }
L_00460636: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046064e;
        }
L_00460642: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x10u))));
        if (CC_NE(cpu)) {
            goto L_0046064e;
        }
L_00460648: ;
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(AX(cpu));
        goto L_00460652;
L_0046064e: ;
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(CX(cpu));
L_00460652: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        MEM8(cpu, (cpu->edi + 0x4u)) = (uint8_t)(DL(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
        MEM16(cpu, (cpu->edi + 0x6u)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        MEM16(cpu, (cpu->edi + 0x8u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        MEM16(cpu, (cpu->edi + 0xau)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1au))));
        MEM16(cpu, (cpu->edi + 0xcu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046069c;
        }
L_0046067f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046069c;
        }
L_0046068b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0046069c;
        }
L_00460697: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_0046069f;
L_0046069c: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->ecx);
L_0046069f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004606a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004606aau;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x004606aau, 0)) cpu_run_trampoline(cpu, 0x004606aau);
L_004606aa: ;
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x28u))));
        MEM8(cpu, (cpu->edi + 0x18u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x29u))));
        MEM8(cpu, (cpu->edi + 0x19u)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463160u: goto L_00463160;
        case 0x00463165u: goto L_00463165;
        case 0x00463170u: goto L_00463170;
        case 0x0046317au: goto L_0046317a;
        default: cpu->eip = entry_eip; return;
    }
L_00463160: ;
        cpu->last_call_va = 0x00463160u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463165u;
        fn_00463130(cpu, 0x00463130u);
        if (__builtin_expect(cpu->eip != 0x00463165u, 0)) cpu_run_trampoline(cpu, 0x00463165u);
L_00463165: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec38u)));
        cpu->last_call_va = 0x0046316bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463170u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00463170u, 0)) cpu_run_trampoline(cpu, 0x00463170u);
L_00463170: ;
        cpu->ecx = (uint32_t)(0x54ec18u);
        cpu->last_call_va = 0x00463175u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046317au;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0046317au, 0)) cpu_run_trampoline(cpu, 0x0046317au);
L_0046317a: ;
        cpu->ecx = (uint32_t)(0x54ec08u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_00463ee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463ee0u: goto L_00463ee0;
        case 0x00463ef6u: goto L_00463ef6;
        case 0x00463efeu: goto L_00463efe;
        case 0x00463f05u: goto L_00463f05;
        case 0x00463f20u: goto L_00463f20;
        case 0x00463f24u: goto L_00463f24;
        case 0x00463f41u: goto L_00463f41;
        case 0x00463f5bu: goto L_00463f5b;
        case 0x00463f71u: goto L_00463f71;
        case 0x00463f7fu: goto L_00463f7f;
        default: cpu->eip = entry_eip; return;
    }
L_00463ee0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00463f7f;
        }
L_00463ef6: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00463f7f;
        }
L_00463efe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00463f7f;
        }
L_00463f05: ;
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x2cu));
          cpu->last_call_va = 0x00463f1du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463f20u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463f20u, 0)) cpu_run_trampoline(cpu, 0x00463f20u); }
L_00463f20: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00463f7f;
        }
L_00463f24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00463f5b;
        }
L_00463f41: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->edx + cpu->ebx));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00463f5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x4cu));
          cpu->last_call_va = 0x00463f6eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463f71u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00463f71u, 0)) cpu_run_trampoline(cpu, 0x00463f71u); }
L_00463f71: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00463f7f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00465470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465470u: goto L_00465470;
        case 0x00465479u: goto L_00465479;
        case 0x00465488u: goto L_00465488;
        case 0x00465492u: goto L_00465492;
        case 0x00465496u: goto L_00465496;
        case 0x004654a9u: goto L_004654a9;
        case 0x004654b0u: goto L_004654b0;
        case 0x004654bbu: goto L_004654bb;
        case 0x004654c3u: goto L_004654c3;
        case 0x004654cdu: goto L_004654cd;
        case 0x004654ddu: goto L_004654dd;
        case 0x004654e0u: goto L_004654e0;
        case 0x004654e3u: goto L_004654e3;
        case 0x004654eau: goto L_004654ea;
        case 0x004654ebu: goto L_004654eb;
        case 0x00465508u: goto L_00465508;
        case 0x00465509u: goto L_00465509;
        case 0x00465526u: goto L_00465526;
        case 0x00465527u: goto L_00465527;
        case 0x00465544u: goto L_00465544;
        case 0x00465545u: goto L_00465545;
        default: cpu->eip = entry_eip; return;
    }
L_00465470: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee08u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004654a9;
        }
L_00465479: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_004654a9;
        }
L_00465488: ;
        cpu->ecx = (uint32_t)(0x54ee08u);
        cpu->last_call_va = 0x0046548du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465492u;
        fn_00465550(cpu, 0x00465550u);
        if (__builtin_expect(cpu->eip != 0x00465492u, 0)) cpu_run_trampoline(cpu, 0x00465492u);
L_00465492: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004654a9;
        }
L_00465496: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee14u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(0x54ee08u);
        goto L_004654b0;
L_004654a9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004654b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465545;
        }
L_004654bb: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00465545;
        }
L_004654c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004654ea;
        }
L_004654cd: ;
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00465527;
        }
L_004654dd: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_E(cpu)) {
            goto L_00465509;
        }
L_004654e0: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_E(cpu)) {
            goto L_004654eb;
        }
L_004654e3: ;
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(0x0u);
L_004654ea: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004654eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->eax + 0x1cu));
        cpu->ecx = (uint32_t)((cpu->eax + 0x18u));
        cpu->last_call_va = 0x00465503u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465508u;
        fn_00463bc0(cpu, 0x00463bc0u);
        if (__builtin_expect(cpu->eip != 0x00465508u, 0)) cpu_run_trampoline(cpu, 0x00465508u);
L_00465508: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465509: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((cpu->eax + 0x1cu));
        cpu->ecx = (uint32_t)((cpu->eax + 0x18u));
        cpu->last_call_va = 0x00465521u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465526u;
        fn_004646a0(cpu, 0x004646a0u);
        if (__builtin_expect(cpu->eip != 0x00465526u, 0)) cpu_run_trampoline(cpu, 0x00465526u);
L_00465526: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465527: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + 0x18u));
        cpu->last_call_va = 0x0046553fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465544u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x00465544u, 0)) cpu_run_trampoline(cpu, 0x00465544u);
L_00465544: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465545: ;
        cpu->eip = 0x00465430u; fn_00465430(cpu, 0x00465430u); return;
}

void fn_00466860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00466860u: goto L_00466860;
        case 0x00466872u: goto L_00466872;
        case 0x00466880u: goto L_00466880;
        case 0x00466891u: goto L_00466891;
        case 0x004668aeu: goto L_004668ae;
        default: cpu->eip = entry_eip; return;
    }
L_00466860: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00466880;
        }
L_00466872: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00466891;
L_00466880: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046688cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466891u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00466891u, 0)) cpu_run_trampoline(cpu, 0x00466891u);
L_00466891: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x004668a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004668aeu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004668aeu, 0)) cpu_run_trampoline(cpu, 0x004668aeu);
L_004668ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4669b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004697b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004697b0u: goto L_004697b0;
        case 0x00469807u: goto L_00469807;
        case 0x00469816u: goto L_00469816;
        case 0x00469824u: goto L_00469824;
        case 0x00469828u: goto L_00469828;
        case 0x00469862u: goto L_00469862;
        case 0x00469867u: goto L_00469867;
        case 0x00469871u: goto L_00469871;
        case 0x00469876u: goto L_00469876;
        case 0x004698b0u: goto L_004698b0;
        case 0x004698b5u: goto L_004698b5;
        case 0x004698bfu: goto L_004698bf;
        case 0x004698c2u: goto L_004698c2;
        case 0x004698f9u: goto L_004698f9;
        case 0x004698feu: goto L_004698fe;
        case 0x00469908u: goto L_00469908;
        case 0x00469939u: goto L_00469939;
        case 0x00469940u: goto L_00469940;
        case 0x00469945u: goto L_00469945;
        default: cpu->eip = entry_eip; return;
    }
L_004697b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xe4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x10u));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00469816;
        }
L_00469807: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x80u));
        SET_AL(cpu, (uint8_t)((CC_L(cpu) ? 1u : 0u)));
        goto L_00469824;
L_00469816: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80u));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->edx);
L_00469824: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00469876;
        }
L_00469828: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x1u));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0046985du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469862u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469862u, 0)) cpu_run_trampoline(cpu, 0x00469862u);
L_00469862: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469871;
        }
L_00469867: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469871: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x2u));
        goto L_004698c2;
L_00469876: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xffffffffu));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x004698abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004698b0u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004698b0u, 0)) cpu_run_trampoline(cpu, 0x004698b0u);
L_004698b0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004698bf;
        }
L_004698b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004698bf: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0xfffffffeu));
L_004698c2: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f06a0u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004698f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004698f9u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x004698f9u, 0)) cpu_run_trampoline(cpu, 0x004698f9u);
L_004698f9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00469908;
        }
L_004698fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00469908: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b8u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x4b64b0u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x00469934u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00469939u;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x00469939u, 0)) cpu_run_trampoline(cpu, 0x00469939u);
L_00469939: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        cpu->eax = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00469945;
        }
L_00469940: ;
        cpu->eax = (uint32_t)(0x8u);
L_00469945: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cab0u: goto L_0046cab0;
        case 0x0046cac5u: goto L_0046cac5;
        case 0x0046cad6u: goto L_0046cad6;
        case 0x0046caf7u: goto L_0046caf7;
        case 0x0046cafbu: goto L_0046cafb;
        case 0x0046cb02u: goto L_0046cb02;
        case 0x0046cb0eu: goto L_0046cb0e;
        case 0x0046cb18u: goto L_0046cb18;
        case 0x0046cb21u: goto L_0046cb21;
        case 0x0046cb4bu: goto L_0046cb4b;
        case 0x0046cb58u: goto L_0046cb58;
        case 0x0046cb5fu: goto L_0046cb5f;
        case 0x0046cb67u: goto L_0046cb67;
        case 0x0046cb6bu: goto L_0046cb6b;
        case 0x0046cb71u: goto L_0046cb71;
        case 0x0046cb76u: goto L_0046cb76;
        case 0x0046cb7fu: goto L_0046cb7f;
        case 0x0046cb87u: goto L_0046cb87;
        case 0x0046cb8eu: goto L_0046cb8e;
        case 0x0046cb98u: goto L_0046cb98;
        case 0x0046cb9du: goto L_0046cb9d;
        case 0x0046cba4u: goto L_0046cba4;
        case 0x0046cba9u: goto L_0046cba9;
        case 0x0046cbabu: goto L_0046cbab;
        case 0x0046cbafu: goto L_0046cbaf;
        case 0x0046cbc1u: goto L_0046cbc1;
        case 0x0046cbcau: goto L_0046cbca;
        case 0x0046cbceu: goto L_0046cbce;
        case 0x0046cbd8u: goto L_0046cbd8;
        case 0x0046cbddu: goto L_0046cbdd;
        case 0x0046cbe4u: goto L_0046cbe4;
        case 0x0046cbe9u: goto L_0046cbe9;
        case 0x0046cbebu: goto L_0046cbeb;
        case 0x0046cbefu: goto L_0046cbef;
        case 0x0046cbfcu: goto L_0046cbfc;
        case 0x0046cc07u: goto L_0046cc07;
        case 0x0046cc10u: goto L_0046cc10;
        case 0x0046cc17u: goto L_0046cc17;
        case 0x0046cc20u: goto L_0046cc20;
        default: cpu->eip = entry_eip; return;
    }
L_0046cab0: ;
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
            goto L_0046cb4b;
        }
L_0046cac5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046caf7;
        }
L_0046cad6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        if (CC_NE(cpu)) {
            goto L_0046cb4b;
        }
L_0046caf7: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046cb18;
        }
L_0046cafb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cb18;
        }
L_0046cb02: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046cb18;
        }
L_0046cb0e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0046cb4b;
        }
L_0046cb18: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046cc20;
        }
L_0046cb21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046cc20;
        }
L_0046cb4b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046cb6b;
        }
L_0046cb58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cb67;
        }
L_0046cb5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0046cb71;
L_0046cb67: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0046cb71;
L_0046cb6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
L_0046cb71: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0046cb7f;
        }
L_0046cb76: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046cb7f: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046cc20;
        }
L_0046cb87: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046cb9d;
        }
L_0046cb8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cba9;
        }
L_0046cb98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0046cbab;
L_0046cb9d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cba9;
        }
L_0046cba4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0046cbab;
L_0046cba9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046cbab: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0046cbca;
        }
L_0046cbaf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x8000u));
        if (CC_L(cpu)) {
            goto L_0046cbca;
        }
L_0046cbc1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046cbca: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046cbdd;
        }
L_0046cbce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cbe9;
        }
L_0046cbd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0046cbeb;
L_0046cbdd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cbe9;
        }
L_0046cbe4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0046cbeb;
L_0046cbe9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046cbeb: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0046cc20;
        }
L_0046cbef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046cc07;
        }
L_0046cbfc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        goto L_0046cc10;
L_0046cc07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
L_0046cc10: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8000u));
        if (CC_GE(cpu)) {
            goto L_0046cc20;
        }
L_0046cc17: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046cc20: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e230(CPU* cpu, uint32_t entry_eip) {
L_0046e230: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x60u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x46e280u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f1a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f1a0u: goto L_0046f1a0;
        case 0x0046f1b0u: goto L_0046f1b0;
        default: cpu->eip = entry_eip; return;
    }
L_0046f1a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0046f1abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f1b0u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0046f1b0u, 0)) cpu_run_trampoline(cpu, 0x0046f1b0u);
L_0046f1b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f230u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004700b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004700b0u: goto L_004700b0;
        case 0x004700bfu: goto L_004700bf;
        case 0x004700c3u: goto L_004700c3;
        case 0x004700ceu: goto L_004700ce;
        case 0x004700d7u: goto L_004700d7;
        case 0x004700f1u: goto L_004700f1;
        default: cpu->eip = entry_eip; return;
    }
L_004700b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)(DX(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004700bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004700bfu;
        fn_004700a0(cpu, 0x004700a0u);
        if (__builtin_expect(cpu->eip != 0x004700bfu, 0)) cpu_run_trampoline(cpu, 0x004700bfu);
L_004700bf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004700ce;
        }
L_004700c3: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        goto L_004700d7;
L_004700ce: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004700d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551500u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->last_call_va = 0x004700ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004700f1u;
        fn_00402660(cpu, 0x00402660u);
        if (__builtin_expect(cpu->eip != 0x004700f1u, 0)) cpu_run_trampoline(cpu, 0x004700f1u);
L_004700f1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004717e0(CPU* cpu, uint32_t entry_eip) {
L_004717e0: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472610u: goto L_00472610;
        case 0x0047261bu: goto L_0047261b;
        case 0x0047262au: goto L_0047262a;
        case 0x0047262eu: goto L_0047262e;
        case 0x00472637u: goto L_00472637;
        case 0x0047263eu: goto L_0047263e;
        default: cpu->eip = entry_eip; return;
    }
L_00472610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00472616u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047261bu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047261bu, 0)) cpu_run_trampoline(cpu, 0x0047261bu);
L_0047261b: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00472625u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047262au;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0047262au, 0)) cpu_run_trampoline(cpu, 0x0047262au);
L_0047262a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472637;
        }
L_0047262e: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0xffffeu);
        goto L_0047263e;
L_00472637: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0x200000u);
L_0047263e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x800u)));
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

void fn_00473690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473690u: goto L_00473690;
        case 0x0047369fu: goto L_0047369f;
        case 0x004736a7u: goto L_004736a7;
        case 0x004736b1u: goto L_004736b1;
        case 0x004736b5u: goto L_004736b5;
        case 0x004736bfu: goto L_004736bf;
        case 0x004736cau: goto L_004736ca;
        case 0x004736deu: goto L_004736de;
        default: cpu->eip = entry_eip; return;
    }
L_00473690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x208u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004736a7;
        }
L_0047369f: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
L_004736a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004736de;
        }
L_004736b1: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004736de;
        }
L_004736b5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004736de;
        }
L_004736bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x004736c4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004736cau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004736cau, 0)) cpu_run_trampoline(cpu, 0x004736cau); }
L_004736ca: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfdu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_004736de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004752c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004752c0u: goto L_004752c0;
        case 0x004752cdu: goto L_004752cd;
        case 0x004752edu: goto L_004752ed;
        case 0x004752fau: goto L_004752fa;
        case 0x004752feu: goto L_004752fe;
        default: cpu->eip = entry_eip; return;
    }
L_004752c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004752ed;
        }
L_004752cd: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ba0a0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x004752e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004752edu;
        fn_0046c090(cpu, 0x0046c090u);
        if (__builtin_expect(cpu->eip != 0x004752edu, 0)) cpu_run_trampoline(cpu, 0x004752edu);
L_004752ed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004752fe;
        }
L_004752fa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004752fcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004752feu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004752feu, 0)) cpu_run_trampoline(cpu, 0x004752feu); }
L_004752fe: ;
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x14u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x475320u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047b980u: goto L_0047b980;
        case 0x0047b98fu: goto L_0047b98f;
        case 0x0047b9a3u: goto L_0047b9a3;
        default: cpu->eip = entry_eip; return;
    }
L_0047b980: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552da4u)));
        cpu->ecx = (uint32_t)(0x200u);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047b9a3;
        }
L_0047b98f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
L_0047b9a3: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047deb0(CPU* cpu, uint32_t entry_eip) {
L_0047deb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        MEM32(cpu, (0x5543e4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (0x5537a4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (0x554c88u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5543bcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5543b8u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0047efb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047efb0u: goto L_0047efb0;
        case 0x0047efbbu: goto L_0047efbb;
        case 0x0047efd9u: goto L_0047efd9;
        default: cpu->eip = entry_eip; return;
    }
L_0047efb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047efb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047efbbu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047efbbu, 0)) cpu_run_trampoline(cpu, 0x0047efbbu);
L_0047efbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0xb5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047efd4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047efd9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047efd9u, 0)) cpu_run_trampoline(cpu, 0x0047efd9u);
L_0047efd9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480470u: goto L_00480470;
        case 0x00480495u: goto L_00480495;
        case 0x0048049eu: goto L_0048049e;
        case 0x004804b7u: goto L_004804b7;
        case 0x004804c1u: goto L_004804c1;
        case 0x004804c6u: goto L_004804c6;
        case 0x004804d0u: goto L_004804d0;
        case 0x004804d5u: goto L_004804d5;
        case 0x004804d7u: goto L_004804d7;
        case 0x004804ecu: goto L_004804ec;
        case 0x004804f0u: goto L_004804f0;
        case 0x004804fdu: goto L_004804fd;
        case 0x00480504u: goto L_00480504;
        case 0x0048051cu: goto L_0048051c;
        case 0x00480525u: goto L_00480525;
        case 0x00480530u: goto L_00480530;
        case 0x0048054du: goto L_0048054d;
        case 0x00480564u: goto L_00480564;
        case 0x00480573u: goto L_00480573;
        case 0x00480578u: goto L_00480578;
        case 0x004805a0u: goto L_004805a0;
        case 0x004805a2u: goto L_004805a2;
        case 0x004805a6u: goto L_004805a6;
        case 0x004805b0u: goto L_004805b0;
        case 0x004805bcu: goto L_004805bc;
        case 0x004805c9u: goto L_004805c9;
        case 0x004805d2u: goto L_004805d2;
        case 0x00480603u: goto L_00480603;
        case 0x00480605u: goto L_00480605;
        case 0x00480607u: goto L_00480607;
        case 0x0048060du: goto L_0048060d;
        case 0x00480613u: goto L_00480613;
        case 0x00480619u: goto L_00480619;
        case 0x00480633u: goto L_00480633;
        case 0x0048063du: goto L_0048063d;
        case 0x00480642u: goto L_00480642;
        case 0x0048064cu: goto L_0048064c;
        case 0x00480651u: goto L_00480651;
        case 0x00480653u: goto L_00480653;
        case 0x00480666u: goto L_00480666;
        case 0x0048066au: goto L_0048066a;
        case 0x00480675u: goto L_00480675;
        case 0x00480684u: goto L_00480684;
        case 0x00480691u: goto L_00480691;
        case 0x0048069bu: goto L_0048069b;
        case 0x004806b8u: goto L_004806b8;
        case 0x004806bcu: goto L_004806bc;
        case 0x004806c6u: goto L_004806c6;
        case 0x004806cbu: goto L_004806cb;
        case 0x004806d5u: goto L_004806d5;
        case 0x004806dau: goto L_004806da;
        case 0x004806dcu: goto L_004806dc;
        case 0x004806f1u: goto L_004806f1;
        case 0x004806f5u: goto L_004806f5;
        case 0x00480702u: goto L_00480702;
        case 0x00480709u: goto L_00480709;
        case 0x00480721u: goto L_00480721;
        case 0x00480725u: goto L_00480725;
        case 0x0048072fu: goto L_0048072f;
        case 0x00480734u: goto L_00480734;
        case 0x0048073eu: goto L_0048073e;
        case 0x00480743u: goto L_00480743;
        case 0x00480745u: goto L_00480745;
        case 0x00480758u: goto L_00480758;
        case 0x0048075cu: goto L_0048075c;
        case 0x0048076fu: goto L_0048076f;
        case 0x00480779u: goto L_00480779;
        case 0x00480783u: goto L_00480783;
        case 0x00480788u: goto L_00480788;
        case 0x004807a3u: goto L_004807a3;
        case 0x004807a7u: goto L_004807a7;
        case 0x004807bcu: goto L_004807bc;
        case 0x004807c0u: goto L_004807c0;
        case 0x004807c7u: goto L_004807c7;
        case 0x004807d0u: goto L_004807d0;
        case 0x004807d4u: goto L_004807d4;
        case 0x004807e1u: goto L_004807e1;
        case 0x004807f4u: goto L_004807f4;
        case 0x00480801u: goto L_00480801;
        case 0x00480808u: goto L_00480808;
        case 0x00480810u: goto L_00480810;
        case 0x00480814u: goto L_00480814;
        case 0x0048081au: goto L_0048081a;
        case 0x00480823u: goto L_00480823;
        case 0x00480830u: goto L_00480830;
        case 0x0048083au: goto L_0048083a;
        case 0x00480845u: goto L_00480845;
        case 0x00480854u: goto L_00480854;
        case 0x0048085fu: goto L_0048085f;
        case 0x00480874u: goto L_00480874;
        case 0x0048089cu: goto L_0048089c;
        case 0x004808a4u: goto L_004808a4;
        case 0x004808b2u: goto L_004808b2;
        case 0x004808c2u: goto L_004808c2;
        case 0x004808d5u: goto L_004808d5;
        case 0x004808deu: goto L_004808de;
        case 0x0048090bu: goto L_0048090b;
        case 0x00480912u: goto L_00480912;
        case 0x0048091bu: goto L_0048091b;
        case 0x0048092au: goto L_0048092a;
        case 0x0048092fu: goto L_0048092f;
        case 0x00480961u: goto L_00480961;
        case 0x00480965u: goto L_00480965;
        case 0x0048096fu: goto L_0048096f;
        case 0x0048097bu: goto L_0048097b;
        case 0x0048098eu: goto L_0048098e;
        case 0x00480993u: goto L_00480993;
        case 0x004809ceu: goto L_004809ce;
        case 0x004809dcu: goto L_004809dc;
        case 0x004809ebu: goto L_004809eb;
        case 0x004809f6u: goto L_004809f6;
        case 0x00480a07u: goto L_00480a07;
        case 0x00480a2bu: goto L_00480a2b;
        case 0x00480a2fu: goto L_00480a2f;
        case 0x00480a39u: goto L_00480a39;
        case 0x00480a45u: goto L_00480a45;
        case 0x00480a54u: goto L_00480a54;
        case 0x00480a59u: goto L_00480a59;
        case 0x00480a86u: goto L_00480a86;
        case 0x00480a8du: goto L_00480a8d;
        case 0x00480a96u: goto L_00480a96;
        default: cpu->eip = entry_eip; return;
    }
L_00480470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x259u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffbu)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480490u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480495u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00480495u, 0)) cpu_run_trampoline(cpu, 0x00480495u);
L_00480495: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048051c;
        }
L_0048049e: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004804c6;
        }
L_004804b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004804d5;
        }
L_004804c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004804d7;
L_004804c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004804d5;
        }
L_004804d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004804d7;
L_004804d5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004804d7: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004804e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004804ecu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004804ecu, 0)) cpu_run_trampoline(cpu, 0x004804ecu);
L_004804ec: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048051c;
        }
L_004804f0: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x004804f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004804fdu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004804fdu, 0)) cpu_run_trampoline(cpu, 0x004804fdu);
L_004804fd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004804ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480504u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480504u, 0)) cpu_run_trampoline(cpu, 0x00480504u);
L_00480504: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048051c: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048054d;
        }
L_00480525: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x0048052au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480530u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00480530u, 0)) cpu_run_trampoline(cpu, 0x00480530u); }
L_00480530: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xbfu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048054d: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x18u));
        if (CC_NE(cpu)) {
            goto L_00480607;
        }
L_00480564: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00480607;
        }
L_00480573: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004805a2;
        }
L_00480578: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00480605;
        }
L_004805a0: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004805a2: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004805c9;
        }
L_004805a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004805c9;
        }
L_004805b0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_004805c9;
        }
L_004805bc: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu))));
        if (CC_E(cpu)) {
            goto L_00480607;
        }
L_004805c9: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048066a;
        }
L_004805d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00480607;
        }
L_00480603: ;
        goto L_0048066a;
L_00480605: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00480607: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_00480619;
        }
L_0048060d: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x7u));
        if (CC_E(cpu)) {
            goto L_00480619;
        }
L_00480613: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x18u));
        if (CC_NE(cpu)) {
            goto L_00480684;
        }
L_00480619: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480642;
        }
L_00480633: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480651;
        }
L_0048063d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00480653;
L_00480642: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480651;
        }
L_0048064c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00480653;
L_00480651: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00480653: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480661u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480666u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00480666u, 0)) cpu_run_trampoline(cpu, 0x00480666u);
L_00480666: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00480684;
        }
L_0048066a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x0048066fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480675u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00480675u, 0)) cpu_run_trampoline(cpu, 0x00480675u); }
L_00480675: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480684: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0048069b;
        }
L_00480691: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0048076f;
        }
L_0048069b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        if (CC_NE(cpu)) {
            goto L_00480721;
        }
L_004806b8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004806cb;
        }
L_004806bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004806da;
        }
L_004806c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004806dc;
L_004806cb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004806da;
        }
L_004806d5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004806dc;
L_004806da: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004806dc: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004806ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004806f1u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004806f1u, 0)) cpu_run_trampoline(cpu, 0x004806f1u);
L_004806f1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048076f;
        }
L_004806f5: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x004806fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480702u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00480702u, 0)) cpu_run_trampoline(cpu, 0x00480702u);
L_00480702: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480704u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480709u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480709u, 0)) cpu_run_trampoline(cpu, 0x00480709u);
L_00480709: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc0u)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480721: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480734;
        }
L_00480725: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480743;
        }
L_0048072f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00480745;
L_00480734: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480743;
        }
L_0048073e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00480745;
L_00480743: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00480745: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480753u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480758u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00480758u, 0)) cpu_run_trampoline(cpu, 0x00480758u);
L_00480758: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048076f;
        }
L_0048075c: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x484a40u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048076f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x11u));
        if (CC_NE(cpu)) {
            goto L_004807f4;
        }
L_00480779: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004807f4;
        }
L_00480783: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004807f4;
        }
L_00480788: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x14u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004807a7;
        }
L_004807a3: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(cpu->eax);
L_004807a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x16u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004807c0;
        }
L_004807bc: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edi);
L_004807c0: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_G(cpu)) {
            goto L_004807f4;
        }
L_004807c7: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004807cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004807d0u;
        fn_0045e970(cpu, 0x0045e970u);
        if (__builtin_expect(cpu->eip != 0x004807d0u, 0)) cpu_run_trampoline(cpu, 0x004807d0u);
L_004807d0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004807f4;
        }
L_004807d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004807dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004807e1u;
        fn_0045e9b0(cpu, 0x0045e9b0u);
        if (__builtin_expect(cpu->eip != 0x004807e1u, 0)) cpu_run_trampoline(cpu, 0x004807e1u);
L_004807e1: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481750u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004807f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00480814;
        }
L_00480801: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00480810;
        }
L_00480808: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        goto L_0048081a;
L_00480810: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0048081a;
L_00480814: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_0048081a: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_00480a96;
        }
L_00480823: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0048083a;
        }
L_00480830: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00480a96;
        }
L_0048083a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048091b;
        }
L_00480845: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048084fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480854u;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x00480854u, 0)) cpu_run_trampoline(cpu, 0x00480854u);
L_00480854: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00480a86;
        }
L_0048085f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00480a2b;
        }
L_00480874: ;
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
            goto L_00480a86;
        }
L_0048089c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00480a54;
        }
L_004808a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00480a54;
        }
L_004808b2: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00480a54;
        }
L_004808c2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480a86;
        }
L_004808d5: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00480a96;
        }
L_004808de: ;
        cpu->eax = (uint32_t)(cpu->ebx);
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
            goto L_00480a96;
        }
L_0048090b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048090du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480912u;
        fn_00483740(cpu, 0x00483740u);
        if (__builtin_expect(cpu->eip != 0x00480912u, 0)) cpu_run_trampoline(cpu, 0x00480912u);
L_00480912: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048091b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00480a96;
        }
L_0048092a: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00480961;
        }
L_0048092f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00480a96;
        }
L_00480961: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048098e;
        }
L_00480965: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048098e;
        }
L_0048096f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048098e;
        }
L_0048097b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00480a96;
        }
L_0048098e: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004809ce;
        }
L_00480993: ;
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
            goto L_00480a96;
        }
L_004809ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00480a96;
        }
L_004809dc: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004809e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004809ebu;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x004809ebu, 0)) cpu_run_trampoline(cpu, 0x004809ebu);
L_004809eb: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00480a86;
        }
L_004809f6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00480a2b;
        }
L_00480a07: ;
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
            goto L_00480a86;
        }
L_00480a2b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00480a54;
        }
L_00480a2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00480a54;
        }
L_00480a39: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00480a54;
        }
L_00480a45: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00480a86;
        }
L_00480a54: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00480a96;
        }
L_00480a59: ;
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
            goto L_00480a96;
        }
L_00480a86: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480a88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480a8du;
        fn_00483740(cpu, 0x00483740u);
        if (__builtin_expect(cpu->eip != 0x00480a8du, 0)) cpu_run_trampoline(cpu, 0x00480a8du);
L_00480a8d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480a96: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00482740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00482740u: goto L_00482740;
        case 0x0048274eu: goto L_0048274e;
        case 0x0048275au: goto L_0048275a;
        case 0x0048275cu: goto L_0048275c;
        case 0x00482761u: goto L_00482761;
        case 0x0048276bu: goto L_0048276b;
        case 0x00482770u: goto L_00482770;
        case 0x00482789u: goto L_00482789;
        case 0x00482793u: goto L_00482793;
        case 0x004827a1u: goto L_004827a1;
        case 0x004827a3u: goto L_004827a3;
        case 0x004827a8u: goto L_004827a8;
        case 0x004827b2u: goto L_004827b2;
        case 0x004827b7u: goto L_004827b7;
        case 0x004827ceu: goto L_004827ce;
        case 0x004827d8u: goto L_004827d8;
        case 0x004827e6u: goto L_004827e6;
        case 0x004827e8u: goto L_004827e8;
        case 0x004827edu: goto L_004827ed;
        case 0x004827f7u: goto L_004827f7;
        case 0x004827fcu: goto L_004827fc;
        case 0x00482811u: goto L_00482811;
        case 0x00482828u: goto L_00482828;
        case 0x0048282du: goto L_0048282d;
        case 0x00482832u: goto L_00482832;
        case 0x0048283au: goto L_0048283a;
        case 0x00482844u: goto L_00482844;
        case 0x00482852u: goto L_00482852;
        case 0x00482854u: goto L_00482854;
        case 0x00482859u: goto L_00482859;
        case 0x00482863u: goto L_00482863;
        case 0x00482868u: goto L_00482868;
        case 0x00482881u: goto L_00482881;
        case 0x0048288bu: goto L_0048288b;
        case 0x00482899u: goto L_00482899;
        case 0x0048289bu: goto L_0048289b;
        case 0x004828a0u: goto L_004828a0;
        case 0x004828aau: goto L_004828aa;
        case 0x004828afu: goto L_004828af;
        case 0x004828c6u: goto L_004828c6;
        case 0x004828d0u: goto L_004828d0;
        case 0x004828deu: goto L_004828de;
        case 0x004828e0u: goto L_004828e0;
        case 0x004828e5u: goto L_004828e5;
        case 0x004828efu: goto L_004828ef;
        case 0x004828f4u: goto L_004828f4;
        case 0x00482909u: goto L_00482909;
        case 0x00482920u: goto L_00482920;
        case 0x00482925u: goto L_00482925;
        case 0x0048292au: goto L_0048292a;
        case 0x0048292eu: goto L_0048292e;
        case 0x00482975u: goto L_00482975;
        case 0x0048297eu: goto L_0048297e;
        case 0x00482999u: goto L_00482999;
        case 0x004829b1u: goto L_004829b1;
        case 0x004829b9u: goto L_004829b9;
        case 0x004829cau: goto L_004829ca;
        case 0x004829dau: goto L_004829da;
        case 0x004829f3u: goto L_004829f3;
        default: cpu->eip = entry_eip; return;
    }
L_00482740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048275c;
        }
L_0048274e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x00482755u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048275au;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048275au, 0)) cpu_run_trampoline(cpu, 0x0048275au);
L_0048275a: ;
        goto L_00482770;
L_0048275c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048276b;
        }
L_00482761: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482770;
        }
L_0048276b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482770: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004827ce;
        }
L_00482789: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004827a3;
        }
L_00482793: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048279cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004827a1u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004827a1u, 0)) cpu_run_trampoline(cpu, 0x004827a1u);
L_004827a1: ;
        goto L_004827b7;
L_004827a3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004827b2;
        }
L_004827a8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004827b7;
        }
L_004827b2: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004827b7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_00482811;
L_004827ce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004827e8;
        }
L_004827d8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004827e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004827e6u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004827e6u, 0)) cpu_run_trampoline(cpu, 0x004827e6u);
L_004827e6: ;
        goto L_004827fc;
L_004827e8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004827f7;
        }
L_004827ed: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004827fc;
        }
L_004827f7: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004827fc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00482811: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        op_test32(cpu, cpu->eax, (uint32_t)(0xffff0000u));
        if (CC_LE(cpu)) {
            goto L_0048282d;
        }
L_00482828: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        goto L_00482832;
L_0048282d: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00482832: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0048297e;
        }
L_0048283a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482854;
        }
L_00482844: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048284du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482852u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00482852u, 0)) cpu_run_trampoline(cpu, 0x00482852u);
L_00482852: ;
        goto L_00482868;
L_00482854: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482863;
        }
L_00482859: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482868;
        }
L_00482863: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482868: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004828c6;
        }
L_00482881: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048289b;
        }
L_0048288b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482894u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482899u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00482899u, 0)) cpu_run_trampoline(cpu, 0x00482899u);
L_00482899: ;
        goto L_004828af;
L_0048289b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004828aa;
        }
L_004828a0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004828af;
        }
L_004828aa: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004828af: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_00482909;
L_004828c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004828e0;
        }
L_004828d0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004828d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004828deu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004828deu, 0)) cpu_run_trampoline(cpu, 0x004828deu);
L_004828de: ;
        goto L_004828f4;
L_004828e0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004828ef;
        }
L_004828e5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004828f4;
        }
L_004828ef: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004828f4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00482909: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        op_test32(cpu, cpu->eax, (uint32_t)(0xffff0000u));
        if (CC_LE(cpu)) {
            goto L_00482925;
        }
L_00482920: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        goto L_0048292a;
L_00482925: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0048292a: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0048297e;
        }
L_0048292e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482970u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482975u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00482975u, 0)) cpu_run_trampoline(cpu, 0x00482975u);
L_00482975: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048297e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00482994u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482999u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00482999u, 0)) cpu_run_trampoline(cpu, 0x00482999u);
L_00482999: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004829b9;
        }
L_004829b1: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_004829ca;
L_004829b9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->last_call_va = 0x004829c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004829cau;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x004829cau, 0)) cpu_run_trampoline(cpu, 0x004829cau);
L_004829ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2au))));
        cpu->last_call_va = 0x004829d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004829dau;
        fn_0047c800(cpu, 0x0047c800u);
        if (__builtin_expect(cpu->eip != 0x004829dau, 0)) cpu_run_trampoline(cpu, 0x004829dau);
L_004829da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->last_call_va = 0x004829eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004829f3u;
        fn_0047c880(cpu, 0x0047c880u);
        if (__builtin_expect(cpu->eip != 0x004829f3u, 0)) cpu_run_trampoline(cpu, 0x004829f3u);
L_004829f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485700(CPU* cpu, uint32_t entry_eip) {
L_00485700: ;
        MEM32(cpu, (cpu->ecx + 0x1a0u)) = (uint32_t)(0x3u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x485720u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004875b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004875b0u: goto L_004875b0;
        case 0x004875d0u: goto L_004875d0;
        case 0x004875d8u: goto L_004875d8;
        case 0x004875dfu: goto L_004875df;
        case 0x004875e4u: goto L_004875e4;
        case 0x00487604u: goto L_00487604;
        default: cpu->eip = entry_eip; return;
    }
L_004875b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x40000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004875d8;
        }
L_004875d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_004875d8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004875dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004875dfu;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x004875dfu, 0)) cpu_run_trampoline(cpu, 0x004875dfu);
L_004875df: ;
        cpu->last_call_va = 0x004875dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004875e4u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004875e4u, 0)) cpu_run_trampoline(cpu, 0x004875e4u);
L_004875e4: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3cu);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x12cu)));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x487610u);
        cpu->last_call_va = 0x004875ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487604u;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x00487604u, 0)) cpu_run_trampoline(cpu, 0x00487604u);
L_00487604: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489500u: goto L_00489500;
        case 0x00489512u: goto L_00489512;
        case 0x00489520u: goto L_00489520;
        case 0x00489531u: goto L_00489531;
        case 0x00489541u: goto L_00489541;
        case 0x0048955au: goto L_0048955a;
        default: cpu->eip = entry_eip; return;
    }
L_00489500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00489520;
        }
L_00489512: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00489531;
L_00489520: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048952cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489531u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00489531u, 0)) cpu_run_trampoline(cpu, 0x00489531u);
L_00489531: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->last_call_va = 0x0048953cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489541u;
        fn_0047c800(cpu, 0x0047c800u);
        if (__builtin_expect(cpu->eip != 0x00489541u, 0)) cpu_run_trampoline(cpu, 0x00489541u);
L_00489541: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->last_call_va = 0x00489555u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048955au;
        fn_0047c880(cpu, 0x0047c880u);
        if (__builtin_expect(cpu->eip != 0x0048955au, 0)) cpu_run_trampoline(cpu, 0x0048955au);
L_0048955a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x1240u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4895e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048adf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048adf0u: goto L_0048adf0;
        case 0x0048ae32u: goto L_0048ae32;
        case 0x0048ae4du: goto L_0048ae4d;
        case 0x0048ae55u: goto L_0048ae55;
        case 0x0048ae5cu: goto L_0048ae5c;
        default: cpu->eip = entry_eip; return;
    }
L_0048adf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->esi + 0x164u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x168u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x16cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48adf0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048ae2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ae32u;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x0048ae32u, 0)) cpu_run_trampoline(cpu, 0x0048ae32u);
L_0048ae32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0048ae48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ae4du;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048ae4du, 0)) cpu_run_trampoline(cpu, 0x0048ae4du);
L_0048ae4d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0048ae5c;
        }
L_0048ae55: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048ae57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ae5cu;
        fn_0048aa70(cpu, 0x0048aa70u);
        if (__builtin_expect(cpu->eip != 0x0048ae5cu, 0)) cpu_run_trampoline(cpu, 0x0048ae5cu);
L_0048ae5c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d7a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d7a0u: goto L_0048d7a0;
        case 0x0048d7beu: goto L_0048d7be;
        case 0x0048d7d6u: goto L_0048d7d6;
        case 0x0048d7dbu: goto L_0048d7db;
        case 0x0048d7f3u: goto L_0048d7f3;
        case 0x0048d7f6u: goto L_0048d7f6;
        case 0x0048d801u: goto L_0048d801;
        case 0x0048d811u: goto L_0048d811;
        case 0x0048d819u: goto L_0048d819;
        case 0x0048d81cu: goto L_0048d81c;
        case 0x0048d823u: goto L_0048d823;
        default: cpu->eip = entry_eip; return;
    }
L_0048d7a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x78u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d78a0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d7b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d7beu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048d7beu, 0)) cpu_run_trampoline(cpu, 0x0048d7beu);
L_0048d7be: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x471c70u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x74u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0048d81c;
        }
L_0048d7d6: ;
        cpu->last_call_va = 0x0048d7d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d7dbu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048d7dbu, 0)) cpu_run_trampoline(cpu, 0x0048d7dbu);
L_0048d7db: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3ffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0048d81c;
        }
L_0048d7f3: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
L_0048d7f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0048d811;
        }
L_0048d801: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->edx);
        goto L_0048d819;
L_0048d811: ;
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->eax);
L_0048d819: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048d7f6;
        }
L_0048d81c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048d81eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d823u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048d823u, 0)) cpu_run_trampoline(cpu, 0x0048d823u);
L_0048d823: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e920u: goto L_0048e920;
        case 0x0048e93du: goto L_0048e93d;
        default: cpu->eip = entry_eip; return;
    }
L_0048e920: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0048e938u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e93du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048e93du, 0)) cpu_run_trampoline(cpu, 0x0048e93du);
L_0048e93d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x48e8e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490041(CPU* cpu, uint32_t entry_eip) {
L_00490041: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eip = 0x00490043u; fn_00490043(cpu, 0x00490043u); return;
}

void fn_00490830(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490830u: goto L_00490830;
        case 0x00490852u: goto L_00490852;
        case 0x0049085cu: goto L_0049085c;
        case 0x00490867u: goto L_00490867;
        case 0x00490870u: goto L_00490870;
        case 0x0049087au: goto L_0049087a;
        case 0x0049087fu: goto L_0049087f;
        case 0x0049088cu: goto L_0049088c;
        case 0x00490897u: goto L_00490897;
        case 0x004908a0u: goto L_004908a0;
        case 0x004908adu: goto L_004908ad;
        case 0x004908b2u: goto L_004908b2;
        case 0x004908bfu: goto L_004908bf;
        case 0x004908cau: goto L_004908ca;
        case 0x004908d3u: goto L_004908d3;
        case 0x004908eau: goto L_004908ea;
        case 0x004908fbu: goto L_004908fb;
        case 0x0049091cu: goto L_0049091c;
        case 0x00490920u: goto L_00490920;
        case 0x00490927u: goto L_00490927;
        case 0x00490933u: goto L_00490933;
        case 0x0049093du: goto L_0049093d;
        case 0x00490942u: goto L_00490942;
        case 0x00490969u: goto L_00490969;
        case 0x0049096du: goto L_0049096d;
        case 0x00490972u: goto L_00490972;
        case 0x00490979u: goto L_00490979;
        case 0x0049097cu: goto L_0049097c;
        case 0x00490980u: goto L_00490980;
        case 0x0049098bu: goto L_0049098b;
        case 0x00490992u: goto L_00490992;
        case 0x00490999u: goto L_00490999;
        case 0x004909a0u: goto L_004909a0;
        case 0x004909a7u: goto L_004909a7;
        case 0x004909aau: goto L_004909aa;
        case 0x004909b1u: goto L_004909b1;
        case 0x004909cdu: goto L_004909cd;
        case 0x004909d6u: goto L_004909d6;
        case 0x004909e5u: goto L_004909e5;
        case 0x004909efu: goto L_004909ef;
        case 0x004909fau: goto L_004909fa;
        case 0x00490a01u: goto L_00490a01;
        case 0x00490a08u: goto L_00490a08;
        default: cpu->eip = entry_eip; return;
    }
L_00490830: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_00490870;
        }
L_00490852: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00490867;
        }
L_0049085c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00490870;
L_00490867: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00490870: ;
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049087f;
        }
L_0049087a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_004908a0;
L_0049087f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00490897;
        }
L_0049088c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004908a0;
L_00490897: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004908a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004908b2;
        }
L_004908ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        goto L_004908d3;
L_004908b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004908ca;
        }
L_004908bf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        goto L_004908d3;
L_004908ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
L_004908d3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(cpu->eax);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00490969;
        }
L_004908ea: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049091c;
        }
L_004908fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        if (CC_NE(cpu)) {
            goto L_00490969;
        }
L_0049091c: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049093d;
        }
L_00490920: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049093d;
        }
L_00490927: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0049093d;
        }
L_00490933: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u))));
        if (CC_E(cpu)) {
            goto L_00490969;
        }
L_0049093d: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00490979;
        }
L_00490942: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00490979;
        }
L_00490969: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490972;
        }
L_0049096d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        goto L_0049097c;
L_00490972: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00490979: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0049097c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004909a0;
        }
L_00490980: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_004909a7;
        }
L_0049098b: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x490a10u))) {
            case 0x00490992u: goto L_00490992;
            case 0x00490999u: goto L_00490999;
            case 0x004909a0u: goto L_004909a0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x490a10u))); return;
        }
L_00490992: ;
        cpu->edx = (uint32_t)(0x12cu);
        goto L_004909aa;
L_00490999: ;
        cpu->edx = (uint32_t)(0x100u);
        goto L_004909aa;
L_004909a0: ;
        cpu->edx = (uint32_t)(0x158u);
        goto L_004909aa;
L_004909a7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004909aa: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004909acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004909b1u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004909b1u, 0)) cpu_run_trampoline(cpu, 0x004909b1u);
L_004909b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xefffffffu)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(0x0u);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004909e5;
        }
L_004909cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x004909d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004909d6u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004909d6u, 0)) cpu_run_trampoline(cpu, 0x004909d6u);
L_004909d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x004909e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004909e5u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x004909e5u, 0)) cpu_run_trampoline(cpu, 0x004909e5u);
L_004909e5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->ecx = (uint32_t)((cpu->esi + 0x1cu));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490a01;
        }
L_004909ef: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x004909f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004909fau;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x004909fau, 0)) cpu_run_trampoline(cpu, 0x004909fau);
L_004909fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490a01: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490a03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490a08u;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x00490a08u, 0)) cpu_run_trampoline(cpu, 0x00490a08u);
L_00490a08: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004917d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004917d0u: goto L_004917d0;
        case 0x004917dfu: goto L_004917df;
        case 0x004917ebu: goto L_004917eb;
        case 0x004917f1u: goto L_004917f1;
        case 0x004917fau: goto L_004917fa;
        case 0x00491805u: goto L_00491805;
        default: cpu->eip = entry_eip; return;
    }
L_004917d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xcu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004917eb;
        }
L_004917df: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004917eb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004917ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004917f1u;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x004917f1u, 0)) cpu_run_trampoline(cpu, 0x004917f1u);
L_004917f1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004917f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004917fau;
        fn_00491810(cpu, 0x00491810u);
        if (__builtin_expect(cpu->eip != 0x004917fau, 0)) cpu_run_trampoline(cpu, 0x004917fau);
L_004917fa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491800u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491805u;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x00491805u, 0)) cpu_run_trampoline(cpu, 0x00491805u);
L_00491805: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492940u: goto L_00492940;
        case 0x0049294du: goto L_0049294d;
        case 0x0049295au: goto L_0049295a;
        case 0x00492963u: goto L_00492963;
        case 0x0049296bu: goto L_0049296b;
        case 0x00492977u: goto L_00492977;
        case 0x00492980u: goto L_00492980;
        case 0x00492988u: goto L_00492988;
        case 0x0049298du: goto L_0049298d;
        case 0x00492998u: goto L_00492998;
        case 0x0049299cu: goto L_0049299c;
        case 0x004929a3u: goto L_004929a3;
        case 0x004929bdu: goto L_004929bd;
        case 0x004929d1u: goto L_004929d1;
        case 0x004929dfu: goto L_004929df;
        case 0x00492a00u: goto L_00492a00;
        case 0x00492a07u: goto L_00492a07;
        case 0x00492a0eu: goto L_00492a0e;
        case 0x00492a13u: goto L_00492a13;
        case 0x00492a21u: goto L_00492a21;
        case 0x00492a39u: goto L_00492a39;
        default: cpu->eip = entry_eip; return;
    }
L_00492940: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0049296b;
        }
L_0049294d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x61u));
        if (CC_L(cpu)) {
            goto L_00492a39;
        }
L_0049295a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7au));
        if (CC_G(cpu)) {
            goto L_00492a39;
        }
L_00492963: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049296b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x100u));
        if (CC_GE(cpu)) {
            goto L_004929a3;
        }
L_00492977: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049298d;
        }
L_00492980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00492983u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492988u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00492988u, 0)) cpu_run_trampoline(cpu, 0x00492988u);
L_00492988: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00492998;
L_0049298d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ebx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
L_00492998: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004929a3;
        }
L_0049299c: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004929a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->ecx * 2u) + 0x1u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004929d1;
        }
L_004929bd: ;
        MEM8(cpu, (cpu->esp + 0x10u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x11u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esp + 0x12u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x2u);
        goto L_004929df;
L_004929d1: ;
        MEM8(cpu, (cpu->esp + 0x10u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esp + 0x11u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
L_004929df: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->esp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x200u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004929fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492a00u;
        fn_00497740(cpu, 0x00497740u);
        if (__builtin_expect(cpu->eip != 0x00492a00u, 0)) cpu_run_trampoline(cpu, 0x00492a00u);
L_00492a00: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00492a0e;
        }
L_00492a07: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492a0e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00492a21;
        }
L_00492a13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00492a21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x5u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
L_00492a39: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004932a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004932a0u: goto L_004932a0;
        case 0x004932adu: goto L_004932ad;
        case 0x004932b5u: goto L_004932b5;
        case 0x004932bau: goto L_004932ba;
        case 0x004932bfu: goto L_004932bf;
        case 0x004932c9u: goto L_004932c9;
        case 0x004932cfu: goto L_004932cf;
        case 0x004932deu: goto L_004932de;
        case 0x004932e4u: goto L_004932e4;
        case 0x004932eeu: goto L_004932ee;
        case 0x004932f5u: goto L_004932f5;
        case 0x004932f9u: goto L_004932f9;
        case 0x004932fdu: goto L_004932fd;
        case 0x00493302u: goto L_00493302;
        case 0x00493309u: goto L_00493309;
        case 0x00493318u: goto L_00493318;
        case 0x00493326u: goto L_00493326;
        case 0x0049332bu: goto L_0049332b;
        default: cpu->eip = entry_eip; return;
    }
L_004932a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x83u));
        if (CC_E(cpu)) {
            goto L_00493326;
        }
L_004932ad: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004932bf;
        }
L_004932b5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004932bf;
        }
L_004932ba: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00493326;
        }
L_004932bf: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004932de;
        }
L_004932c9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004932cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004932cfu;
        fn_00493370(cpu, 0x00493370u);
        if (__builtin_expect(cpu->eip != 0x004932cfu, 0)) cpu_run_trampoline(cpu, 0x004932cfu);
L_004932cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
L_004932de: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004932dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004932e4u;
        fn_004954f0(cpu, 0x004954f0u);
        if (__builtin_expect(cpu->eip != 0x004932e4u, 0)) cpu_run_trampoline(cpu, 0x004932e4u);
L_004932e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004932f5;
        }
L_004932ee: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        goto L_00493309;
L_004932f5: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00493309;
        }
L_004932f9: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00493309;
        }
L_004932fd: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00493309;
        }
L_00493302: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x200u);
L_00493309: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00493313u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493318u;
        fn_00499360(cpu, 0x00499360u);
        if (__builtin_expect(cpu->eip != 0x00493318u, 0)) cpu_run_trampoline(cpu, 0x00493318u);
L_00493318: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00493326: ;
        cpu->last_call_va = 0x00493326u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049332bu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049332bu, 0)) cpu_run_trampoline(cpu, 0x0049332bu);
L_0049332b: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00495130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00495130u: goto L_00495130;
        case 0x0049513eu: goto L_0049513e;
        case 0x00495147u: goto L_00495147;
        case 0x0049514eu: goto L_0049514e;
        case 0x00495154u: goto L_00495154;
        case 0x0049515bu: goto L_0049515b;
        case 0x00495161u: goto L_00495161;
        case 0x00495164u: goto L_00495164;
        case 0x0049516bu: goto L_0049516b;
        case 0x00495171u: goto L_00495171;
        case 0x00495174u: goto L_00495174;
        case 0x0049517bu: goto L_0049517b;
        case 0x00495181u: goto L_00495181;
        case 0x00495184u: goto L_00495184;
        case 0x0049518bu: goto L_0049518b;
        case 0x00495191u: goto L_00495191;
        case 0x00495194u: goto L_00495194;
        case 0x0049519bu: goto L_0049519b;
        case 0x004951a1u: goto L_004951a1;
        case 0x004951a4u: goto L_004951a4;
        case 0x004951abu: goto L_004951ab;
        case 0x004951b1u: goto L_004951b1;
        case 0x004951b4u: goto L_004951b4;
        case 0x004951beu: goto L_004951be;
        case 0x004951c4u: goto L_004951c4;
        case 0x004951c7u: goto L_004951c7;
        case 0x004951cdu: goto L_004951cd;
        case 0x004951d0u: goto L_004951d0;
        case 0x004951deu: goto L_004951de;
        case 0x004951dfu: goto L_004951df;
        default: cpu->eip = entry_eip; return;
    }
L_00495130: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c88u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004951df;
        }
L_0049513e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00495154;
        }
L_00495147: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab11cu));
          cpu->last_call_va = 0x00495148u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049514eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049514eu, 0)) cpu_run_trampoline(cpu, 0x0049514eu); }
L_0049514e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004951d0;
        }
L_00495154: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495164;
        }
L_0049515b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049515cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495161u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00495161u, 0)) cpu_run_trampoline(cpu, 0x00495161u);
L_00495161: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00495164: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495174;
        }
L_0049516b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049516cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495171u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00495171u, 0)) cpu_run_trampoline(cpu, 0x00495171u);
L_00495171: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00495174: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495184;
        }
L_0049517b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049517cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495181u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00495181u, 0)) cpu_run_trampoline(cpu, 0x00495181u);
L_00495181: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00495184: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495194;
        }
L_0049518b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049518cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495191u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00495191u, 0)) cpu_run_trampoline(cpu, 0x00495191u);
L_00495191: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00495194: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004951a4;
        }
L_0049519b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049519cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004951a1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004951a1u, 0)) cpu_run_trampoline(cpu, 0x004951a1u);
L_004951a1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004951a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004951b4;
        }
L_004951ab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004951acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004951b1u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004951b1u, 0)) cpu_run_trampoline(cpu, 0x004951b1u);
L_004951b1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004951b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4d9fb8u));
        if (CC_E(cpu)) {
            goto L_004951c7;
        }
L_004951be: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004951bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004951c4u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004951c4u, 0)) cpu_run_trampoline(cpu, 0x004951c4u);
L_004951c4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004951c7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004951c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004951cdu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004951cdu, 0)) cpu_run_trampoline(cpu, 0x004951cdu);
L_004951cd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004951d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c88u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0f0u));
          cpu->last_call_va = 0x004951d8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004951deu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004951deu, 0)) cpu_run_trampoline(cpu, 0x004951deu); }
L_004951de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004951df: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497210u: goto L_00497210;
        case 0x0049721bu: goto L_0049721b;
        case 0x0049722au: goto L_0049722a;
        case 0x00497242u: goto L_00497242;
        case 0x00497251u: goto L_00497251;
        default: cpu->eip = entry_eip; return;
    }
L_00497210: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497242;
        }
L_0049721b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00497225u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049722au;
        fn_0049c720(cpu, 0x0049c720u);
        if (__builtin_expect(cpu->eip != 0x0049722au, 0)) cpu_run_trampoline(cpu, 0x0049722au);
L_0049722a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497242: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049724cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497251u;
        fn_0049c760(cpu, 0x0049c760u);
        if (__builtin_expect(cpu->eip != 0x00497251u, 0)) cpu_run_trampoline(cpu, 0x00497251u);
L_00497251: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004989c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004989c0u: goto L_004989c0;
        case 0x00498a01u: goto L_00498a01;
        case 0x00498a0cu: goto L_00498a0c;
        case 0x00498a17u: goto L_00498a17;
        case 0x00498a22u: goto L_00498a22;
        case 0x00498a49u: goto L_00498a49;
        case 0x00498a64u: goto L_00498a64;
        default: cpu->eip = entry_eip; return;
    }
L_004989c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7c8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x499288u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esp);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004989fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a01u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498a01u, 0)) cpu_run_trampoline(cpu, 0x00498a01u);
L_00498a01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00498a07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a0cu;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498a0cu, 0)) cpu_run_trampoline(cpu, 0x00498a0cu);
L_00498a0c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00498a12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a17u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498a17u, 0)) cpu_run_trampoline(cpu, 0x00498a17u);
L_00498a17: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x6cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00498a1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a22u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498a22u, 0)) cpu_run_trampoline(cpu, 0x00498a22u);
L_00498a22: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->eax + 0x70u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498a44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a49u;
        fn_00492d60(cpu, 0x00492d60u);
        if (__builtin_expect(cpu->eip != 0x00498a49u, 0)) cpu_run_trampoline(cpu, 0x00498a49u);
L_00498a49: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00498a5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a64u;
        fn_00498ab8(cpu, 0x00498ab8u);
        if (__builtin_expect(cpu->eip != 0x00498a64u, 0)) cpu_run_trampoline(cpu, 0x00498a64u);
L_00498a64: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004997c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004997c0u: goto L_004997c0;
        case 0x004997d7u: goto L_004997d7;
        case 0x004997ecu: goto L_004997ec;
        case 0x004997f1u: goto L_004997f1;
        case 0x00499805u: goto L_00499805;
        case 0x00499819u: goto L_00499819;
        case 0x00499822u: goto L_00499822;
        case 0x00499829u: goto L_00499829;
        case 0x0049982cu: goto L_0049982c;
        case 0x00499845u: goto L_00499845;
        default: cpu->eip = entry_eip; return;
    }
L_004997c0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x104u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555570u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b4u));
          cpu->last_call_va = 0x004997d1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004997d7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004997d7u, 0)) cpu_run_trampoline(cpu, 0x004997d7u); }
L_004997d7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x556b70u)));
        MEM32(cpu, (0x5554a0u)) = (uint32_t)(0x555570u);
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004997f1;
        }
L_004997ec: ;
        cpu->edi = (uint32_t)(0x555570u);
L_004997f1: ;
        cpu->eax = (uint32_t)((cpu->esp + 0xcu));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00499800u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499805u;
        fn_00499860(cpu, 0x00499860u);
        if (__builtin_expect(cpu->eip != 0x00499805u, 0)) cpu_run_trampoline(cpu, 0x00499805u);
L_00499805: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00499814u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499819u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00499819u, 0)) cpu_run_trampoline(cpu, 0x00499819u);
L_00499819: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049982c;
        }
L_00499822: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->last_call_va = 0x00499824u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499829u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x00499829u, 0)) cpu_run_trampoline(cpu, 0x00499829u);
L_00499829: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049982c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->edx = (uint32_t)((cpu->esp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->esp + 0xcu));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00499840u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499845u;
        fn_00499860(cpu, 0x00499860u);
        if (__builtin_expect(cpu->eip != 0x00499845u, 0)) cpu_run_trampoline(cpu, 0x00499845u);
L_00499845: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x555488u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x555484u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b0e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b0e0u: goto L_0049b0e0;
        case 0x0049b0f7u: goto L_0049b0f7;
        case 0x0049b0fbu: goto L_0049b0fb;
        case 0x0049b101u: goto L_0049b101;
        case 0x0049b109u: goto L_0049b109;
        case 0x0049b113u: goto L_0049b113;
        case 0x0049b11bu: goto L_0049b11b;
        case 0x0049b11fu: goto L_0049b11f;
        case 0x0049b12au: goto L_0049b12a;
        case 0x0049b13fu: goto L_0049b13f;
        case 0x0049b144u: goto L_0049b144;
        case 0x0049b14au: goto L_0049b14a;
        case 0x0049b153u: goto L_0049b153;
        case 0x0049b15bu: goto L_0049b15b;
        case 0x0049b162u: goto L_0049b162;
        case 0x0049b167u: goto L_0049b167;
        case 0x0049b184u: goto L_0049b184;
        case 0x0049b18cu: goto L_0049b18c;
        case 0x0049b198u: goto L_0049b198;
        case 0x0049b1a4u: goto L_0049b1a4;
        case 0x0049b1abu: goto L_0049b1ab;
        case 0x0049b1ccu: goto L_0049b1cc;
        case 0x0049b1d6u: goto L_0049b1d6;
        case 0x0049b1deu: goto L_0049b1de;
        case 0x0049b1e7u: goto L_0049b1e7;
        case 0x0049b1efu: goto L_0049b1ef;
        case 0x0049b1f5u: goto L_0049b1f5;
        case 0x0049b1feu: goto L_0049b1fe;
        case 0x0049b202u: goto L_0049b202;
        case 0x0049b227u: goto L_0049b227;
        case 0x0049b22fu: goto L_0049b22f;
        case 0x0049b237u: goto L_0049b237;
        case 0x0049b23eu: goto L_0049b23e;
        case 0x0049b244u: goto L_0049b244;
        case 0x0049b24fu: goto L_0049b24f;
        case 0x0049b255u: goto L_0049b255;
        case 0x0049b25cu: goto L_0049b25c;
        case 0x0049b264u: goto L_0049b264;
        case 0x0049b26du: goto L_0049b26d;
        case 0x0049b277u: goto L_0049b277;
        case 0x0049b280u: goto L_0049b280;
        case 0x0049b2a3u: goto L_0049b2a3;
        case 0x0049b2a7u: goto L_0049b2a7;
        case 0x0049b2afu: goto L_0049b2af;
        case 0x0049b2b6u: goto L_0049b2b6;
        case 0x0049b2bbu: goto L_0049b2bb;
        case 0x0049b2c4u: goto L_0049b2c4;
        default: cpu->eip = entry_eip; return;
    }
L_0049b0e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049b101;
        }
L_0049b0f7: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049b101;
        }
L_0049b0fb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b101: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049b264;
        }
L_0049b109: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555548u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049b14a;
        }
L_0049b113: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_BE(cpu)) {
            goto L_0049b2c4;
        }
L_0049b11b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
L_0049b11f: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0xffu));
        if (CC_A(cpu)) {
            goto L_0049b2b6;
        }
L_0049b12a: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->eax + cpu->edi)) = (uint8_t)(DL(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xfffffffeu))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0049b2c4;
        }
L_0049b13f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        if (CC_B(cpu)) {
            goto L_0049b11f;
        }
L_0049b144: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b14a: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049b1ab;
        }
L_0049b153: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_BE(cpu)) {
            goto L_0049b167;
        }
L_0049b15b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b15du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b162u;
        fn_0049b2d0(cpu, 0x0049b2d0u);
        if (__builtin_expect(cpu->eip != 0x0049b162u, 0)) cpu_run_trampoline(cpu, 0x0049b162u);
L_0049b162: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ebp = (uint32_t)(cpu->eax);
L_0049b167: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555558u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049b17eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b184u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b184u, 0)) cpu_run_trampoline(cpu, 0x0049b184u); }
L_0049b184: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049b2b6;
        }
L_0049b18c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049b2b6;
        }
L_0049b198: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->edi + 0xffffffffu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049b2c4;
        }
L_0049b1a4: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b1ab: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555558u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049b1c6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b1ccu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b1ccu, 0)) cpu_run_trampoline(cpu, 0x0049b1ccu); }
L_0049b1cc: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049b1e7;
        }
L_0049b1d6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b2b6;
        }
L_0049b1de: ;
        cpu->eax = (uint32_t)((cpu->esi + 0xffffffffu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b1e7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b2b6;
        }
L_0049b1ef: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049b1efu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b1f5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b1f5u, 0)) cpu_run_trampoline(cpu, 0x0049b1f5u); }
L_0049b1f5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7au));
        if (CC_NE(cpu)) {
            goto L_0049b2b6;
        }
L_0049b1fe: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebp));
        if (CC_AE(cpu)) {
            goto L_0049b25c;
        }
L_0049b202: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555558u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->esp + 0x24u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049b221u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b227u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b227u, 0)) cpu_run_trampoline(cpu, 0x0049b227u); }
L_0049b227: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049b2b6;
        }
L_0049b22f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049b2b6;
        }
L_0049b237: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->esi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebp));
        if (CC_A(cpu)) {
            goto L_0049b25c;
        }
L_0049b23e: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0049b255;
        }
L_0049b244: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + cpu->edx + 0x1cu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->esi + cpu->edi)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_0049b25c;
        }
L_0049b24f: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0049b244;
        }
L_0049b255: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebp));
        if (CC_B(cpu)) {
            goto L_0049b202;
        }
L_0049b25c: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b264: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b280;
        }
L_0049b26d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049b272u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b277u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0049b277u, 0)) cpu_run_trampoline(cpu, 0x0049b277u);
L_0049b277: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b280: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555558u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049b29du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b2a3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b2a3u, 0)) cpu_run_trampoline(cpu, 0x0049b2a3u); }
L_0049b2a3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049b2b6;
        }
L_0049b2a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049b2b6;
        }
L_0049b2af: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b2b6: ;
        cpu->last_call_va = 0x0049b2b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b2bbu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049b2bbu, 0)) cpu_run_trampoline(cpu, 0x0049b2bbu);
L_0049b2bb: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2au);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0049b2c4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c990u: goto L_0049c990;
        case 0x0049c997u: goto L_0049c997;
        default: cpu->eip = entry_eip; return;
    }
L_0049c990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0049c992u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c997u;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x0049c997u, 0)) cpu_run_trampoline(cpu, 0x0049c997u);
L_0049c997: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e4c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049e4c0u: goto L_0049e4c0;
        case 0x0049e4e2u: goto L_0049e4e2;
        case 0x0049e4eau: goto L_0049e4ea;
        case 0x0049e506u: goto L_0049e506;
        case 0x0049e50fu: goto L_0049e50f;
        case 0x0049e51du: goto L_0049e51d;
        case 0x0049e526u: goto L_0049e526;
        case 0x0049e543u: goto L_0049e543;
        case 0x0049e552u: goto L_0049e552;
        case 0x0049e557u: goto L_0049e557;
        case 0x0049e583u: goto L_0049e583;
        case 0x0049e58fu: goto L_0049e58f;
        case 0x0049e595u: goto L_0049e595;
        case 0x0049e5a5u: goto L_0049e5a5;
        default: cpu->eip = entry_eip; return;
    }
L_0049e4c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        cpu->edi = (uint32_t)(0x404eu);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebp);
        if (CC_BE(cpu)) {
            goto L_0049e552;
        }
L_0049e4e2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
L_0049e4ea: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049e501u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e506u;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049e506u, 0)) cpu_run_trampoline(cpu, 0x0049e506u);
L_0049e506: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049e50au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e50fu;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049e50fu, 0)) cpu_run_trampoline(cpu, 0x0049e50fu);
L_0049e50f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049e518u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e51du;
        fn_0049e3f0(cpu, 0x0049e3f0u);
        if (__builtin_expect(cpu->eip != 0x0049e51du, 0)) cpu_run_trampoline(cpu, 0x0049e51du);
L_0049e51d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049e521u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e526u;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049e526u, 0)) cpu_run_trampoline(cpu, 0x0049e526u);
L_0049e526: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049e53eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e543u;
        fn_0049e3f0(cpu, 0x0049e3f0u);
        if (__builtin_expect(cpu->eip != 0x0049e543u, 0)) cpu_run_trampoline(cpu, 0x0049e543u);
L_0049e543: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049e4ea;
        }
L_0049e552: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x8u)), (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049e583;
        }
L_0049e557: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xfff0u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0049e557;
        }
L_0049e583: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(0x8000u);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049e5a5;
        }
L_0049e58f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049e590u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e595u;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049e595u, 0)) cpu_run_trampoline(cpu, 0x0049e595u);
L_0049e595: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e58f;
        }
L_0049e5a5: ;
        MEM16(cpu, (cpu->esi + 0xau)) = (uint16_t)(DI(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0980u: goto L_004a0980;
        case 0x004a09aau: goto L_004a09aa;
        case 0x004a09d4u: goto L_004a09d4;
        case 0x004a09d6u: goto L_004a09d6;
        case 0x004a09dau: goto L_004a09da;
        case 0x004a09e0u: goto L_004a09e0;
        case 0x004a09e5u: goto L_004a09e5;
        case 0x004a09ecu: goto L_004a09ec;
        case 0x004a09f5u: goto L_004a09f5;
        case 0x004a09f7u: goto L_004a09f7;
        case 0x004a09fbu: goto L_004a09fb;
        case 0x004a0a0fu: goto L_004a0a0f;
        case 0x004a0a20u: goto L_004a0a20;
        case 0x004a0a24u: goto L_004a0a24;
        case 0x004a0a2cu: goto L_004a0a2c;
        case 0x004a0a33u: goto L_004a0a33;
        case 0x004a0a38u: goto L_004a0a38;
        case 0x004a0a3cu: goto L_004a0a3c;
        case 0x004a0a40u: goto L_004a0a40;
        case 0x004a0a47u: goto L_004a0a47;
        case 0x004a0a4cu: goto L_004a0a4c;
        case 0x004a0a52u: goto L_004a0a52;
        case 0x004a0a5bu: goto L_004a0a5b;
        case 0x004a0a62u: goto L_004a0a62;
        case 0x004a0a67u: goto L_004a0a67;
        case 0x004a0a80u: goto L_004a0a80;
        case 0x004a0a8au: goto L_004a0a8a;
        case 0x004a0a8eu: goto L_004a0a8e;
        case 0x004a0a95u: goto L_004a0a95;
        case 0x004a0a9au: goto L_004a0a9a;
        case 0x004a0ab8u: goto L_004a0ab8;
        default: cpu->eip = entry_eip; return;
    }
L_004a0980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa1a8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebp = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a09a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a09aau;
        fn_004a89e0(cpu, 0x004a89e0u);
        if (__builtin_expect(cpu->eip != 0x004a09aau, 0)) cpu_run_trampoline(cpu, 0x004a09aau);
L_004a09aa: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac368u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_004a09d6;
        }
L_004a09d4: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
L_004a09d6: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004a0a38;
        }
L_004a09da: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_BE(cpu)) {
            goto L_004a09e5;
        }
L_004a09e0: ;
        cpu->last_call_va = 0x004a09e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a09e5u;
        fn_004a0cf0(cpu, 0x004a0cf0u);
        if (__builtin_expect(cpu->eip != 0x004a09e5u, 0)) cpu_run_trampoline(cpu, 0x004a09e5u);
L_004a09e5: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a09e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a09ecu;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a09ecu, 0)) cpu_run_trampoline(cpu, 0x004a09ecu);
L_004a09ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004a09f7;
        }
L_004a09f5: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_004a09f7: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a0a2c;
        }
L_004a09fb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ebx + cpu->esi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0a0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0a0fu;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x004a0a0fu, 0)) cpu_run_trampoline(cpu, 0x004a0a0fu);
L_004a0a0f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0a1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0a20u;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0a20u, 0)) cpu_run_trampoline(cpu, 0x004a0a20u);
L_004a0a20: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0a2c;
        }
L_004a0a24: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0a27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0a2cu;
        fn_004a0720(cpu, 0x004a0720u);
        if (__builtin_expect(cpu->eip != 0x004a0a2cu, 0)) cpu_run_trampoline(cpu, 0x004a0a2cu);
L_004a0a2c: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0a2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0a33u;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a0a33u, 0)) cpu_run_trampoline(cpu, 0x004a0a33u);
L_004a0a33: ;
        goto L_004a0ab8;
L_004a0a38: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a0a80;
        }
L_004a0a3c: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a0a80;
        }
L_004a0a40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0a4c;
        }
L_004a0a47: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a0a4c: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0xffffffffu)), (uint8_t)(0xfeu));
        if (CC_AE(cpu)) {
            goto L_004a0a80;
        }
L_004a0a52: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0a56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0a5bu;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a0a5bu, 0)) cpu_run_trampoline(cpu, 0x004a0a5bu);
L_004a0a5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0a67;
        }
L_004a0a62: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a0a67: ;
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        goto L_004a0ab8;
L_004a0a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0a85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0a8au;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0a8au, 0)) cpu_run_trampoline(cpu, 0x004a0a8au);
L_004a0a8a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0ab8;
        }
L_004a0a8e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0a9a;
        }
L_004a0a95: ;
        cpu->esi = (uint32_t)(0x4ac37cu);
L_004a0a9a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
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
L_004a0ab8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4ac384u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a12a5(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a12a5u: goto L_004a12a5;
        case 0x004a12acu: goto L_004a12ac;
        case 0x004a12c3u: goto L_004a12c3;
        default: cpu->eip = entry_eip; return;
    }
L_004a12a5: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, AL(cpu), (uint8_t)(0xc0u));
        if (CC_NE(cpu)) {
            goto L_004a12c3;
        }
L_004a12ac: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x3u))));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db384u)));
        cpu_jmp_indirect(cpu, cpu->eax); return;
L_004a12c3: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1u))));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db384u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4db178u)))));
        cpu_jmp_indirect(cpu, cpu->eax); return;
}

void fn_004a1dac(CPU* cpu, uint32_t entry_eip) {
L_004a1dac: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a284a(CPU* cpu, uint32_t entry_eip) {
L_004a284a: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a32f3(CPU* cpu, uint32_t entry_eip) {
L_004a32f3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3de2(CPU* cpu, uint32_t entry_eip) {
L_004a3de2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a47dc(CPU* cpu, uint32_t entry_eip) {
L_004a47dc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5198(CPU* cpu, uint32_t entry_eip) {
L_004a5198: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a60d4(CPU* cpu, uint32_t entry_eip) {
L_004a60d4: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6894(CPU* cpu, uint32_t entry_eip) {
L_004a6894: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7025(CPU* cpu, uint32_t entry_eip) {
L_004a7025: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a7804(CPU* cpu, uint32_t entry_eip) {
L_004a7804: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7f47(CPU* cpu, uint32_t entry_eip) {
L_004a7f47: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a855e(CPU* cpu, uint32_t entry_eip) {
L_004a855e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a9ab4(CPU* cpu, uint32_t entry_eip) {
L_004a9ab4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x27cu)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

void fn_004a9c6b(CPU* cpu, uint32_t entry_eip) {
L_004a9c6b: ;
        cpu->eax = (uint32_t)(0x4ac8c8u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9e60(CPU* cpu, uint32_t entry_eip) {
L_004a9e60: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004aa020(CPU* cpu, uint32_t entry_eip) {
L_004aa020: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xa4u)));
        cpu->eip = 0x0044c800u; fn_004a9ee0(cpu, 0x0044c800u); return;
}

void fn_004aa1c0(CPU* cpu, uint32_t entry_eip) {
L_004aa1c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x004a8a50u; fn_004a8a50(cpu, 0x004a8a50u); return;
}

