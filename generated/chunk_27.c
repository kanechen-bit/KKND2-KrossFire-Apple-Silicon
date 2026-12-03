#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00402290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402290u: goto L_00402290;
        case 0x0040229bu: goto L_0040229b;
        case 0x004022a2u: goto L_004022a2;
        default: cpu->eip = entry_eip; return;
    }
L_00402290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x00402296u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040229bu;
        fn_00402960(cpu, 0x00402960u);
        if (__builtin_expect(cpu->eip != 0x0040229bu, 0)) cpu_run_trampoline(cpu, 0x0040229bu);
L_0040229b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040229du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004022a2u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x004022a2u, 0)) cpu_run_trampoline(cpu, 0x004022a2u);
L_004022a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402f70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402f70u: goto L_00402f70;
        case 0x00402f81u: goto L_00402f81;
        case 0x00402f87u: goto L_00402f87;
        case 0x00402f93u: goto L_00402f93;
        case 0x00402f9au: goto L_00402f9a;
        case 0x00402fa1u: goto L_00402fa1;
        case 0x00402fa8u: goto L_00402fa8;
        default: cpu->eip = entry_eip; return;
    }
L_00402f70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x54u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x00402f7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402f81u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00402f81u, 0)) cpu_run_trampoline(cpu, 0x00402f81u);
L_00402f81: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00402f93;
        }
L_00402f87: ;
        cpu->ecx = (uint32_t)(0x15u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x68u)) = (uint32_t)(cpu->edi);
        op_rep_stosd(cpu);
L_00402f93: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402f95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402f9au;
        fn_00405680(cpu, 0x00405680u);
        if (__builtin_expect(cpu->eip != 0x00402f9au, 0)) cpu_run_trampoline(cpu, 0x00402f9au);
L_00402f9a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402f9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402fa1u;
        fn_0042df90(cpu, 0x0042df90u);
        if (__builtin_expect(cpu->eip != 0x00402fa1u, 0)) cpu_run_trampoline(cpu, 0x00402fa1u);
L_00402fa1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00402fa3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402fa8u;
        fn_00402f20(cpu, 0x00402f20u);
        if (__builtin_expect(cpu->eip != 0x00402fa8u, 0)) cpu_run_trampoline(cpu, 0x00402fa8u);
L_00402fa8: ;
        MEM32(cpu, (cpu->esi + 0xa0u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404a00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404a00u: goto L_00404a00;
        case 0x00404a20u: goto L_00404a20;
        case 0x00404a24u: goto L_00404a24;
        case 0x00404a26u: goto L_00404a26;
        case 0x00404a36u: goto L_00404a36;
        case 0x00404a3au: goto L_00404a3a;
        case 0x00404a40u: goto L_00404a40;
        case 0x00404a43u: goto L_00404a43;
        case 0x00404a51u: goto L_00404a51;
        case 0x00404a58u: goto L_00404a58;
        case 0x00404a5au: goto L_00404a5a;
        case 0x00404a5eu: goto L_00404a5e;
        case 0x00404a66u: goto L_00404a66;
        case 0x00404a6bu: goto L_00404a6b;
        case 0x00404a74u: goto L_00404a74;
        case 0x00404a79u: goto L_00404a79;
        case 0x00404a85u: goto L_00404a85;
        case 0x00404a89u: goto L_00404a89;
        case 0x00404a90u: goto L_00404a90;
        default: cpu->eip = entry_eip; return;
    }
L_00404a00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00404a90;
        }
L_00404a20: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00404a43;
        }
L_00404a24: ;
        cpu->edi = (uint32_t)(cpu->edx);
L_00404a26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0x4047e0u);
        cpu->last_call_va = 0x00404a31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404a36u;
        fn_00419700(cpu, 0x00419700u);
        if (__builtin_expect(cpu->eip != 0x00404a36u, 0)) cpu_run_trampoline(cpu, 0x00404a36u);
L_00404a36: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404a40;
        }
L_00404a3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->esi);
L_00404a40: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00404a26;
        }
L_00404a43: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00404a5a;
        }
L_00404a51: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404a53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404a58u;
        fn_00463620(cpu, 0x00463620u);
        if (__builtin_expect(cpu->eip != 0x00404a58u, 0)) cpu_run_trampoline(cpu, 0x00404a58u);
L_00404a58: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_00404a5a: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00404a90;
        }
L_00404a5e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
L_00404a66: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00404a79;
        }
L_00404a6b: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00404a66;
        }
L_00404a74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_00404a85;
L_00404a79: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u) + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1u);
L_00404a85: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404a90;
        }
L_00404a89: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404a8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404a90u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00404a90u, 0)) cpu_run_trampoline(cpu, 0x00404a90u);
L_00404a90: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405d20(CPU* cpu, uint32_t entry_eip) {
L_00405d20: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x35u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00405b00u; fn_00405cc0(cpu, 0x00405b00u); return;
}

void fn_00406680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406680u: goto L_00406680;
        case 0x00406697u: goto L_00406697;
        case 0x0040669du: goto L_0040669d;
        case 0x004066a4u: goto L_004066a4;
        case 0x004066a9u: goto L_004066a9;
        default: cpu->eip = entry_eip; return;
    }
L_00406680: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x18u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00406692u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406697u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00406697u, 0)) cpu_run_trampoline(cpu, 0x00406697u);
L_00406697: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004066a9;
        }
L_0040669d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040669fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004066a4u;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x004066a4u, 0)) cpu_run_trampoline(cpu, 0x004066a4u);
L_004066a4: ;
        cpu->last_call_va = 0x004066a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004066a9u;
        fn_00407690(cpu, 0x00407690u);
        if (__builtin_expect(cpu->eip != 0x004066a9u, 0)) cpu_run_trampoline(cpu, 0x004066a9u);
L_004066a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407690(CPU* cpu, uint32_t entry_eip) {
L_00407690: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4e0e20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e0e24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004084c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004084c0u: goto L_004084c0;
        case 0x004084c7u: goto L_004084c7;
        case 0x004084ccu: goto L_004084cc;
        case 0x004084d3u: goto L_004084d3;
        default: cpu->eip = entry_eip; return;
    }
L_004084c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004084cc;
        }
L_004084c7: ;
        cpu->last_call_va = 0x004084c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004084ccu;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x004084ccu, 0)) cpu_run_trampoline(cpu, 0x004084ccu);
L_004084cc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004084ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004084d3u;
        fn_00408390(cpu, 0x00408390u);
        if (__builtin_expect(cpu->eip != 0x004084d3u, 0)) cpu_run_trampoline(cpu, 0x004084d3u);
L_004084d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004095a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004095a0u: goto L_004095a0;
        case 0x004095aeu: goto L_004095ae;
        case 0x004095b3u: goto L_004095b3;
        case 0x004095bdu: goto L_004095bd;
        case 0x004095c6u: goto L_004095c6;
        case 0x00409613u: goto L_00409613;
        case 0x0040961du: goto L_0040961d;
        case 0x00409621u: goto L_00409621;
        case 0x00409624u: goto L_00409624;
        case 0x00409663u: goto L_00409663;
        case 0x0040966fu: goto L_0040966f;
        case 0x00409672u: goto L_00409672;
        case 0x0040967cu: goto L_0040967c;
        case 0x0040968eu: goto L_0040968e;
        default: cpu->eip = entry_eip; return;
    }
L_004095a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004095bd;
        }
L_004095ae: ;
        cpu->last_call_va = 0x004095aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004095b3u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004095b3u, 0)) cpu_run_trampoline(cpu, 0x004095b3u);
L_004095b3: ;
        MEM32(cpu, (0x4e1f1cu)) = (uint32_t)(0x0u);
L_004095bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ef4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409613;
        }
L_004095c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1efcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (0x4e1ef8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (0x4e1f04u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (0x4e1f0cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (0x4e1f14u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (0x4e1f08u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x14u)));
        MEM32(cpu, (0x4e1f18u)) = (uint32_t)(cpu->eax);
        goto L_0040967c;
L_00409613: ;
        cpu->ecx = (uint32_t)(0x4afba8u);
        cpu->last_call_va = 0x00409618u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040961du;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0040961du, 0)) cpu_run_trampoline(cpu, 0x0040961du);
L_0040961d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00409624;
        }
L_00409621: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00409624: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (0x4e1f14u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (0x4e1f08u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0xeu);
        MEM32(cpu, (0x4e1ef8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1f04u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e1f0cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(((cpu->eax * 4u)));
        cpu->last_call_va = 0x0040965eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409663u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00409663u, 0)) cpu_run_trampoline(cpu, 0x00409663u);
L_00409663: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x4e1f18u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00409672;
        }
L_0040966f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00409672: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ef8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
L_0040967c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ef8u)));
        cpu->ecx = (uint32_t)(((cpu->edx * 4u)));
        cpu->last_call_va = 0x00409689u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040968eu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0040968eu, 0)) cpu_run_trampoline(cpu, 0x0040968eu);
L_0040968e: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e1f1cu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040b5b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040b5b0u: goto L_0040b5b0;
        case 0x0040b5d0u: goto L_0040b5d0;
        case 0x0040b601u: goto L_0040b601;
        case 0x0040b60eu: goto L_0040b60e;
        case 0x0040b615u: goto L_0040b615;
        case 0x0040b61cu: goto L_0040b61c;
        case 0x0040b623u: goto L_0040b623;
        case 0x0040b634u: goto L_0040b634;
        case 0x0040b645u: goto L_0040b645;
        case 0x0040b64du: goto L_0040b64d;
        case 0x0040b657u: goto L_0040b657;
        case 0x0040b664u: goto L_0040b664;
        case 0x0040b66fu: goto L_0040b66f;
        case 0x0040b680u: goto L_0040b680;
        case 0x0040b688u: goto L_0040b688;
        case 0x0040b693u: goto L_0040b693;
        case 0x0040b696u: goto L_0040b696;
        case 0x0040b6a0u: goto L_0040b6a0;
        case 0x0040b6b0u: goto L_0040b6b0;
        case 0x0040b6cbu: goto L_0040b6cb;
        case 0x0040b6d2u: goto L_0040b6d2;
        case 0x0040b6dcu: goto L_0040b6dc;
        case 0x0040b6e9u: goto L_0040b6e9;
        case 0x0040b6f0u: goto L_0040b6f0;
        case 0x0040b6fau: goto L_0040b6fa;
        case 0x0040b715u: goto L_0040b715;
        case 0x0040b735u: goto L_0040b735;
        case 0x0040b737u: goto L_0040b737;
        case 0x0040b752u: goto L_0040b752;
        case 0x0040b758u: goto L_0040b758;
        case 0x0040b75eu: goto L_0040b75e;
        case 0x0040b763u: goto L_0040b763;
        case 0x0040b770u: goto L_0040b770;
        case 0x0040b786u: goto L_0040b786;
        case 0x0040b79fu: goto L_0040b79f;
        case 0x0040b7a4u: goto L_0040b7a4;
        case 0x0040b7b9u: goto L_0040b7b9;
        case 0x0040b7d6u: goto L_0040b7d6;
        case 0x0040b7dau: goto L_0040b7da;
        case 0x0040b7e6u: goto L_0040b7e6;
        case 0x0040b7f0u: goto L_0040b7f0;
        case 0x0040b7feu: goto L_0040b7fe;
        case 0x0040b806u: goto L_0040b806;
        case 0x0040b809u: goto L_0040b809;
        case 0x0040b814u: goto L_0040b814;
        default: cpu->eip = entry_eip; return;
    }
L_0040b5b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b814;
        }
L_0040b5d0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3c8u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3c4u)));
        cpu->last_call_va = 0x0040b5fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b601u;
        fn_0040adb0(cpu, 0x0040adb0u);
        if (__builtin_expect(cpu->eip != 0x0040b601u, 0)) cpu_run_trampoline(cpu, 0x0040b601u);
L_0040b601: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0040b809;
        }
L_0040b60e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b66f;
        }
L_0040b615: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b623;
        }
L_0040b61c: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_0040b623: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3b4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0040b809;
        }
L_0040b634: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040b640u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b645u;
        fn_0040b820(cpu, 0x0040b820u);
        if (__builtin_expect(cpu->eip != 0x0040b645u, 0)) cpu_run_trampoline(cpu, 0x0040b645u);
L_0040b645: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b809;
        }
L_0040b64d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040b652u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b657u;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x0040b657u, 0)) cpu_run_trampoline(cpu, 0x0040b657u);
L_0040b657: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3b4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040b634;
        }
L_0040b664: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0040b66f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040b67bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b680u;
        fn_0040b820(cpu, 0x0040b820u);
        if (__builtin_expect(cpu->eip != 0x0040b680u, 0)) cpu_run_trampoline(cpu, 0x0040b680u);
L_0040b680: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b809;
        }
L_0040b688: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x340u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0040b696;
L_0040b693: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0040b696: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040b69bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b6a0u;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x0040b6a0u, 0)) cpu_run_trampoline(cpu, 0x0040b6a0u);
L_0040b6a0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x100u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b6cb;
        }
L_0040b6b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xc8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffff9cu)));
        goto L_0040b7d6;
L_0040b6cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b6dc;
        }
L_0040b6d2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
        goto L_0040b6e9;
L_0040b6dc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
L_0040b6e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b735;
        }
L_0040b6f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_0040b715;
        }
L_0040b6fa: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        goto L_0040b737;
L_0040b715: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        goto L_0040b737;
L_0040b735: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0040b737: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
L_0040b752: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + cpu->esi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040b75e;
        }
L_0040b758: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe8u)))));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
L_0040b75e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040b7a4;
        }
L_0040b763: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_0040b786;
        }
L_0040b770: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        goto L_0040b79f;
L_0040b786: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
L_0040b79f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
L_0040b7a4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0040b752;
        }
L_0040b7b9: ;
        cpu->esi = (uint32_t)((cpu->ebx + cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0040b7d6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040b7e6;
        }
L_0040b7da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3b4u)), (uint32_t)(0x4u));
        if (CC_GE(cpu)) {
            goto L_0040b806;
        }
L_0040b7e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040b806;
        }
L_0040b7f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040b7f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b7feu;
        fn_0040b820(cpu, 0x0040b820u);
        if (__builtin_expect(cpu->eip != 0x0040b7feu, 0)) cpu_run_trampoline(cpu, 0x0040b7feu);
L_0040b7fe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b693;
        }
L_0040b806: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0040b809: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0040b814: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00410630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410630u: goto L_00410630;
        case 0x00410657u: goto L_00410657;
        case 0x0041065cu: goto L_0041065c;
        case 0x0041066bu: goto L_0041066b;
        case 0x00410672u: goto L_00410672;
        case 0x0041067bu: goto L_0041067b;
        case 0x0041067fu: goto L_0041067f;
        case 0x004106a2u: goto L_004106a2;
        default: cpu->eip = entry_eip; return;
    }
L_00410630: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))));
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e1f30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f68u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (0x4e1f60u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0041066b;
        }
L_00410657: ;
        cpu->last_call_va = 0x00410657u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041065cu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0041065cu, 0)) cpu_run_trampoline(cpu, 0x0041065cu);
L_0041065c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f60u)));
        MEM32(cpu, (0x4e1f68u)) = (uint32_t)(0x0u);
L_0041066b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041066du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410672u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00410672u, 0)) cpu_run_trampoline(cpu, 0x00410672u);
L_00410672: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e1f68u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041067f;
        }
L_0041067b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041067f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f60u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e1f30u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041069du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004106a2u;
        fn_00410580(cpu, 0x00410580u);
        if (__builtin_expect(cpu->eip != 0x004106a2u, 0)) cpu_run_trampoline(cpu, 0x004106a2u);
L_004106a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411590(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411590u: goto L_00411590;
        case 0x004115cfu: goto L_004115cf;
        case 0x004115dcu: goto L_004115dc;
        case 0x004115e3u: goto L_004115e3;
        default: cpu->eip = entry_eip; return;
    }
L_00411590: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4afc30u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(op_add16(cpu, DX(cpu), (uint16_t)(CX(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4afc20u))));
        SET_DX(cpu, (uint16_t)(op_add16(cpu, DX(cpu), (uint16_t)(DI(cpu)))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004115cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004115cfu;
        fn_0045e870(cpu, 0x0045e870u);
        if (__builtin_expect(cpu->eip != 0x004115cfu, 0)) cpu_run_trampoline(cpu, 0x004115cfu);
L_004115cf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1f4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004115d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004115dcu;
        fn_0042e3e0(cpu, 0x0042e3e0u);
        if (__builtin_expect(cpu->eip != 0x004115dcu, 0)) cpu_run_trampoline(cpu, 0x004115dcu);
L_004115dc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004115deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004115e3u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x004115e3u, 0)) cpu_run_trampoline(cpu, 0x004115e3u);
L_004115e3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00417b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00417b20u: goto L_00417b20;
        case 0x00417b5eu: goto L_00417b5e;
        case 0x00417b6eu: goto L_00417b6e;
        case 0x00417b78u: goto L_00417b78;
        case 0x00417b7du: goto L_00417b7d;
        case 0x00417b8eu: goto L_00417b8e;
        case 0x00417b93u: goto L_00417b93;
        case 0x00417bbbu: goto L_00417bbb;
        case 0x00417bfcu: goto L_00417bfc;
        case 0x00417c01u: goto L_00417c01;
        case 0x00417c30u: goto L_00417c30;
        case 0x00417c35u: goto L_00417c35;
        case 0x00417c44u: goto L_00417c44;
        default: cpu->eip = entry_eip; return;
    }
L_00417b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4cca20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x1cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi)))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(0x4u);
L_00417b5e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edi)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00417b5e;
        }
L_00417b6e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00417b7d;
        }
L_00417b78: ;
        cpu->ecx = (uint32_t)(0x1u);
L_00417b7d: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00417b93;
        }
L_00417b8e: ;
        cpu->ecx = (uint32_t)(0x1u);
L_00417b93: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u))));
        if (CC_LE(cpu)) {
            goto L_00417bfc;
        }
L_00417bbb: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0xcu));
        cpu->esi = (uint32_t)((cpu->ecx + 0x18u));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00417bfc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u))));
        if (CC_LE(cpu)) {
            goto L_00417c30;
        }
L_00417c01: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0xcu));
        cpu->esi = (uint32_t)((cpu->ecx + 0x18u));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00417c30: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u))));
        if (CC_LE(cpu)) {
            goto L_00417c44;
        }
L_00417c35: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
L_00417c44: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0041a3e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a3e0u: goto L_0041a3e0;
        case 0x0041a427u: goto L_0041a427;
        case 0x0041a42cu: goto L_0041a42c;
        case 0x0041a432u: goto L_0041a432;
        case 0x0041a442u: goto L_0041a442;
        case 0x0041a449u: goto L_0041a449;
        case 0x0041a44eu: goto L_0041a44e;
        default: cpu->eip = entry_eip; return;
    }
L_0041a3e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0041a44e;
        }
L_0041a427: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0041a442;
        }
L_0041a42c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a44e;
        }
L_0041a432: ;
        MEM32(cpu, (cpu->eax + 0x90u)) = (uint32_t)(0x419ee0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041a442: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041a44e;
        }
L_0041a449: ;
        cpu->last_call_va = 0x0041a449u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a44eu;
        fn_00419950(cpu, 0x00419950u);
        if (__builtin_expect(cpu->eip != 0x0041a44eu, 0)) cpu_run_trampoline(cpu, 0x0041a44eu);
L_0041a44e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c600(CPU* cpu, uint32_t entry_eip) {
L_0041c600: ;
        MEM32(cpu, (0x4b0578u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041d750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d750u: goto L_0041d750;
        case 0x0041d75bu: goto L_0041d75b;
        case 0x0041d766u: goto L_0041d766;
        default: cpu->eip = entry_eip; return;
    }
L_0041d750: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->last_call_va = 0x0041d756u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d75bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0041d75bu, 0)) cpu_run_trampoline(cpu, 0x0041d75bu);
L_0041d75b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->last_call_va = 0x0041d761u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d766u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0041d766u, 0)) cpu_run_trampoline(cpu, 0x0041d766u);
L_0041d766: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4e38d4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e38d8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041fa20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fa20u: goto L_0041fa20;
        case 0x0041fa29u: goto L_0041fa29;
        case 0x0041fa34u: goto L_0041fa34;
        case 0x0041fa3fu: goto L_0041fa3f;
        case 0x0041fa49u: goto L_0041fa49;
        default: cpu->eip = entry_eip; return;
    }
L_0041fa20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041fa49;
        }
L_0041fa29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x0041fa31u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fa34u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041fa34u, 0)) cpu_run_trampoline(cpu, 0x0041fa34u); }
L_0041fa34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x0041fa3cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fa3fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041fa3fu, 0)) cpu_run_trampoline(cpu, 0x0041fa3fu); }
L_0041fa3f: ;
        MEM32(cpu, (0x4e3bb8u)) = (uint32_t)(0x0u);
L_0041fa49: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004208f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004208f0u: goto L_004208f0;
        case 0x004208fdu: goto L_004208fd;
        case 0x0042090eu: goto L_0042090e;
        case 0x00420913u: goto L_00420913;
        case 0x00420918u: goto L_00420918;
        default: cpu->eip = entry_eip; return;
    }
L_004208f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x12u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xcu)), (uint16_t)(DX(cpu)));
        if (CC_G(cpu)) {
            goto L_00420918;
        }
L_004208fd: ;
        SET_DX(cpu, (uint16_t)(op_sub16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))))));
        MEM16(cpu, (cpu->eax + 0x12u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00420913;
        }
L_0042090e: ;
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM16(cpu, (cpu->eax + 0x14u)) = (uint16_t)(DX(cpu));
L_00420913: ;
        cpu->eip = 0x004208d0u; fn_004208d0(cpu, 0x004208d0u); return;
L_00420918: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421010u: goto L_00421010;
        case 0x00421019u: goto L_00421019;
        case 0x00421032u: goto L_00421032;
        default: cpu->eip = entry_eip; return;
    }
L_00421010: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4c2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421032;
        }
L_00421019: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4c2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
L_00421032: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422190u: goto L_00422190;
        case 0x004221a0u: goto L_004221a0;
        default: cpu->eip = entry_eip; return;
    }
L_00422190: ;
        goto L_004221a0;
L_004221a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b0314u)));
        MEM32(cpu, (0x4b45bcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b0338u)));
        MEM32(cpu, (0x4b45e0u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b035cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        MEM32(cpu, (0x4b4604u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b0380u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4628u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b03a4u)));
        MEM32(cpu, (0x4b464cu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b03c8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4598u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4670u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b03ecu)));
        cpu->ecx = (uint32_t)(0x4b397cu);
        cpu->eax = (uint32_t)(0xcu);
        cpu->esi = (uint32_t)(0x422900u);
        cpu->edi = (uint32_t)(0x422ac0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4b459cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b45a0u)) = (uint32_t)(0x94u);
        MEM32(cpu, (0x4b45a4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b45a8u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b45acu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b45b0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b45b4u)) = (uint32_t)(0x2u);
        MEM32(cpu, (0x4b45b8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b45c0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b45c4u)) = (uint32_t)(0x95u);
        MEM32(cpu, (0x4b45c8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b45ccu)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b45d0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b45d4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b45d8u)) = (uint32_t)(0x3u);
        MEM32(cpu, (0x4b45dcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b45e4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b45e8u)) = (uint32_t)(0x96u);
        MEM32(cpu, (0x4b45ecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b45f0u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b45f4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b45f8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b45fcu)) = (uint32_t)(0x4u);
        MEM32(cpu, (0x4b4600u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4608u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b460cu)) = (uint32_t)(0x97u);
        MEM32(cpu, (0x4b4610u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4614u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b4618u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b461cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4620u)) = (uint32_t)(0x5u);
        MEM32(cpu, (0x4b4624u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b462cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4630u)) = (uint32_t)(0x98u);
        MEM32(cpu, (0x4b4634u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4638u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b463cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4640u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4644u)) = (uint32_t)(0x6u);
        MEM32(cpu, (0x4b4648u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4650u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4654u)) = (uint32_t)(0x99u);
        MEM32(cpu, (0x4b4658u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b465cu)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b4660u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4664u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4668u)) = (uint32_t)(0x7u);
        MEM32(cpu, (0x4b466cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4674u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4678u)) = (uint32_t)(0x9au);
        MEM32(cpu, (0x4b467cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4680u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b4684u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4688u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b468cu)) = (uint32_t)(0x8u);
        MEM32(cpu, (0x4b4690u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4694u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b4698u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b0410u)));
        MEM32(cpu, (0x4b469cu)) = (uint32_t)(0x9bu);
        MEM32(cpu, (0x4b46b8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b0434u)));
        MEM32(cpu, (0x4b46dcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b0458u)));
        MEM32(cpu, (0x4b4700u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b047cu)));
        MEM32(cpu, (0x4b4724u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b04a0u)));
        MEM32(cpu, (0x4b4748u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b04c4u)));
        MEM32(cpu, (0x4b476cu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b04e8u)));
        MEM32(cpu, (0x4b4790u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4b050cu)));
        MEM32(cpu, (0x4b46a0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b46a4u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b46a8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b46acu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b46b0u)) = (uint32_t)(0x9u);
        MEM32(cpu, (0x4b46b4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b46bcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b46c0u)) = (uint32_t)(0x9cu);
        MEM32(cpu, (0x4b46c4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b46c8u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b46ccu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b46d0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b46d4u)) = (uint32_t)(0xau);
        MEM32(cpu, (0x4b46d8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b46e0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b46e4u)) = (uint32_t)(0x9du);
        MEM32(cpu, (0x4b46e8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b46ecu)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b46f0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b46f4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b46f8u)) = (uint32_t)(0xbu);
        MEM32(cpu, (0x4b46fcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4704u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4708u)) = (uint32_t)(0x9eu);
        MEM32(cpu, (0x4b470cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4710u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b4714u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4718u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b471cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4720u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4728u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b472cu)) = (uint32_t)(0x9fu);
        MEM32(cpu, (0x4b4730u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4734u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b4738u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b473cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4740u)) = (uint32_t)(0xdu);
        MEM32(cpu, (0x4b4744u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b474cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4750u)) = (uint32_t)(0xa0u);
        MEM32(cpu, (0x4b4754u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4758u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b475cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4760u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4764u)) = (uint32_t)(0xeu);
        MEM32(cpu, (0x4b4768u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4770u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4774u)) = (uint32_t)(0xa1u);
        MEM32(cpu, (0x4b4778u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b477cu)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b4780u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4784u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4788u)) = (uint32_t)(0xfu);
        MEM32(cpu, (0x4b478cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4794u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4798u)) = (uint32_t)(0xa2u);
        MEM32(cpu, (0x4b479cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b47a0u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b47a4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b47a8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b47acu)) = (uint32_t)(0x10u);
        MEM32(cpu, (0x4b47b0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b47b4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b47b8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b47bcu)) = (uint32_t)(0xa3u);
        MEM32(cpu, (0x4b47ccu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4b0530u)));
        MEM32(cpu, (0x4b47d8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x408530u);
        MEM32(cpu, (0x4b47c0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b47dcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b47e4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b47e8u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x423d90u);
        MEM32(cpu, (0x4b4800u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b4808u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b480cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4824u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b482cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b4830u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b4848u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4b4850u);
        MEM32(cpu, (0x4b47c4u)) = (uint32_t)(0x408780u);
        MEM32(cpu, (0x4b47c8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b47d0u)) = (uint32_t)(0x11u);
        MEM32(cpu, (0x4b47d4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b47e0u)) = (uint32_t)(0xa4u);
        MEM32(cpu, (0x4b47ecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b47f0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b47f4u)) = (uint32_t)(0x17u);
        MEM32(cpu, (0x4b47f8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b47fcu)) = (uint32_t)(0x4c1d28u);
        MEM32(cpu, (0x4b4804u)) = (uint32_t)(0xa5u);
        MEM32(cpu, (0x4b4810u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4814u)) = (uint32_t)(0x429110u);
        MEM32(cpu, (0x4b4818u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b481cu)) = (uint32_t)(0x8000000u);
        MEM32(cpu, (0x4b4820u)) = (uint32_t)(0x4c1b78u);
        MEM32(cpu, (0x4b4828u)) = (uint32_t)(0xa6u);
        MEM32(cpu, (0x4b4834u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b4838u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b483cu)) = (uint32_t)(0x16u);
        MEM32(cpu, (0x4b4840u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b4844u)) = (uint32_t)(0x4c1700u);
        MEM32(cpu, (0x4b484cu)) = (uint32_t)(0xffffffffu);
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423ed0u: goto L_00423ed0;
        case 0x00423ee9u: goto L_00423ee9;
        case 0x00423ef4u: goto L_00423ef4;
        case 0x00423efbu: goto L_00423efb;
        case 0x00423f02u: goto L_00423f02;
        default: cpu->eip = entry_eip; return;
    }
L_00423ed0: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        op_cmp16(cpu, MEM16(cpu, ((cpu->eax * 8u) + 0x54f328u)), (uint16_t)(0x0u));
        cpu->edi = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        if (CC_E(cpu)) {
            goto L_00423f02;
        }
L_00423ee9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4c30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00423eefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423ef4u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00423ef4u, 0)) cpu_run_trampoline(cpu, 0x00423ef4u);
L_00423ef4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423f02;
        }
L_00423efb: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423f02: ;
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425220(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425220u: goto L_00425220;
        case 0x00425234u: goto L_00425234;
        case 0x0042523cu: goto L_0042523c;
        default: cpu->eip = entry_eip; return;
    }
L_00425220: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u) + 0x54eed0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0042522fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425234u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00425234u, 0)) cpu_run_trampoline(cpu, 0x00425234u);
L_00425234: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->last_call_va = 0x00425237u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042523cu;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x0042523cu, 0)) cpu_run_trampoline(cpu, 0x0042523cu);
L_0042523c: ;
        cpu->eip = 0x00446b30u; fn_00446b30(cpu, 0x00446b30u); return;
}

void fn_00427430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00427430u: goto L_00427430;
        case 0x00427467u: goto L_00427467;
        case 0x0042747eu: goto L_0042747e;
        case 0x00427482u: goto L_00427482;
        case 0x00427489u: goto L_00427489;
        case 0x0042749fu: goto L_0042749f;
        case 0x004274a3u: goto L_004274a3;
        case 0x004274a6u: goto L_004274a6;
        case 0x004274bcu: goto L_004274bc;
        case 0x004274c0u: goto L_004274c0;
        case 0x004274c3u: goto L_004274c3;
        case 0x004274e4u: goto L_004274e4;
        case 0x004274e8u: goto L_004274e8;
        case 0x004274ebu: goto L_004274eb;
        case 0x004274f5u: goto L_004274f5;
        case 0x0042750cu: goto L_0042750c;
        case 0x00427511u: goto L_00427511;
        case 0x00427515u: goto L_00427515;
        case 0x0042751au: goto L_0042751a;
        case 0x00427582u: goto L_00427582;
        case 0x004275a4u: goto L_004275a4;
        case 0x004275a9u: goto L_004275a9;
        case 0x004275aeu: goto L_004275ae;
        case 0x004275b3u: goto L_004275b3;
        case 0x004275d7u: goto L_004275d7;
        case 0x004275ecu: goto L_004275ec;
        case 0x004275fau: goto L_004275fa;
        default: cpu->eip = entry_eip; return;
    }
L_00427430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x18u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1ccu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0xacu);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00427462u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427467u;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x00427467u, 0)) cpu_run_trampoline(cpu, 0x00427467u);
L_00427467: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->ebx + cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xacu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427479u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042747eu;
        fn_00427610(cpu, 0x00427610u);
        if (__builtin_expect(cpu->eip != 0x0042747eu, 0)) cpu_run_trampoline(cpu, 0x0042747eu);
L_0042747e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427489;
        }
L_00427482: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_00427489: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfcu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)((cpu->ebx + cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042749au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042749fu;
        fn_00427610(cpu, 0x00427610u);
        if (__builtin_expect(cpu->eip != 0x0042749fu, 0)) cpu_run_trampoline(cpu, 0x0042749fu);
L_0042749f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004274a6;
        }
L_004274a3: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_004274a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14cu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004274b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004274bcu;
        fn_00427610(cpu, 0x00427610u);
        if (__builtin_expect(cpu->eip != 0x004274bcu, 0)) cpu_run_trampoline(cpu, 0x004274bcu);
L_004274bc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004274c3;
        }
L_004274c0: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_004274c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x184u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x004274dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004274e4u;
        fn_00427610(cpu, 0x00427610u);
        if (__builtin_expect(cpu->eip != 0x004274e4u, 0)) cpu_run_trampoline(cpu, 0x004274e4u);
L_004274e4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004274eb;
        }
L_004274e8: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_004274eb: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_004275fa;
        }
L_004274f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x3u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00427582;
        }
L_0042750c: ;
        cpu->last_call_va = 0x0042750cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427511u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00427511u, 0)) cpu_run_trampoline(cpu, 0x00427511u);
L_00427511: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00427582;
        }
L_00427515: ;
        cpu->last_call_va = 0x00427515u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042751au;
        fn_00433510(cpu, 0x00433510u);
        if (__builtin_expect(cpu->eip != 0x0042751au, 0)) cpu_run_trampoline(cpu, 0x0042751au);
L_0042751a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        fpu_push(cpu, (double)(int64_t)MEM64(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        fpu_push(cpu, (double)(int64_t)MEM64(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        { double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = _ft; }
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab2d8u)));
        { double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = _ft; }
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab2e8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        fpu_push(cpu, (double)(int64_t)MEM64(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab2e0u)));
        fpu_push(cpu, (double)(int64_t)MEM64(cpu, (cpu->ebp + 0xfffffff0u)));
        { double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = _ft; }
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab2e0u)));
        { double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = _ft; }
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab2d8u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) / (FPU_ST(cpu, 2));
        { double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = _ft; }
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) / (FPU_ST(cpu, 2));
        { double _ft = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = FPU_ST(cpu, 0); FPU_ST(cpu, 0) = _ft; }
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (FPU_ST(cpu, 1));
        goto L_004275a4;
L_00427582: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        fpu_push(cpu, (double)(int64_t)MEM64(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        fpu_push(cpu, (double)(int64_t)MEM64(cpu, (cpu->ebp + 0xfffffff0u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) / (FPU_ST(cpu, 1));
L_004275a4: ;
        cpu->last_call_va = 0x004275a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004275a9u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x004275a9u, 0)) cpu_run_trampoline(cpu, 0x004275a9u);
L_004275a9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xbu));
        if (CC_L(cpu)) {
            goto L_004275b3;
        }
L_004275ae: ;
        cpu->eax = (uint32_t)(0xau);
L_004275b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x551b24u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffb4u));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c89a0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004275d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004275d7u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004275d7u, 0)) cpu_run_trampoline(cpu, 0x004275d7u);
L_004275d7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffb4u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1d4u);
        cpu->last_call_va = 0x004275e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004275ecu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x004275ecu, 0)) cpu_run_trampoline(cpu, 0x004275ecu);
L_004275ec: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004275fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00429a70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429a70u: goto L_00429a70;
        case 0x00429a9eu: goto L_00429a9e;
        case 0x00429ab5u: goto L_00429ab5;
        case 0x00429abfu: goto L_00429abf;
        case 0x00429ad3u: goto L_00429ad3;
        case 0x00429adfu: goto L_00429adf;
        case 0x00429aebu: goto L_00429aeb;
        case 0x00429af2u: goto L_00429af2;
        case 0x00429afdu: goto L_00429afd;
        case 0x00429b24u: goto L_00429b24;
        case 0x00429b28u: goto L_00429b28;
        case 0x00429b4eu: goto L_00429b4e;
        case 0x00429b6du: goto L_00429b6d;
        case 0x00429b71u: goto L_00429b71;
        case 0x00429ba0u: goto L_00429ba0;
        case 0x00429bcau: goto L_00429bca;
        case 0x00429bd9u: goto L_00429bd9;
        case 0x00429be6u: goto L_00429be6;
        case 0x00429bf3u: goto L_00429bf3;
        case 0x00429bf7u: goto L_00429bf7;
        case 0x00429c00u: goto L_00429c00;
        case 0x00429c08u: goto L_00429c08;
        case 0x00429c15u: goto L_00429c15;
        case 0x00429c1eu: goto L_00429c1e;
        case 0x00429c21u: goto L_00429c21;
        case 0x00429c2au: goto L_00429c2a;
        case 0x00429c3au: goto L_00429c3a;
        case 0x00429c47u: goto L_00429c47;
        case 0x00429c4bu: goto L_00429c4b;
        default: cpu->eip = entry_eip; return;
    }
L_00429a70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b31b8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        MEM32(cpu, (0x4e5a78u)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00429a99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429a9eu;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00429a9eu, 0)) cpu_run_trampoline(cpu, 0x00429a9eu);
L_00429a9e: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429ab0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429ab5u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00429ab5u, 0)) cpu_run_trampoline(cpu, 0x00429ab5u);
L_00429ab5: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00429ba0;
        }
L_00429abf: ;
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b31b8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00429aceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429ad3u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00429ad3u, 0)) cpu_run_trampoline(cpu, 0x00429ad3u);
L_00429ad3: ;
        cpu->edx = (uint32_t)(0xf4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429adau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429adfu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429adfu, 0)) cpu_run_trampoline(cpu, 0x00429adfu);
L_00429adf: ;
        cpu->edx = (uint32_t)(0xb8u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00429ae6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429aebu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429aebu, 0)) cpu_run_trampoline(cpu, 0x00429aebu);
L_00429aeb: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429aedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429af2u;
        fn_00428ac0(cpu, 0x00428ac0u);
        if (__builtin_expect(cpu->eip != 0x00429af2u, 0)) cpu_run_trampoline(cpu, 0x00429af2u);
L_00429af2: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab300u)));
        cpu->last_call_va = 0x00429af8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429afdu;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429afdu, 0)) cpu_run_trampoline(cpu, 0x00429afdu);
L_00429afd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x429c50u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0xcu);
        cpu->last_call_va = 0x00429b1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429b24u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00429b24u, 0)) cpu_run_trampoline(cpu, 0x00429b24u);
L_00429b24: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429ba0;
        }
L_00429b28: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xc00u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b31b8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00429b49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429b4eu;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00429b4eu, 0)) cpu_run_trampoline(cpu, 0x00429b4eu);
L_00429b4e: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0xcu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x429d60u);
        cpu->last_call_va = 0x00429b68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429b6du;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00429b6du, 0)) cpu_run_trampoline(cpu, 0x00429b6du);
L_00429b6d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429ba0;
        }
L_00429b71: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10000u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xc00u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b31b8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00429b9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429ba0u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00429ba0u, 0)) cpu_run_trampoline(cpu, 0x00429ba0u);
L_00429ba0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000014u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->last_call_va = 0x00429bc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429bcau;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00429bcau, 0)) cpu_run_trampoline(cpu, 0x00429bcau);
L_00429bca: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00429bd4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429bd9u;
        fn_00429950(cpu, 0x00429950u);
        if (__builtin_expect(cpu->eip != 0x00429bd9u, 0)) cpu_run_trampoline(cpu, 0x00429bd9u);
L_00429bd9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00429be1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429be6u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00429be6u, 0)) cpu_run_trampoline(cpu, 0x00429be6u);
L_00429be6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00429beeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429bf3u;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x00429bf3u, 0)) cpu_run_trampoline(cpu, 0x00429bf3u);
L_00429bf3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429bd9;
        }
L_00429bf7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429bd9;
        }
L_00429c00: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffdcu));
        cpu->last_call_va = 0x00429c03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c08u;
        fn_0043f5c0(cpu, 0x0043f5c0u);
        if (__builtin_expect(cpu->eip != 0x00429c08u, 0)) cpu_run_trampoline(cpu, 0x00429c08u);
L_00429c08: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00429c1e;
        }
L_00429c15: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfa00u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00429c21;
        }
L_00429c1e: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
L_00429c21: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429c25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c2au;
        fn_00429950(cpu, 0x00429950u);
        if (__builtin_expect(cpu->eip != 0x00429c2au, 0)) cpu_run_trampoline(cpu, 0x00429c2au);
L_00429c2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00429c35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c3au;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00429c3au, 0)) cpu_run_trampoline(cpu, 0x00429c3au);
L_00429c3a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00429c42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c47u;
        fn_004087f0(cpu, 0x004087f0u);
        if (__builtin_expect(cpu->eip != 0x00429c47u, 0)) cpu_run_trampoline(cpu, 0x00429c47u);
L_00429c47: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00429c00;
        }
L_00429c4b: ;
        goto L_00429bd9;
}

void fn_0042bb70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042bb70u: goto L_0042bb70;
        case 0x0042bb94u: goto L_0042bb94;
        case 0x0042bbd5u: goto L_0042bbd5;
        case 0x0042bbe0u: goto L_0042bbe0;
        case 0x0042bbedu: goto L_0042bbed;
        case 0x0042bbf2u: goto L_0042bbf2;
        case 0x0042bbf5u: goto L_0042bbf5;
        case 0x0042bc04u: goto L_0042bc04;
        case 0x0042bc07u: goto L_0042bc07;
        case 0x0042bc31u: goto L_0042bc31;
        default: cpu->eip = entry_eip; return;
    }
L_0042bb70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042bc31;
        }
L_0042bb94: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042bc31;
        }
L_0042bbd5: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042bc07;
        }
L_0042bbe0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edx * 4u) + 0x1cu));
L_0042bbed: ;
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x14u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042bbf5;
        }
L_0042bbf2: ;
        { uint32_t _a = (cpu->edx); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
L_0042bbf5: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2cu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)))));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0042bbed;
        }
L_0042bc04: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042bc07: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0042bbd5;
        }
L_0042bc31: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0042d3e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d3e0u: goto L_0042d3e0;
        case 0x0042d3f5u: goto L_0042d3f5;
        case 0x0042d3fbu: goto L_0042d3fb;
        case 0x0042d400u: goto L_0042d400;
        case 0x0042d406u: goto L_0042d406;
        case 0x0042d40bu: goto L_0042d40b;
        case 0x0042d40fu: goto L_0042d40f;
        case 0x0042d422u: goto L_0042d422;
        default: cpu->eip = entry_eip; return;
    }
L_0042d3e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_SI(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042d406;
        }
L_0042d3f5: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042d400;
        }
L_0042d3fb: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042d422;
        }
L_0042d400: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0042d3f5;
        }
L_0042d406: ;
        cpu->last_call_va = 0x0042d406u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d40bu;
        fn_0042d350(cpu, 0x0042d350u);
        if (__builtin_expect(cpu->eip != 0x0042d40bu, 0)) cpu_run_trampoline(cpu, 0x0042d40bu);
L_0042d40b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d422;
        }
L_0042d40f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->eax + 0xau)) = (uint16_t)(SI(cpu));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
L_0042d422: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042e590(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e590u: goto L_0042e590;
        case 0x0042e5b6u: goto L_0042e5b6;
        case 0x0042e5cfu: goto L_0042e5cf;
        default: cpu->eip = entry_eip; return;
    }
L_0042e590: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x20cu))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042e5cf;
        }
L_0042e5b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x40u)));
        cpu->ecx = (uint32_t)(0x30u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        op_rep_movsd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0042e5cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f990u: goto L_0042f990;
        case 0x0042f999u: goto L_0042f999;
        case 0x0042f99eu: goto L_0042f99e;
        case 0x0042f9a3u: goto L_0042f9a3;
        case 0x0042f9b1u: goto L_0042f9b1;
        case 0x0042f9beu: goto L_0042f9be;
        case 0x0042f9c8u: goto L_0042f9c8;
        case 0x0042f9cdu: goto L_0042f9cd;
        case 0x0042f9d7u: goto L_0042f9d7;
        case 0x0042f9e1u: goto L_0042f9e1;
        default: cpu->eip = entry_eip; return;
    }
L_0042f990: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d4cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f9e1;
        }
L_0042f999: ;
        cpu->last_call_va = 0x0042f999u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f99eu;
        fn_0042ed60(cpu, 0x0042ed60u);
        if (__builtin_expect(cpu->eip != 0x0042f99eu, 0)) cpu_run_trampoline(cpu, 0x0042f99eu);
L_0042f99e: ;
        cpu->last_call_va = 0x0042f99eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f9a3u;
        fn_004507f0(cpu, 0x004507f0u);
        if (__builtin_expect(cpu->eip != 0x0042f9a3u, 0)) cpu_run_trampoline(cpu, 0x0042f9a3u);
L_0042f9a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab250u));
          cpu->last_call_va = 0x0042f9abu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f9b1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f9b1u, 0)) cpu_run_trampoline(cpu, 0x0042f9b1u); }
L_0042f9b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab200u));
          cpu->last_call_va = 0x0042f9b8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f9beu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f9beu, 0)) cpu_run_trampoline(cpu, 0x0042f9beu); }
L_0042f9be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042f9d7;
        }
L_0042f9c8: ;
        cpu->last_call_va = 0x0042f9c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f9cdu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042f9cdu, 0)) cpu_run_trampoline(cpu, 0x0042f9cdu);
L_0042f9cd: ;
        MEM32(cpu, (0x4f0d44u)) = (uint32_t)(0x0u);
L_0042f9d7: ;
        MEM32(cpu, (0x4f0d4cu)) = (uint32_t)(0x0u);
L_0042f9e1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004316f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004316f0u: goto L_004316f0;
        case 0x004316f5u: goto L_004316f5;
        case 0x00431703u: goto L_00431703;
        case 0x00431708u: goto L_00431708;
        case 0x00431726u: goto L_00431726;
        case 0x0043172du: goto L_0043172d;
        default: cpu->eip = entry_eip; return;
    }
L_004316f0: ;
        cpu->last_call_va = 0x004316f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004316f5u;
        fn_00431640(cpu, 0x00431640u);
        if (__builtin_expect(cpu->eip != 0x004316f5u, 0)) cpu_run_trampoline(cpu, 0x004316f5u);
L_004316f5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f10b0u)) = (uint32_t)(0x1u);
L_00431703: ;
        cpu->edx = (uint32_t)(0x19u);
L_00431708: ;
        MEM32(cpu, (cpu->eax + 0x4f0f38u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4f0e70u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4f0f3cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4f0e74u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00431708;
        }
L_00431726: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xc8u));
        if (CC_L(cpu)) {
            goto L_00431703;
        }
L_0043172d: ;
        MEM32(cpu, (0x4f0e44u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433440(CPU* cpu, uint32_t entry_eip) {
L_00433440: ;
        MEM32(cpu, (0x4b6d74u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433c80u: goto L_00433c80;
        case 0x00433c8du: goto L_00433c8d;
        case 0x00433c92u: goto L_00433c92;
        case 0x00433ca0u: goto L_00433ca0;
        case 0x00433caeu: goto L_00433cae;
        case 0x00433cb4u: goto L_00433cb4;
        case 0x00433cb6u: goto L_00433cb6;
        case 0x00433cbbu: goto L_00433cbb;
        case 0x00433cbfu: goto L_00433cbf;
        case 0x00433cc7u: goto L_00433cc7;
        case 0x00433cceu: goto L_00433cce;
        case 0x00433cd0u: goto L_00433cd0;
        case 0x00433cdcu: goto L_00433cdc;
        case 0x00433ce5u: goto L_00433ce5;
        default: cpu->eip = entry_eip; return;
    }
L_00433c80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x9u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00433c88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c8du;
        fn_00410630(cpu, 0x00410630u);
        if (__builtin_expect(cpu->eip != 0x00433c8du, 0)) cpu_run_trampoline(cpu, 0x00433c8du);
L_00433c8d: ;
        cpu->last_call_va = 0x00433c8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433c92u;
        fn_00420c60(cpu, 0x00420c60u);
        if (__builtin_expect(cpu->eip != 0x00433c92u, 0)) cpu_run_trampoline(cpu, 0x00433c92u);
L_00433c92: ;
        cpu->edx = (uint32_t)(0x440290u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00433c9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433ca0u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x00433ca0u, 0)) cpu_run_trampoline(cpu, 0x00433ca0u);
L_00433ca0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f64e0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6ff0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00433cb4;
        }
L_00433cae: ;
        { uint32_t _a = (cpu->eax + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffcu)); MEM16(cpu, _a) = _v; }
L_00433cb4: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00433cb6: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00433cd0;
        }
L_00433cbb: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00433cd0;
        }
L_00433cbf: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xa9u));
        if (CC_E(cpu)) {
            goto L_00433cd0;
        }
L_00433cc7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433cc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433cceu;
        fn_00410eb0(cpu, 0x00410eb0u);
        if (__builtin_expect(cpu->eip != 0x00433cceu, 0)) cpu_run_trampoline(cpu, 0x00433cceu);
L_00433cce: ;
        goto L_00433cdc;
L_00433cd0: ;
        cpu->edx = (uint32_t)(0x47eb90u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00433cd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433cdcu;
        fn_00410ea0(cpu, 0x00410ea0u);
        if (__builtin_expect(cpu->eip != 0x00433cdcu, 0)) cpu_run_trampoline(cpu, 0x00433cdcu);
L_00433cdc: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x114u));
        if (CC_L(cpu)) {
            goto L_00433cb6;
        }
L_00433ce5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436000u: goto L_00436000;
        case 0x00436017u: goto L_00436017;
        case 0x0043603bu: goto L_0043603b;
        case 0x00436043u: goto L_00436043;
        case 0x00436058u: goto L_00436058;
        case 0x00436064u: goto L_00436064;
        case 0x0043606cu: goto L_0043606c;
        case 0x00436078u: goto L_00436078;
        case 0x00436080u: goto L_00436080;
        case 0x0043608cu: goto L_0043608c;
        case 0x00436094u: goto L_00436094;
        case 0x004360a0u: goto L_004360a0;
        case 0x004360e2u: goto L_004360e2;
        case 0x004360e7u: goto L_004360e7;
        case 0x004360f0u: goto L_004360f0;
        case 0x004360f5u: goto L_004360f5;
        case 0x004360ffu: goto L_004360ff;
        case 0x00436108u: goto L_00436108;
        case 0x00436111u: goto L_00436111;
        case 0x0043611fu: goto L_0043611f;
        case 0x00436129u: goto L_00436129;
        case 0x0043614cu: goto L_0043614c;
        case 0x00436155u: goto L_00436155;
        case 0x00436159u: goto L_00436159;
        case 0x0043616du: goto L_0043616d;
        case 0x00436170u: goto L_00436170;
        case 0x00436184u: goto L_00436184;
        case 0x00436192u: goto L_00436192;
        case 0x0043619bu: goto L_0043619b;
        case 0x004361a0u: goto L_004361a0;
        case 0x004361a9u: goto L_004361a9;
        case 0x004361aeu: goto L_004361ae;
        case 0x004361b8u: goto L_004361b8;
        case 0x004361c1u: goto L_004361c1;
        case 0x004361cau: goto L_004361ca;
        case 0x004361d8u: goto L_004361d8;
        case 0x004361e2u: goto L_004361e2;
        case 0x004361f3u: goto L_004361f3;
        case 0x00436201u: goto L_00436201;
        case 0x00436212u: goto L_00436212;
        case 0x00436220u: goto L_00436220;
        case 0x00436228u: goto L_00436228;
        case 0x00436234u: goto L_00436234;
        case 0x0043623cu: goto L_0043623c;
        case 0x00436244u: goto L_00436244;
        case 0x0043624fu: goto L_0043624f;
        case 0x0043625bu: goto L_0043625b;
        case 0x00436299u: goto L_00436299;
        case 0x0043629eu: goto L_0043629e;
        case 0x004362a8u: goto L_004362a8;
        case 0x004362adu: goto L_004362ad;
        case 0x004362bau: goto L_004362ba;
        case 0x004362c4u: goto L_004362c4;
        case 0x004362cdu: goto L_004362cd;
        case 0x004362deu: goto L_004362de;
        case 0x004362e8u: goto L_004362e8;
        case 0x0043630cu: goto L_0043630c;
        case 0x0043631au: goto L_0043631a;
        case 0x0043631du: goto L_0043631d;
        case 0x00436321u: goto L_00436321;
        case 0x0043632fu: goto L_0043632f;
        case 0x00436332u: goto L_00436332;
        case 0x00436345u: goto L_00436345;
        case 0x0043634fu: goto L_0043634f;
        case 0x00436359u: goto L_00436359;
        case 0x0043635eu: goto L_0043635e;
        case 0x0043636au: goto L_0043636a;
        case 0x0043636fu: goto L_0043636f;
        case 0x00436379u: goto L_00436379;
        case 0x00436382u: goto L_00436382;
        case 0x00436387u: goto L_00436387;
        case 0x00436391u: goto L_00436391;
        case 0x00436394u: goto L_00436394;
        case 0x0043639au: goto L_0043639a;
        case 0x004363abu: goto L_004363ab;
        case 0x004363b9u: goto L_004363b9;
        case 0x004363c4u: goto L_004363c4;
        case 0x004363cau: goto L_004363ca;
        case 0x004363dcu: goto L_004363dc;
        case 0x004363e5u: goto L_004363e5;
        case 0x004363f7u: goto L_004363f7;
        case 0x00436400u: goto L_00436400;
        case 0x00436419u: goto L_00436419;
        case 0x0043641du: goto L_0043641d;
        case 0x0043642fu: goto L_0043642f;
        case 0x00436438u: goto L_00436438;
        case 0x0043644au: goto L_0043644a;
        case 0x00436453u: goto L_00436453;
        case 0x00436459u: goto L_00436459;
        case 0x0043646bu: goto L_0043646b;
        case 0x00436474u: goto L_00436474;
        case 0x00436486u: goto L_00436486;
        default: cpu->eip = entry_eip; return;
    }
L_00436000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_00436400;
        }
L_00436017: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_004363c4;
        }
L_0043603b: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00436201;
        }
L_00436043: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)((cpu->esi + cpu->edi));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_00436058: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f06c4u))));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_00436064: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_0043606c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_00436078: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_00436080: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u))));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_0043608c: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_00436094: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_004360a0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004360ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004360e2u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x004360e2u, 0)) cpu_run_trampoline(cpu, 0x004360e2u);
L_004360e2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0043611f;
        }
L_004360e7: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004360ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004360f0u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x004360f0u, 0)) cpu_run_trampoline(cpu, 0x004360f0u);
L_004360f0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004360ff;
        }
L_004360f5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0043611f;
        }
L_004360ff: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00436103u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436108u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00436108u, 0)) cpu_run_trampoline(cpu, 0x00436108u);
L_00436108: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_00436111: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_0043611f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_00436129: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edi + cpu->edi));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        goto L_00436155;
L_0043614c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00436155: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0043616d;
        }
L_00436159: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        goto L_00436170;
L_0043616d: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)))));
L_00436170: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00436192;
        }
L_00436184: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004363ab;
        }
L_00436192: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00436196u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043619bu;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x0043619bu, 0)) cpu_run_trampoline(cpu, 0x0043619bu);
L_0043619b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004361d8;
        }
L_004361a0: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004361a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004361a9u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x004361a9u, 0)) cpu_run_trampoline(cpu, 0x004361a9u);
L_004361a9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004361b8;
        }
L_004361ae: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004361d8;
        }
L_004361b8: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004361bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004361c1u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x004361c1u, 0)) cpu_run_trampoline(cpu, 0x004361c1u);
L_004361c1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_004361ca: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_004361d8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_004361e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043614c;
        }
L_004361f3: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00436201: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->esi + cpu->edi));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_00436212: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_00436220: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_00436228: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_00436234: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_0043623c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_00436244: ;
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ebx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004363b9;
        }
L_0043624f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_004363b9;
        }
L_0043625b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436294u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436299u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00436299u, 0)) cpu_run_trampoline(cpu, 0x00436299u);
L_00436299: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004362de;
        }
L_0043629e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004362a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004362a8u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x004362a8u, 0)) cpu_run_trampoline(cpu, 0x004362a8u);
L_004362a8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004362ba;
        }
L_004362ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004362de;
        }
L_004362ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004362bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004362c4u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x004362c4u, 0)) cpu_run_trampoline(cpu, 0x004362c4u);
L_004362c4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_004362cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_004362de: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_004362e8: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->ebx + cpu->ebx));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->ebx + 0xffffffffu));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004363ab;
        }
L_0043630c: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        goto L_0043631d;
L_0043631a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0043631d: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0043632f;
        }
L_00436321: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        goto L_00436332;
L_0043632f: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)))));
L_00436332: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043634f;
        }
L_00436345: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004363ab;
        }
L_0043634f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436354u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436359u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x00436359u, 0)) cpu_run_trampoline(cpu, 0x00436359u);
L_00436359: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00436394;
        }
L_0043635e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00436365u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043636au;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x0043636au, 0)) cpu_run_trampoline(cpu, 0x0043636au);
L_0043636a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00436379;
        }
L_0043636f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00436391;
        }
L_00436379: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043637du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436382u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x00436382u, 0)) cpu_run_trampoline(cpu, 0x00436382u);
L_00436382: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_00436387: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_00436391: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00436394: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004363b9;
        }
L_0043639a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043631a;
        }
L_004363ab: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004363b9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004363c4: ;
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_004363e5;
        }
L_004363ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004363d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004363dcu;
        fn_00436490(cpu, 0x00436490u);
        if (__builtin_expect(cpu->eip != 0x004363dcu, 0)) cpu_run_trampoline(cpu, 0x004363dcu);
L_004363dc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004363e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004363f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004363f7u;
        fn_004366a0(cpu, 0x004366a0u);
        if (__builtin_expect(cpu->eip != 0x004363f7u, 0)) cpu_run_trampoline(cpu, 0x004363f7u);
L_004363f7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00436400: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00436453;
        }
L_00436419: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00436438;
        }
L_0043641d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043642au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043642fu;
        fn_00436490(cpu, 0x00436490u);
        if (__builtin_expect(cpu->eip != 0x0043642fu, 0)) cpu_run_trampoline(cpu, 0x0043642fu);
L_0043642f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00436438: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436445u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043644au;
        fn_004366a0(cpu, 0x004366a0u);
        if (__builtin_expect(cpu->eip != 0x0043644au, 0)) cpu_run_trampoline(cpu, 0x0043644au);
L_0043644a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00436453: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00436474;
        }
L_00436459: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436466u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043646bu;
        fn_00436490(cpu, 0x00436490u);
        if (__builtin_expect(cpu->eip != 0x0043646bu, 0)) cpu_run_trampoline(cpu, 0x0043646bu);
L_0043646b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00436474: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436481u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436486u;
        fn_004366a0(cpu, 0x004366a0u);
        if (__builtin_expect(cpu->eip != 0x00436486u, 0)) cpu_run_trampoline(cpu, 0x00436486u);
L_00436486: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00437840(CPU* cpu, uint32_t entry_eip) {
L_00437840: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x2du);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_0043a840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043a840u: goto L_0043a840;
        case 0x0043a84du: goto L_0043a84d;
        case 0x0043a85eu: goto L_0043a85e;
        case 0x0043a865u: goto L_0043a865;
        case 0x0043a870u: goto L_0043a870;
        case 0x0043a874u: goto L_0043a874;
        case 0x0043a884u: goto L_0043a884;
        case 0x0043a88eu: goto L_0043a88e;
        case 0x0043a893u: goto L_0043a893;
        default: cpu->eip = entry_eip; return;
    }
L_0043a840: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6844u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4f6844u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043a893;
        }
L_0043a84d: ;
        SET_CL(cpu, (uint8_t)(0x1u));
        MEM32(cpu, (0x4f6844u)) = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x0043a859u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a85eu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043a85eu, 0)) cpu_run_trampoline(cpu, 0x0043a85eu);
L_0043a85e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffff830u));
        if (CC_E(cpu)) {
            goto L_0043a893;
        }
L_0043a865: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6834u)));
        cpu->last_call_va = 0x0043a86bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a870u;
        fn_00464e00(cpu, 0x00464e00u);
        if (__builtin_expect(cpu->eip != 0x0043a870u, 0)) cpu_run_trampoline(cpu, 0x0043a870u);
L_0043a870: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a893;
        }
L_0043a874: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f681cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (0x4f681cu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0043a88e;
        }
L_0043a884: ;
        MEM32(cpu, (0x4f681cu)) = (uint32_t)(0x0u);
L_0043a88e: ;
        cpu->eip = 0x0043a590u; fn_0043a590(cpu, 0x0043a590u); return;
L_0043a893: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ba80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ba80u: goto L_0043ba80;
        case 0x0043ba8cu: goto L_0043ba8c;
        case 0x0043ba9cu: goto L_0043ba9c;
        case 0x0043baa3u: goto L_0043baa3;
        case 0x0043baa8u: goto L_0043baa8;
        default: cpu->eip = entry_eip; return;
    }
L_0043ba80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4f6950u))));
L_0043ba8c: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x4b8c70u)), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0043baa8;
        }
L_0043ba9c: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7u));
        if (CC_B(cpu)) {
            goto L_0043ba8c;
        }
L_0043baa3: ;
        SET_AX(cpu, (uint16_t)(op_xor16(cpu, AX(cpu), (uint16_t)(AX(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043baa8: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x4b8c70u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->esi + 0x4f6950u)) = (uint8_t)(DL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043cc40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043cc40u: goto L_0043cc40;
        case 0x0043cc4au: goto L_0043cc4a;
        case 0x0043cc53u: goto L_0043cc53;
        case 0x0043cc54u: goto L_0043cc54;
        case 0x0043cc56u: goto L_0043cc56;
        case 0x0043cc6du: goto L_0043cc6d;
        default: cpu->eip = entry_eip; return;
    }
L_0043cc40: ;
        cpu->ecx = (uint32_t)(0x3e80u);
        cpu->last_call_va = 0x0043cc45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043cc4au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043cc4au, 0)) cpu_run_trampoline(cpu, 0x0043cc4au);
L_0043cc4a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f699cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043cc54;
        }
L_0043cc53: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043cc54: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0043cc56: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x10u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f699cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3e70u));
        if (CC_L(cpu)) {
            goto L_0043cc56;
        }
L_0043cc6d: ;
        MEM32(cpu, (cpu->eax + 0x3e70u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f699cu)));
        MEM32(cpu, (0x4f6998u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043dc80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043dc80u: goto L_0043dc80;
        case 0x0043dc9fu: goto L_0043dc9f;
        case 0x0043dca6u: goto L_0043dca6;
        case 0x0043dca9u: goto L_0043dca9;
        case 0x0043dcb8u: goto L_0043dcb8;
        case 0x0043dcc5u: goto L_0043dcc5;
        default: cpu->eip = entry_eip; return;
    }
L_0043dc80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0043dc9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043dc9fu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043dc9fu, 0)) cpu_run_trampoline(cpu, 0x0043dc9fu);
L_0043dc9f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043dca9;
        }
L_0043dca6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043dca9: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_0043dcc5;
        }
L_0043dcb8: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x8cu));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0043dcb8;
        }
L_0043dcc5: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f3a0(CPU* cpu, uint32_t entry_eip) {
L_0043f3a0: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x4f6ddcu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (0x4f6de0u)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(0x96u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f6b80u);
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00440d00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440d00u: goto L_00440d00;
        case 0x00440d0fu: goto L_00440d0f;
        case 0x00440d11u: goto L_00440d11;
        case 0x00440d1du: goto L_00440d1d;
        case 0x00440d25u: goto L_00440d25;
        case 0x00440d61u: goto L_00440d61;
        case 0x00440d8cu: goto L_00440d8c;
        case 0x00440d8eu: goto L_00440d8e;
        case 0x00440d95u: goto L_00440d95;
        default: cpu->eip = entry_eip; return;
    }
L_00440d00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6f30u));
        if (CC_E(cpu)) {
            goto L_00440d8e;
        }
L_00440d0f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_00440d11: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00440d61;
        }
L_00440d1d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x00440d20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440d25u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00440d25u, 0)) cpu_run_trampoline(cpu, 0x00440d25u);
L_00440d25: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ef0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6ef0u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440d1d;
        }
L_00440d61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6f98u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6f30u));
        MEM32(cpu, (0x4f6f98u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_00440d11;
        }
L_00440d8c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00440d8e: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00440d90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440d95u;
        fn_004408e0(cpu, 0x004408e0u);
        if (__builtin_expect(cpu->eip != 0x00440d95u, 0)) cpu_run_trampoline(cpu, 0x00440d95u);
L_00440d95: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f6ef8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f70c4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00444820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00444820u: goto L_00444820;
        case 0x0044483au: goto L_0044483a;
        case 0x00444844u: goto L_00444844;
        case 0x00444848u: goto L_00444848;
        case 0x00444854u: goto L_00444854;
        case 0x00444859u: goto L_00444859;
        case 0x00444862u: goto L_00444862;
        case 0x0044487bu: goto L_0044487b;
        case 0x0044488eu: goto L_0044488e;
        case 0x004448c5u: goto L_004448c5;
        case 0x004448d9u: goto L_004448d9;
        case 0x00444910u: goto L_00444910;
        case 0x00444924u: goto L_00444924;
        case 0x0044496du: goto L_0044496d;
        case 0x00444980u: goto L_00444980;
        case 0x004449ccu: goto L_004449cc;
        case 0x004449d9u: goto L_004449d9;
        case 0x004449e6u: goto L_004449e6;
        case 0x00444a06u: goto L_00444a06;
        case 0x00444a20u: goto L_00444a20;
        case 0x00444a4eu: goto L_00444a4e;
        case 0x00444a68u: goto L_00444a68;
        case 0x00444a7au: goto L_00444a7a;
        case 0x00444aa4u: goto L_00444aa4;
        case 0x00444ab1u: goto L_00444ab1;
        case 0x00444ac7u: goto L_00444ac7;
        case 0x00444acdu: goto L_00444acd;
        case 0x00444acfu: goto L_00444acf;
        case 0x00444ae2u: goto L_00444ae2;
        case 0x00444ae7u: goto L_00444ae7;
        case 0x00444af8u: goto L_00444af8;
        case 0x00444b06u: goto L_00444b06;
        case 0x00444b0fu: goto L_00444b0f;
        case 0x00444b14u: goto L_00444b14;
        case 0x00444b1bu: goto L_00444b1b;
        case 0x00444b27u: goto L_00444b27;
        case 0x00444b37u: goto L_00444b37;
        case 0x00444b41u: goto L_00444b41;
        case 0x00444b4bu: goto L_00444b4b;
        case 0x00444b52u: goto L_00444b52;
        case 0x00444b5bu: goto L_00444b5b;
        case 0x00444b75u: goto L_00444b75;
        case 0x00444b8fu: goto L_00444b8f;
        case 0x00444b94u: goto L_00444b94;
        case 0x00444b98u: goto L_00444b98;
        case 0x00444ba6u: goto L_00444ba6;
        case 0x00444babu: goto L_00444bab;
        case 0x00444bafu: goto L_00444baf;
        case 0x00444bb1u: goto L_00444bb1;
        case 0x00444bb8u: goto L_00444bb8;
        case 0x00444bcbu: goto L_00444bcb;
        case 0x00444bd0u: goto L_00444bd0;
        case 0x00444bdbu: goto L_00444bdb;
        case 0x00444bddu: goto L_00444bdd;
        case 0x00444be0u: goto L_00444be0;
        case 0x00444be7u: goto L_00444be7;
        case 0x00444bf9u: goto L_00444bf9;
        case 0x00444c07u: goto L_00444c07;
        case 0x00444c13u: goto L_00444c13;
        case 0x00444c18u: goto L_00444c18;
        case 0x00444c22u: goto L_00444c22;
        case 0x00444c3bu: goto L_00444c3b;
        case 0x00444c42u: goto L_00444c42;
        case 0x00444c57u: goto L_00444c57;
        case 0x00444c5au: goto L_00444c5a;
        case 0x00444c65u: goto L_00444c65;
        case 0x00444c69u: goto L_00444c69;
        case 0x00444c79u: goto L_00444c79;
        case 0x00444c7eu: goto L_00444c7e;
        case 0x00444c89u: goto L_00444c89;
        case 0x00444c92u: goto L_00444c92;
        case 0x00444c99u: goto L_00444c99;
        case 0x00444cfdu: goto L_00444cfd;
        case 0x00444d04u: goto L_00444d04;
        case 0x00444d23u: goto L_00444d23;
        case 0x00444d3du: goto L_00444d3d;
        case 0x00444d56u: goto L_00444d56;
        case 0x00444d72u: goto L_00444d72;
        case 0x00444d7bu: goto L_00444d7b;
        case 0x00444d80u: goto L_00444d80;
        default: cpu->eip = entry_eip; return;
    }
L_00444820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xd4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00444859;
        }
L_0044483a: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0044483fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444844u;
        fn_004209d0(cpu, 0x004209d0u);
        if (__builtin_expect(cpu->eip != 0x00444844u, 0)) cpu_run_trampoline(cpu, 0x00444844u);
L_00444844: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444854;
        }
L_00444848: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        goto L_00444862;
L_00444854: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff8u)));
L_00444859: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00444862: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00444876u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044487bu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0044487bu, 0)) cpu_run_trampoline(cpu, 0x0044487bu);
L_0044487b: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x471f30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00444889u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044488eu;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0044488eu, 0)) cpu_run_trampoline(cpu, 0x0044488eu);
L_0044488e: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(0x4b9840u);
        MEM16(cpu, (cpu->ebp + 0xffffffd0u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004448c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004448c5u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x004448c5u, 0)) cpu_run_trampoline(cpu, 0x004448c5u);
L_004448c5: ;
        cpu->edx = (uint32_t)(0x471f30u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004448d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004448d9u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x004448d9u, 0)) cpu_run_trampoline(cpu, 0x004448d9u);
L_004448d9: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffa8u)) = (uint32_t)(0x4b9840u);
        MEM16(cpu, (cpu->ebp + 0xffffffa4u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffffa0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044490bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444910u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00444910u, 0)) cpu_run_trampoline(cpu, 0x00444910u);
L_00444910: ;
        cpu->edx = (uint32_t)(0x471f30u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044491fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444924u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x00444924u, 0)) cpu_run_trampoline(cpu, 0x00444924u);
L_00444924: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff58u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff7cu)) = (uint32_t)(0x4b9840u);
        MEM16(cpu, (cpu->ebp + 0xffffff78u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffff74u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff6cu)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->ebp + 0xffffff70u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffff80u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00444968u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044496du;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0044496du, 0)) cpu_run_trampoline(cpu, 0x0044496du);
L_0044496d: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x471f30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044497bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444980u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x00444980u, 0)) cpu_run_trampoline(cpu, 0x00444980u);
L_00444980: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff2cu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffff50u)) = (uint32_t)(0x4b9840u);
        MEM16(cpu, (cpu->ebp + 0xffffff4cu)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffff48u)) = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ebp + 0xffffff40u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->ebp + 0xffffff44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff54u)) = (uint32_t)(cpu->eax);
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_00444ab1;
        }
L_004449cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444ab1;
        }
L_004449d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00444a06;
        }
L_004449e6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->eax);
        goto L_00444a20;
L_00444a06: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->eax);
L_00444a20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffff64u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffff90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        MEM32(cpu, (cpu->ebp + 0xffffff38u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00444a68;
        }
L_00444a4e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_00444a7a;
L_00444a68: ;
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
L_00444a7a: ;
        MEM32(cpu, (cpu->ebx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffff68u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffff94u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffff3cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444a9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444aa4u;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x00444aa4u, 0)) cpu_run_trampoline(cpu, 0x00444aa4u);
L_00444aa4: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004449cc;
        }
L_00444ab1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd0u))));
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(0xffffffffu);
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7fffu));
        if (CC_NE(cpu)) {
            goto L_00444acd;
        }
L_00444ac7: ;
        SET_AX(cpu, (uint16_t)(0xau));
        goto L_00444acf;
L_00444acd: ;
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
L_00444acf: ;
        MEM16(cpu, (0x4f6fd0u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00444b14;
        }
L_00444ae2: ;
        cpu->last_call_va = 0x00444ae2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444ae7u;
        fn_00440d00(cpu, 0x00440d00u);
        if (__builtin_expect(cpu->eip != 0x00444ae7u, 0)) cpu_run_trampoline(cpu, 0x00444ae7u);
L_00444ae7: ;
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x5u);
        cpu->last_call_va = 0x00444af3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444af8u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00444af8u, 0)) cpu_run_trampoline(cpu, 0x00444af8u);
L_00444af8: ;
        cpu->edx = (uint32_t)(0x12u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00444b01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444b06u;
        fn_00441280(cpu, 0x00441280u);
        if (__builtin_expect(cpu->eip != 0x00444b06u, 0)) cpu_run_trampoline(cpu, 0x00444b06u);
L_00444b06: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444b0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444b0fu;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x00444b0fu, 0)) cpu_run_trampoline(cpu, 0x00444b0fu);
L_00444b0f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        goto L_00444b5b;
L_00444b14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444b5b;
        }
L_00444b1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00444b5b;
        }
L_00444b27: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00444b52;
        }
L_00444b37: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00444b52;
        }
L_00444b41: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00444b52;
        }
L_00444b4b: ;
        MEM16(cpu, (cpu->eax + 0x226u)) = (uint16_t)(CX(cpu));
L_00444b52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00444b27;
        }
L_00444b5b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        MEM16(cpu, (0x4f6fd8u)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (0x4f6ef4u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00444bb8;
        }
L_00444b75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00444b8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444b8fu;
        fn_0047deb0(cpu, 0x0047deb0u);
        if (__builtin_expect(cpu->eip != 0x00444b8fu, 0)) cpu_run_trampoline(cpu, 0x00444b8fu);
L_00444b8f: ;
        cpu->last_call_va = 0x00444b8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444b94u;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00444b94u, 0)) cpu_run_trampoline(cpu, 0x00444b94u);
L_00444b94: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444bb8;
        }
L_00444b98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00444bb1;
        }
L_00444ba6: ;
        cpu->last_call_va = 0x00444ba6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444babu;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00444babu, 0)) cpu_run_trampoline(cpu, 0x00444babu);
L_00444bab: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00444b98;
        }
L_00444baf: ;
        goto L_00444bb8;
L_00444bb1: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_00444bb8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->last_call_va = 0x00444bc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444bcbu;
        fn_0047deb0(cpu, 0x0047deb0u);
        if (__builtin_expect(cpu->eip != 0x00444bcbu, 0)) cpu_run_trampoline(cpu, 0x00444bcbu);
L_00444bcb: ;
        cpu->last_call_va = 0x00444bcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444bd0u;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00444bd0u, 0)) cpu_run_trampoline(cpu, 0x00444bd0u);
L_00444bd0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00444c89;
        }
L_00444bdb: ;
        goto L_00444be0;
L_00444bdd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_00444be0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00444bf9;
        }
L_00444be7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00444c79;
        }
L_00444bf9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00444c18;
        }
L_00444c07: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x226u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00444c18;
        }
L_00444c13: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00444c79;
        }
L_00444c18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00444c79;
        }
L_00444c22: ;
        MEM16(cpu, (cpu->eax + 0x226u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00444c5a;
        }
L_00444c3b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00444c3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444c42u;
        fn_0042dd00(cpu, 0x0042dd00u);
        if (__builtin_expect(cpu->eip != 0x00444c42u, 0)) cpu_run_trampoline(cpu, 0x00444c42u);
L_00444c42: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x58u)));
        cpu->edx = (uint32_t)(0x11u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00444c52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444c57u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00444c57u, 0)) cpu_run_trampoline(cpu, 0x00444c57u);
L_00444c57: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_00444c5a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->last_call_va = 0x00444c60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444c65u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00444c65u, 0)) cpu_run_trampoline(cpu, 0x00444c65u);
L_00444c65: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444c79;
        }
L_00444c69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x110u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444c74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444c79u;
        fn_00440db0(cpu, 0x00440db0u);
        if (__builtin_expect(cpu->eip != 0x00444c79u, 0)) cpu_run_trampoline(cpu, 0x00444c79u);
L_00444c79: ;
        cpu->last_call_va = 0x00444c79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444c7eu;
        fn_0047dee0(cpu, 0x0047dee0u);
        if (__builtin_expect(cpu->eip != 0x00444c7eu, 0)) cpu_run_trampoline(cpu, 0x00444c7eu);
L_00444c7e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00444bdd;
        }
L_00444c89: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444c8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444c92u;
        fn_00441310(cpu, 0x00441310u);
        if (__builtin_expect(cpu->eip != 0x00444c92u, 0)) cpu_run_trampoline(cpu, 0x00444c92u);
L_00444c92: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444c94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444c99u;
        fn_00441560(cpu, 0x00441560u);
        if (__builtin_expect(cpu->eip != 0x00444c99u, 0)) cpu_run_trampoline(cpu, 0x00444c99u);
L_00444c99: ;
        MEM32(cpu, (0x4f6ef8u)) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM16(cpu, (0x4f7043u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM16(cpu, (0x4f7045u)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM16(cpu, (0x4f7047u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM16(cpu, (0x4f7049u)) = (uint16_t)(AX(cpu));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x00444cf8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444cfdu;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00444cfdu, 0)) cpu_run_trampoline(cpu, 0x00444cfdu);
L_00444cfd: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00444cffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444d04u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00444d04u, 0)) cpu_run_trampoline(cpu, 0x00444d04u);
L_00444d04: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(0x80000000u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00444d1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444d23u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00444d23u, 0)) cpu_run_trampoline(cpu, 0x00444d23u);
L_00444d23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00444d38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444d3du;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00444d3du, 0)) cpu_run_trampoline(cpu, 0x00444d3du);
L_00444d3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00444d51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444d56u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00444d56u, 0)) cpu_run_trampoline(cpu, 0x00444d56u);
L_00444d56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444d6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444d72u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00444d72u, 0)) cpu_run_trampoline(cpu, 0x00444d72u);
L_00444d72: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00444d80;
        }
L_00444d7b: ;
        cpu->last_call_va = 0x00444d7bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444d80u;
        fn_00407640(cpu, 0x00407640u);
        if (__builtin_expect(cpu->eip != 0x00444d80u, 0)) cpu_run_trampoline(cpu, 0x00444d80u);
L_00444d80: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00445f90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445f90u: goto L_00445f90;
        case 0x00445fa2u: goto L_00445fa2;
        case 0x00445fa7u: goto L_00445fa7;
        case 0x00445facu: goto L_00445fac;
        case 0x00445fb1u: goto L_00445fb1;
        case 0x00445fbau: goto L_00445fba;
        case 0x00445fc9u: goto L_00445fc9;
        case 0x00445fd2u: goto L_00445fd2;
        default: cpu->eip = entry_eip; return;
    }
L_00445f90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(0x4f9944u);
        cpu->esi = (uint32_t)(0x551b7cu);
L_00445fa2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00445fba;
        }
L_00445fa7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00445fba;
        }
L_00445fac: ;
        cpu->last_call_va = 0x00445facu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445fb1u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00445fb1u, 0)) cpu_run_trampoline(cpu, 0x00445fb1u);
L_00445fb1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00445fd2;
        }
L_00445fba: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00445fa2;
        }
L_00445fc9: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00445fd2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00447430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00447430u: goto L_00447430;
        case 0x0044743du: goto L_0044743d;
        case 0x00447442u: goto L_00447442;
        case 0x00447447u: goto L_00447447;
        case 0x0044744eu: goto L_0044744e;
        case 0x00447453u: goto L_00447453;
        case 0x00447454u: goto L_00447454;
        case 0x0044745fu: goto L_0044745f;
        case 0x00447463u: goto L_00447463;
        case 0x00447468u: goto L_00447468;
        case 0x0044746cu: goto L_0044746c;
        case 0x00447471u: goto L_00447471;
        case 0x00447475u: goto L_00447475;
        case 0x0044747cu: goto L_0044747c;
        case 0x00447481u: goto L_00447481;
        case 0x0044748bu: goto L_0044748b;
        case 0x00447491u: goto L_00447491;
        default: cpu->eip = entry_eip; return;
    }
L_00447430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00447442;
        }
L_0044743d: ;
        cpu->last_call_va = 0x0044743du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447442u;
        fn_00447380(cpu, 0x00447380u);
        if (__builtin_expect(cpu->eip != 0x00447442u, 0)) cpu_run_trampoline(cpu, 0x00447442u);
L_00447442: ;
        cpu->ecx = (uint32_t)(0x551b7cu);
L_00447447: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00447453;
        }
L_0044744e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00447454;
        }
L_00447453: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00447454: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00447447;
        }
L_0044745f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044746c;
        }
L_00447463: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_G(cpu)) {
            goto L_00447471;
        }
L_00447468: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00447491;
        }
L_0044746c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00447491;
        }
L_00447471: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0044747c;
        }
L_00447475: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00447477u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044747cu;
        fn_00447380(cpu, 0x00447380u);
        if (__builtin_expect(cpu->eip != 0x0044747cu, 0)) cpu_run_trampoline(cpu, 0x0044747cu);
L_0044747c: ;
        cpu->last_call_va = 0x0044747cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447481u;
        fn_004469e0(cpu, 0x004469e0u);
        if (__builtin_expect(cpu->eip != 0x00447481u, 0)) cpu_run_trampoline(cpu, 0x00447481u);
L_00447481: ;
        cpu->ecx = (uint32_t)(0x4b9248u);
        cpu->last_call_va = 0x00447486u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044748bu;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x0044748bu, 0)) cpu_run_trampoline(cpu, 0x0044748bu);
L_0044748b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00447491: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004497d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004497d0u: goto L_004497d0;
        case 0x004497ddu: goto L_004497dd;
        case 0x004497efu: goto L_004497ef;
        case 0x004497feu: goto L_004497fe;
        case 0x00449809u: goto L_00449809;
        case 0x00449817u: goto L_00449817;
        case 0x00449820u: goto L_00449820;
        case 0x00449829u: goto L_00449829;
        case 0x00449838u: goto L_00449838;
        case 0x00449841u: goto L_00449841;
        case 0x0044984cu: goto L_0044984c;
        case 0x00449853u: goto L_00449853;
        case 0x00449858u: goto L_00449858;
        case 0x00449862u: goto L_00449862;
        case 0x0044986cu: goto L_0044986c;
        case 0x00449892u: goto L_00449892;
        case 0x0044989au: goto L_0044989a;
        case 0x004498a0u: goto L_004498a0;
        case 0x004498a5u: goto L_004498a5;
        default: cpu->eip = entry_eip; return;
    }
L_004497d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54106cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004498a5;
        }
L_004497dd: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449809;
        }
L_004497ef: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00449809;
        }
L_004497fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00449809: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044986c;
        }
L_00449817: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541068u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00449858;
        }
L_00449820: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00449838;
        }
L_00449829: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x26u);
        goto L_00449853;
L_00449838: ;
        op_cmp32(cpu, MEM32(cpu, (0x53ec20u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00449858;
        }
L_00449841: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00449847u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044984cu;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x0044984cu, 0)) cpu_run_trampoline(cpu, 0x0044984cu);
L_0044984c: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x28u);
L_00449853: ;
        cpu->last_call_va = 0x00449853u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449858u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00449858u, 0)) cpu_run_trampoline(cpu, 0x00449858u);
L_00449858: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x0044985du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449862u;
        fn_0044cb50(cpu, 0x0044cb50u);
        if (__builtin_expect(cpu->eip != 0x00449862u, 0)) cpu_run_trampoline(cpu, 0x00449862u);
L_00449862: ;
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(0x0u);
L_0044986c: ;
        MEM32(cpu, (0x54106cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x541068u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004498a0;
        }
L_00449892: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_004498a0;
        }
L_0044989a: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_004498a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
L_004498a5: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b1c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b1c0u: goto L_0044b1c0;
        case 0x0044b1cdu: goto L_0044b1cd;
        case 0x0044b1d6u: goto L_0044b1d6;
        case 0x0044b1d7u: goto L_0044b1d7;
        case 0x0044b1dfu: goto L_0044b1df;
        case 0x0044b1e5u: goto L_0044b1e5;
        case 0x0044b1ecu: goto L_0044b1ec;
        case 0x0044b1f2u: goto L_0044b1f2;
        case 0x0044b1f5u: goto L_0044b1f5;
        case 0x0044b1fdu: goto L_0044b1fd;
        case 0x0044b1feu: goto L_0044b1fe;
        case 0x0044b205u: goto L_0044b205;
        default: cpu->eip = entry_eip; return;
    }
L_0044b1c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b1c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b1cdu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b1cdu, 0)) cpu_run_trampoline(cpu, 0x0044b1cdu);
L_0044b1cd: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044b1fe;
        }
L_0044b1d6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044b1d7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b1dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b1dfu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044b1dfu, 0)) cpu_run_trampoline(cpu, 0x0044b1dfu);
L_0044b1df: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044b1f5;
        }
L_0044b1e5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b1e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b1ecu;
        fn_00449b20(cpu, 0x00449b20u);
        if (__builtin_expect(cpu->eip != 0x0044b1ecu, 0)) cpu_run_trampoline(cpu, 0x0044b1ecu);
L_0044b1ec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b1edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b1f2u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044b1f2u, 0)) cpu_run_trampoline(cpu, 0x0044b1f2u);
L_0044b1f2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044b1f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044b1d7;
        }
L_0044b1fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044b1fe: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b200u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b205u;
        fn_0044fb50(cpu, 0x0044fb50u);
        if (__builtin_expect(cpu->eip != 0x0044b205u, 0)) cpu_run_trampoline(cpu, 0x0044b205u);
L_0044b205: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044bb20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bb20u: goto L_0044bb20;
        case 0x0044bb2fu: goto L_0044bb2f;
        case 0x0044bb33u: goto L_0044bb33;
        case 0x0044bb36u: goto L_0044bb36;
        case 0x0044bb3eu: goto L_0044bb3e;
        case 0x0044bb42u: goto L_0044bb42;
        case 0x0044bb4bu: goto L_0044bb4b;
        case 0x0044bb53u: goto L_0044bb53;
        case 0x0044bb57u: goto L_0044bb57;
        case 0x0044bb60u: goto L_0044bb60;
        case 0x0044bb68u: goto L_0044bb68;
        case 0x0044bb71u: goto L_0044bb71;
        default: cpu->eip = entry_eip; return;
    }
L_0044bb20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x0044bb2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bb2fu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044bb2fu, 0)) cpu_run_trampoline(cpu, 0x0044bb2fu);
L_0044bb2f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044bb71;
        }
L_0044bb33: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0044bb36: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044bb39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bb3eu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044bb3eu, 0)) cpu_run_trampoline(cpu, 0x0044bb3eu);
L_0044bb3e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044bb4b;
        }
L_0044bb42: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044bb60;
        }
L_0044bb4b: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->last_call_va = 0x0044bb4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bb53u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044bb53u, 0)) cpu_run_trampoline(cpu, 0x0044bb53u);
L_0044bb53: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044bb36;
        }
L_0044bb57: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044bb60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044bb63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bb68u;
        fn_0044bb80(cpu, 0x0044bb80u);
        if (__builtin_expect(cpu->eip != 0x0044bb68u, 0)) cpu_run_trampoline(cpu, 0x0044bb68u);
L_0044bb68: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044bb71: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c480u: goto L_0044c480;
        case 0x0044c4a5u: goto L_0044c4a5;
        case 0x0044c4a9u: goto L_0044c4a9;
        case 0x0044c4b0u: goto L_0044c4b0;
        case 0x0044c4c1u: goto L_0044c4c1;
        case 0x0044c4c9u: goto L_0044c4c9;
        case 0x0044c4cbu: goto L_0044c4cb;
        case 0x0044c4cdu: goto L_0044c4cd;
        case 0x0044c4dcu: goto L_0044c4dc;
        case 0x0044c4e4u: goto L_0044c4e4;
        default: cpu->eip = entry_eip; return;
    }
L_0044c480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9e8bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044c4a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c4a5u;
        fn_0044c440(cpu, 0x0044c440u);
        if (__builtin_expect(cpu->eip != 0x0044c4a5u, 0)) cpu_run_trampoline(cpu, 0x0044c4a5u);
L_0044c4a5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044c4e4;
        }
L_0044c4a9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->last_call_va = 0x0044c4abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c4b0u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044c4b0u, 0)) cpu_run_trampoline(cpu, 0x0044c4b0u);
L_0044c4b0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0044c4cb;
        }
L_0044c4c1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044c4c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c4c9u;
        fn_0044c410(cpu, 0x0044c410u);
        if (__builtin_expect(cpu->eip != 0x0044c4c9u, 0)) cpu_run_trampoline(cpu, 0x0044c4c9u);
L_0044c4c9: ;
        goto L_0044c4cd;
L_0044c4cb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044c4cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044c4d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c4dcu;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044c4dcu, 0)) cpu_run_trampoline(cpu, 0x0044c4dcu);
L_0044c4dc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044c4dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c4e4u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044c4e4u, 0)) cpu_run_trampoline(cpu, 0x0044c4e4u);
L_0044c4e4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d7a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d7a0u: goto L_0044d7a0;
        case 0x0044d7adu: goto L_0044d7ad;
        case 0x0044d7b7u: goto L_0044d7b7;
        case 0x0044d7c5u: goto L_0044d7c5;
        case 0x0044d7dau: goto L_0044d7da;
        case 0x0044d7e4u: goto L_0044d7e4;
        default: cpu->eip = entry_eip; return;
    }
L_0044d7a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044d7b7;
        }
L_0044d7ad: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044d7b7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0xd8u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044d7c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d7c5u;
        fn_0044b670(cpu, 0x0044b670u);
        if (__builtin_expect(cpu->eip != 0x0044d7c5u, 0)) cpu_run_trampoline(cpu, 0x0044d7c5u);
L_0044d7c5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44d7f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x30u));
          cpu->last_call_va = 0x0044d7d7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d7dau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d7dau, 0)) cpu_run_trampoline(cpu, 0x0044d7dau); }
L_0044d7da: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044d7dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d7e4u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044d7e4u, 0)) cpu_run_trampoline(cpu, 0x0044d7e4u);
L_0044d7e4: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e1e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e1e0u: goto L_0044e1e0;
        case 0x0044e1f8u: goto L_0044e1f8;
        case 0x0044e1fcu: goto L_0044e1fc;
        case 0x0044e206u: goto L_0044e206;
        case 0x0044e210u: goto L_0044e210;
        case 0x0044e212u: goto L_0044e212;
        case 0x0044e21du: goto L_0044e21d;
        case 0x0044e227u: goto L_0044e227;
        case 0x0044e22fu: goto L_0044e22f;
        case 0x0044e230u: goto L_0044e230;
        default: cpu->eip = entry_eip; return;
    }
L_0044e1e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)((cpu->esi + 0xd8u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044e1f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e1f8u;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044e1f8u, 0)) cpu_run_trampoline(cpu, 0x0044e1f8u);
L_0044e1f8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044e230;
        }
L_0044e1fc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044e212;
        }
L_0044e206: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x24u));
          cpu->last_call_va = 0x0044e20du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e210u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e210u, 0)) cpu_run_trampoline(cpu, 0x0044e210u); }
L_0044e210: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_0044e212: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e218u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e21du;
        fn_0044b710(cpu, 0x0044b710u);
        if (__builtin_expect(cpu->eip != 0x0044e21du, 0)) cpu_run_trampoline(cpu, 0x0044e21du);
L_0044e21d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x9cu));
          cpu->last_call_va = 0x0044e221u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e227u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e227u, 0)) cpu_run_trampoline(cpu, 0x0044e227u); }
L_0044e227: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e22au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e22fu;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044e22fu, 0)) cpu_run_trampoline(cpu, 0x0044e22fu);
L_0044e22f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0044e230: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f2c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f2c0u: goto L_0044f2c0;
        case 0x0044f2c8u: goto L_0044f2c8;
        default: cpu->eip = entry_eip; return;
    }
L_0044f2c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044f2c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f2c8u;
        fn_0044fcc0(cpu, 0x0044fcc0u);
        if (__builtin_expect(cpu->eip != 0x0044f2c8u, 0)) cpu_run_trampoline(cpu, 0x0044f2c8u);
L_0044f2c8: ;
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044fcc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fcc0u: goto L_0044fcc0;
        case 0x0044fcc8u: goto L_0044fcc8;
        default: cpu->eip = entry_eip; return;
    }
L_0044fcc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044fcc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fcc8u;
        fn_0044fc30(cpu, 0x0044fc30u);
        if (__builtin_expect(cpu->eip != 0x0044fcc8u, 0)) cpu_run_trampoline(cpu, 0x0044fcc8u);
L_0044fcc8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x9u)) = (uint8_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x8u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004506f0(CPU* cpu, uint32_t entry_eip) {
L_004506f0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x25u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_00452750(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452750u: goto L_00452750;
        case 0x004527b3u: goto L_004527b3;
        case 0x004527e0u: goto L_004527e0;
        case 0x0045280cu: goto L_0045280c;
        case 0x00452816u: goto L_00452816;
        case 0x00452824u: goto L_00452824;
        case 0x00452826u: goto L_00452826;
        case 0x0045282bu: goto L_0045282b;
        case 0x00452835u: goto L_00452835;
        case 0x0045283au: goto L_0045283a;
        case 0x00452853u: goto L_00452853;
        case 0x00452861u: goto L_00452861;
        case 0x00452863u: goto L_00452863;
        case 0x00452868u: goto L_00452868;
        case 0x00452872u: goto L_00452872;
        case 0x00452877u: goto L_00452877;
        case 0x004528aeu: goto L_004528ae;
        case 0x004528b5u: goto L_004528b5;
        default: cpu->eip = entry_eip; return;
    }
L_00452750: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x216u)) = (uint16_t)(DI(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x218u)) = (uint16_t)(DI(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DI(cpu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004527aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004527b3u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004527b3u, 0)) cpu_run_trampoline(cpu, 0x004527b3u);
L_004527b3: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x004527dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004527e0u;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x004527e0u, 0)) cpu_run_trampoline(cpu, 0x004527e0u);
L_004527e0: ;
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
        cpu->last_call_va = 0x00452807u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045280cu;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x0045280cu, 0)) cpu_run_trampoline(cpu, 0x0045280cu);
L_0045280c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452826;
        }
L_00452816: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045281fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452824u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00452824u, 0)) cpu_run_trampoline(cpu, 0x00452824u);
L_00452824: ;
        goto L_0045283a;
L_00452826: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452835;
        }
L_0045282b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0045283a;
        }
L_00452835: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0045283a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452863;
        }
L_00452853: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045285cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452861u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00452861u, 0)) cpu_run_trampoline(cpu, 0x00452861u);
L_00452861: ;
        goto L_00452877;
L_00452863: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452872;
        }
L_00452868: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452877;
        }
L_00452872: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452877: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(0x10000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x4528c0u);
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0xc0u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004528a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004528aeu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004528aeu, 0)) cpu_run_trampoline(cpu, 0x004528aeu);
L_004528ae: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004528b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004528b5u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x004528b5u, 0)) cpu_run_trampoline(cpu, 0x004528b5u);
L_004528b5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004546e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004546e0u: goto L_004546e0;
        case 0x00454704u: goto L_00454704;
        case 0x0045470fu: goto L_0045470f;
        case 0x00454737u: goto L_00454737;
        case 0x0045473bu: goto L_0045473b;
        case 0x00454745u: goto L_00454745;
        case 0x00454751u: goto L_00454751;
        case 0x00454760u: goto L_00454760;
        case 0x00454765u: goto L_00454765;
        case 0x00454796u: goto L_00454796;
        case 0x0045479fu: goto L_0045479f;
        case 0x004547a5u: goto L_004547a5;
        case 0x004547b0u: goto L_004547b0;
        case 0x004547b5u: goto L_004547b5;
        case 0x004547ddu: goto L_004547dd;
        case 0x004547e1u: goto L_004547e1;
        case 0x004547ebu: goto L_004547eb;
        case 0x004547f7u: goto L_004547f7;
        case 0x00454806u: goto L_00454806;
        case 0x0045480bu: goto L_0045480b;
        case 0x0045483cu: goto L_0045483c;
        case 0x00454845u: goto L_00454845;
        case 0x0045484bu: goto L_0045484b;
        case 0x00454856u: goto L_00454856;
        case 0x0045485bu: goto L_0045485b;
        case 0x00454883u: goto L_00454883;
        case 0x00454887u: goto L_00454887;
        case 0x00454891u: goto L_00454891;
        case 0x0045489du: goto L_0045489d;
        case 0x004548acu: goto L_004548ac;
        case 0x004548b1u: goto L_004548b1;
        case 0x004548e2u: goto L_004548e2;
        case 0x004548ecu: goto L_004548ec;
        case 0x004548f8u: goto L_004548f8;
        default: cpu->eip = entry_eip; return;
    }
L_004546e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0045479f;
        }
L_00454704: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454737;
        }
L_0045470f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004547a5;
        }
L_00454737: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454760;
        }
L_0045473b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454760;
        }
L_00454745: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454760;
        }
L_00454751: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004547a5;
        }
L_00454760: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454796;
        }
L_00454765: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004547a5;
        }
L_00454796: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045479au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045479fu;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x0045479fu, 0)) cpu_run_trampoline(cpu, 0x0045479fu);
L_0045479f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_004547a5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045484b;
        }
L_004547b0: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004547dd;
        }
L_004547b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0045484b;
        }
L_004547dd: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454806;
        }
L_004547e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454806;
        }
L_004547eb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454806;
        }
L_004547f7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045484b;
        }
L_00454806: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0045483c;
        }
L_0045480b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045484b;
        }
L_0045483c: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454840u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454845u;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00454845u, 0)) cpu_run_trampoline(cpu, 0x00454845u);
L_00454845: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_0045484b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004548e2;
        }
L_00454856: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454883;
        }
L_0045485b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004548e2;
        }
L_00454883: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004548ac;
        }
L_00454887: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004548ac;
        }
L_00454891: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004548ac;
        }
L_0045489d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004548e2;
        }
L_004548ac: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004548ec;
        }
L_004548b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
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
            goto L_004548ec;
        }
L_004548e2: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x454b40u);
L_004548ec: ;
        cpu->edx = (uint32_t)(0x454900u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004548f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004548f8u;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x004548f8u, 0)) cpu_run_trampoline(cpu, 0x004548f8u);
L_004548f8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456ba0(CPU* cpu, uint32_t entry_eip) {
L_00456ba0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00458740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458740u: goto L_00458740;
        case 0x0045875du: goto L_0045875d;
        default: cpu->eip = entry_eip; return;
    }
L_00458740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457c60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00458758u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045875du;
        fn_00458310(cpu, 0x00458310u);
        if (__builtin_expect(cpu->eip != 0x0045875du, 0)) cpu_run_trampoline(cpu, 0x0045875du);
L_0045875d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045bcc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bcc0u: goto L_0045bcc0;
        case 0x0045bcecu: goto L_0045bcec;
        default: cpu->eip = entry_eip; return;
    }
L_0045bcc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x459da0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x459c60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x458aa0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4589a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045bce7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bcecu;
        fn_0045b800(cpu, 0x0045b800u);
        if (__builtin_expect(cpu->eip != 0x0045bcecu, 0)) cpu_run_trampoline(cpu, 0x0045bcecu);
L_0045bcec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045dc70(CPU* cpu, uint32_t entry_eip) {
L_0045dc70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cb88u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cb08u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x54cb88u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54cb08u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f090u: goto L_0045f090;
        case 0x0045f0a0u: goto L_0045f0a0;
        case 0x0045f0a7u: goto L_0045f0a7;
        case 0x0045f0acu: goto L_0045f0ac;
        case 0x0045f0b0u: goto L_0045f0b0;
        case 0x0045f0bdu: goto L_0045f0bd;
        case 0x0045f0ccu: goto L_0045f0cc;
        case 0x0045f0d2u: goto L_0045f0d2;
        default: cpu->eip = entry_eip; return;
    }
L_0045f090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045f0cc;
        }
L_0045f0a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045f0cc;
        }
L_0045f0a7: ;
        cpu->last_call_va = 0x0045f0a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f0acu;
        fn_00403410(cpu, 0x00403410u);
        if (__builtin_expect(cpu->eip != 0x0045f0acu, 0)) cpu_run_trampoline(cpu, 0x0045f0acu);
L_0045f0ac: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045f0cc;
        }
L_0045f0b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0045f0d2;
        }
L_0045f0bd: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x8u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x45eff0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045f0cc: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x45ef70u);
L_0045f0d2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046005c(CPU* cpu, uint32_t entry_eip) {
L_0046005c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eip = 0x0046005fu; fn_0046005f(cpu, 0x0046005fu); return;
}

void fn_00462920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462920u: goto L_00462920;
        case 0x0046292eu: goto L_0046292e;
        case 0x0046293au: goto L_0046293a;
        case 0x00462940u: goto L_00462940;
        case 0x00462945u: goto L_00462945;
        case 0x0046294au: goto L_0046294a;
        case 0x0046295bu: goto L_0046295b;
        case 0x0046296au: goto L_0046296a;
        case 0x0046297du: goto L_0046297d;
        case 0x00462988u: goto L_00462988;
        case 0x00462993u: goto L_00462993;
        case 0x004629b5u: goto L_004629b5;
        case 0x004629b9u: goto L_004629b9;
        case 0x004629c0u: goto L_004629c0;
        case 0x004629ccu: goto L_004629cc;
        case 0x004629d8u: goto L_004629d8;
        case 0x004629ddu: goto L_004629dd;
        case 0x00462a08u: goto L_00462a08;
        case 0x00462a14u: goto L_00462a14;
        case 0x00462a21u: goto L_00462a21;
        case 0x00462a2cu: goto L_00462a2c;
        case 0x00462a37u: goto L_00462a37;
        case 0x00462a59u: goto L_00462a59;
        case 0x00462a5du: goto L_00462a5d;
        case 0x00462a64u: goto L_00462a64;
        case 0x00462a70u: goto L_00462a70;
        case 0x00462a7cu: goto L_00462a7c;
        case 0x00462a81u: goto L_00462a81;
        case 0x00462aacu: goto L_00462aac;
        case 0x00462ab8u: goto L_00462ab8;
        case 0x00462ac0u: goto L_00462ac0;
        case 0x00462ac7u: goto L_00462ac7;
        case 0x00462acbu: goto L_00462acb;
        case 0x00462ad6u: goto L_00462ad6;
        case 0x00462adau: goto L_00462ada;
        case 0x00462adeu: goto L_00462ade;
        case 0x00462aecu: goto L_00462aec;
        case 0x00462af0u: goto L_00462af0;
        case 0x00462af4u: goto L_00462af4;
        case 0x00462b02u: goto L_00462b02;
        case 0x00462b06u: goto L_00462b06;
        case 0x00462b0au: goto L_00462b0a;
        case 0x00462b12u: goto L_00462b12;
        default: cpu->eip = entry_eip; return;
    }
L_00462920: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462945;
        }
L_0046292e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00462945;
        }
L_0046293a: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_00462945;
        }
L_00462940: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        goto L_0046294a;
L_00462945: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(0x0u);
L_0046294a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xeu))));
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)((cpu->esi + 0x10u));
        cpu->edx = (uint32_t)(0x5u);
L_0046295b: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0046295b;
        }
L_0046296a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1cu));
        MEM8(cpu, (cpu->edi + 0xeu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)((cpu->edi + 0x10u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00462978u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046297du;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0046297du, 0)) cpu_run_trampoline(cpu, 0x0046297du);
L_0046297d: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00462a14;
        }
L_00462988: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004629b5;
        }
L_00462993: ;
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
            goto L_00462a14;
        }
L_004629b5: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004629d8;
        }
L_004629b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004629d8;
        }
L_004629c0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004629d8;
        }
L_004629cc: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00462a14;
        }
L_004629d8: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00462a08;
        }
L_004629dd: ;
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
        if (CC_NE(cpu)) {
            goto L_00462a14;
        }
L_00462a08: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi + 0x10u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
L_00462a14: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x2cu));
        cpu->ecx = (uint32_t)((cpu->edi + 0x20u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00462a1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462a21u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00462a21u, 0)) cpu_run_trampoline(cpu, 0x00462a21u);
L_00462a21: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00462ab8;
        }
L_00462a2c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00462a59;
        }
L_00462a37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00462ab8;
        }
L_00462a59: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00462a7c;
        }
L_00462a5d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462a7c;
        }
L_00462a64: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00462a7c;
        }
L_00462a70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00462ab8;
        }
L_00462a7c: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00462aac;
        }
L_00462a81: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00462ab8;
        }
L_00462aac: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi + 0x20u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->eax);
L_00462ab8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->last_call_va = 0x00462abbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462ac0u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x00462ac0u, 0)) cpu_run_trampoline(cpu, 0x00462ac0u);
L_00462ac0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0x30u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00462acb;
        }
L_00462ac7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462acb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x34u));
        cpu->last_call_va = 0x00462ad1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462ad6u;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00462ad6u, 0)) cpu_run_trampoline(cpu, 0x00462ad6u);
L_00462ad6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462ade;
        }
L_00462ada: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462ade: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        cpu->edx = (uint32_t)((cpu->edi + 0xa0u));
        cpu->last_call_va = 0x00462ae7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462aecu;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00462aecu, 0)) cpu_run_trampoline(cpu, 0x00462aecu);
L_00462aec: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462af4;
        }
L_00462af0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462af4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x10cu));
        cpu->last_call_va = 0x00462afdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462b02u;
        fn_00436ef0(cpu, 0x00436ef0u);
        if (__builtin_expect(cpu->eip != 0x00462b02u, 0)) cpu_run_trampoline(cpu, 0x00462b02u);
L_00462b02: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00462b0a;
        }
L_00462b06: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462b0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->last_call_va = 0x00462b0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462b12u;
        fn_00462900(cpu, 0x00462900u);
        if (__builtin_expect(cpu->eip != 0x00462b12u, 0)) cpu_run_trampoline(cpu, 0x00462b12u);
L_00462b12: ;
        MEM32(cpu, (cpu->edi + 0x12cu)) = (uint32_t)(cpu->eax);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x50u))));
        MEM8(cpu, (cpu->edi + 0x130u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x51u))));
        MEM8(cpu, (cpu->edi + 0x131u)) = (uint8_t)(AL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004638f0(CPU* cpu, uint32_t entry_eip) {
L_004638f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464f20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464f20u: goto L_00464f20;
        case 0x00464f24u: goto L_00464f24;
        case 0x00464f2du: goto L_00464f2d;
        case 0x00464f36u: goto L_00464f36;
        case 0x00464f3du: goto L_00464f3d;
        case 0x00464f44u: goto L_00464f44;
        case 0x00464f46u: goto L_00464f46;
        case 0x00464f48u: goto L_00464f48;
        case 0x00464f4cu: goto L_00464f4c;
        case 0x00464f58u: goto L_00464f58;
        default: cpu->eip = entry_eip; return;
    }
L_00464f20: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464f58;
        }
L_00464f24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464f58;
        }
L_00464f2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ececu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464f48;
        }
L_00464f36: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_00464f46;
        }
L_00464f3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00464f36;
        }
L_00464f44: ;
        goto L_00464f48;
L_00464f46: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00464f48: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464f58;
        }
L_00464f4c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
L_00464f58: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465d60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465d60u: goto L_00465d60;
        case 0x00465d70u: goto L_00465d70;
        case 0x00465d78u: goto L_00465d78;
        case 0x00465d7du: goto L_00465d7d;
        case 0x00465d82u: goto L_00465d82;
        case 0x00465d86u: goto L_00465d86;
        case 0x00465d8eu: goto L_00465d8e;
        default: cpu->eip = entry_eip; return;
    }
L_00465d60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00465d8e;
        }
L_00465d70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_00465d86;
        }
L_00465d78: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x15u));
        if (CC_NE(cpu)) {
            goto L_00465d8e;
        }
L_00465d7d: ;
        cpu->last_call_va = 0x00465d7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465d82u;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x00465d82u, 0)) cpu_run_trampoline(cpu, 0x00465d82u);
L_00465d82: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00465d86: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x00465d89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465d8eu;
        fn_0048bb40(cpu, 0x0048bb40u);
        if (__builtin_expect(cpu->eip != 0x00465d8eu, 0)) cpu_run_trampoline(cpu, 0x00465d8eu);
L_00465d8e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00468330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468330u: goto L_00468330;
        case 0x00468352u: goto L_00468352;
        case 0x0046835du: goto L_0046835d;
        case 0x0046837bu: goto L_0046837b;
        case 0x0046837fu: goto L_0046837f;
        case 0x00468386u: goto L_00468386;
        case 0x00468392u: goto L_00468392;
        case 0x0046839eu: goto L_0046839e;
        case 0x004683a3u: goto L_004683a3;
        case 0x004683cau: goto L_004683ca;
        case 0x004683d3u: goto L_004683d3;
        case 0x004683dau: goto L_004683da;
        case 0x004683deu: goto L_004683de;
        case 0x004683e8u: goto L_004683e8;
        case 0x004683f3u: goto L_004683f3;
        case 0x004683fcu: goto L_004683fc;
        case 0x00468415u: goto L_00468415;
        case 0x0046841fu: goto L_0046841f;
        case 0x00468427u: goto L_00468427;
        case 0x0046842bu: goto L_0046842b;
        case 0x00468431u: goto L_00468431;
        case 0x00468440u: goto L_00468440;
        case 0x00468444u: goto L_00468444;
        case 0x0046844eu: goto L_0046844e;
        case 0x00468459u: goto L_00468459;
        case 0x00468462u: goto L_00468462;
        case 0x00468469u: goto L_00468469;
        case 0x00468473u: goto L_00468473;
        case 0x0046847bu: goto L_0046847b;
        case 0x0046847fu: goto L_0046847f;
        case 0x00468485u: goto L_00468485;
        case 0x00468494u: goto L_00468494;
        case 0x00468499u: goto L_00468499;
        case 0x004684a3u: goto L_004684a3;
        case 0x004684aeu: goto L_004684ae;
        case 0x004684b7u: goto L_004684b7;
        case 0x004684beu: goto L_004684be;
        case 0x004684c8u: goto L_004684c8;
        case 0x004684d0u: goto L_004684d0;
        case 0x004684d4u: goto L_004684d4;
        case 0x004684dau: goto L_004684da;
        case 0x004684e8u: goto L_004684e8;
        case 0x004684edu: goto L_004684ed;
        case 0x004684f7u: goto L_004684f7;
        case 0x00468502u: goto L_00468502;
        case 0x0046850bu: goto L_0046850b;
        case 0x00468512u: goto L_00468512;
        case 0x0046851cu: goto L_0046851c;
        case 0x00468524u: goto L_00468524;
        case 0x00468528u: goto L_00468528;
        case 0x00468531u: goto L_00468531;
        case 0x00468556u: goto L_00468556;
        case 0x0046855au: goto L_0046855a;
        case 0x00468564u: goto L_00468564;
        case 0x0046856fu: goto L_0046856f;
        case 0x00468578u: goto L_00468578;
        case 0x0046858du: goto L_0046858d;
        case 0x00468592u: goto L_00468592;
        case 0x0046859cu: goto L_0046859c;
        case 0x004685a7u: goto L_004685a7;
        case 0x004685b0u: goto L_004685b0;
        case 0x004685dcu: goto L_004685dc;
        case 0x004685dfu: goto L_004685df;
        case 0x004685e9u: goto L_004685e9;
        case 0x004685ecu: goto L_004685ec;
        case 0x004685f6u: goto L_004685f6;
        case 0x00468600u: goto L_00468600;
        case 0x00468608u: goto L_00468608;
        case 0x0046860cu: goto L_0046860c;
        case 0x00468615u: goto L_00468615;
        case 0x00468622u: goto L_00468622;
        case 0x00468624u: goto L_00468624;
        case 0x00468628u: goto L_00468628;
        case 0x0046862au: goto L_0046862a;
        case 0x00468632u: goto L_00468632;
        case 0x0046863du: goto L_0046863d;
        case 0x00468646u: goto L_00468646;
        case 0x00468648u: goto L_00468648;
        case 0x00468662u: goto L_00468662;
        case 0x0046866au: goto L_0046866a;
        case 0x00468680u: goto L_00468680;
        case 0x00468688u: goto L_00468688;
        case 0x0046869eu: goto L_0046869e;
        case 0x004686a6u: goto L_004686a6;
        case 0x004686b2u: goto L_004686b2;
        case 0x004686b4u: goto L_004686b4;
        case 0x004686cbu: goto L_004686cb;
        case 0x004686d3u: goto L_004686d3;
        case 0x004686dau: goto L_004686da;
        case 0x004686e3u: goto L_004686e3;
        case 0x004686e5u: goto L_004686e5;
        case 0x004686ffu: goto L_004686ff;
        case 0x00468707u: goto L_00468707;
        case 0x0046871du: goto L_0046871d;
        case 0x00468725u: goto L_00468725;
        case 0x0046873bu: goto L_0046873b;
        case 0x00468743u: goto L_00468743;
        case 0x0046874fu: goto L_0046874f;
        case 0x00468751u: goto L_00468751;
        case 0x00468763u: goto L_00468763;
        case 0x00468773u: goto L_00468773;
        case 0x00468785u: goto L_00468785;
        case 0x0046878du: goto L_0046878d;
        case 0x00468799u: goto L_00468799;
        case 0x0046879bu: goto L_0046879b;
        case 0x004687b5u: goto L_004687b5;
        case 0x004687bdu: goto L_004687bd;
        case 0x004687c9u: goto L_004687c9;
        case 0x004687cbu: goto L_004687cb;
        case 0x004687e5u: goto L_004687e5;
        case 0x004687edu: goto L_004687ed;
        case 0x004687f9u: goto L_004687f9;
        case 0x00468803u: goto L_00468803;
        case 0x0046880bu: goto L_0046880b;
        case 0x00468812u: goto L_00468812;
        case 0x00468824u: goto L_00468824;
        case 0x00468828u: goto L_00468828;
        case 0x00468834u: goto L_00468834;
        case 0x00468836u: goto L_00468836;
        case 0x00468850u: goto L_00468850;
        case 0x00468854u: goto L_00468854;
        case 0x00468860u: goto L_00468860;
        case 0x00468862u: goto L_00468862;
        case 0x0046887cu: goto L_0046887c;
        case 0x00468880u: goto L_00468880;
        case 0x00468896u: goto L_00468896;
        case 0x0046889au: goto L_0046889a;
        case 0x004688a1u: goto L_004688a1;
        default: cpu->eip = entry_eip; return;
    }
L_00468330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_004683d3;
        }
L_00468352: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046837b;
        }
L_0046835d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004683d3;
        }
L_0046837b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046839e;
        }
L_0046837f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046839e;
        }
L_00468386: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046839e;
        }
L_00468392: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004683d3;
        }
L_0046839e: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004683ca;
        }
L_004683a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004683d3;
        }
L_004683ca: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004683d3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004683de;
        }
L_004683da: ;
        cpu->eax = (uint32_t)(cpu->edi);
        goto L_004683fc;
L_004683de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004683f3;
        }
L_004683e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_004683fc;
L_004683f3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_004683fc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->esi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xe4u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0046842b;
        }
L_00468415: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00468427;
        }
L_0046841f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        goto L_00468431;
L_00468427: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00468431;
L_0046842b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa4u)));
L_00468431: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00468444;
        }
L_00468440: ;
        cpu->eax = (uint32_t)(cpu->edi);
        goto L_00468462;
L_00468444: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00468459;
        }
L_0046844e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00468462;
L_00468459: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00468462: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xffffffd8u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046847f;
        }
L_00468469: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046847b;
        }
L_00468473: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        goto L_00468485;
L_0046847b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00468485;
L_0046847f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa4u)));
L_00468485: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00468499;
        }
L_00468494: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        goto L_004684b7;
L_00468499: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004684ae;
        }
L_004684a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_004684b7;
L_004684ae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_004684b7: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xffffffd8u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004684d4;
        }
L_004684be: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004684d0;
        }
L_004684c8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        goto L_004684da;
L_004684d0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_004684da;
L_004684d4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa4u)));
L_004684da: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        cpu->esi = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004684ed;
        }
L_004684e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        goto L_0046850b;
L_004684ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00468502;
        }
L_004684f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0046850b;
L_00468502: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0046850b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xffffffd8u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00468528;
        }
L_00468512: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00468524;
        }
L_0046851c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        goto L_00468531;
L_00468524: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00468531;
L_00468528: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xa4u)));
L_00468531: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0046855a;
        }
L_00468556: ;
        cpu->edx = (uint32_t)(cpu->edi);
        goto L_00468578;
L_0046855a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046856f;
        }
L_00468564: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00468578;
L_0046856f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00468578: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00468592;
        }
L_0046858d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        goto L_004685b0;
L_00468592: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004685a7;
        }
L_0046859c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004685b0;
L_004685a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004685b0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004685df;
        }
L_004685dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_004685df: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004685ec;
        }
L_004685e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
L_004685ec: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xffffffd8u)), (uint16_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046860c;
        }
L_004685f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00468608;
        }
L_00468600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        goto L_00468615;
L_00468608: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00468615;
L_0046860c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xa4u)));
L_00468615: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esi = (uint32_t)((cpu->eax + cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_00468624;
        }
L_00468622: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00468624: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0046862a;
        }
L_00468628: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_0046862a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00468763;
        }
L_00468632: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004686da;
        }
L_0046863d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_G(cpu)) {
            goto L_00468648;
        }
L_00468646: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00468648: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046865du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468662u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x00468662u, 0)) cpu_run_trampoline(cpu, 0x00468662u);
L_00468662: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_0046866a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046867bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468680u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x00468680u, 0)) cpu_run_trampoline(cpu, 0x00468680u);
L_00468680: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_00468688: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00468699u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046869eu;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x0046869eu, 0)) cpu_run_trampoline(cpu, 0x0046869eu);
L_0046869e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_004686a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004686b4;
        }
L_004686b2: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004686b4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004686c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004686cbu;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x004686cbu, 0)) cpu_run_trampoline(cpu, 0x004686cbu);
L_004686cb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_004686d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004686da: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_G(cpu)) {
            goto L_004686e5;
        }
L_004686e3: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004686e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004686fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004686ffu;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x004686ffu, 0)) cpu_run_trampoline(cpu, 0x004686ffu);
L_004686ff: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_00468707: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00468718u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046871du;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x0046871du, 0)) cpu_run_trampoline(cpu, 0x0046871du);
L_0046871d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_00468725: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00468736u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046873bu;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x0046873bu, 0)) cpu_run_trampoline(cpu, 0x0046873bu);
L_0046873b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_00468743: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00468751;
        }
L_0046874f: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00468751: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_004687f9;
L_00468763: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00468812;
        }
L_00468773: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00468780u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468785u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x00468785u, 0)) cpu_run_trampoline(cpu, 0x00468785u);
L_00468785: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_0046878d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_G(cpu)) {
            goto L_0046879b;
        }
L_00468799: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0046879b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004687b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004687b5u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x004687b5u, 0)) cpu_run_trampoline(cpu, 0x004687b5u);
L_004687b5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_004687bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_G(cpu)) {
            goto L_004687cb;
        }
L_004687c9: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004687cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004687e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004687e5u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x004687e5u, 0)) cpu_run_trampoline(cpu, 0x004687e5u);
L_004687e5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_004687ed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
L_004687f9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004687feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468803u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x00468803u, 0)) cpu_run_trampoline(cpu, 0x00468803u);
L_00468803: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_0046880b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00468812: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046881fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468824u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x00468824u, 0)) cpu_run_trampoline(cpu, 0x00468824u);
L_00468824: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_00468828: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_G(cpu)) {
            goto L_00468836;
        }
L_00468834: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00468836: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046884bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468850u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x00468850u, 0)) cpu_run_trampoline(cpu, 0x00468850u);
L_00468850: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_00468854: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        if (CC_G(cpu)) {
            goto L_00468862;
        }
L_00468860: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00468862: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00468877u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046887cu;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x0046887cu, 0)) cpu_run_trampoline(cpu, 0x0046887cu);
L_0046887c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_00468880: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00468891u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468896u;
        fn_004688b0(cpu, 0x004688b0u);
        if (__builtin_expect(cpu->eip != 0x00468896u, 0)) cpu_run_trampoline(cpu, 0x00468896u);
L_00468896: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004688a1;
        }
L_0046889a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004688a1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b940u: goto L_0046b940;
        case 0x0046b946u: goto L_0046b946;
        case 0x0046b94eu: goto L_0046b94e;
        case 0x0046b956u: goto L_0046b956;
        case 0x0046b95au: goto L_0046b95a;
        case 0x0046b964u: goto L_0046b964;
        case 0x0046b96eu: goto L_0046b96e;
        case 0x0046b978u: goto L_0046b978;
        case 0x0046b980u: goto L_0046b980;
        case 0x0046b984u: goto L_0046b984;
        case 0x0046b996u: goto L_0046b996;
        case 0x0046b9a5u: goto L_0046b9a5;
        case 0x0046b9b5u: goto L_0046b9b5;
        case 0x0046b9bdu: goto L_0046b9bd;
        default: cpu->eip = entry_eip; return;
    }
L_0046b940: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0046b94e;
        }
L_0046b946: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b94e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046b9bd;
        }
L_0046b956: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046b980;
        }
L_0046b95a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0046b9bd;
        }
L_0046b964: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0046b9bd;
        }
L_0046b96e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b9bd;
        }
L_0046b978: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b980: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046b996;
        }
L_0046b984: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b996: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xffffe000u));
        if (CC_NE(cpu)) {
            goto L_0046b9bd;
        }
L_0046b9a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xffffe000u));
        if (CC_NE(cpu)) {
            goto L_0046b9bd;
        }
L_0046b9b5: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b9bd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046d820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d820u: goto L_0046d820;
        case 0x0046d839u: goto L_0046d839;
        case 0x0046d840u: goto L_0046d840;
        case 0x0046d85au: goto L_0046d85a;
        case 0x0046d86eu: goto L_0046d86e;
        case 0x0046d87eu: goto L_0046d87e;
        case 0x0046d888u: goto L_0046d888;
        case 0x0046d88fu: goto L_0046d88f;
        case 0x0046d894u: goto L_0046d894;
        case 0x0046d8b4u: goto L_0046d8b4;
        case 0x0046d8b9u: goto L_0046d8b9;
        case 0x0046d8dbu: goto L_0046d8db;
        case 0x0046d8eau: goto L_0046d8ea;
        case 0x0046d8f9u: goto L_0046d8f9;
        case 0x0046d913u: goto L_0046d913;
        case 0x0046d918u: goto L_0046d918;
        case 0x0046d939u: goto L_0046d939;
        case 0x0046d942u: goto L_0046d942;
        case 0x0046d947u: goto L_0046d947;
        case 0x0046d94eu: goto L_0046d94e;
        case 0x0046d95du: goto L_0046d95d;
        case 0x0046d97du: goto L_0046d97d;
        case 0x0046d982u: goto L_0046d982;
        case 0x0046d98du: goto L_0046d98d;
        default: cpu->eip = entry_eip; return;
    }
L_0046d820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0046d98d;
        }
L_0046d839: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x46d994u))) {
            case 0x0046d840u: goto L_0046d840;
            case 0x0046d8b9u: goto L_0046d8b9;
            case 0x0046d947u: goto L_0046d947;
            case 0x0046d95du: goto L_0046d95d;
            case 0x0046d982u: goto L_0046d982;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x46d994u))); return;
        }
L_0046d840: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046d894;
        }
L_0046d85a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046d894;
        }
L_0046d86e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x14u))));
        if (CC_NE(cpu)) {
            goto L_0046d94e;
        }
L_0046d87e: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x16u))));
        if (CC_NE(cpu)) {
            goto L_0046d94e;
        }
L_0046d888: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d88au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d88fu;
        fn_0046dd00(cpu, 0x0046dd00u);
        if (__builtin_expect(cpu->eip != 0x0046d88fu, 0)) cpu_run_trampoline(cpu, 0x0046d88fu);
L_0046d88f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d894: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(0x46d660u);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d8afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d8b4u;
        fn_00489450(cpu, 0x00489450u);
        if (__builtin_expect(cpu->eip != 0x0046d8b4u, 0)) cpu_run_trampoline(cpu, 0x0046d8b4u);
L_0046d8b4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d8b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046d8d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d8dbu;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x0046d8dbu, 0)) cpu_run_trampoline(cpu, 0x0046d8dbu);
L_0046d8db: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_0046d918;
        }
L_0046d8ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_NE(cpu)) {
            goto L_0046d918;
        }
L_0046d8f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x46d660u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046d90eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d913u;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x0046d913u, 0)) cpu_run_trampoline(cpu, 0x0046d913u);
L_0046d913: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d918: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->ecx * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046d98d;
        }
L_0046d939: ;
        cpu->edx = (uint32_t)(0x46d660u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0046d940u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d942u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046d942u, 0)) cpu_run_trampoline(cpu, 0x0046d942u); }
L_0046d942: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d947: ;
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x4u);
L_0046d94e: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46d660u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d95d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, ((cpu->ecx * 4u) + 0x4b2d10u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(0x46d660u);
        cpu->last_call_va = 0x0046d978u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d97du;
        fn_00489450(cpu, 0x00489450u);
        if (__builtin_expect(cpu->eip != 0x0046d97du, 0)) cpu_run_trampoline(cpu, 0x0046d97du);
L_0046d97d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d982: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x0046d987u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d98du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046d98du, 0)) cpu_run_trampoline(cpu, 0x0046d98du); }
L_0046d98d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046eb80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046eb80u: goto L_0046eb80;
        case 0x0046eb8au: goto L_0046eb8a;
        case 0x0046eb9fu: goto L_0046eb9f;
        case 0x0046eba7u: goto L_0046eba7;
        case 0x0046ebb0u: goto L_0046ebb0;
        case 0x0046ebb8u: goto L_0046ebb8;
        case 0x0046ebc3u: goto L_0046ebc3;
        case 0x0046ebd2u: goto L_0046ebd2;
        case 0x0046ebd7u: goto L_0046ebd7;
        default: cpu->eip = entry_eip; return;
    }
L_0046eb80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514ccu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ebd7;
        }
L_0046eb8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514bcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551478u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046ebd7;
        }
L_0046eb9f: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        if (CC_E(cpu)) {
            goto L_0046ebb8;
        }
L_0046eba7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0046ebabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ebb0u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0046ebb0u, 0)) cpu_run_trampoline(cpu, 0x0046ebb0u);
L_0046ebb0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551478u));
        if (CC_NE(cpu)) {
            goto L_0046eba7;
        }
L_0046ebb8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5514ccu)));
        cpu->last_call_va = 0x0046ebbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ebc3u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0046ebc3u, 0)) cpu_run_trampoline(cpu, 0x0046ebc3u);
L_0046ebc3: ;
        MEM32(cpu, (0x5514ccu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046ebcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ebd2u;
        fn_004028b0(cpu, 0x004028b0u);
        if (__builtin_expect(cpu->eip != 0x0046ebd2u, 0)) cpu_run_trampoline(cpu, 0x0046ebd2u);
L_0046ebd2: ;
        cpu->last_call_va = 0x0046ebd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ebd7u;
        fn_0043ce10(cpu, 0x0043ce10u);
        if (__builtin_expect(cpu->eip != 0x0046ebd7u, 0)) cpu_run_trampoline(cpu, 0x0046ebd7u);
L_0046ebd7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f980u: goto L_0046f980;
        case 0x0046f9a3u: goto L_0046f9a3;
        case 0x0046f9a9u: goto L_0046f9a9;
        case 0x0046f9b1u: goto L_0046f9b1;
        case 0x0046f9c2u: goto L_0046f9c2;
        case 0x0046f9d5u: goto L_0046f9d5;
        case 0x0046f9dbu: goto L_0046f9db;
        case 0x0046f9eau: goto L_0046f9ea;
        case 0x0046f9f4u: goto L_0046f9f4;
        case 0x0046fa02u: goto L_0046fa02;
        case 0x0046fa08u: goto L_0046fa08;
        case 0x0046fa0bu: goto L_0046fa0b;
        case 0x0046fa14u: goto L_0046fa14;
        case 0x0046fa1eu: goto L_0046fa1e;
        case 0x0046fa2au: goto L_0046fa2a;
        case 0x0046fa2cu: goto L_0046fa2c;
        case 0x0046fa3du: goto L_0046fa3d;
        case 0x0046fa46u: goto L_0046fa46;
        case 0x0046fa4cu: goto L_0046fa4c;
        case 0x0046fa51u: goto L_0046fa51;
        case 0x0046fa5bu: goto L_0046fa5b;
        case 0x0046fa77u: goto L_0046fa77;
        case 0x0046fa81u: goto L_0046fa81;
        case 0x0046fa89u: goto L_0046fa89;
        case 0x0046fa8bu: goto L_0046fa8b;
        case 0x0046fa8eu: goto L_0046fa8e;
        case 0x0046fa94u: goto L_0046fa94;
        case 0x0046fa9au: goto L_0046fa9a;
        case 0x0046fab4u: goto L_0046fab4;
        case 0x0046fab9u: goto L_0046fab9;
        case 0x0046fac3u: goto L_0046fac3;
        case 0x0046fac8u: goto L_0046fac8;
        case 0x0046fad1u: goto L_0046fad1;
        case 0x0046fad7u: goto L_0046fad7;
        case 0x0046fae2u: goto L_0046fae2;
        case 0x0046faf3u: goto L_0046faf3;
        default: cpu->eip = entry_eip; return;
    }
L_0046f980: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046f9a9;
        }
L_0046f9a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->edx * 2u)));
L_0046f9a9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046faf3;
        }
L_0046f9b1: ;
        cpu->ecx = (uint32_t)(0x4af818u);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046f9bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f9c2u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046f9c2u, 0)) cpu_run_trampoline(cpu, 0x0046f9c2u);
L_0046f9c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0046fa3d;
        }
L_0046f9d5: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0046fa3d;
        }
L_0046f9db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->edx + 0xffffffe0u));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046fa2c;
        }
L_0046f9ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046fa02;
        }
L_0046f9f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        goto L_0046fa14;
L_0046fa02: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_0046fa0b;
        }
L_0046fa08: ;
        { uint32_t _a = (cpu->ebp + 0x8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0046fa0b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)((cpu->ebx + cpu->edx + 0x1u));
L_0046fa14: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffffu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_A(cpu)) {
            goto L_0046fa3d;
        }
L_0046fa1e: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046f9d5;
        }
L_0046fa2a: ;
        goto L_0046fa3d;
L_0046fa2c: ;
        MEM16(cpu, (cpu->esi + 0x2u)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046fa3d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_BE(cpu)) {
            goto L_0046fac8;
        }
L_0046fa46: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046fa51;
        }
L_0046fa4c: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        goto L_0046fa5b;
L_0046fa51: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
L_0046fa5b: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffffeu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        SET_CX(cpu, (uint16_t)(op_sub16(cpu, CX(cpu), (uint16_t)(0x20u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x10u)));
        if (CC_A(cpu)) {
            goto L_0046fa46;
        }
L_0046fa77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046fac8;
        }
L_0046fa81: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046fac8;
        }
L_0046fa89: ;
        goto L_0046fa8e;
L_0046fa8b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0046fa8e: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0046fac8;
        }
L_0046fa94: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0046fac8;
        }
L_0046fa9a: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffffeu))));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)((cpu->edx + 0xffffffe0u));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046fab9;
        }
L_0046fab4: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)))));
        goto L_0046fac3;
L_0046fab9: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)))));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
L_0046fac3: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046fa8b;
        }
L_0046fac8: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0046fae2;
        }
L_0046fad1: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0046fae2;
        }
L_0046fad7: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046fae2: ;
        MEM16(cpu, (cpu->esi)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->esi + 0x2u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046faf3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00470ab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470ab0u: goto L_00470ab0;
        case 0x00470ae2u: goto L_00470ae2;
        default: cpu->eip = entry_eip; return;
    }
L_00470ab0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x164u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x168u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x16cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00470addu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470ae2u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00470ae2u, 0)) cpu_run_trampoline(cpu, 0x00470ae2u);
L_00470ae2: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x470af0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472060u: goto L_00472060;
        case 0x00472096u: goto L_00472096;
        case 0x004720a1u: goto L_004720a1;
        case 0x004720a5u: goto L_004720a5;
        case 0x004720cbu: goto L_004720cb;
        default: cpu->eip = entry_eip; return;
    }
L_00472060: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4312b0u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x54ec84u)))));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004720a1;
        }
L_00472096: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ebx);
L_004720a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004720cb;
        }
L_004720a5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x54ec84u)))));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004720a5;
        }
L_004720cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x100000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472c10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472c10u: goto L_00472c10;
        case 0x00472c24u: goto L_00472c24;
        case 0x00472c35u: goto L_00472c35;
        case 0x00472c59u: goto L_00472c59;
        case 0x00472c5du: goto L_00472c5d;
        case 0x00472c67u: goto L_00472c67;
        case 0x00472c73u: goto L_00472c73;
        case 0x00472c82u: goto L_00472c82;
        case 0x00472c8bu: goto L_00472c8b;
        case 0x00472cbcu: goto L_00472cbc;
        case 0x00472cccu: goto L_00472ccc;
        case 0x00472cd0u: goto L_00472cd0;
        case 0x00472cd8u: goto L_00472cd8;
        case 0x00472ce8u: goto L_00472ce8;
        case 0x00472cf3u: goto L_00472cf3;
        case 0x00472cfcu: goto L_00472cfc;
        case 0x00472d00u: goto L_00472d00;
        case 0x00472d08u: goto L_00472d08;
        case 0x00472d18u: goto L_00472d18;
        case 0x00472d23u: goto L_00472d23;
        case 0x00472d2cu: goto L_00472d2c;
        case 0x00472d40u: goto L_00472d40;
        case 0x00472d58u: goto L_00472d58;
        case 0x00472d60u: goto L_00472d60;
        case 0x00472d66u: goto L_00472d66;
        case 0x00472d6eu: goto L_00472d6e;
        case 0x00472d70u: goto L_00472d70;
        case 0x00472d74u: goto L_00472d74;
        case 0x00472d7cu: goto L_00472d7c;
        case 0x00472d7eu: goto L_00472d7e;
        case 0x00472d91u: goto L_00472d91;
        case 0x00472dafu: goto L_00472daf;
        case 0x00472db7u: goto L_00472db7;
        case 0x00472db9u: goto L_00472db9;
        case 0x00472dd0u: goto L_00472dd0;
        case 0x00472dd8u: goto L_00472dd8;
        case 0x00472ddau: goto L_00472dda;
        case 0x00472ddeu: goto L_00472dde;
        case 0x00472de6u: goto L_00472de6;
        case 0x00472de8u: goto L_00472de8;
        case 0x00472df7u: goto L_00472df7;
        case 0x00472dfbu: goto L_00472dfb;
        case 0x00472e03u: goto L_00472e03;
        case 0x00472e05u: goto L_00472e05;
        case 0x00472e09u: goto L_00472e09;
        case 0x00472e11u: goto L_00472e11;
        case 0x00472e13u: goto L_00472e13;
        case 0x00472e21u: goto L_00472e21;
        case 0x00472e26u: goto L_00472e26;
        case 0x00472e31u: goto L_00472e31;
        case 0x00472e35u: goto L_00472e35;
        case 0x00472e3cu: goto L_00472e3c;
        case 0x00472e40u: goto L_00472e40;
        case 0x00472e51u: goto L_00472e51;
        default: cpu->eip = entry_eip; return;
    }
L_00472c10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00472cbc;
        }
L_00472c24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00472c59;
        }
L_00472c35: ;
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
            goto L_00472cbc;
        }
L_00472c59: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472c82;
        }
L_00472c5d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472c82;
        }
L_00472c67: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00472c82;
        }
L_00472c73: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00472cbc;
        }
L_00472c82: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00472e40;
        }
L_00472c8b: ;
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
        if (CC_E(cpu)) {
            goto L_00472e40;
        }
L_00472cbc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x90u)), (uint32_t)(0x488840u));
        if (CC_NE(cpu)) {
            goto L_00472e40;
        }
L_00472ccc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00472cd8;
        }
L_00472cd0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_00472cfc;
L_00472cd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00472cf3;
        }
L_00472ce8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00472cfc;
L_00472cf3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00472cfc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00472d08;
        }
L_00472d00: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472d2c;
L_00472d08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00472d23;
        }
L_00472d18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00472d2c;
L_00472d23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00472d2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00472d3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472d40u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00472d40u, 0)) cpu_run_trampoline(cpu, 0x00472d40u);
L_00472d40: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00472d53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472d58u;
        fn_0046a660(cpu, 0x0046a660u);
        if (__builtin_expect(cpu->eip != 0x00472d58u, 0)) cpu_run_trampoline(cpu, 0x00472d58u);
L_00472d58: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472e40;
        }
L_00472d60: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472d6e;
        }
L_00472d66: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472d70;
L_00472d6e: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00472d70: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472d7c;
        }
L_00472d74: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472d7e;
L_00472d7c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00472d7e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x20cu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_00472e40;
        }
L_00472d91: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x1a4u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00472db7;
        }
L_00472daf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472db9;
L_00472db7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00472db9: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1a4u))));
        SET_DX(cpu, (uint16_t)(op_sub16(cpu, DX(cpu), (uint16_t)(CX(cpu)))));
        { uint32_t _a = (cpu->eax + 0x20cu); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472dd8;
        }
L_00472dd0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472dda;
L_00472dd8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00472dda: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472de6;
        }
L_00472dde: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472de8;
L_00472de6: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00472de8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x20cu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u))));
        if (CC_LE(cpu)) {
            goto L_00472e21;
        }
L_00472df7: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472e03;
        }
L_00472dfb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472e05;
L_00472e03: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00472e05: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00472e11;
        }
L_00472e09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00472e13;
L_00472e11: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00472e13: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x10u))));
        MEM16(cpu, (cpu->eax + 0x20cu)) = (uint16_t)(CX(cpu));
L_00472e21: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00472e35;
        }
L_00472e26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->last_call_va = 0x00472e2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472e31u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x00472e31u, 0)) cpu_run_trampoline(cpu, 0x00472e31u);
L_00472e31: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00472e35: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00472e37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472e3cu;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x00472e3cu, 0)) cpu_run_trampoline(cpu, 0x00472e3cu);
L_00472e3c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00472e40: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x472e60u);
        cpu->last_call_va = 0x00472e4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472e51u;
        fn_00472e60(cpu, 0x00472e60u);
        if (__builtin_expect(cpu->eip != 0x00472e51u, 0)) cpu_run_trampoline(cpu, 0x00472e51u);
L_00472e51: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00474a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00474a50u: goto L_00474a50;
        case 0x00474a6au: goto L_00474a6a;
        case 0x00474a75u: goto L_00474a75;
        case 0x00474a9du: goto L_00474a9d;
        case 0x00474aa1u: goto L_00474aa1;
        case 0x00474aabu: goto L_00474aab;
        case 0x00474ab7u: goto L_00474ab7;
        case 0x00474ac6u: goto L_00474ac6;
        case 0x00474acbu: goto L_00474acb;
        case 0x00474afcu: goto L_00474afc;
        case 0x00474b02u: goto L_00474b02;
        case 0x00474b0au: goto L_00474b0a;
        case 0x00474b0cu: goto L_00474b0c;
        case 0x00474b10u: goto L_00474b10;
        case 0x00474b14u: goto L_00474b14;
        case 0x00474b1cu: goto L_00474b1c;
        case 0x00474b1eu: goto L_00474b1e;
        case 0x00474b29u: goto L_00474b29;
        case 0x00474b37u: goto L_00474b37;
        default: cpu->eip = entry_eip; return;
    }
L_00474a50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00474afc;
        }
L_00474a6a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00474a9d;
        }
L_00474a75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00474afc;
        }
L_00474a9d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474ac6;
        }
L_00474aa1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00474ac6;
        }
L_00474aab: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00474ac6;
        }
L_00474ab7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00474afc;
        }
L_00474ac6: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00474b29;
        }
L_00474acb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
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
            goto L_00474b29;
        }
L_00474afc: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474b0a;
        }
L_00474b02: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_00474b0c;
L_00474b0a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00474b0c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00474b37;
        }
L_00474b10: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474b1c;
        }
L_00474b14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_00474b1e;
L_00474b1c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00474b1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00474b37;
        }
L_00474b29: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4747f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00474b37: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eip = 0x00474b48u; fn_00474b48(cpu, 0x00474b48u); return;
}

void fn_00477550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00477550u: goto L_00477550;
        case 0x00477554u: goto L_00477554;
        case 0x00477560u: goto L_00477560;
        case 0x00477564u: goto L_00477564;
        case 0x00477570u: goto L_00477570;
        case 0x00477581u: goto L_00477581;
        case 0x0047759du: goto L_0047759d;
        case 0x004775a3u: goto L_004775a3;
        default: cpu->eip = entry_eip; return;
    }
L_00477550: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004775a3;
        }
L_00477554: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004775a3;
        }
L_00477560: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004775a3;
        }
L_00477564: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004775a3;
        }
L_00477570: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_0047759d;
        }
L_00477581: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x552570u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 8u) + 0x4u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004775a3;
        }
L_0047759d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004775a3: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047d050(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047d050u: goto L_0047d050;
        case 0x0047d064u: goto L_0047d064;
        default: cpu->eip = entry_eip; return;
    }
L_0047d050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x212u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0047d05fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d064u;
        fn_0042dc20(cpu, 0x0042dc20u);
        if (__builtin_expect(cpu->eip != 0x0047d064u, 0)) cpu_run_trampoline(cpu, 0x0047d064u);
L_0047d064: ;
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

void fn_0047eda0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047eda0u: goto L_0047eda0;
        case 0x0047edabu: goto L_0047edab;
        case 0x0047edc9u: goto L_0047edc9;
        default: cpu->eip = entry_eip; return;
    }
L_0047eda0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047eda6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047edabu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047edabu, 0)) cpu_run_trampoline(cpu, 0x0047edabu);
L_0047edab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x7eu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047edc4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047edc9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047edc9u, 0)) cpu_run_trampoline(cpu, 0x0047edc9u);
L_0047edc9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f5a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f5a0u: goto L_0047f5a0;
        case 0x0047f5c5u: goto L_0047f5c5;
        case 0x0047f5cau: goto L_0047f5ca;
        case 0x0047f5d3u: goto L_0047f5d3;
        case 0x0047f5e2u: goto L_0047f5e2;
        case 0x0047f5e7u: goto L_0047f5e7;
        case 0x0047f5fbu: goto L_0047f5fb;
        case 0x0047f606u: goto L_0047f606;
        case 0x0047f61au: goto L_0047f61a;
        case 0x0047f631u: goto L_0047f631;
        default: cpu->eip = entry_eip; return;
    }
L_0047f5a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0xa8c00u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550ccu)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0047f631;
        }
L_0047f5c5: ;
        cpu->last_call_va = 0x0047f5c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f5cau;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047f5cau, 0)) cpu_run_trampoline(cpu, 0x0047f5cau);
L_0047f5ca: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047f631;
        }
L_0047f5d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x3u));
        MEM32(cpu, (0x5550ccu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0047f5fb;
        }
L_0047f5e2: ;
        cpu->last_call_va = 0x0047f5e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f5e7u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047f5e7u, 0)) cpu_run_trampoline(cpu, 0x0047f5e7u);
L_0047f5e7: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b24u)));
L_0047f5fb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f601u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f606u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f606u, 0)) cpu_run_trampoline(cpu, 0x0047f606u);
L_0047f606: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047f615u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f61au;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f61au, 0)) cpu_run_trampoline(cpu, 0x0047f61au);
L_0047f61a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4d7858u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047f62cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f631u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f631u, 0)) cpu_run_trampoline(cpu, 0x0047f631u);
L_0047f631: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004819c0(CPU* cpu, uint32_t entry_eip) {
L_004819c0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ecx + 0x154u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ecx + 0x158u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x15cu)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ecx + 0x164u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ecx + 0x168u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x16cu)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00468af0u; fn_00468af0(cpu, 0x00468af0u); return;
}

void fn_00484990(CPU* cpu, uint32_t entry_eip) {
L_00484990: ;
        cpu->eax = (uint32_t)(0x25800u);
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(0x258u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x4849c0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486a40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486a40u: goto L_00486a40;
        case 0x00486a53u: goto L_00486a53;
        case 0x00486a61u: goto L_00486a61;
        case 0x00486a72u: goto L_00486a72;
        case 0x00486a7fu: goto L_00486a7f;
        case 0x00486a8fu: goto L_00486a8f;
        case 0x00486abbu: goto L_00486abb;
        case 0x00486ae0u: goto L_00486ae0;
        case 0x00486aedu: goto L_00486aed;
        case 0x00486af4u: goto L_00486af4;
        default: cpu->eip = entry_eip; return;
    }
L_00486a40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00486a61;
        }
L_00486a53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00486a72;
L_00486a61: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486a6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486a72u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00486a72u, 0)) cpu_run_trampoline(cpu, 0x00486a72u);
L_00486a72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00486aed;
        }
L_00486a7f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00486aed;
        }
L_00486a8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00486ab6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486abbu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00486abbu, 0)) cpu_run_trampoline(cpu, 0x00486abbu);
L_00486abb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00486adbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486ae0u;
        fn_0046cd00(cpu, 0x0046cd00u);
        if (__builtin_expect(cpu->eip != 0x00486ae0u, 0)) cpu_run_trampoline(cpu, 0x00486ae0u);
L_00486ae0: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x486b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486aed: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486aefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486af4u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00486af4u, 0)) cpu_run_trampoline(cpu, 0x00486af4u);
L_00486af4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004889b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004889b0u: goto L_004889b0;
        case 0x004889e8u: goto L_004889e8;
        case 0x004889f6u: goto L_004889f6;
        case 0x00488a07u: goto L_00488a07;
        case 0x00488a10u: goto L_00488a10;
        default: cpu->eip = entry_eip; return;
    }
L_004889b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x10d7u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(0x1u);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004889f6;
        }
L_004889e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00488a07;
L_004889f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488a02u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488a07u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00488a07u, 0)) cpu_run_trampoline(cpu, 0x00488a07u);
L_00488a07: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488a0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488a10u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00488a10u, 0)) cpu_run_trampoline(cpu, 0x00488a10u);
L_00488a10: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x488a20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a800u: goto L_0048a800;
        case 0x0048a808u: goto L_0048a808;
        case 0x0048a815u: goto L_0048a815;
        case 0x0048a819u: goto L_0048a819;
        case 0x0048a82au: goto L_0048a82a;
        case 0x0048a82eu: goto L_0048a82e;
        case 0x0048a835u: goto L_0048a835;
        case 0x0048a839u: goto L_0048a839;
        case 0x0048a856u: goto L_0048a856;
        default: cpu->eip = entry_eip; return;
    }
L_0048a800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048a803u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a808u;
        fn_0046aa30(cpu, 0x0046aa30u);
        if (__builtin_expect(cpu->eip != 0x0048a808u, 0)) cpu_run_trampoline(cpu, 0x0048a808u);
L_0048a808: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048a819;
        }
L_0048a815: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0048a817u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a819u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048a819u, 0)) cpu_run_trampoline(cpu, 0x0048a819u); }
L_0048a819: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _a = (cpu->eax + 0x20u); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xefffffffu)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x0048a825u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a82au;
        fn_0048a7c0(cpu, 0x0048a7c0u);
        if (__builtin_expect(cpu->eip != 0x0048a82au, 0)) cpu_run_trampoline(cpu, 0x0048a82au);
L_0048a82a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048a856;
        }
L_0048a82e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a830u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a835u;
        fn_0048a6d0(cpu, 0x0048a6d0u);
        if (__builtin_expect(cpu->eip != 0x0048a835u, 0)) cpu_run_trampoline(cpu, 0x0048a835u);
L_0048a835: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048a856;
        }
L_0048a839: ;
        cpu->eax = (uint32_t)(0x1400u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a880u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
L_0048a856: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048cd50(CPU* cpu, uint32_t entry_eip) {
L_0048cd50: ;
        MEM32(cpu, (cpu->ecx + 0x1fcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x48a920u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e3c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e3c0u: goto L_0048e3c0;
        case 0x0048e3cau: goto L_0048e3ca;
        case 0x0048e3cfu: goto L_0048e3cf;
        case 0x0048e3d6u: goto L_0048e3d6;
        case 0x0048e402u: goto L_0048e402;
        case 0x0048e40bu: goto L_0048e40b;
        case 0x0048e414u: goto L_0048e414;
        case 0x0048e423u: goto L_0048e423;
        case 0x0048e42au: goto L_0048e42a;
        case 0x0048e43au: goto L_0048e43a;
        default: cpu->eip = entry_eip; return;
    }
L_0048e3c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048e3d6;
        }
L_0048e3ca: ;
        cpu->last_call_va = 0x0048e3cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e3cfu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048e3cfu, 0)) cpu_run_trampoline(cpu, 0x0048e3cfu);
L_0048e3cf: ;
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(0x0u);
L_0048e3d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e3fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e402u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048e402u, 0)) cpu_run_trampoline(cpu, 0x0048e402u);
L_0048e402: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048e423;
        }
L_0048e40b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048e40fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e414u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048e414u, 0)) cpu_run_trampoline(cpu, 0x0048e414u);
L_0048e414: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->last_call_va = 0x0048e41eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e423u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048e423u, 0)) cpu_run_trampoline(cpu, 0x0048e423u);
L_0048e423: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e425u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e42au;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048e42au, 0)) cpu_run_trampoline(cpu, 0x0048e42au);
L_0048e42a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048e435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e43au;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048e43au, 0)) cpu_run_trampoline(cpu, 0x0048e43au);
L_0048e43a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e450u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f910u: goto L_0048f910;
        case 0x0048f927u: goto L_0048f927;
        case 0x0048f934u: goto L_0048f934;
        case 0x0048f943u: goto L_0048f943;
        case 0x0048f947u: goto L_0048f947;
        case 0x0048f951u: goto L_0048f951;
        case 0x0048f959u: goto L_0048f959;
        case 0x0048f95fu: goto L_0048f95f;
        case 0x0048f962u: goto L_0048f962;
        case 0x0048f96cu: goto L_0048f96c;
        case 0x0048f971u: goto L_0048f971;
        case 0x0048f97bu: goto L_0048f97b;
        case 0x0048f986u: goto L_0048f986;
        case 0x0048f98fu: goto L_0048f98f;
        case 0x0048f99bu: goto L_0048f99b;
        case 0x0048f9a5u: goto L_0048f9a5;
        case 0x0048f9acu: goto L_0048f9ac;
        case 0x0048f9b0u: goto L_0048f9b0;
        case 0x0048f9bdu: goto L_0048f9bd;
        case 0x0048f9c0u: goto L_0048f9c0;
        case 0x0048fa00u: goto L_0048fa00;
        case 0x0048fa09u: goto L_0048fa09;
        case 0x0048fa18u: goto L_0048fa18;
        case 0x0048fa1fu: goto L_0048fa1f;
        default: cpu->eip = entry_eip; return;
    }
L_0048f910: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0048f922u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f927u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048f927u, 0)) cpu_run_trampoline(cpu, 0x0048f927u);
L_0048f927: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048f92fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f934u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048f934u, 0)) cpu_run_trampoline(cpu, 0x0048f934u);
L_0048f934: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f947;
        }
L_0048f943: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0048f962;
L_0048f947: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048f959;
        }
L_0048f951: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        goto L_0048f95f;
L_0048f959: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
L_0048f95f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048f962: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f971;
        }
L_0048f96c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048f98f;
L_0048f971: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048f986;
        }
L_0048f97b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_0048f98f;
L_0048f986: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048f98f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048f996u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f99bu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048f99bu, 0)) cpu_run_trampoline(cpu, 0x0048f99bu);
L_0048f99b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0048f9ac;
        }
L_0048f9a5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x51u))));
        goto L_0048f9c0;
L_0048f9ac: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0048f9bd;
        }
L_0048f9b0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x51u))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0048f9bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0048f9c0: ;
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
            goto L_0048fa18;
        }
L_0048fa00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048fa04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fa09u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048fa09u, 0)) cpu_run_trampoline(cpu, 0x0048fa09u);
L_0048fa09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x0048fa13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fa18u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048fa18u, 0)) cpu_run_trampoline(cpu, 0x0048fa18u);
L_0048fa18: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048fa1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fa1fu;
        fn_0048de20(cpu, 0x0048de20u);
        if (__builtin_expect(cpu->eip != 0x0048fa1fu, 0)) cpu_run_trampoline(cpu, 0x0048fa1fu);
L_0048fa1f: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48fa30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490440u: goto L_00490440;
        case 0x00490452u: goto L_00490452;
        case 0x0049045au: goto L_0049045a;
        case 0x00490461u: goto L_00490461;
        default: cpu->eip = entry_eip; return;
    }
L_00490440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x63u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0049044du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490452u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00490452u, 0)) cpu_run_trampoline(cpu, 0x00490452u);
L_00490452: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x00490455u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049045au;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0049045au, 0)) cpu_run_trampoline(cpu, 0x0049045au);
L_0049045a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049045cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490461u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x00490461u, 0)) cpu_run_trampoline(cpu, 0x00490461u);
L_00490461: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491470u: goto L_00491470;
        case 0x00491478u: goto L_00491478;
        case 0x00491486u: goto L_00491486;
        case 0x0049148du: goto L_0049148d;
        case 0x00491494u: goto L_00491494;
        case 0x004914b0u: goto L_004914b0;
        case 0x004914bau: goto L_004914ba;
        case 0x004914c7u: goto L_004914c7;
        case 0x004914cdu: goto L_004914cd;
        case 0x004914cfu: goto L_004914cf;
        case 0x004914d5u: goto L_004914d5;
        case 0x004914dcu: goto L_004914dc;
        case 0x004914ebu: goto L_004914eb;
        case 0x004914eeu: goto L_004914ee;
        case 0x004914fdu: goto L_004914fd;
        case 0x00491504u: goto L_00491504;
        case 0x00491509u: goto L_00491509;
        case 0x0049150du: goto L_0049150d;
        case 0x0049151eu: goto L_0049151e;
        default: cpu->eip = entry_eip; return;
    }
L_00491470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491473u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491478u;
        fn_00491530(cpu, 0x00491530u);
        if (__builtin_expect(cpu->eip != 0x00491478u, 0)) cpu_run_trampoline(cpu, 0x00491478u);
L_00491478: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5554b0u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00491494;
        }
L_00491486: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = MEM32(cpu, (0x4ab0c4u));
          cpu->last_call_va = 0x00491487u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049148du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049148du, 0)) cpu_run_trampoline(cpu, 0x0049148du); }
L_0049148d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0c0u));
          cpu->last_call_va = 0x0049148eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491494u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491494u, 0)) cpu_run_trampoline(cpu, 0x00491494u); }
L_00491494: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x5554acu)) = (uint32_t)(0x1u);
        MEM8(cpu, (0x5554a8u)) = (uint8_t)(BL(cpu));
        if (CC_NE(cpu)) {
            goto L_004914ee;
        }
L_004914b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b78u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004914dc;
        }
L_004914ba: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x556b74u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_004914dc;
        }
L_004914c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004914d5;
        }
L_004914cd: ;
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004914cdu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004914cfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004914cfu, 0)) cpu_run_trampoline(cpu, 0x004914cfu); }
L_004914cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x556b78u)));
L_004914d5: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_004914c7;
        }
L_004914dc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae048u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae040u);
        cpu->last_call_va = 0x004914e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004914ebu;
        fn_00491550(cpu, 0x00491550u);
        if (__builtin_expect(cpu->eip != 0x004914ebu, 0)) cpu_run_trampoline(cpu, 0x004914ebu);
L_004914eb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_004914ee: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae054u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ae04cu);
        cpu->last_call_va = 0x004914f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004914fdu;
        fn_00491550(cpu, 0x00491550u);
        if (__builtin_expect(cpu->eip != 0x004914fdu, 0)) cpu_run_trampoline(cpu, 0x004914fdu);
L_004914fd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0049150d;
        }
L_00491504: ;
        cpu->last_call_va = 0x00491504u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491509u;
        fn_00491540(cpu, 0x00491540u);
        if (__builtin_expect(cpu->eip != 0x00491509u, 0)) cpu_run_trampoline(cpu, 0x00491509u);
L_00491509: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049150d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (0x5554b0u)) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab088u));
          cpu->last_call_va = 0x00491518u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049151eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049151eu, 0)) cpu_run_trampoline(cpu, 0x0049151eu); }
L_0049151e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004924b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004924b0u: goto L_004924b0;
        case 0x004924c0u: goto L_004924c0;
        case 0x004924c4u: goto L_004924c4;
        case 0x004924d5u: goto L_004924d5;
        case 0x004924d8u: goto L_004924d8;
        case 0x004924dcu: goto L_004924dc;
        case 0x004924dfu: goto L_004924df;
        case 0x004924eau: goto L_004924ea;
        default: cpu->eip = entry_eip; return;
    }
L_004924b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esi = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004924ea;
        }
L_004924c0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_004924c4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004924d8;
        }
L_004924d5: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004924c4;
        }
L_004924d8: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004924ea;
        }
L_004924dc: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004924ea;
        }
L_004924df: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(op_adc32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_rep_stosw(cpu);
L_004924ea: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049309d(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049309du: goto L_0049309d;
        case 0x004930b0u: goto L_004930b0;
        default: cpu->eip = entry_eip; return;
    }
L_0049309d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x4d7990u);
        goto L_004930b0;
L_004930b0: ;
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00494de0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494de0u: goto L_00494de0;
        case 0x00494defu: goto L_00494def;
        case 0x00494df8u: goto L_00494df8;
        case 0x00494e01u: goto L_00494e01;
        case 0x00494e09u: goto L_00494e09;
        default: cpu->eip = entry_eip; return;
    }
L_00494de0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d79f4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab104u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00494dedu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494defu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494defu, 0)) cpu_run_trampoline(cpu, 0x00494defu); }
L_00494def: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d79e4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00494df6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494df8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494df8u, 0)) cpu_run_trampoline(cpu, 0x00494df8u); }
L_00494df8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d79d4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00494dffu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e01u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494e01u, 0)) cpu_run_trampoline(cpu, 0x00494e01u); }
L_00494e01: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d79b4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00494e07u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e09u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494e09u, 0)) cpu_run_trampoline(cpu, 0x00494e09u); }
L_00494e09: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496c60u: goto L_00496c60;
        case 0x00496c6fu: goto L_00496c6f;
        case 0x00496c8au: goto L_00496c8a;
        case 0x00496c90u: goto L_00496c90;
        case 0x00496ca3u: goto L_00496ca3;
        case 0x00496caeu: goto L_00496cae;
        case 0x00496cb6u: goto L_00496cb6;
        case 0x00496cbbu: goto L_00496cbb;
        case 0x00496cc6u: goto L_00496cc6;
        default: cpu->eip = entry_eip; return;
    }
L_00496c60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00496cb6;
        }
L_00496c6f: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00496cb6;
        }
L_00496c8a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496c8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496c90u;
        fn_0049af20(cpu, 0x0049af20u);
        if (__builtin_expect(cpu->eip != 0x00496c90u, 0)) cpu_run_trampoline(cpu, 0x00496c90u);
L_00496c90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496c9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496ca3u;
        fn_00496ce0(cpu, 0x00496ce0u);
        if (__builtin_expect(cpu->eip != 0x00496ca3u, 0)) cpu_run_trampoline(cpu, 0x00496ca3u);
L_00496ca3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496ca9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496caeu;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x00496caeu, 0)) cpu_run_trampoline(cpu, 0x00496caeu);
L_00496cae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496cb6: ;
        cpu->last_call_va = 0x00496cb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496cbbu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496cbbu, 0)) cpu_run_trampoline(cpu, 0x00496cbbu);
L_00496cbb: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00496cc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496cc6u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x00496cc6u, 0)) cpu_run_trampoline(cpu, 0x00496cc6u);
L_00496cc6: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004980f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004980f0u: goto L_004980f0;
        case 0x00498122u: goto L_00498122;
        case 0x0049813du: goto L_0049813d;
        case 0x0049813fu: goto L_0049813f;
        case 0x0049814cu: goto L_0049814c;
        case 0x00498153u: goto L_00498153;
        case 0x00498158u: goto L_00498158;
        case 0x0049815du: goto L_0049815d;
        case 0x0049815fu: goto L_0049815f;
        case 0x00498161u: goto L_00498161;
        case 0x0049816au: goto L_0049816a;
        case 0x0049816eu: goto L_0049816e;
        case 0x00498178u: goto L_00498178;
        case 0x00498183u: goto L_00498183;
        case 0x0049818cu: goto L_0049818c;
        case 0x00498191u: goto L_00498191;
        case 0x0049819eu: goto L_0049819e;
        case 0x004981afu: goto L_004981af;
        default: cpu->eip = entry_eip; return;
    }
L_004980f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 8u) + 0x18u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_BE(cpu)) {
            goto L_0049813d;
        }
L_00498122: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(0xf1u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049813d: ;
        if (CC_AE(cpu)) {
            goto L_004981af;
        }
L_0049813f: ;
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->edi));
        cpu->edx = (uint32_t)((cpu->ebp + 0xf8u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_A(cpu)) {
            goto L_004981af;
        }
L_0049814c: ;
        cpu->edx = (uint32_t)((cpu->esi + cpu->edi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_0049815f;
        }
L_00498153: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edx)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049815d;
        }
L_00498158: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_00498153;
        }
L_0049815d: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
L_0049815f: ;
        if (CC_NE(cpu)) {
            goto L_004981af;
        }
L_00498161: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_A(cpu)) {
            goto L_0049819e;
        }
L_0049816a: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0049819e;
        }
L_0049816e: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xf8u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00498191;
        }
L_00498178: ;
        MEM32(cpu, (cpu->ebp)) = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049818c;
        }
L_00498183: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->ecx + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00498183;
        }
L_0049818c: ;
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(cpu->eax);
        goto L_0049819e;
L_00498191: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0x8u));
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp)) = (uint32_t)(cpu->eax);
L_0049819e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
L_004981af: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498f5e(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498f5eu: goto L_00498f5e;
        case 0x00498f63u: goto L_00498f63;
        default: cpu->eip = entry_eip; return;
    }
L_00498f5e: ;
        cpu->last_call_va = 0x00498f5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498f63u;
        fn_00498e60(cpu, 0x00498e60u);
        if (__builtin_expect(cpu->eip != 0x00498f63u, 0)) cpu_run_trampoline(cpu, 0x00498f63u);
L_00498f63: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a8c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a8c0u: goto L_0049a8c0;
        case 0x0049a8c8u: goto L_0049a8c8;
        case 0x0049a8c9u: goto L_0049a8c9;
        case 0x0049a8d3u: goto L_0049a8d3;
        case 0x0049a8dfu: goto L_0049a8df;
        case 0x0049a8e7u: goto L_0049a8e7;
        case 0x0049a917u: goto L_0049a917;
        case 0x0049a91bu: goto L_0049a91b;
        case 0x0049a923u: goto L_0049a923;
        case 0x0049a928u: goto L_0049a928;
        case 0x0049a931u: goto L_0049a931;
        default: cpu->eip = entry_eip; return;
    }
L_0049a8c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a8c9;
        }
L_0049a8c8: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a8c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555548u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049a8e7;
        }
L_0049a8d3: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x8u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffu));
        if (CC_A(cpu)) {
            goto L_0049a923;
        }
L_0049a8df: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a8e7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555558u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049a911u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a917u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a917u, 0)) cpu_run_trampoline(cpu, 0x0049a917u); }
L_0049a917: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049a923;
        }
L_0049a91b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049a931;
        }
L_0049a923: ;
        cpu->last_call_va = 0x0049a923u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a928u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049a928u, 0)) cpu_run_trampoline(cpu, 0x0049a928u);
L_0049a928: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2au);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0049a931: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c420(CPU* cpu, uint32_t entry_eip) {
L_0049c420: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049ddd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049ddd0u: goto L_0049ddd0;
        case 0x0049dde1u: goto L_0049dde1;
        case 0x0049dde9u: goto L_0049dde9;
        case 0x0049ddedu: goto L_0049dded;
        case 0x0049ddfau: goto L_0049ddfa;
        case 0x0049de06u: goto L_0049de06;
        case 0x0049de0cu: goto L_0049de0c;
        case 0x0049de11u: goto L_0049de11;
        case 0x0049de16u: goto L_0049de16;
        case 0x0049de27u: goto L_0049de27;
        case 0x0049de31u: goto L_0049de31;
        case 0x0049de36u: goto L_0049de36;
        case 0x0049de3bu: goto L_0049de3b;
        case 0x0049de43u: goto L_0049de43;
        case 0x0049de4bu: goto L_0049de4b;
        case 0x0049de62u: goto L_0049de62;
        case 0x0049de67u: goto L_0049de67;
        case 0x0049de72u: goto L_0049de72;
        case 0x0049de78u: goto L_0049de78;
        case 0x0049de81u: goto L_0049de81;
        case 0x0049de89u: goto L_0049de89;
        case 0x0049de8eu: goto L_0049de8e;
        case 0x0049de95u: goto L_0049de95;
        case 0x0049deacu: goto L_0049deac;
        case 0x0049dec5u: goto L_0049dec5;
        default: cpu->eip = entry_eip; return;
    }
L_0049ddd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x83u));
        if (CC_E(cpu)) {
            goto L_0049dec5;
        }
L_0049dde1: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049dec5;
        }
L_0049dde9: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0049ddfa;
        }
L_0049dded: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ddfa: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        op_test32(cpu, cpu->eax, (uint32_t)(0x10cu));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049de11;
        }
L_0049de06: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049de07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049de0cu;
        fn_0049a300(cpu, 0x0049a300u);
        if (__builtin_expect(cpu->eip != 0x0049de0cu, 0)) cpu_run_trampoline(cpu, 0x0049de0cu);
L_0049de0c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_0049de16;
L_0049de11: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
L_0049de16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049de22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049de27u;
        fn_00496600(cpu, 0x00496600u);
        if (__builtin_expect(cpu->eip != 0x0049de27u, 0)) cpu_run_trampoline(cpu, 0x0049de27u);
L_0049de27: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049deac;
        }
L_0049de31: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049deac;
        }
L_0049de36: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049deac;
        }
L_0049de3b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x82u));
        if (CC_NE(cpu)) {
            goto L_0049de78;
        }
L_0049de43: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049de62;
        }
L_0049de4b: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fu)));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x556a60u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        goto L_0049de67;
L_0049de62: ;
        cpu->ecx = (uint32_t)(0x4da040u);
L_0049de67: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x82u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x82u));
        if (CC_NE(cpu)) {
            goto L_0049de78;
        }
L_0049de72: ;
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
L_0049de78: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x200u));
        if (CC_NE(cpu)) {
            goto L_0049de95;
        }
L_0049de81: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049de95;
        }
L_0049de89: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0049de95;
        }
L_0049de8e: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x1000u);
L_0049de95: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049deac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ecx);
L_0049dec5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0xffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0280u: goto L_004a0280;
        case 0x004a02cfu: goto L_004a02cf;
        case 0x004a02d3u: goto L_004a02d3;
        case 0x004a02f8u: goto L_004a02f8;
        case 0x004a0312u: goto L_004a0312;
        case 0x004a0329u: goto L_004a0329;
        case 0x004a033eu: goto L_004a033e;
        case 0x004a0359u: goto L_004a0359;
        case 0x004a0361u: goto L_004a0361;
        case 0x004a036bu: goto L_004a036b;
        case 0x004a036fu: goto L_004a036f;
        case 0x004a0386u: goto L_004a0386;
        case 0x004a038cu: goto L_004a038c;
        case 0x004a038fu: goto L_004a038f;
        default: cpu->eip = entry_eip; return;
    }
L_004a0280: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa180u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x34u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x3u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esp + 0x18u)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(0x4ac36cu);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ebp = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a02cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a02cfu;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a02cfu, 0)) cpu_run_trampoline(cpu, 0x004a02cfu);
L_004a02cf: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a02f8;
        }
L_004a02d3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x4ac36cu);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ebp);
        MEM8(cpu, (cpu->ebp + cpu->eax)) = (uint8_t)(BL(cpu));
L_004a02f8: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        MEM32(cpu, (cpu->esp + 0x4cu)) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x2cu));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x4e3898u);
        cpu->last_call_va = 0x004a030du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0312u;
        fn_004a8980(cpu, 0x004a8980u);
        if (__builtin_expect(cpu->eip != 0x004a0312u, 0)) cpu_run_trampoline(cpu, 0x004a0312u);
L_004a0312: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x18u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x38u));
        MEM8(cpu, (cpu->esp + 0x50u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esp + 0x38u)) = (uint8_t)(DL(cpu));
        cpu->last_call_va = 0x004a0324u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0329u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a0329u, 0)) cpu_run_trampoline(cpu, 0x004a0329u);
L_004a0329: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac368u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x40u));
        cpu->last_call_va = 0x004a0339u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a033eu;
        fn_004a0400(cpu, 0x004a0400u);
        if (__builtin_expect(cpu->eip != 0x004a033eu, 0)) cpu_run_trampoline(cpu, 0x004a033eu);
L_004a033e: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x28u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4acea0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->esp + 0x54u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(0x4ac35cu);
        cpu->last_call_va = 0x004a0354u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0359u;
        fn_004a8ad0(cpu, 0x004a8ad0u);
        if (__builtin_expect(cpu->eip != 0x004a0359u, 0)) cpu_run_trampoline(cpu, 0x004a0359u);
L_004a0359: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004a038f;
        }
L_004a0361: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0386;
        }
L_004a036b: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a0386;
        }
L_004a036f: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a0386: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0387u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a038cu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a038cu, 0)) cpu_run_trampoline(cpu, 0x004a038cu);
L_004a038c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a038f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a10d2(CPU* cpu, uint32_t entry_eip) {
L_004a10d2: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab0e8u))); return;
}

void fn_004a1a53(CPU* cpu, uint32_t entry_eip) {
L_004a1a53: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a249e(CPU* cpu, uint32_t entry_eip) {
L_004a249e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a2f40(CPU* cpu, uint32_t entry_eip) {
L_004a2f40: ;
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

void fn_004a39fd(CPU* cpu, uint32_t entry_eip) {
L_004a39fd: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4488(CPU* cpu, uint32_t entry_eip) {
L_004a4488: ;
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

void fn_004a4e45(CPU* cpu, uint32_t entry_eip) {
L_004a4e45: ;
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x4eu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5e2a(CPU* cpu, uint32_t entry_eip) {
L_004a5e2a: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a65ea(CPU* cpu, uint32_t entry_eip) {
L_004a65ea: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a6da2(CPU* cpu, uint32_t entry_eip) {
L_004a6da2: ;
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

void fn_004a7548(CPU* cpu, uint32_t entry_eip) {
L_004a7548: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x1u))));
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

void fn_004a7d11(CPU* cpu, uint32_t entry_eip) {
L_004a7d11: ;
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

void fn_004a8350(CPU* cpu, uint32_t entry_eip) {
L_004a8350: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a89e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a89e0u: goto L_004a89e0;
        case 0x004a89f9u: goto L_004a89f9;
        case 0x004a8a0bu: goto L_004a8a0b;
        case 0x004a8a17u: goto L_004a8a17;
        case 0x004a8a3fu: goto L_004a8a3f;
        case 0x004a8a45u: goto L_004a8a45;
        default: cpu->eip = entry_eip; return;
    }
L_004a89e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x4ac4acu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004a8a3f;
        }
L_004a89f9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a8a06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8a0bu;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x004a8a0bu, 0)) cpu_run_trampoline(cpu, 0x004a8a0bu);
L_004a8a0b: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004a8a45;
        }
L_004a8a17: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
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
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004a8a3f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->ecx);
L_004a8a45: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a9bd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9bd0u: goto L_004a9bd0;
        case 0x004a9bd9u: goto L_004a9bd9;
        default: cpu->eip = entry_eip; return;
    }
L_004a9bd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9bd4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9bd9u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9bd9u, 0)) cpu_run_trampoline(cpu, 0x004a9bd9u);
L_004a9bd9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9da8(CPU* cpu, uint32_t entry_eip) {
L_004a9da8: ;
        cpu->eax = (uint32_t)(0x4aca60u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9f88(CPU* cpu, uint32_t entry_eip) {
L_004a9f88: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004aa12b(CPU* cpu, uint32_t entry_eip) {
L_004aa12b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x3cu)));
        cpu->eip = 0x0044c000u; fn_0044c000(cpu, 0x0044c000u); return;
}

