#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401000u: goto L_00401000;
        case 0x00401010u: goto L_00401010;
        case 0x00401017u: goto L_00401017;
        case 0x0040102du: goto L_0040102d;
        case 0x00401030u: goto L_00401030;
        case 0x00401032u: goto L_00401032;
        case 0x00401036u: goto L_00401036;
        case 0x0040103bu: goto L_0040103b;
        case 0x0040103fu: goto L_0040103f;
        case 0x0040104du: goto L_0040104d;
        case 0x00401064u: goto L_00401064;
        case 0x00401071u: goto L_00401071;
        case 0x00401078u: goto L_00401078;
        case 0x00401091u: goto L_00401091;
        case 0x004010b7u: goto L_004010b7;
        case 0x004010d4u: goto L_004010d4;
        case 0x004010deu: goto L_004010de;
        case 0x00401110u: goto L_00401110;
        case 0x00401119u: goto L_00401119;
        case 0x00401122u: goto L_00401122;
        default: cpu->eip = entry_eip; return;
    }
L_00401000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x0040100bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401010u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00401010u, 0)) cpu_run_trampoline(cpu, 0x00401010u);
L_00401010: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
L_00401017: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x551b20u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401030;
        }
L_0040102d: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00401032;
        }
L_00401030: ;
        cpu->esi = (uint32_t)(cpu->edx);
L_00401032: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040103b;
        }
L_00401036: ;
        cpu->esi = (uint32_t)(0xau);
L_0040103b: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004010b7;
        }
L_0040103f: ;
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x00401048u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040104du;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0040104du, 0)) cpu_run_trampoline(cpu, 0x0040104du);
L_0040104d: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ecx + 0x4dba3cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00401119;
        }
L_00401064: ;
        cpu->edx = (uint32_t)((cpu->esi + 0xffffffffu));
        MEM32(cpu, (cpu->ecx + 0x4dba40u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00401091;
        }
L_00401071: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->edx);
L_00401078: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4dba3cu)));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx + 0x34u));
        MEM32(cpu, (cpu->eax + cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x34u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00401078;
        }
L_00401091: ;
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4dba3cu)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 4u))) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x4dba08u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x4dba0cu)) = (uint32_t)(cpu->eax);
        goto L_004010d4;
L_004010b7: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x4dba08u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4dba0cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4dba3cu)) = (uint32_t)(cpu->ebx);
L_004010d4: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_00401017;
        }
L_004010de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0694u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x7fffu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x7fffu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xfu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xfu)));
        MEM32(cpu, (0x4dba00u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM32(cpu, (0x4dba04u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040110bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401110u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00401110u, 0)) cpu_run_trampoline(cpu, 0x00401110u);
L_00401110: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4dbc24u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00401122;
        }
L_00401119: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00401122: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402330u: goto L_00402330;
        case 0x0040233du: goto L_0040233d;
        case 0x00402341u: goto L_00402341;
        case 0x00402343u: goto L_00402343;
        default: cpu->eip = entry_eip; return;
    }
L_00402330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x00402338u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040233du;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0040233du, 0)) cpu_run_trampoline(cpu, 0x0040233du);
L_0040233d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00402343;
        }
L_00402341: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00402343: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00403240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403240u: goto L_00403240;
        case 0x0040325au: goto L_0040325a;
        case 0x00403261u: goto L_00403261;
        default: cpu->eip = entry_eip; return;
    }
L_00403240: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x51u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x10u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        if (CC_E(cpu)) {
            goto L_00403261;
        }
L_0040325a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00403270u; fn_00403270(cpu, 0x00403270u); return;
L_00403261: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ecx))); return;
}

void fn_00404c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404c80u: goto L_00404c80;
        case 0x00404c9du: goto L_00404c9d;
        case 0x00404ca7u: goto L_00404ca7;
        case 0x00404d15u: goto L_00404d15;
        case 0x00404d1cu: goto L_00404d1c;
        case 0x00404d22u: goto L_00404d22;
        case 0x00404d30u: goto L_00404d30;
        case 0x00404d37u: goto L_00404d37;
        case 0x00404d3bu: goto L_00404d3b;
        case 0x00404d42u: goto L_00404d42;
        case 0x00404d4fu: goto L_00404d4f;
        case 0x00404d56u: goto L_00404d56;
        case 0x00404d5au: goto L_00404d5a;
        case 0x00404d60u: goto L_00404d60;
        case 0x00404d69u: goto L_00404d69;
        case 0x00404d72u: goto L_00404d72;
        case 0x00404d7fu: goto L_00404d7f;
        case 0x00404d87u: goto L_00404d87;
        case 0x00404d91u: goto L_00404d91;
        case 0x00404d9cu: goto L_00404d9c;
        case 0x00404da5u: goto L_00404da5;
        case 0x00404db3u: goto L_00404db3;
        case 0x00404dbau: goto L_00404dba;
        case 0x00404dc1u: goto L_00404dc1;
        case 0x00404dc8u: goto L_00404dc8;
        case 0x00404dd5u: goto L_00404dd5;
        case 0x00404ddcu: goto L_00404ddc;
        case 0x00404de3u: goto L_00404de3;
        case 0x00404dfau: goto L_00404dfa;
        case 0x00404e05u: goto L_00404e05;
        case 0x00404e10u: goto L_00404e10;
        case 0x00404e1bu: goto L_00404e1b;
        case 0x00404e27u: goto L_00404e27;
        case 0x00404e31u: goto L_00404e31;
        case 0x00404e36u: goto L_00404e36;
        case 0x00404e46u: goto L_00404e46;
        case 0x00404e66u: goto L_00404e66;
        case 0x00404e74u: goto L_00404e74;
        case 0x00404e7fu: goto L_00404e7f;
        case 0x00404ef2u: goto L_00404ef2;
        case 0x00404f13u: goto L_00404f13;
        case 0x00404f1cu: goto L_00404f1c;
        case 0x00404f2bu: goto L_00404f2b;
        case 0x00404f33u: goto L_00404f33;
        case 0x00404f3au: goto L_00404f3a;
        case 0x00404f3eu: goto L_00404f3e;
        case 0x00404f59u: goto L_00404f59;
        case 0x00404f6bu: goto L_00404f6b;
        case 0x00404f6eu: goto L_00404f6e;
        case 0x00404f74u: goto L_00404f74;
        case 0x00404f7eu: goto L_00404f7e;
        case 0x00404f85u: goto L_00404f85;
        case 0x00404f91u: goto L_00404f91;
        case 0x00404f9du: goto L_00404f9d;
        case 0x00404fa4u: goto L_00404fa4;
        case 0x00404fa8u: goto L_00404fa8;
        case 0x00404fb2u: goto L_00404fb2;
        case 0x00404fbeu: goto L_00404fbe;
        default: cpu->eip = entry_eip; return;
    }
L_00404c80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->edx = (uint32_t)(0x54u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404c98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404c9du;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00404c9du, 0)) cpu_run_trampoline(cpu, 0x00404c9du);
L_00404c9d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00404fbe;
        }
L_00404ca7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x15u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x68u)) = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1au))));
        MEM16(cpu, (cpu->esi + 0x4au)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1cu))));
        MEM16(cpu, (cpu->esi + 0x4cu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1eu))));
        MEM16(cpu, (cpu->esi + 0x4eu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x20u))));
        MEM16(cpu, (cpu->esi + 0x50u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x22u))));
        MEM16(cpu, (cpu->esi + 0x52u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        MEM16(cpu, (cpu->esi + 0x48u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00404d10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404d15u;
        fn_00402a00(cpu, 0x00402a00u);
        if (__builtin_expect(cpu->eip != 0x00404d15u, 0)) cpu_run_trampoline(cpu, 0x00404d15u);
L_00404d15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404d69;
        }
L_00404d1c: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x50u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00404d69;
        }
L_00404d22: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00404d7f;
        }
L_00404d30: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404d32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404d37u;
        fn_004029f0(cpu, 0x004029f0u);
        if (__builtin_expect(cpu->eip != 0x00404d37u, 0)) cpu_run_trampoline(cpu, 0x00404d37u);
L_00404d37: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404d7f;
        }
L_00404d3b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404d3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404d42u;
        fn_00402a90(cpu, 0x00402a90u);
        if (__builtin_expect(cpu->eip != 0x00404d42u, 0)) cpu_run_trampoline(cpu, 0x00404d42u);
L_00404d42: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x24u));
        if (CC_NE(cpu)) {
            goto L_00404d7f;
        }
L_00404d4f: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404d51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404d56u;
        fn_0045ed20(cpu, 0x0045ed20u);
        if (__builtin_expect(cpu->eip != 0x00404d56u, 0)) cpu_run_trampoline(cpu, 0x00404d56u);
L_00404d56: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404d7f;
        }
L_00404d5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404d7f;
        }
L_00404d60: ;
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(0x0u);
        goto L_00404d7f;
L_00404d69: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404d6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404d72u;
        fn_00402ca0(cpu, 0x00402ca0u);
        if (__builtin_expect(cpu->eip != 0x00404d72u, 0)) cpu_run_trampoline(cpu, 0x00404d72u);
L_00404d72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00404d7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_G(cpu)) {
            goto L_00404db3;
        }
L_00404d87: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00404db3;
        }
L_00404d91: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_00404db3;
        }
L_00404d9c: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404da0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404da5u;
        fn_00404a00(cpu, 0x00404a00u);
        if (__builtin_expect(cpu->eip != 0x00404da5u, 0)) cpu_run_trampoline(cpu, 0x00404da5u);
L_00404da5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00404d9c;
        }
L_00404db3: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404db5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404dbau;
        fn_00405680(cpu, 0x00405680u);
        if (__builtin_expect(cpu->eip != 0x00404dbau, 0)) cpu_run_trampoline(cpu, 0x00404dbau);
L_00404dba: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404dbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404dc1u;
        fn_0042df90(cpu, 0x0042df90u);
        if (__builtin_expect(cpu->eip != 0x00404dc1u, 0)) cpu_run_trampoline(cpu, 0x00404dc1u);
L_00404dc1: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404dc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404dc8u;
        fn_0042e1a0(cpu, 0x0042e1a0u);
        if (__builtin_expect(cpu->eip != 0x00404dc8u, 0)) cpu_run_trampoline(cpu, 0x00404dc8u);
L_00404dc8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xecu)), (uint16_t)(0x1cu));
        if (CC_NE(cpu)) {
            goto L_00404ddc;
        }
L_00404dd5: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404dd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404ddcu;
        fn_0042e3e0(cpu, 0x0042e3e0u);
        if (__builtin_expect(cpu->eip != 0x00404ddcu, 0)) cpu_run_trampoline(cpu, 0x00404ddcu);
L_00404ddc: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404ddeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404de3u;
        fn_00404b00(cpu, 0x00404b00u);
        if (__builtin_expect(cpu->eip != 0x00404de3u, 0)) cpu_run_trampoline(cpu, 0x00404de3u);
L_00404de3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x25u));
        if (CC_NE(cpu)) {
            goto L_00404f13;
        }
L_00404dfa: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x4cu)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00404f13;
        }
L_00404e05: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x80u));
        cpu->last_call_va = 0x00404e0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404e10u;
        fn_00436f50(cpu, 0x00436f50u);
        if (__builtin_expect(cpu->eip != 0x00404e10u, 0)) cpu_run_trampoline(cpu, 0x00404e10u);
L_00404e10: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00404f13;
        }
L_00404e1b: ;
        cpu->edx = (uint32_t)(0x20u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00404e22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404e27u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00404e27u, 0)) cpu_run_trampoline(cpu, 0x00404e27u);
L_00404e27: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00404f13;
        }
L_00404e31: ;
        cpu->last_call_va = 0x00404e31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404e36u;
        fn_0045eeb0(cpu, 0x0045eeb0u);
        if (__builtin_expect(cpu->eip != 0x00404e36u, 0)) cpu_run_trampoline(cpu, 0x00404e36u);
L_00404e36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->last_call_va = 0x00404e41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404e46u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00404e46u, 0)) cpu_run_trampoline(cpu, 0x00404e46u);
L_00404e46: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        cpu->last_call_va = 0x00404e61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404e66u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00404e66u, 0)) cpu_run_trampoline(cpu, 0x00404e66u);
L_00404e66: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->edx + 0x14u));
        cpu->last_call_va = 0x00404e6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404e74u;
        fn_00460060(cpu, 0x00460060u);
        if (__builtin_expect(cpu->eip != 0x00404e74u, 0)) cpu_run_trampoline(cpu, 0x00404e74u);
L_00404e74: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00404f13;
        }
L_00404e7f: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x4cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->eax + 0x84u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4bb908u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4bb8f0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->ebx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4bb8f0u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x4cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu)))));
        cpu->last_call_va = 0x00404eedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404ef2u;
        fn_0043e9e0(cpu, 0x0043e9e0u);
        if (__builtin_expect(cpu->eip != 0x00404ef2u, 0)) cpu_run_trampoline(cpu, 0x00404ef2u);
L_00404ef2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xa0u)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_00404f13: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x52u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00404f6e;
        }
L_00404f1c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_LE(cpu)) {
            goto L_00404f6b;
        }
L_00404f2b: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->last_call_va = 0x00404f2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404f33u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00404f33u, 0)) cpu_run_trampoline(cpu, 0x00404f33u);
L_00404f33: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00404f35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404f3au;
        fn_004030b0(cpu, 0x004030b0u);
        if (__builtin_expect(cpu->eip != 0x00404f3au, 0)) cpu_run_trampoline(cpu, 0x00404f3au);
L_00404f3a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404f59;
        }
L_00404f3e: ;
        { uint32_t _a = (cpu->esi + 0x52u); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        MEM16(cpu, (cpu->eax + 0xcu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        MEM16(cpu, (cpu->eax + 0xeu)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM16(cpu, (cpu->eax + 0x10u)) = (uint16_t)(CX(cpu));
L_00404f59: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x6u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x52u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00404f2b;
        }
L_00404f6b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_00404f6e: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x50u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00404f91;
        }
L_00404f74: ;
        cpu->ecx = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x00404f79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404f7eu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00404f7eu, 0)) cpu_run_trampoline(cpu, 0x00404f7eu);
L_00404f7e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00404f91;
        }
L_00404f85: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(0x7u);
        cpu->edi = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
L_00404f91: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x90u)), (uint32_t)(0x404180u));
        if (CC_NE(cpu)) {
            goto L_00404fb2;
        }
L_00404f9d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00404f9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404fa4u;
        fn_00463560(cpu, 0x00463560u);
        if (__builtin_expect(cpu->eip != 0x00404fa4u, 0)) cpu_run_trampoline(cpu, 0x00404fa4u);
L_00404fa4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404fb2;
        }
L_00404fa8: ;
        MEM32(cpu, (cpu->ebx + 0x90u)) = (uint32_t)(0x4040a0u);
L_00404fb2: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00404fbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405db0(CPU* cpu, uint32_t entry_eip) {
L_00405db0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x3fu);
        cpu->eip = 0x00405d70u; fn_00405d70(cpu, 0x00405d70u); return;
}

void fn_00406710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406710u: goto L_00406710;
        case 0x00406724u: goto L_00406724;
        case 0x00406730u: goto L_00406730;
        case 0x00406738u: goto L_00406738;
        case 0x0040677eu: goto L_0040677e;
        case 0x0040679du: goto L_0040679d;
        case 0x004067bbu: goto L_004067bb;
        case 0x004067beu: goto L_004067be;
        case 0x004067c6u: goto L_004067c6;
        case 0x004067cbu: goto L_004067cb;
        case 0x004067ddu: goto L_004067dd;
        case 0x004067e4u: goto L_004067e4;
        case 0x004067f5u: goto L_004067f5;
        case 0x004067fbu: goto L_004067fb;
        case 0x00406808u: goto L_00406808;
        case 0x0040680bu: goto L_0040680b;
        case 0x00406811u: goto L_00406811;
        case 0x0040681cu: goto L_0040681c;
        case 0x00406828u: goto L_00406828;
        case 0x0040682fu: goto L_0040682f;
        case 0x0040683fu: goto L_0040683f;
        case 0x00406857u: goto L_00406857;
        case 0x00406863u: goto L_00406863;
        case 0x00406866u: goto L_00406866;
        case 0x0040686cu: goto L_0040686c;
        case 0x00406873u: goto L_00406873;
        default: cpu->eip = entry_eip; return;
    }
L_00406710: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        if (CC_E(cpu)) {
            goto L_004067be;
        }
L_00406724: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->last_call_va = 0x0040672bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406730u;
        fn_0047df90(cpu, 0x0047df90u);
        if (__builtin_expect(cpu->eip != 0x00406730u, 0)) cpu_run_trampoline(cpu, 0x00406730u);
L_00406730: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406873;
        }
L_00406738: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406779u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040677eu;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x0040677eu, 0)) cpu_run_trampoline(cpu, 0x0040677eu);
L_0040677e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4000u);
        cpu->last_call_va = 0x00406798u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040679du;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x0040679du, 0)) cpu_run_trampoline(cpu, 0x0040679du);
L_0040679d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(0x4000u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x004067b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004067bbu;
        fn_00463b20(cpu, 0x00463b20u);
        if (__builtin_expect(cpu->eip != 0x004067bbu, 0)) cpu_run_trampoline(cpu, 0x004067bbu);
L_004067bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004067be: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xeu))));
        if (CC_E(cpu)) {
            goto L_0040680b;
        }
L_004067c6: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004067f5;
        }
L_004067cb: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(0x4650u);
        cpu->last_call_va = 0x004067d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004067ddu;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x004067ddu, 0)) cpu_run_trampoline(cpu, 0x004067ddu);
L_004067dd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004067dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004067e4u;
        fn_00420980(cpu, 0x00420980u);
        if (__builtin_expect(cpu->eip != 0x004067e4u, 0)) cpu_run_trampoline(cpu, 0x004067e4u);
L_004067e4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_0040683f;
L_004067f5: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xbu));
        if (CC_GE(cpu)) {
            goto L_00406873;
        }
L_004067fb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(0x4650u);
        cpu->last_call_va = 0x00406803u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406808u;
        fn_004208a0(cpu, 0x004208a0u);
        if (__builtin_expect(cpu->eip != 0x00406808u, 0)) cpu_run_trampoline(cpu, 0x00406808u);
L_00406808: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040680b: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_00406866;
        }
L_00406811: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x1u));
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(AX(cpu));
        if (CC_NE(cpu)) {
            goto L_0040686c;
        }
L_0040681c: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406823u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406828u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00406828u, 0)) cpu_run_trampoline(cpu, 0x00406828u);
L_00406828: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040682au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040682fu;
        fn_00420980(cpu, 0x00420980u);
        if (__builtin_expect(cpu->eip != 0x0040682fu, 0)) cpu_run_trampoline(cpu, 0x0040682fu);
L_0040682f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x16u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
L_0040683f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x8u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0xau))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00406852u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406857u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00406857u, 0)) cpu_run_trampoline(cpu, 0x00406857u);
L_00406857: ;
        SET_DX(cpu, (uint16_t)(op_xor16(cpu, DX(cpu), (uint16_t)(DX(cpu)))));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0040685eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406863u;
        fn_0043eb40(cpu, 0x0043eb40u);
        if (__builtin_expect(cpu->eip != 0x00406863u, 0)) cpu_run_trampoline(cpu, 0x00406863u);
L_00406863: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00406866: ;
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(0x4650u);
L_0040686c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040686eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406873u;
        fn_004208a0(cpu, 0x004208a0u);
        if (__builtin_expect(cpu->eip != 0x00406873u, 0)) cpu_run_trampoline(cpu, 0x00406873u);
L_00406873: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407720u: goto L_00407720;
        case 0x0040772du: goto L_0040772d;
        case 0x00407734u: goto L_00407734;
        case 0x0040773au: goto L_0040773a;
        default: cpu->eip = entry_eip; return;
    }
L_00407720: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(0xbfffffffu);
        if (CC_E(cpu)) {
            goto L_0040773a;
        }
L_0040772d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040773a;
        }
L_00407734: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0040773a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x80000000u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408530(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408530u: goto L_00408530;
        case 0x00408543u: goto L_00408543;
        case 0x00408546u: goto L_00408546;
        case 0x00408556u: goto L_00408556;
        case 0x00408564u: goto L_00408564;
        case 0x0040856au: goto L_0040856a;
        case 0x00408572u: goto L_00408572;
        case 0x00408580u: goto L_00408580;
        case 0x0040858eu: goto L_0040858e;
        case 0x00408599u: goto L_00408599;
        case 0x0040859eu: goto L_0040859e;
        case 0x004085a7u: goto L_004085a7;
        case 0x004085b2u: goto L_004085b2;
        case 0x004085bau: goto L_004085ba;
        case 0x004085c4u: goto L_004085c4;
        case 0x004085ceu: goto L_004085ce;
        case 0x004085d9u: goto L_004085d9;
        case 0x004085e3u: goto L_004085e3;
        case 0x004085e7u: goto L_004085e7;
        case 0x00408600u: goto L_00408600;
        case 0x00408614u: goto L_00408614;
        case 0x0040861du: goto L_0040861d;
        case 0x00408627u: goto L_00408627;
        case 0x0040862fu: goto L_0040862f;
        case 0x00408648u: goto L_00408648;
        case 0x0040865cu: goto L_0040865c;
        case 0x00408668u: goto L_00408668;
        case 0x00408675u: goto L_00408675;
        case 0x00408683u: goto L_00408683;
        case 0x0040868eu: goto L_0040868e;
        case 0x00408693u: goto L_00408693;
        case 0x004086a0u: goto L_004086a0;
        case 0x004086a8u: goto L_004086a8;
        case 0x004086b0u: goto L_004086b0;
        case 0x004086bdu: goto L_004086bd;
        case 0x004086c7u: goto L_004086c7;
        case 0x004086cbu: goto L_004086cb;
        case 0x004086dbu: goto L_004086db;
        case 0x004086e1u: goto L_004086e1;
        case 0x004086ebu: goto L_004086eb;
        case 0x004086f3u: goto L_004086f3;
        case 0x00408703u: goto L_00408703;
        case 0x0040870cu: goto L_0040870c;
        case 0x00408717u: goto L_00408717;
        case 0x00408723u: goto L_00408723;
        case 0x00408730u: goto L_00408730;
        case 0x00408735u: goto L_00408735;
        case 0x00408739u: goto L_00408739;
        case 0x00408743u: goto L_00408743;
        case 0x00408745u: goto L_00408745;
        case 0x0040874fu: goto L_0040874f;
        case 0x00408757u: goto L_00408757;
        case 0x00408762u: goto L_00408762;
        case 0x00408766u: goto L_00408766;
        case 0x0040876bu: goto L_0040876b;
        case 0x00408778u: goto L_00408778;
        default: cpu->eip = entry_eip; return;
    }
L_00408530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00408543: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
L_00408546: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000001u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00408551u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408556u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00408556u, 0)) cpu_run_trampoline(cpu, 0x00408556u);
L_00408556: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_00408564: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040859e;
        }
L_0040856a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00408668;
        }
L_00408572: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408745;
        }
L_00408580: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x40000000u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00408745;
        }
L_0040858e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00408594u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408599u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00408599u, 0)) cpu_run_trampoline(cpu, 0x00408599u);
L_00408599: ;
        goto L_00408745;
L_0040859e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00408735;
        }
L_004085a7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00408693;
        }
L_004085b2: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00408668;
        }
L_004085ba: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004085d9;
        }
L_004085c4: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x40000000u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004085d9;
        }
L_004085ce: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004085d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004085d9u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004085d9u, 0)) cpu_run_trampoline(cpu, 0x004085d9u);
L_004085d9: ;
        cpu->ecx = (uint32_t)(0x40u);
        cpu->last_call_va = 0x004085deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004085e3u;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x004085e3u, 0)) cpu_run_trampoline(cpu, 0x004085e3u);
L_004085e3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040861d;
        }
L_004085e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_00408757;
        }
L_00408600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_00408757;
        }
L_00408614: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->eax);
        goto L_00408757;
L_0040861d: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00408622u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408627u;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x00408627u, 0)) cpu_run_trampoline(cpu, 0x00408627u);
L_00408627: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_0040862f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xefffffffu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_00408757;
        }
L_00408648: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_00408757;
        }
L_0040865c: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x0u);
        goto L_00408757;
L_00408668: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_00408675: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x40000000u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00408546;
        }
L_00408683: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00408689u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040868eu;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x0040868eu, 0)) cpu_run_trampoline(cpu, 0x0040868eu);
L_0040868e: ;
        goto L_00408546;
L_00408693: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        if (CC_E(cpu)) {
            goto L_0040870c;
        }
L_004086a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004086bd;
        }
L_004086a8: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_004086bd;
        }
L_004086b0: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004086b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004086bdu;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004086bdu, 0)) cpu_run_trampoline(cpu, 0x004086bdu);
L_004086bd: ;
        cpu->ecx = (uint32_t)(0x40u);
        cpu->last_call_va = 0x004086c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004086c7u;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x004086c7u, 0)) cpu_run_trampoline(cpu, 0x004086c7u);
L_004086c7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004086e1;
        }
L_004086cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_00408757;
        }
L_004086db: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->eax);
        goto L_00408757;
L_004086e1: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x004086e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004086ebu;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x004086ebu, 0)) cpu_run_trampoline(cpu, 0x004086ebu);
L_004086eb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_004086f3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_00408757;
        }
L_00408703: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x0u);
        goto L_00408757;
L_0040870c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_00408717: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00408546;
        }
L_00408723: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040872bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408730u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00408730u, 0)) cpu_run_trampoline(cpu, 0x00408730u);
L_00408730: ;
        goto L_00408546;
L_00408735: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040876b;
        }
L_00408739: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408745;
        }
L_00408743: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_00408745: ;
        cpu->ecx = (uint32_t)(0x50u);
        cpu->last_call_va = 0x0040874au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040874fu;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x0040874fu, 0)) cpu_run_trampoline(cpu, 0x0040874fu);
L_0040874f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_00408757: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_00408762: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00408764u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408766u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408766u, 0)) cpu_run_trampoline(cpu, 0x00408766u); }
L_00408766: ;
        goto L_00408543;
L_0040876b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408546;
        }
L_00408778: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00408546;
}

void fn_00409d70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409d70u: goto L_00409d70;
        case 0x00409d88u: goto L_00409d88;
        case 0x00409d95u: goto L_00409d95;
        default: cpu->eip = entry_eip; return;
    }
L_00409d70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x53u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00409d95;
        }
L_00409d88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00409d90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00409d95u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x00409d95u, 0)) cpu_run_trampoline(cpu, 0x00409d95u);
L_00409d95: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0040bfa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040bfa0u: goto L_0040bfa0;
        case 0x0040bfb2u: goto L_0040bfb2;
        case 0x0040bfc5u: goto L_0040bfc5;
        case 0x0040c007u: goto L_0040c007;
        case 0x0040c011u: goto L_0040c011;
        case 0x0040c018u: goto L_0040c018;
        case 0x0040c023u: goto L_0040c023;
        case 0x0040c030u: goto L_0040c030;
        case 0x0040c044u: goto L_0040c044;
        case 0x0040c04eu: goto L_0040c04e;
        case 0x0040c05cu: goto L_0040c05c;
        default: cpu->eip = entry_eip; return;
    }
L_0040bfa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0040bfadu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040bfb2u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0040bfb2u, 0)) cpu_run_trampoline(cpu, 0x0040bfb2u);
L_0040bfb2: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x334u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040c05c;
        }
L_0040bfc5: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->edi + 0x3b0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->edi + 0x328u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x324u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->edi + 0x32cu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        MEM32(cpu, (cpu->edi + 0x330u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040c002u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c007u;
        fn_0042d3e0(cpu, 0x0042d3e0u);
        if (__builtin_expect(cpu->eip != 0x0040c007u, 0)) cpu_run_trampoline(cpu, 0x0040c007u);
L_0040c007: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040c023;
        }
L_0040c011: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0040c013u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c018u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0040c018u, 0)) cpu_run_trampoline(cpu, 0x0040c018u);
L_0040c018: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040c023: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0040c04e;
        }
L_0040c030: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0040c03fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040c044u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040c044u, 0)) cpu_run_trampoline(cpu, 0x0040c044u);
L_0040c044: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040c030;
        }
L_0040c04e: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040c05c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00410d00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410d00u: goto L_00410d00;
        case 0x00410d05u: goto L_00410d05;
        case 0x00410d09u: goto L_00410d09;
        case 0x00410d0du: goto L_00410d0d;
        default: cpu->eip = entry_eip; return;
    }
L_00410d00: ;
        cpu->last_call_va = 0x00410d00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410d05u;
        fn_00410d20(cpu, 0x00410d20u);
        if (__builtin_expect(cpu->eip != 0x00410d05u, 0)) cpu_run_trampoline(cpu, 0x00410d05u);
L_00410d05: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410d0d;
        }
L_00410d09: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00410d0d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411860u: goto L_00411860;
        case 0x00411872u: goto L_00411872;
        default: cpu->eip = entry_eip; return;
    }
L_00411860: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041186du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411872u;
        fn_004116d0(cpu, 0x004116d0u);
        if (__builtin_expect(cpu->eip != 0x00411872u, 0)) cpu_run_trampoline(cpu, 0x00411872u);
L_00411872: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00418970(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00418970u: goto L_00418970;
        case 0x0041898bu: goto L_0041898b;
        case 0x0041898cu: goto L_0041898c;
        case 0x00418996u: goto L_00418996;
        case 0x0041899fu: goto L_0041899f;
        case 0x004189a7u: goto L_004189a7;
        case 0x004189b1u: goto L_004189b1;
        case 0x00418a15u: goto L_00418a15;
        case 0x00418a23u: goto L_00418a23;
        case 0x00418a27u: goto L_00418a27;
        case 0x00418a2du: goto L_00418a2d;
        case 0x00418a41u: goto L_00418a41;
        case 0x00418a42u: goto L_00418a42;
        default: cpu->eip = entry_eip; return;
    }
L_00418970: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x134u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x108u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418a42;
        }
L_0041898b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_0041898c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004189a7;
        }
L_00418996: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041899au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041899fu;
        fn_00418a50(cpu, 0x00418a50u);
        if (__builtin_expect(cpu->eip != 0x0041899fu, 0)) cpu_run_trampoline(cpu, 0x0041899fu);
L_0041899f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00418a27;
        }
L_004189a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00418a27;
        }
L_004189b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x8u)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)((cpu->edi + 0x424u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x450u)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x450u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x450u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x820u));
        if (CC_NE(cpu)) {
            goto L_00418a23;
        }
L_00418a15: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00418a1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00418a23u;
        fn_0042d550(cpu, 0x0042d550u);
        if (__builtin_expect(cpu->eip != 0x00418a23u, 0)) cpu_run_trampoline(cpu, 0x00418a23u);
L_00418a23: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        goto L_00418a2d;
L_00418a27: ;
        { uint32_t _a = (cpu->esi + 0x1a0u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_00418a2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x108u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041898c;
        }
L_00418a41: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_00418a42: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a6a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041a6a0u: goto L_0041a6a0;
        case 0x0041a6b6u: goto L_0041a6b6;
        case 0x0041a6bau: goto L_0041a6ba;
        case 0x0041a6bcu: goto L_0041a6bc;
        case 0x0041a6d9u: goto L_0041a6d9;
        default: cpu->eip = entry_eip; return;
    }
L_0041a6a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x12u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x19u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        op_test8(cpu, DL(cpu), (uint8_t)(0xfu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        if (CC_E(cpu)) {
            goto L_0041a6ba;
        }
L_0041a6b6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        goto L_0041a6bc;
L_0041a6ba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
L_0041a6bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca68u)));
        cpu->last_call_va = 0x0041a6d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a6d9u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0041a6d9u, 0)) cpu_run_trampoline(cpu, 0x0041a6d9u);
L_0041a6d9: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041c740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c740u: goto L_0041c740;
        case 0x0041c762u: goto L_0041c762;
        case 0x0041c76cu: goto L_0041c76c;
        case 0x0041c773u: goto L_0041c773;
        case 0x0041c77du: goto L_0041c77d;
        case 0x0041c78au: goto L_0041c78a;
        default: cpu->eip = entry_eip; return;
    }
L_0041c740: ;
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
        cpu->last_call_va = 0x0041c75du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c762u;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x0041c762u, 0)) cpu_run_trampoline(cpu, 0x0041c762u);
L_0041c762: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041c77d;
        }
L_0041c76c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041c77d;
        }
L_0041c773: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041c77d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041c785u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c78au;
        fn_0041c610(cpu, 0x0041c610u);
        if (__builtin_expect(cpu->eip != 0x0041c78au, 0)) cpu_run_trampoline(cpu, 0x0041c78au);
L_0041c78a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041e300(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e300u: goto L_0041e300;
        case 0x0041e337u: goto L_0041e337;
        case 0x0041e33cu: goto L_0041e33c;
        case 0x0041e34au: goto L_0041e34a;
        case 0x0041e360u: goto L_0041e360;
        case 0x0041e36eu: goto L_0041e36e;
        case 0x0041e380u: goto L_0041e380;
        case 0x0041e38au: goto L_0041e38a;
        case 0x0041e39eu: goto L_0041e39e;
        case 0x0041e3b1u: goto L_0041e3b1;
        case 0x0041e3c3u: goto L_0041e3c3;
        case 0x0041e3cbu: goto L_0041e3cb;
        case 0x0041e3efu: goto L_0041e3ef;
        case 0x0041e3ffu: goto L_0041e3ff;
        case 0x0041e404u: goto L_0041e404;
        case 0x0041e410u: goto L_0041e410;
        case 0x0041e421u: goto L_0041e421;
        case 0x0041e427u: goto L_0041e427;
        case 0x0041e437u: goto L_0041e437;
        case 0x0041e46bu: goto L_0041e46b;
        case 0x0041e46eu: goto L_0041e46e;
        case 0x0041e49bu: goto L_0041e49b;
        case 0x0041e4a3u: goto L_0041e4a3;
        case 0x0041e4a9u: goto L_0041e4a9;
        case 0x0041e4b1u: goto L_0041e4b1;
        case 0x0041e4b4u: goto L_0041e4b4;
        case 0x0041e4c2u: goto L_0041e4c2;
        case 0x0041e4c5u: goto L_0041e4c5;
        case 0x0041e4d0u: goto L_0041e4d0;
        case 0x0041e4d3u: goto L_0041e4d3;
        case 0x0041e4dcu: goto L_0041e4dc;
        case 0x0041e4dfu: goto L_0041e4df;
        case 0x0041e509u: goto L_0041e509;
        case 0x0041e50du: goto L_0041e50d;
        case 0x0041e50fu: goto L_0041e50f;
        case 0x0041e517u: goto L_0041e517;
        case 0x0041e51au: goto L_0041e51a;
        case 0x0041e522u: goto L_0041e522;
        case 0x0041e525u: goto L_0041e525;
        case 0x0041e530u: goto L_0041e530;
        case 0x0041e533u: goto L_0041e533;
        case 0x0041e540u: goto L_0041e540;
        case 0x0041e549u: goto L_0041e549;
        case 0x0041e557u: goto L_0041e557;
        default: cpu->eip = entry_eip; return;
    }
L_0041e300: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0041e332u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e337u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041e337u, 0)) cpu_run_trampoline(cpu, 0x0041e337u);
L_0041e337: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0041e34a;
        }
L_0041e33c: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041e34a: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x1d1u)));
        cpu->edx = (uint32_t)(0x3a4u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0041e36e;
        }
L_0041e360: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x3a2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x2u);
L_0041e36e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)((cpu->ecx + 0xfffffffeu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041e38a;
        }
L_0041e380: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0041e38a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x1d1u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0041e3b1;
        }
L_0041e39e: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3a2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0041e3b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffffffeu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0041e3cb;
        }
L_0041e3c3: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0041e3cb: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)((cpu->esi + cpu->eax));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0041e437;
        }
L_0041e3ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
L_0041e3ff: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu))));
        if (CC_GE(cpu)) {
            goto L_0041e427;
        }
L_0041e404: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_0041e410: ;
        MEM16(cpu, (cpu->edx + cpu->eax)) = (uint16_t)(0x0u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041e410;
        }
L_0041e421: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0041e427: ;
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041e3ff;
        }
L_0041e437: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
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
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
L_0041e46b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0041e46e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->last_call_va = 0x0041e496u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e49bu;
        fn_0041e570(cpu, 0x0041e570u);
        if (__builtin_expect(cpu->eip != 0x0041e49bu, 0)) cpu_run_trampoline(cpu, 0x0041e49bu);
L_0041e49b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0041e549;
        }
L_0041e4a3: ;
        if (CC_E(cpu)) {
            goto L_0041e557;
        }
L_0041e4a9: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0041e4b4;
        }
L_0041e4b1: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
L_0041e4b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->edi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041e4c5;
        }
L_0041e4c2: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0041e4c5: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041e4d3;
        }
L_0041e4d0: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0041e4d3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u))));
        if (CC_NE(cpu)) {
            goto L_0041e4df;
        }
L_0041e4dc: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0041e4df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->last_call_va = 0x0041e504u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041e509u;
        fn_0041e570(cpu, 0x0041e570u);
        if (__builtin_expect(cpu->eip != 0x0041e509u, 0)) cpu_run_trampoline(cpu, 0x0041e509u);
L_0041e509: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0041e549;
        }
L_0041e50d: ;
        if (CC_E(cpu)) {
            goto L_0041e557;
        }
L_0041e50f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0041e51a;
        }
L_0041e517: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
L_0041e51a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041e525;
        }
L_0041e522: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0041e525: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0041e533;
        }
L_0041e530: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0041e533: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u))));
        if (CC_NE(cpu)) {
            goto L_0041e46e;
        }
L_0041e540: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        goto L_0041e46b;
L_0041e549: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041e557: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041fbd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041fbd0u: goto L_0041fbd0;
        case 0x0041fbe7u: goto L_0041fbe7;
        case 0x0041fbf3u: goto L_0041fbf3;
        case 0x0041fbfbu: goto L_0041fbfb;
        case 0x0041fc01u: goto L_0041fc01;
        case 0x0041fc06u: goto L_0041fc06;
        case 0x0041fc0eu: goto L_0041fc0e;
        case 0x0041fc13u: goto L_0041fc13;
        case 0x0041fc54u: goto L_0041fc54;
        case 0x0041fc56u: goto L_0041fc56;
        case 0x0041fc5fu: goto L_0041fc5f;
        case 0x0041fca9u: goto L_0041fca9;
        case 0x0041fcb1u: goto L_0041fcb1;
        case 0x0041fcf8u: goto L_0041fcf8;
        case 0x0041fd00u: goto L_0041fd00;
        case 0x0041fd17u: goto L_0041fd17;
        case 0x0041fd18u: goto L_0041fd18;
        default: cpu->eip = entry_eip; return;
    }
L_0041fbd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041fd18;
        }
L_0041fbe7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x41cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041fd18;
        }
L_0041fbf3: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_0041fd18;
        }
L_0041fbfb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0041fc06;
L_0041fc01: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
L_0041fc06: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_B(cpu)) {
            goto L_0041fc56;
        }
L_0041fc0e: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xffu));
        if (CC_A(cpu)) {
            goto L_0041fc56;
        }
L_0041fc13: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        SET_DX(cpu, (uint16_t)(op_xor16(cpu, DX(cpu), (uint16_t)(DX(cpu)))));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        MEM16(cpu, (cpu->eax + (cpu->ebx * 2u))) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax + 0x414u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x418u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->eax + 0x418u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x418u)), (uint32_t)(0x17u));
        if (CC_L(cpu)) {
            goto L_0041fc56;
        }
L_0041fc54: ;
        SET_CL(cpu, (uint8_t)(0xau));
L_0041fc56: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0041fd00;
        }
L_0041fc5f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x410u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->eax + 0x410u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u))) = (uint16_t)(0xau);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax + 0x414u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        MEM32(cpu, (cpu->edx + 0x418u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x410u)), (uint32_t)(0x11u));
        if (CC_L(cpu)) {
            goto L_0041fd00;
        }
L_0041fca9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041fcacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fcb1u;
        fn_00492480(cpu, 0x00492480u);
        if (__builtin_expect(cpu->eip != 0x0041fcb1u, 0)) cpu_run_trampoline(cpu, 0x0041fcb1u);
L_0041fcb1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x414u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x414u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x410u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->edx + 0x410u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(0x410u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041fcf3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041fcf8u;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x0041fcf8u, 0)) cpu_run_trampoline(cpu, 0x0041fcf8u);
L_0041fcf8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0041fd00: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x414u)));
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u))) = (uint16_t)(DI(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041fc01;
        }
L_0041fd17: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_0041fd18: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004209a0(CPU* cpu, uint32_t entry_eip) {
L_004209a0: ;
        { uint32_t _a = (cpu->ecx + 0x12u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(0x1u);
        cpu->eip = 0x00420780u; fn_00420780(cpu, 0x00420780u); return;
}

void fn_00421110(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421110u: goto L_00421110;
        case 0x0042111eu: goto L_0042111e;
        case 0x00421124u: goto L_00421124;
        case 0x00421129u: goto L_00421129;
        case 0x0042112eu: goto L_0042112e;
        case 0x00421132u: goto L_00421132;
        case 0x00421139u: goto L_00421139;
        case 0x0042113eu: goto L_0042113e;
        case 0x0042114du: goto L_0042114d;
        case 0x00421159u: goto L_00421159;
        case 0x0042115eu: goto L_0042115e;
        case 0x00421163u: goto L_00421163;
        case 0x0042116au: goto L_0042116a;
        case 0x0042116fu: goto L_0042116f;
        case 0x00421173u: goto L_00421173;
        case 0x00421178u: goto L_00421178;
        default: cpu->eip = entry_eip; return;
    }
L_00421110: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0xeu);
        cpu->last_call_va = 0x00421119u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042111eu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0042111eu, 0)) cpu_run_trampoline(cpu, 0x0042111eu);
L_0042111e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00421129;
        }
L_00421124: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x1cu));
          cpu->last_call_va = 0x00421126u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421129u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00421129u, 0)) cpu_run_trampoline(cpu, 0x00421129u); }
L_00421129: ;
        cpu->last_call_va = 0x00421129u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042112eu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0042112eu, 0)) cpu_run_trampoline(cpu, 0x0042112eu);
L_0042112e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421159;
        }
L_00421132: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421134u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421139u;
        fn_0042a3a0(cpu, 0x0042a3a0u);
        if (__builtin_expect(cpu->eip != 0x00421139u, 0)) cpu_run_trampoline(cpu, 0x00421139u);
L_00421139: ;
        cpu->last_call_va = 0x00421139u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042113eu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0042113eu, 0)) cpu_run_trampoline(cpu, 0x0042113eu);
L_0042113e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7104u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042116f;
        }
L_0042114d: ;
        MEM32(cpu, (0x4f71a8u)) = (uint32_t)(0x1u);
        goto L_0042116f;
L_00421159: ;
        cpu->last_call_va = 0x00421159u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042115eu;
        fn_00421090(cpu, 0x00421090u);
        if (__builtin_expect(cpu->eip != 0x0042115eu, 0)) cpu_run_trampoline(cpu, 0x0042115eu);
L_0042115e: ;
        cpu->last_call_va = 0x0042115eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421163u;
        fn_00475700(cpu, 0x00475700u);
        if (__builtin_expect(cpu->eip != 0x00421163u, 0)) cpu_run_trampoline(cpu, 0x00421163u);
L_00421163: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00421165u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042116au;
        fn_0042a3a0(cpu, 0x0042a3a0u);
        if (__builtin_expect(cpu->eip != 0x0042116au, 0)) cpu_run_trampoline(cpu, 0x0042116au);
L_0042116a: ;
        cpu->last_call_va = 0x0042116au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042116fu;
        fn_004210a0(cpu, 0x004210a0u);
        if (__builtin_expect(cpu->eip != 0x0042116fu, 0)) cpu_run_trampoline(cpu, 0x0042116fu);
L_0042116f: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00421178;
        }
L_00421173: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x00421175u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421178u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00421178u, 0)) cpu_run_trampoline(cpu, 0x00421178u); }
L_00421178: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004228e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004228e0u: goto L_004228e0;
        case 0x004228f9u: goto L_004228f9;
        default: cpu->eip = entry_eip; return;
    }
L_004228e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x84d0u);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x004228f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004228f9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x004228f9u, 0)) cpu_run_trampoline(cpu, 0x004228f9u);
L_004228f9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004246f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004246f0u: goto L_004246f0;
        case 0x00424702u: goto L_00424702;
        case 0x00424707u: goto L_00424707;
        default: cpu->eip = entry_eip; return;
    }
L_004246f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b62d4u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00424707;
        }
L_00424702: ;
        cpu->eip = 0x00408030u; fn_00408030(cpu, 0x00408030u); return;
L_00424707: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004256c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004256c0u: goto L_004256c0;
        case 0x004256ccu: goto L_004256cc;
        case 0x004256d0u: goto L_004256d0;
        case 0x004256d5u: goto L_004256d5;
        case 0x004256dau: goto L_004256da;
        case 0x004256e1u: goto L_004256e1;
        case 0x004256e5u: goto L_004256e5;
        case 0x004256e7u: goto L_004256e7;
        case 0x004256ecu: goto L_004256ec;
        default: cpu->eip = entry_eip; return;
    }
L_004256c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004256c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004256ccu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004256ccu, 0)) cpu_run_trampoline(cpu, 0x004256ccu);
L_004256cc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004256ec;
        }
L_004256d0: ;
        cpu->esi = (uint32_t)(0x29u);
L_004256d5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004256e7;
        }
L_004256da: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004256dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004256e1u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004256e1u, 0)) cpu_run_trampoline(cpu, 0x004256e1u);
L_004256e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004256d5;
        }
L_004256e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004256e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004256ec: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00427940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00427940u: goto L_00427940;
        case 0x0042795cu: goto L_0042795c;
        case 0x0042796cu: goto L_0042796c;
        case 0x004279c5u: goto L_004279c5;
        case 0x00427a0eu: goto L_00427a0e;
        case 0x00427a13u: goto L_00427a13;
        case 0x00427a51u: goto L_00427a51;
        case 0x00427a59u: goto L_00427a59;
        case 0x00427a5eu: goto L_00427a5e;
        case 0x00427a66u: goto L_00427a66;
        case 0x00427a80u: goto L_00427a80;
        case 0x00427a87u: goto L_00427a87;
        case 0x00427a92u: goto L_00427a92;
        case 0x00427a94u: goto L_00427a94;
        case 0x00427ad3u: goto L_00427ad3;
        case 0x00427adau: goto L_00427ada;
        case 0x00427ae8u: goto L_00427ae8;
        case 0x00427aefu: goto L_00427aef;
        case 0x00427b0au: goto L_00427b0a;
        case 0x00427b13u: goto L_00427b13;
        case 0x00427b16u: goto L_00427b16;
        case 0x00427b24u: goto L_00427b24;
        case 0x00427b2cu: goto L_00427b2c;
        case 0x00427b48u: goto L_00427b48;
        case 0x00427b54u: goto L_00427b54;
        case 0x00427b59u: goto L_00427b59;
        case 0x00427b60u: goto L_00427b60;
        case 0x00427b65u: goto L_00427b65;
        case 0x00427b94u: goto L_00427b94;
        case 0x00427ba2u: goto L_00427ba2;
        case 0x00427ba4u: goto L_00427ba4;
        case 0x00427ba7u: goto L_00427ba7;
        case 0x00427bc9u: goto L_00427bc9;
        case 0x00427bdfu: goto L_00427bdf;
        case 0x00427bfau: goto L_00427bfa;
        case 0x00427c15u: goto L_00427c15;
        case 0x00427c2du: goto L_00427c2d;
        case 0x00427c48u: goto L_00427c48;
        case 0x00427c60u: goto L_00427c60;
        case 0x00427c7bu: goto L_00427c7b;
        case 0x00427c93u: goto L_00427c93;
        case 0x00427ca9u: goto L_00427ca9;
        case 0x00427cc1u: goto L_00427cc1;
        case 0x00427cd7u: goto L_00427cd7;
        case 0x00427cefu: goto L_00427cef;
        case 0x00427cfeu: goto L_00427cfe;
        case 0x00427d04u: goto L_00427d04;
        case 0x00427d09u: goto L_00427d09;
        case 0x00427d0du: goto L_00427d0d;
        case 0x00427d12u: goto L_00427d12;
        case 0x00427d25u: goto L_00427d25;
        case 0x00427d28u: goto L_00427d28;
        case 0x00427d50u: goto L_00427d50;
        case 0x00427d65u: goto L_00427d65;
        case 0x00427d6fu: goto L_00427d6f;
        case 0x00427d7au: goto L_00427d7a;
        case 0x00427d94u: goto L_00427d94;
        case 0x00427d9au: goto L_00427d9a;
        case 0x00427da2u: goto L_00427da2;
        case 0x00427da7u: goto L_00427da7;
        case 0x00427dabu: goto L_00427dab;
        case 0x00427dbbu: goto L_00427dbb;
        case 0x00427dbeu: goto L_00427dbe;
        case 0x00427de6u: goto L_00427de6;
        case 0x00427dfbu: goto L_00427dfb;
        case 0x00427dfeu: goto L_00427dfe;
        case 0x00427e12u: goto L_00427e12;
        case 0x00427e33u: goto L_00427e33;
        case 0x00427e57u: goto L_00427e57;
        case 0x00427e79u: goto L_00427e79;
        case 0x00427e81u: goto L_00427e81;
        case 0x00427e85u: goto L_00427e85;
        case 0x00427eaeu: goto L_00427eae;
        case 0x00427eb1u: goto L_00427eb1;
        case 0x00427ecfu: goto L_00427ecf;
        case 0x00427ed9u: goto L_00427ed9;
        case 0x00427edeu: goto L_00427ede;
        case 0x00427ee6u: goto L_00427ee6;
        case 0x00427eedu: goto L_00427eed;
        case 0x00427f04u: goto L_00427f04;
        case 0x00427f11u: goto L_00427f11;
        case 0x00427f1bu: goto L_00427f1b;
        case 0x00427f20u: goto L_00427f20;
        case 0x00427f28u: goto L_00427f28;
        case 0x00427f34u: goto L_00427f34;
        case 0x00427f3fu: goto L_00427f3f;
        case 0x00427f47u: goto L_00427f47;
        case 0x00427f53u: goto L_00427f53;
        case 0x00427f5bu: goto L_00427f5b;
        case 0x00427f67u: goto L_00427f67;
        case 0x00427f6fu: goto L_00427f6f;
        case 0x00427f71u: goto L_00427f71;
        case 0x00427f73u: goto L_00427f73;
        case 0x00427f78u: goto L_00427f78;
        case 0x00427f80u: goto L_00427f80;
        case 0x00427f85u: goto L_00427f85;
        case 0x00427f8du: goto L_00427f8d;
        case 0x00427f8fu: goto L_00427f8f;
        case 0x00427fa1u: goto L_00427fa1;
        case 0x00427fa9u: goto L_00427fa9;
        case 0x00427fc1u: goto L_00427fc1;
        case 0x00427fc7u: goto L_00427fc7;
        case 0x00427fddu: goto L_00427fdd;
        case 0x00427fe1u: goto L_00427fe1;
        case 0x00427fe6u: goto L_00427fe6;
        case 0x00427fedu: goto L_00427fed;
        case 0x00427feeu: goto L_00427fee;
        case 0x00427ffau: goto L_00427ffa;
        case 0x00428016u: goto L_00428016;
        case 0x0042801bu: goto L_0042801b;
        case 0x00428023u: goto L_00428023;
        case 0x0042803cu: goto L_0042803c;
        case 0x00428040u: goto L_00428040;
        case 0x00428045u: goto L_00428045;
        case 0x0042804cu: goto L_0042804c;
        case 0x0042804fu: goto L_0042804f;
        case 0x00428067u: goto L_00428067;
        case 0x0042806eu: goto L_0042806e;
        case 0x0042807au: goto L_0042807a;
        case 0x0042808bu: goto L_0042808b;
        case 0x00428095u: goto L_00428095;
        case 0x0042809fu: goto L_0042809f;
        case 0x004280a5u: goto L_004280a5;
        case 0x004280b3u: goto L_004280b3;
        case 0x004280bcu: goto L_004280bc;
        case 0x004280cau: goto L_004280ca;
        case 0x004280cfu: goto L_004280cf;
        case 0x004280d6u: goto L_004280d6;
        case 0x004280dau: goto L_004280da;
        case 0x004280e1u: goto L_004280e1;
        case 0x004280e3u: goto L_004280e3;
        case 0x004280e8u: goto L_004280e8;
        case 0x004280f0u: goto L_004280f0;
        case 0x004280f5u: goto L_004280f5;
        case 0x004280fdu: goto L_004280fd;
        case 0x00428102u: goto L_00428102;
        case 0x00428106u: goto L_00428106;
        case 0x0042810eu: goto L_0042810e;
        case 0x0042811cu: goto L_0042811c;
        case 0x0042812bu: goto L_0042812b;
        case 0x0042812fu: goto L_0042812f;
        case 0x00428134u: goto L_00428134;
        case 0x0042813bu: goto L_0042813b;
        case 0x00428143u: goto L_00428143;
        case 0x00428148u: goto L_00428148;
        case 0x0042814du: goto L_0042814d;
        case 0x00428156u: goto L_00428156;
        case 0x0042815du: goto L_0042815d;
        case 0x00428165u: goto L_00428165;
        default: cpu->eip = entry_eip; return;
    }
L_00427940: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1f0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427957u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042795cu;
        fn_00421000(cpu, 0x00421000u);
        if (__builtin_expect(cpu->eip != 0x0042795cu, 0)) cpu_run_trampoline(cpu, 0x0042795cu);
L_0042795c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427967u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042796cu;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0042796cu, 0)) cpu_run_trampoline(cpu, 0x0042796cu);
L_0042796c: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x95217cb1u);
        op_mul32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x15u)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x45e7b273u);
        op_mul32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(0xffff15a0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x10624dd3u);
        op_mul32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x6u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004279c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004279c5u;
        fn_00433510(cpu, 0x00433510u);
        if (__builtin_expect(cpu->eip != 0x004279c5u, 0)) cpu_run_trampoline(cpu, 0x004279c5u);
L_004279c5: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x91a2b3c5u);
        op_mul32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0xbu)));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(0xfffff1f0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x88888889u);
        op_mul32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x9u);
        op_rep_stosd(cpu);
        if (CC_E(cpu)) {
            goto L_00427a59;
        }
L_00427a0e: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00427a59;
        }
L_00427a13: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000013u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x278u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x64u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->last_call_va = 0x00427a4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427a51u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00427a51u, 0)) cpu_run_trampoline(cpu, 0x00427a51u);
L_00427a51: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        goto L_00427aef;
L_00427a59: ;
        cpu->last_call_va = 0x00427a59u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427a5eu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00427a5eu, 0)) cpu_run_trampoline(cpu, 0x00427a5eu);
L_00427a5e: ;
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->last_call_va = 0x00427a61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427a66u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x00427a66u, 0)) cpu_run_trampoline(cpu, 0x00427a66u);
L_00427a66: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4c88c8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427a7bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427a80u;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x00427a80u, 0)) cpu_run_trampoline(cpu, 0x00427a80u);
L_00427a80: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x280u));
        if (CC_GE(cpu)) {
            goto L_00427a92;
        }
L_00427a87: ;
        cpu->esi = (uint32_t)(0x280u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x1u)));
        goto L_00427a94;
L_00427a92: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00427a94: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000013u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x278u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x40u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->last_call_va = 0x00427aceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427ad3u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00427ad3u, 0)) cpu_run_trampoline(cpu, 0x00427ad3u);
L_00427ad3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00427ae8;
        }
L_00427ada: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427ae3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427ae8u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427ae8u, 0)) cpu_run_trampoline(cpu, 0x00427ae8u);
L_00427ae8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x24u);
L_00427aef: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffe2cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x551b7cu);
L_00427b0a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00427ba4;
        }
L_00427b13: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00427b24;
        }
L_00427b16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
        goto L_00427ba7;
L_00427b24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00427ba7;
        }
L_00427b2c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x20u));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(0x7u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x9u));
        op_rep_movsd(cpu);
        if (CC_GE(cpu)) {
            goto L_00427ba7;
        }
L_00427b48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x4u));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x68u));
L_00427b54: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xfffffff8u))));
        if (CC_NE(cpu)) {
            goto L_00427b94;
        }
L_00427b59: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx))));
        if (CC_NE(cpu)) {
            goto L_00427b94;
        }
L_00427b60: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00427b94;
        }
L_00427b65: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
        { uint32_t _a = (cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        { uint32_t _a = (cpu->eax + 0x4u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        { uint32_t _a = (cpu->eax + 0x8u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        { uint32_t _a = (cpu->eax + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        { uint32_t _a = (cpu->eax + 0x10u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        { uint32_t _a = (cpu->eax + 0x18u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
L_00427b94: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x551e68u));
        if (CC_L(cpu)) {
            goto L_00427b54;
        }
L_00427ba2: ;
        goto L_00427ba7;
L_00427ba4: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00427ba7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x551e5cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00427b0a;
        }
L_00427bc9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7618u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00427bdau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427bdfu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427bdfu, 0)) cpu_run_trampoline(cpu, 0x00427bdfu);
L_00427bdf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00427bf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427bfau;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427bfau, 0)) cpu_run_trampoline(cpu, 0x00427bfau);
L_00427bfa: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7588u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7568u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6458u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427c10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427c15u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427c15u, 0)) cpu_run_trampoline(cpu, 0x00427c15u);
L_00427c15: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9cu);
        cpu->last_call_va = 0x00427c28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427c2du;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427c2du, 0)) cpu_run_trampoline(cpu, 0x00427c2du);
L_00427c2d: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7598u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7568u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6458u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00427c43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427c48u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427c48u, 0)) cpu_run_trampoline(cpu, 0x00427c48u);
L_00427c48: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xecu);
        cpu->last_call_va = 0x00427c5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427c60u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427c60u, 0)) cpu_run_trampoline(cpu, 0x00427c60u);
L_00427c60: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c75c0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c75a8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6458u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00427c76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427c7bu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427c7bu, 0)) cpu_run_trampoline(cpu, 0x00427c7bu);
L_00427c7b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13cu);
        cpu->last_call_va = 0x00427c8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427c93u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427c93u, 0)) cpu_run_trampoline(cpu, 0x00427c93u);
L_00427c93: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c75e8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427ca4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427ca9u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427ca9u, 0)) cpu_run_trampoline(cpu, 0x00427ca9u);
L_00427ca9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x184u);
        cpu->last_call_va = 0x00427cbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427cc1u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427cc1u, 0)) cpu_run_trampoline(cpu, 0x00427cc1u);
L_00427cc1: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7608u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00427cd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427cd7u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427cd7u, 0)) cpu_run_trampoline(cpu, 0x00427cd7u);
L_00427cd7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1d4u);
        cpu->last_call_va = 0x00427ceau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427cefu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427cefu, 0)) cpu_run_trampoline(cpu, 0x00427cefu);
L_00427cef: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x2u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x30u)));
        cpu->esi = (uint32_t)(0x551bc0u);
L_00427cfe: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xffffffbcu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00427d6f;
        }
L_00427d04: ;
        cpu->last_call_va = 0x00427d04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427d09u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00427d09u, 0)) cpu_run_trampoline(cpu, 0x00427d09u);
L_00427d09: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00427d28;
        }
L_00427d0d: ;
        cpu->last_call_va = 0x00427d0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427d12u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00427d12u, 0)) cpu_run_trampoline(cpu, 0x00427d12u);
L_00427d12: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c8c58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427d20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427d25u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427d25u, 0)) cpu_run_trampoline(cpu, 0x00427d25u);
L_00427d25: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00427d28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffc0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c8ee8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c8f28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4afa24u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00427d4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427d50u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427d50u, 0)) cpu_run_trampoline(cpu, 0x00427d50u);
L_00427d50: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00427d60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427d65u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427d65u, 0)) cpu_run_trampoline(cpu, 0x00427d65u);
L_00427d65: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00427d6f: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551ea0u));
        if (CC_L(cpu)) {
            goto L_00427cfe;
        }
L_00427d7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esi = (uint32_t)(0x551bc0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
L_00427d94: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xffffffbcu)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00427dfe;
        }
L_00427d9a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00427dfe;
        }
L_00427da2: ;
        cpu->last_call_va = 0x00427da2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427da7u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00427da7u, 0)) cpu_run_trampoline(cpu, 0x00427da7u);
L_00427da7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00427dbe;
        }
L_00427dab: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c2070u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427db6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427dbbu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427dbbu, 0)) cpu_run_trampoline(cpu, 0x00427dbbu);
L_00427dbb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00427dbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffc0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c8ee8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c8f28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4afa24u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00427de1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427de6u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427de6u, 0)) cpu_run_trampoline(cpu, 0x00427de6u);
L_00427de6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00427df6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427dfbu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427dfbu, 0)) cpu_run_trampoline(cpu, 0x00427dfbu);
L_00427dfb: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
L_00427dfe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551ea0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00427d94;
        }
L_00427e12: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x5u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3764u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        MEM32(cpu, (0x4b376cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4b3760u);
        cpu->last_call_va = 0x00427e2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427e33u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x00427e33u, 0)) cpu_run_trampoline(cpu, 0x00427e33u);
L_00427e33: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (0x4f062cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3768u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f062cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x32u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3760u)));
        cpu->last_call_va = 0x00427e52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427e57u;
        fn_004024d0(cpu, 0x004024d0u);
        if (__builtin_expect(cpu->eip != 0x00427e57u, 0)) cpu_run_trampoline(cpu, 0x00427e57u);
L_00427e57: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7628u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6438u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00427e74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427e79u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427e79u, 0)) cpu_run_trampoline(cpu, 0x00427e79u);
L_00427e79: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x00427e7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427e81u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00427e81u, 0)) cpu_run_trampoline(cpu, 0x00427e81u);
L_00427e81: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00427eb1;
        }
L_00427e85: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7638u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6400u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427ea9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427eaeu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427eaeu, 0)) cpu_run_trampoline(cpu, 0x00427eaeu);
L_00427eae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
L_00427eb1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x3u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427ecau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427ecfu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427ecfu, 0)) cpu_run_trampoline(cpu, 0x00427ecfu);
L_00427ecf: ;
        cpu->ecx = (uint32_t)(0x4b5ed8u);
        cpu->last_call_va = 0x00427ed4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427ed9u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00427ed9u, 0)) cpu_run_trampoline(cpu, 0x00427ed9u);
L_00427ed9: ;
        cpu->last_call_va = 0x00427ed9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427edeu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00427edeu, 0)) cpu_run_trampoline(cpu, 0x00427edeu);
L_00427ede: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427ee1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427ee6u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00427ee6u, 0)) cpu_run_trampoline(cpu, 0x00427ee6u);
L_00427ee6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_00427eed: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->ebx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00427effu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427f04u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00427f04u, 0)) cpu_run_trampoline(cpu, 0x00427f04u);
L_00427f04: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00427f0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427f11u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00427f11u, 0)) cpu_run_trampoline(cpu, 0x00427f11u);
L_00427f11: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4273f0u));
        if (CC_NE(cpu)) {
            goto L_00427f71;
        }
L_00427f1b: ;
        cpu->last_call_va = 0x00427f1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427f20u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00427f20u, 0)) cpu_run_trampoline(cpu, 0x00427f20u);
L_00427f20: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004280e1;
        }
L_00427f28: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f9938u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004280e1;
        }
L_00427f34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00427f78;
        }
L_00427f3f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->last_call_va = 0x00427f42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427f47u;
        fn_00408220(cpu, 0x00408220u);
        if (__builtin_expect(cpu->eip != 0x00427f47u, 0)) cpu_run_trampoline(cpu, 0x00427f47u);
L_00427f47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00427f73;
        }
L_00427f53: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00427f56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427f5bu;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x00427f5bu, 0)) cpu_run_trampoline(cpu, 0x00427f5bu);
L_00427f5b: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x38u);
        cpu->last_call_va = 0x00427f62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427f67u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00427f67u, 0)) cpu_run_trampoline(cpu, 0x00427f67u);
L_00427f67: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004280bc;
        }
L_00427f6f: ;
        goto L_00427f73;
L_00427f71: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00427f73: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00427fa9;
        }
L_00427f78: ;
        op_cmp32(cpu, MEM32(cpu, (0x551b1cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00427f8f;
        }
L_00427f80: ;
        cpu->last_call_va = 0x00427f80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427f85u;
        fn_00445f90(cpu, 0x00445f90u);
        if (__builtin_expect(cpu->eip != 0x00427f85u, 0)) cpu_run_trampoline(cpu, 0x00427f85u);
L_00427f85: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004280ca;
        }
L_00427f8d: ;
        goto L_00427fa9;
L_00427f8f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7924u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f9938u)));
        if (CC_NE(cpu)) {
            goto L_004280d6;
        }
L_00427fa1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004280e3;
        }
L_00427fa9: ;
        cpu->ebx = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x551b9cu);
L_00427fc1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xffffffe0u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00427fee;
        }
L_00427fc7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00427fd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427fddu;
        fn_00427430(cpu, 0x00427430u);
        if (__builtin_expect(cpu->eip != 0x00427fddu, 0)) cpu_run_trampoline(cpu, 0x00427fddu);
L_00427fdd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00427fe6;
        }
L_00427fe1: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_00427fed;
L_00427fe6: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x1u);
L_00427fed: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
L_00427fee: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e7cu));
        if (CC_L(cpu)) {
            goto L_00427fc1;
        }
L_00427ffa: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)((cpu->ebp + 0xfffffe2cu));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x551b7cu);
L_00428016: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042804f;
        }
L_0042801b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0042804f;
        }
L_00428023: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x00428037u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042803cu;
        fn_00427430(cpu, 0x00427430u);
        if (__builtin_expect(cpu->eip != 0x0042803cu, 0)) cpu_run_trampoline(cpu, 0x0042803cu);
L_0042803c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00428045;
        }
L_00428040: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0042804c;
L_00428045: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x1u);
L_0042804c: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0042804f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x1cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00428016;
        }
L_00428067: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042808b;
        }
L_0042806e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0042808b;
        }
L_0042807a: ;
        cpu->ecx = (uint32_t)(0xb3u);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00428086u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042808bu;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x0042808bu, 0)) cpu_run_trampoline(cpu, 0x0042808bu);
L_0042808b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004280a5;
        }
L_00428095: ;
        cpu->ecx = (uint32_t)(0xb4u);
        cpu->last_call_va = 0x0042809au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042809fu;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x0042809fu, 0)) cpu_run_trampoline(cpu, 0x0042809fu);
L_0042809f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
L_004280a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7fffffffu));
        if (CC_E(cpu)) {
            goto L_00427eed;
        }
L_004280b3: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        goto L_00427eed;
L_004280bc: ;
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->edi);
        goto L_004280e3;
L_004280ca: ;
        cpu->last_call_va = 0x004280cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004280cfu;
        fn_00445f20(cpu, 0x00445f20u);
        if (__builtin_expect(cpu->eip != 0x004280cfu, 0)) cpu_run_trampoline(cpu, 0x004280cfu);
L_004280cf: ;
        cpu->esi = (uint32_t)(0x425dd0u);
        goto L_004280e3;
L_004280d6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004280e3;
        }
L_004280da: ;
        cpu->esi = (uint32_t)(0x425dd0u);
        goto L_004280e3;
L_004280e1: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004280e3: ;
        cpu->last_call_va = 0x004280e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004280e8u;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x004280e8u, 0)) cpu_run_trampoline(cpu, 0x004280e8u);
L_004280e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->last_call_va = 0x004280ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004280f0u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004280f0u, 0)) cpu_run_trampoline(cpu, 0x004280f0u);
L_004280f0: ;
        cpu->last_call_va = 0x004280f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004280f5u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004280f5u, 0)) cpu_run_trampoline(cpu, 0x004280f5u);
L_004280f5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->last_call_va = 0x004280f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004280fdu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x004280fdu, 0)) cpu_run_trampoline(cpu, 0x004280fdu);
L_004280fd: ;
        cpu->last_call_va = 0x004280fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428102u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00428102u, 0)) cpu_run_trampoline(cpu, 0x00428102u);
L_00428102: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042815d;
        }
L_00428106: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f9938u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00428156;
        }
L_0042810e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        cpu->esi = (uint32_t)(0x425dd0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00428134;
        }
L_0042811c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x38u);
        cpu->last_call_va = 0x00428126u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042812bu;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x0042812bu, 0)) cpu_run_trampoline(cpu, 0x0042812bu);
L_0042812b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00428134;
        }
L_0042812f: ;
        cpu->esi = (uint32_t)(0x423750u);
L_00428134: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00428136u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042813bu;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x0042813bu, 0)) cpu_run_trampoline(cpu, 0x0042813bu);
L_0042813b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00428148;
        }
L_00428143: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0042814d;
        }
L_00428148: ;
        cpu->esi = (uint32_t)(0x422ac0u);
L_0042814d: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00428156: ;
        cpu->esi = (uint32_t)(0x423750u);
        goto L_0042813b;
L_0042815d: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b7b50u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042813b;
        }
L_00428165: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x9u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042a280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042a280u: goto L_0042a280;
        case 0x0042a28eu: goto L_0042a28e;
        case 0x0042a293u: goto L_0042a293;
        case 0x0042a29fu: goto L_0042a29f;
        case 0x0042a2a7u: goto L_0042a2a7;
        case 0x0042a2abu: goto L_0042a2ab;
        case 0x0042a2b2u: goto L_0042a2b2;
        case 0x0042a2bcu: goto L_0042a2bc;
        case 0x0042a2c3u: goto L_0042a2c3;
        case 0x0042a2c8u: goto L_0042a2c8;
        case 0x0042a2cdu: goto L_0042a2cd;
        default: cpu->eip = entry_eip; return;
    }
L_0042a280: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4b3b48u);
        cpu->last_call_va = 0x0042a289u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a28eu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x0042a28eu, 0)) cpu_run_trampoline(cpu, 0x0042a28eu);
L_0042a28e: ;
        cpu->last_call_va = 0x0042a28eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a293u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x0042a293u, 0)) cpu_run_trampoline(cpu, 0x0042a293u);
L_0042a293: ;
        cpu->ecx = (uint32_t)(0x4b36d0u);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0042a29au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a29fu;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x0042a29fu, 0)) cpu_run_trampoline(cpu, 0x0042a29fu);
L_0042a29f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->last_call_va = 0x0042a2a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a2a7u;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x0042a2a7u, 0)) cpu_run_trampoline(cpu, 0x0042a2a7u);
L_0042a2a7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042a29f;
        }
L_0042a2ab: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x423da0u));
        if (CC_NE(cpu)) {
            goto L_0042a2bc;
        }
L_0042a2b2: ;
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x8u);
L_0042a2bc: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042a2beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a2c3u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x0042a2c3u, 0)) cpu_run_trampoline(cpu, 0x0042a2c3u);
L_0042a2c3: ;
        cpu->last_call_va = 0x0042a2c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a2c8u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x0042a2c8u, 0)) cpu_run_trampoline(cpu, 0x0042a2c8u);
L_0042a2c8: ;
        cpu->last_call_va = 0x0042a2c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042a2cdu;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x0042a2cdu, 0)) cpu_run_trampoline(cpu, 0x0042a2cdu);
L_0042a2cd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c190(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c190u: goto L_0042c190;
        case 0x0042c1c2u: goto L_0042c1c2;
        case 0x0042c200u: goto L_0042c200;
        case 0x0042c211u: goto L_0042c211;
        case 0x0042c21au: goto L_0042c21a;
        case 0x0042c22bu: goto L_0042c22b;
        case 0x0042c24du: goto L_0042c24d;
        case 0x0042c25au: goto L_0042c25a;
        case 0x0042c278u: goto L_0042c278;
        case 0x0042c286u: goto L_0042c286;
        case 0x0042c28fu: goto L_0042c28f;
        case 0x0042c298u: goto L_0042c298;
        case 0x0042c2a1u: goto L_0042c2a1;
        case 0x0042c2acu: goto L_0042c2ac;
        case 0x0042c2beu: goto L_0042c2be;
        case 0x0042c2cfu: goto L_0042c2cf;
        case 0x0042c2e0u: goto L_0042c2e0;
        case 0x0042c2e7u: goto L_0042c2e7;
        case 0x0042c2f0u: goto L_0042c2f0;
        case 0x0042c2f5u: goto L_0042c2f5;
        case 0x0042c2fcu: goto L_0042c2fc;
        case 0x0042c309u: goto L_0042c309;
        case 0x0042c311u: goto L_0042c311;
        case 0x0042c313u: goto L_0042c313;
        case 0x0042c321u: goto L_0042c321;
        case 0x0042c328u: goto L_0042c328;
        case 0x0042c333u: goto L_0042c333;
        case 0x0042c33bu: goto L_0042c33b;
        case 0x0042c34cu: goto L_0042c34c;
        case 0x0042c353u: goto L_0042c353;
        case 0x0042c35fu: goto L_0042c35f;
        case 0x0042c363u: goto L_0042c363;
        case 0x0042c365u: goto L_0042c365;
        case 0x0042c36cu: goto L_0042c36c;
        case 0x0042c376u: goto L_0042c376;
        case 0x0042c37du: goto L_0042c37d;
        case 0x0042c389u: goto L_0042c389;
        case 0x0042c39bu: goto L_0042c39b;
        case 0x0042c3a4u: goto L_0042c3a4;
        case 0x0042c3c2u: goto L_0042c3c2;
        case 0x0042c3c9u: goto L_0042c3c9;
        case 0x0042c3d0u: goto L_0042c3d0;
        case 0x0042c3deu: goto L_0042c3de;
        default: cpu->eip = entry_eip; return;
    }
L_0042c190: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0042c3de;
        }
L_0042c1c2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)((cpu->edx + cpu->ecx));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->esi + cpu->ecx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0042c3de;
        }
L_0042c200: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xfffffffdu));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0042c3de;
        }
L_0042c211: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0042c3de;
        }
L_0042c21a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0042c3de;
        }
L_0042c22b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        cpu->ebx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0042c3c2;
        }
L_0042c24d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0042c3a4;
        }
L_0042c25a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)((cpu->eax + 0x1cu));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax + 0x21u));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_0042c278: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0042c365;
        }
L_0042c286: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_GE(cpu)) {
            goto L_0042c365;
        }
L_0042c28f: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u))));
        if (CC_L(cpu)) {
            goto L_0042c365;
        }
L_0042c298: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_GE(cpu)) {
            goto L_0042c365;
        }
L_0042c2a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x14u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c313;
        }
L_0042c2ac: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c2be: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c2cf: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c2e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c2f0;
        }
L_0042c2e7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0xffffffe4u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c389;
        }
L_0042c2f0: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0042c2fc;
        }
L_0042c2f5: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
L_0042c2fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + cpu->esi)), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c309: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c311: ;
        goto L_0042c389;
L_0042c313: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0042c328;
        }
L_0042c321: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
L_0042c328: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c333: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c33b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c34c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xffffffe4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042c35f;
        }
L_0042c353: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0042c3de;
        }
L_0042c35f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c363: ;
        goto L_0042c389;
L_0042c365: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c36c: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x100u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c3de;
        }
L_0042c376: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xffffffe4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042c389;
        }
L_0042c37d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0042c3de;
        }
L_0042c389: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0042c278;
        }
L_0042c39b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0042c3a4: ;
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0042c24d;
        }
L_0042c3c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042c3d0;
        }
L_0042c3c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042c3de;
        }
L_0042c3d0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0042c3de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0042d5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d5c0u: goto L_0042d5c0;
        case 0x0042d5ceu: goto L_0042d5ce;
        case 0x0042d5d2u: goto L_0042d5d2;
        case 0x0042d5dcu: goto L_0042d5dc;
        case 0x0042d5e8u: goto L_0042d5e8;
        case 0x0042d5f7u: goto L_0042d5f7;
        case 0x0042d608u: goto L_0042d608;
        case 0x0042d60du: goto L_0042d60d;
        case 0x0042d61bu: goto L_0042d61b;
        default: cpu->eip = entry_eip; return;
    }
L_0042d5c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0xeu))));
        cpu->last_call_va = 0x0042d5c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d5ceu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0042d5ceu, 0)) cpu_run_trampoline(cpu, 0x0042d5ceu);
L_0042d5ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d61b;
        }
L_0042d5d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042d61b;
        }
L_0042d5dc: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x13u));
        if (CC_A(cpu)) {
            goto L_0042d61b;
        }
L_0042d5e8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x42d684u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x42d664u))) {
            case 0x0042d5f7u: goto L_0042d5f7;
            case 0x0042d608u: goto L_0042d608;
            case 0x0042d61bu: goto L_0042d61b;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x42d664u))); return;
        }
L_0042d5f7: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x1eu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_0042d60d;
L_0042d608: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_0042d60d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x8u))));
        cpu->edx = (uint32_t)(0x2bu);
        cpu->last_call_va = 0x0042d616u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d61bu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042d61bu, 0)) cpu_run_trampoline(cpu, 0x0042d61bu);
L_0042d61b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0xeu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f0990u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0xeu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4f0990u)) = (uint32_t)(cpu->esi);
        { uint32_t _a = (cpu->edi + 0xau); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e6f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e6f0u: goto L_0042e6f0;
        case 0x0042e6fdu: goto L_0042e6fd;
        case 0x0042e70cu: goto L_0042e70c;
        case 0x0042e71eu: goto L_0042e71e;
        case 0x0042e72bu: goto L_0042e72b;
        default: cpu->eip = entry_eip; return;
    }
L_0042e6f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042e71e;
        }
L_0042e6fd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x472580u);
        cpu->last_call_va = 0x0042e707u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e70cu;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042e70cu, 0)) cpu_run_trampoline(cpu, 0x0042e70cu);
L_0042e70c: ;
        MEM32(cpu, (cpu->esi + 0x1d0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_0042e71e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042e726u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e72bu;
        fn_0042e650(cpu, 0x0042e650u);
        if (__builtin_expect(cpu->eip != 0x0042e72bu, 0)) cpu_run_trampoline(cpu, 0x0042e72bu);
L_0042e72b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042fc00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042fc00u: goto L_0042fc00;
        case 0x0042fc11u: goto L_0042fc11;
        case 0x0042fc1bu: goto L_0042fc1b;
        case 0x0042fc44u: goto L_0042fc44;
        case 0x0042fc46u: goto L_0042fc46;
        case 0x0042fc50u: goto L_0042fc50;
        case 0x0042fc53u: goto L_0042fc53;
        case 0x0042fc63u: goto L_0042fc63;
        case 0x0042fc74u: goto L_0042fc74;
        default: cpu->eip = entry_eip; return;
    }
L_0042fc00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0042fc74;
        }
L_0042fc11: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042fc74;
        }
L_0042fc1b: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)((cpu->eax + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        if (CC_GE(cpu)) {
            goto L_0042fc74;
        }
L_0042fc44: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
L_0042fc46: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0042fc63;
        }
L_0042fc50: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0042fc53: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(DL(cpu));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042fc53;
        }
L_0042fc63: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042fc46;
        }
L_0042fc74: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
}

void fn_00431950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431950u: goto L_00431950;
        case 0x00431964u: goto L_00431964;
        case 0x0043196eu: goto L_0043196e;
        case 0x00431975u: goto L_00431975;
        case 0x00431979u: goto L_00431979;
        case 0x00431980u: goto L_00431980;
        case 0x00431985u: goto L_00431985;
        case 0x0043198au: goto L_0043198a;
        case 0x0043198cu: goto L_0043198c;
        case 0x00431993u: goto L_00431993;
        case 0x00431997u: goto L_00431997;
        default: cpu->eip = entry_eip; return;
    }
L_00431950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0043195fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431964u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00431964u, 0)) cpu_run_trampoline(cpu, 0x00431964u);
L_00431964: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00431997;
        }
L_0043196e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00431970u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431975u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x00431975u, 0)) cpu_run_trampoline(cpu, 0x00431975u);
L_00431975: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431997;
        }
L_00431979: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043198c;
        }
L_00431980: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_0043198a;
        }
L_00431985: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0043198c;
        }
L_0043198a: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0043198c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043198eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431993u;
        fn_0043cdb0(cpu, 0x0043cdb0u);
        if (__builtin_expect(cpu->eip != 0x00431993u, 0)) cpu_run_trampoline(cpu, 0x00431993u);
L_00431993: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00431979;
        }
L_00431997: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004334f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004334f0u: goto L_004334f0;
        case 0x004334fau: goto L_004334fa;
        default: cpu->eip = entry_eip; return;
    }
L_004334f0: ;
        cpu->ecx = (uint32_t)(0x40u);
        cpu->last_call_va = 0x004334f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004334fau;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x004334fau, 0)) cpu_run_trampoline(cpu, 0x004334fau);
L_004334fa: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eip = 0x004334e0u; fn_004334e0(cpu, 0x004334e0u); return;
}

void fn_00434100(CPU* cpu, uint32_t entry_eip) {
L_00434100: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f1258u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436980(CPU* cpu, uint32_t entry_eip) {
L_00436980: ;
        MEM8(cpu, (0x4f64ecu)) = (uint8_t)(CL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00437bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437bf0u: goto L_00437bf0;
        case 0x00437c01u: goto L_00437c01;
        case 0x00437c1bu: goto L_00437c1b;
        case 0x00437c30u: goto L_00437c30;
        case 0x00437c3fu: goto L_00437c3f;
        case 0x00437c4au: goto L_00437c4a;
        case 0x00437c5cu: goto L_00437c5c;
        case 0x00437db3u: goto L_00437db3;
        case 0x00437db5u: goto L_00437db5;
        case 0x00437db9u: goto L_00437db9;
        case 0x00437e00u: goto L_00437e00;
        case 0x00437e05u: goto L_00437e05;
        case 0x00437e0au: goto L_00437e0a;
        case 0x00437e0fu: goto L_00437e0f;
        case 0x00437e16u: goto L_00437e16;
        case 0x00437e1fu: goto L_00437e1f;
        case 0x00437e26u: goto L_00437e26;
        case 0x00437e2bu: goto L_00437e2b;
        case 0x00437e35u: goto L_00437e35;
        case 0x00437e37u: goto L_00437e37;
        case 0x00437e3cu: goto L_00437e3c;
        case 0x00437e46u: goto L_00437e46;
        case 0x00437e4bu: goto L_00437e4b;
        case 0x00437e50u: goto L_00437e50;
        case 0x00437e55u: goto L_00437e55;
        case 0x00437e5cu: goto L_00437e5c;
        case 0x00437e61u: goto L_00437e61;
        case 0x00437e66u: goto L_00437e66;
        case 0x00437e6bu: goto L_00437e6b;
        case 0x00437e72u: goto L_00437e72;
        case 0x00437e77u: goto L_00437e77;
        case 0x00437e7fu: goto L_00437e7f;
        case 0x00437e87u: goto L_00437e87;
        case 0x00437e8cu: goto L_00437e8c;
        case 0x00437e93u: goto L_00437e93;
        case 0x00437ea2u: goto L_00437ea2;
        case 0x00437eb4u: goto L_00437eb4;
        case 0x00437ebcu: goto L_00437ebc;
        case 0x00437ec2u: goto L_00437ec2;
        case 0x00437ed2u: goto L_00437ed2;
        case 0x00437ed9u: goto L_00437ed9;
        default: cpu->eip = entry_eip; return;
    }
L_00437bf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437bfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437c01u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00437c01u, 0)) cpu_run_trampoline(cpu, 0x00437c01u);
L_00437c01: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x1a5e0u);
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8ca0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437c16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437c1bu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00437c1bu, 0)) cpu_run_trampoline(cpu, 0x00437c1bu);
L_00437c1b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00437c4a;
        }
L_00437c30: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00437c4a;
        }
L_00437c3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00437c4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6818u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00437db3;
        }
L_00437c5c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab078u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab074u)));
        MEM32(cpu, (0x4b7b88u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab168u)));
        MEM32(cpu, (0x4b7b90u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab040u)));
        MEM32(cpu, (0x4b7b98u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab044u)));
        MEM32(cpu, (0x4b7ba0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab088u)));
        MEM32(cpu, (0x4b7ba8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab050u)));
        MEM32(cpu, (0x4b7bb0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        MEM32(cpu, (0x4b7bb8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab084u)));
        MEM32(cpu, (0x4b7bc0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab080u)));
        MEM32(cpu, (0x4b7bc8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab07cu)));
        MEM32(cpu, (0x4b7bd0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab1c0u)));
        MEM32(cpu, (0x4b7bd8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab068u)));
        MEM32(cpu, (0x4b7be0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab05cu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (0x4b7be8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab060u)));
        MEM32(cpu, (0x4b7bf0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (0x4f6818u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x4b7b8cu)) = (uint32_t)(0x4b7f34u);
        MEM32(cpu, (0x4b7b94u)) = (uint32_t)(0x4b7f28u);
        MEM32(cpu, (0x4b7b9cu)) = (uint32_t)(0x4b7f1cu);
        MEM32(cpu, (0x4b7ba4u)) = (uint32_t)(0x4b7f10u);
        MEM32(cpu, (0x4b7bacu)) = (uint32_t)(0x4b7f04u);
        MEM32(cpu, (0x4b7bb4u)) = (uint32_t)(0x4b7ef4u);
        MEM32(cpu, (0x4b7bbcu)) = (uint32_t)(0x4b7ee8u);
        MEM32(cpu, (0x4b7bc4u)) = (uint32_t)(0x4b7ed4u);
        MEM32(cpu, (0x4b7bccu)) = (uint32_t)(0x4b7ec0u);
        MEM32(cpu, (0x4b7bd4u)) = (uint32_t)(0x4b7eb4u);
        MEM32(cpu, (0x4b7bdcu)) = (uint32_t)(0x4b7e9cu);
        MEM32(cpu, (0x4b7be4u)) = (uint32_t)(0x4b7e8cu);
        MEM32(cpu, (0x4b7becu)) = (uint32_t)(0x4b7e7cu);
        MEM32(cpu, (0x4b7bf4u)) = (uint32_t)(0x4b7e6cu);
        MEM32(cpu, (0x4b7bf8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b7bfcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b7c00u)) = (uint32_t)(cpu->ecx);
        goto L_00437db5;
L_00437db3: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00437db5: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00437e00;
        }
L_00437db9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4ab1f0u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM8(cpu, (0x4f6818u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ab218u)));
        MEM32(cpu, (0x4b7c10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ab238u)));
        MEM32(cpu, (0x4b7c14u)) = (uint32_t)(0x4b7e58u);
        MEM32(cpu, (0x4b7c18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b7c1cu)) = (uint32_t)(0x4b7e48u);
        MEM32(cpu, (0x4b7c20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b7c24u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4b7c28u)) = (uint32_t)(cpu->ecx);
L_00437e00: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00437e05;
L_00437e05: ;
        cpu->ebx = (uint32_t)(0x4b7c30u);
L_00437e0a: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00437e0f;
L_00437e0f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00437e16;
L_00437e16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab078u));
          cpu->last_call_va = 0x00437e19u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437e1fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437e1fu, 0)) cpu_run_trampoline(cpu, 0x00437e1fu); }
L_00437e1f: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00437e26;
L_00437e26: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00437e2b;
L_00437e2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4u));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00437e87;
        }
L_00437e35: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00437e37: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00437e3c;
L_00437e3c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab074u));
          cpu->last_call_va = 0x00437e40u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437e46u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437e46u, 0)) cpu_run_trampoline(cpu, 0x00437e46u); }
L_00437e46: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00437e4b;
L_00437e4b: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0xccu));
        if (CC_NE(cpu)) {
            goto L_00437e5c;
        }
L_00437e50: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00437e55;
L_00437e55: ;
        { uint32_t _a = (0x4f0d54u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x4u)); MEM32(cpu, _a) = _v; }
L_00437e5c: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00437e61;
L_00437e61: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_E(cpu)) {
            goto L_00437e72;
        }
L_00437e66: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00437e6b;
L_00437e6b: ;
        { uint32_t _a = (0x4f0d58u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x4u)); MEM32(cpu, _a) = _v; }
L_00437e72: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00437e77;
L_00437e77: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00437e7f;
L_00437e7f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00437e37;
        }
L_00437e87: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00437e8c;
L_00437e8c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab070u));
          cpu->last_call_va = 0x00437e8du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437e93u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437e93u, 0)) cpu_run_trampoline(cpu, 0x00437e93u); }
L_00437e93: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b7c38u));
        if (CC_B(cpu)) {
            goto L_00437e0a;
        }
L_00437ea2: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00437ec2;
        }
L_00437eb4: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00437ec2;
        }
L_00437ebc: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00437ec2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x00437ecdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437ed2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00437ed2u, 0)) cpu_run_trampoline(cpu, 0x00437ed2u);
L_00437ed2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437ed4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437ed9u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00437ed9u, 0)) cpu_run_trampoline(cpu, 0x00437ed9u);
L_00437ed9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ac20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ac20u: goto L_0043ac20;
        case 0x0043ac61u: goto L_0043ac61;
        case 0x0043ac6du: goto L_0043ac6d;
        case 0x0043ac72u: goto L_0043ac72;
        case 0x0043ac7eu: goto L_0043ac7e;
        default: cpu->eip = entry_eip; return;
    }
L_0043ac20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + (cpu->edi * 4u) + 0x20u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ac7e;
        }
L_0043ac61: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043ac72;
        }
L_0043ac6d: ;
        cpu->ecx = (uint32_t)(0x1u);
L_0043ac72: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0043ac79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ac7eu;
        fn_0043abc0(cpu, 0x0043abc0u);
        if (__builtin_expect(cpu->eip != 0x0043ac7eu, 0)) cpu_run_trampoline(cpu, 0x0043ac7eu);
L_0043ac7e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043bd90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bd90u: goto L_0043bd90;
        case 0x0043bd9du: goto L_0043bd9d;
        case 0x0043bda8u: goto L_0043bda8;
        case 0x0043bdaau: goto L_0043bdaa;
        case 0x0043bdaeu: goto L_0043bdae;
        case 0x0043bdb3u: goto L_0043bdb3;
        default: cpu->eip = entry_eip; return;
    }
L_0043bd90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6980u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043bda8;
        }
L_0043bd9d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (0x4f6980u)) = (uint32_t)(cpu->edi);
        goto L_0043bdaa;
L_0043bda8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043bdaa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043bdb3;
        }
L_0043bdae: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0043bdb3: ;
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->eax + 0x14u)) = (uint16_t)(0x0u);
        MEM16(cpu, (cpu->eax + 0x16u)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->eax + 0x18u)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0043cde0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043cde0u: goto L_0043cde0;
        case 0x0043cde7u: goto L_0043cde7;
        case 0x0043ce00u: goto L_0043ce00;
        default: cpu->eip = entry_eip; return;
    }
L_0043cde0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043ce00;
        }
L_0043cde7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6998u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6998u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043cde7;
        }
L_0043ce00: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043def0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043def0u: goto L_0043def0;
        case 0x0043df0au: goto L_0043df0a;
        case 0x0043df0eu: goto L_0043df0e;
        case 0x0043df12u: goto L_0043df12;
        case 0x0043df19u: goto L_0043df19;
        case 0x0043df21u: goto L_0043df21;
        case 0x0043df25u: goto L_0043df25;
        case 0x0043df2fu: goto L_0043df2f;
        case 0x0043df36u: goto L_0043df36;
        case 0x0043df55u: goto L_0043df55;
        case 0x0043df67u: goto L_0043df67;
        case 0x0043df6eu: goto L_0043df6e;
        case 0x0043df77u: goto L_0043df77;
        case 0x0043df85u: goto L_0043df85;
        default: cpu->eip = entry_eip; return;
    }
L_0043def0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043df05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043df0au;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0043df0au, 0)) cpu_run_trampoline(cpu, 0x0043df0au);
L_0043df0a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043df21;
        }
L_0043df0e: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043df19;
        }
L_0043df12: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043df14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043df19u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0043df19u, 0)) cpu_run_trampoline(cpu, 0x0043df19u);
L_0043df19: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0043df21: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043df85;
        }
L_0043df25: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->edx = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0043df55;
        }
L_0043df2f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043df55;
        }
L_0043df36: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)))));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)))));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edi);
        goto L_0043df67;
L_0043df55: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
L_0043df67: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043df77;
        }
L_0043df6e: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043df6e;
        }
L_0043df77: ;
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->eax + 0x89u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_0043df85: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0043f5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f5c0u: goto L_0043f5c0;
        case 0x0043f5ceu: goto L_0043f5ce;
        case 0x0043f5ddu: goto L_0043f5dd;
        default: cpu->eip = entry_eip; return;
    }
L_0043f5c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, (0x4f6b78u)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043f5dd;
        }
L_0043f5ce: ;
        MEM32(cpu, (0x4f6b4cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b48u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b50u)) = (uint32_t)(cpu->eax);
L_0043f5dd: ;
        cpu->ecx = (uint32_t)(0x8u);
        cpu->esi = (uint32_t)(0x4f6b48u);
        op_rep_movsd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441280u: goto L_00441280;
        case 0x00441295u: goto L_00441295;
        case 0x004412a3u: goto L_004412a3;
        case 0x004412a7u: goto L_004412a7;
        case 0x004412b6u: goto L_004412b6;
        case 0x004412c0u: goto L_004412c0;
        case 0x004412cau: goto L_004412ca;
        case 0x004412cfu: goto L_004412cf;
        case 0x004412d7u: goto L_004412d7;
        case 0x004412deu: goto L_004412de;
        case 0x004412e8u: goto L_004412e8;
        case 0x004412f7u: goto L_004412f7;
        case 0x00441301u: goto L_00441301;
        case 0x00441302u: goto L_00441302;
        default: cpu->eip = entry_eip; return;
    }
L_00441280: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, MEM16(cpu, (0x4f6fd8u)), (uint16_t)(0x0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00441302;
        }
L_00441295: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00441302;
        }
L_004412a3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_004412a7: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x226u)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004412f7;
        }
L_004412b6: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004412f7;
        }
L_004412c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004412f7;
        }
L_004412ca: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x12u));
        if (CC_NE(cpu)) {
            goto L_004412de;
        }
L_004412cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u))));
        if (CC_E(cpu)) {
            goto L_004412de;
        }
L_004412d7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004412d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004412deu;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x004412deu, 0)) cpu_run_trampoline(cpu, 0x004412deu);
L_004412de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004412f7;
        }
L_004412e8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004412f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004412f7u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004412f7u, 0)) cpu_run_trampoline(cpu, 0x004412f7u);
L_004412f7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004412a7;
        }
L_00441301: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_00441302: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00444df0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00444df0u: goto L_00444df0;
        case 0x00444dffu: goto L_00444dff;
        case 0x00444e04u: goto L_00444e04;
        case 0x00444e0bu: goto L_00444e0b;
        case 0x00444e17u: goto L_00444e17;
        case 0x00444e1fu: goto L_00444e1f;
        case 0x00444e2du: goto L_00444e2d;
        case 0x00444e34u: goto L_00444e34;
        case 0x00444e3cu: goto L_00444e3c;
        case 0x00444e4au: goto L_00444e4a;
        case 0x00444e4fu: goto L_00444e4f;
        case 0x00444e56u: goto L_00444e56;
        case 0x00444e5au: goto L_00444e5a;
        case 0x00444e6du: goto L_00444e6d;
        case 0x00444e72u: goto L_00444e72;
        case 0x00444e7cu: goto L_00444e7c;
        case 0x00444e84u: goto L_00444e84;
        case 0x00444e8cu: goto L_00444e8c;
        case 0x00444e90u: goto L_00444e90;
        case 0x00444e9eu: goto L_00444e9e;
        case 0x00444eabu: goto L_00444eab;
        case 0x00444eb5u: goto L_00444eb5;
        case 0x00444ebbu: goto L_00444ebb;
        case 0x00444ec5u: goto L_00444ec5;
        case 0x00444ecau: goto L_00444eca;
        case 0x00444ed3u: goto L_00444ed3;
        case 0x00444eefu: goto L_00444eef;
        case 0x00444f0cu: goto L_00444f0c;
        case 0x00444f1cu: goto L_00444f1c;
        case 0x00444f25u: goto L_00444f25;
        case 0x00444f3cu: goto L_00444f3c;
        case 0x00444f6bu: goto L_00444f6b;
        case 0x00444f72u: goto L_00444f72;
        case 0x00444f79u: goto L_00444f79;
        case 0x00444f8fu: goto L_00444f8f;
        case 0x00444f96u: goto L_00444f96;
        case 0x00444faau: goto L_00444faa;
        case 0x00444fb2u: goto L_00444fb2;
        case 0x00444fc7u: goto L_00444fc7;
        case 0x00444fceu: goto L_00444fce;
        case 0x00444fe4u: goto L_00444fe4;
        case 0x00444febu: goto L_00444feb;
        case 0x00444fffu: goto L_00444fff;
        case 0x0044500fu: goto L_0044500f;
        case 0x00445018u: goto L_00445018;
        case 0x00445023u: goto L_00445023;
        case 0x00445032u: goto L_00445032;
        case 0x0044503au: goto L_0044503a;
        case 0x00445076u: goto L_00445076;
        case 0x0044507du: goto L_0044507d;
        case 0x00445084u: goto L_00445084;
        case 0x0044509au: goto L_0044509a;
        case 0x004450a1u: goto L_004450a1;
        case 0x004450b5u: goto L_004450b5;
        case 0x004450bdu: goto L_004450bd;
        case 0x004450d2u: goto L_004450d2;
        case 0x004450d9u: goto L_004450d9;
        case 0x004450efu: goto L_004450ef;
        case 0x004450f6u: goto L_004450f6;
        case 0x0044510au: goto L_0044510a;
        case 0x0044511au: goto L_0044511a;
        case 0x0044512cu: goto L_0044512c;
        case 0x00445131u: goto L_00445131;
        case 0x00445136u: goto L_00445136;
        case 0x00445146u: goto L_00445146;
        case 0x00445152u: goto L_00445152;
        case 0x0044515cu: goto L_0044515c;
        case 0x00445160u: goto L_00445160;
        case 0x0044519bu: goto L_0044519b;
        case 0x004451a2u: goto L_004451a2;
        case 0x004451a9u: goto L_004451a9;
        case 0x004451bfu: goto L_004451bf;
        case 0x004451c6u: goto L_004451c6;
        case 0x004451d9u: goto L_004451d9;
        case 0x004451e1u: goto L_004451e1;
        case 0x004451f6u: goto L_004451f6;
        case 0x004451fdu: goto L_004451fd;
        case 0x00445213u: goto L_00445213;
        case 0x0044521au: goto L_0044521a;
        case 0x0044522eu: goto L_0044522e;
        case 0x0044523au: goto L_0044523a;
        default: cpu->eip = entry_eip; return;
    }
L_00444df0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f700cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xcu));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00444e04;
        }
L_00444dff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xdu));
        if (CC_NE(cpu)) {
            goto L_00444e6d;
        }
L_00444e04: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x00444e06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444e0bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00444e0bu, 0)) cpu_run_trampoline(cpu, 0x00444e0bu);
L_00444e0b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f700cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xcu));
        if (CC_NE(cpu)) {
            goto L_00444e34;
        }
L_00444e17: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x100u));
        if (CC_E(cpu)) {
            goto L_00444e4f;
        }
L_00444e1f: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x80u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x100u));
        if (CC_GE(cpu)) {
            goto L_00444e4f;
        }
L_00444e2d: ;
        cpu->esi = (uint32_t)(0x100u);
        goto L_00444e4f;
L_00444e34: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x600u));
        if (CC_E(cpu)) {
            goto L_00444e4f;
        }
L_00444e3c: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x80u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x600u));
        if (CC_LE(cpu)) {
            goto L_00444e4f;
        }
L_00444e4a: ;
        cpu->esi = (uint32_t)(0x600u);
L_00444e4f: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x00444e51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444e56u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00444e56u, 0)) cpu_run_trampoline(cpu, 0x00444e56u);
L_00444e56: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00444e6d;
        }
L_00444e5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(0x29u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00444e68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444e6du;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00444e6du, 0)) cpu_run_trampoline(cpu, 0x00444e6du);
L_00444e6d: ;
        cpu->last_call_va = 0x00444e6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444e72u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00444e72u, 0)) cpu_run_trampoline(cpu, 0x00444e72u);
L_00444e72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7004u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444ebb;
        }
L_00444e7c: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x60000000u));
        if (CC_E(cpu)) {
            goto L_00444ebb;
        }
L_00444e84: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x20000000u));
        if (CC_E(cpu)) {
            goto L_00444e90;
        }
L_00444e8c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00444e9e;
L_00444e90: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x40000000u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
L_00444e9e: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x4e4840u));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00444ebb;
        }
L_00444eab: ;
        cpu->ecx = (uint32_t)(0xffffu);
        cpu->last_call_va = 0x00444eb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444eb5u;
        fn_00405fb0(cpu, 0x00405fb0u);
        if (__builtin_expect(cpu->eip != 0x00444eb5u, 0)) cpu_run_trampoline(cpu, 0x00444eb5u);
L_00444eb5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7004u)));
L_00444ebb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f700cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3fu));
        if (CC_B(cpu)) {
            goto L_00444f1c;
        }
L_00444ec5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x42u));
        if (CC_A(cpu)) {
            goto L_00444f1c;
        }
L_00444eca: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00444eef;
        }
L_00444ed3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 8u) + 0xfffffe08u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00444eef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 8u) + 0xfffffe0cu)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->eax * 8u) + 0xfffffe0cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 8u) + 0xfffffe08u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        if (CC_E(cpu)) {
            goto L_0044523a;
        }
L_00444f0c: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00444f1c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4fu));
        if (CC_NE(cpu)) {
            goto L_0044500f;
        }
L_00444f25: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54cba4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54cba0u)));
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->edi));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044523a;
        }
L_00444f3c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1000u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_00444f72;
        }
L_00444f6b: ;
        cpu->edi = (uint32_t)(0x4000u);
        goto L_00444faa;
L_00444f72: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444f74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444f79u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00444f79u, 0)) cpu_run_trampoline(cpu, 0x00444f79u);
L_00444f79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00444faa;
        }
L_00444f8f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444f91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444f96u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00444f96u, 0)) cpu_run_trampoline(cpu, 0x00444f96u);
L_00444f96: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffffe0u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
L_00444faa: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_00444fc7;
        }
L_00444fb2: ;
        cpu->ebx = (uint32_t)(0x4000u);
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00444fc7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444fc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444fceu;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00444fceu, 0)) cpu_run_trampoline(cpu, 0x00444fceu);
L_00444fce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00444fff;
        }
L_00444fe4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00444fe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444febu;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00444febu, 0)) cpu_run_trampoline(cpu, 0x00444febu);
L_00444feb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
L_00444fff: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044500f: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044523a;
        }
L_00445018: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x92u));
        cpu->last_call_va = 0x0044501eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445023u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00445023u, 0)) cpu_run_trampoline(cpu, 0x00445023u);
L_00445023: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9b8u))));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044502du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445032u;
        fn_00405240(cpu, 0x00405240u);
        if (__builtin_expect(cpu->eip != 0x00445032u, 0)) cpu_run_trampoline(cpu, 0x00445032u);
L_00445032: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044511a;
        }
L_0044503a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1000u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_0044507d;
        }
L_00445076: ;
        cpu->esi = (uint32_t)(0x4000u);
        goto L_004450b5;
L_0044507d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044507fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445084u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x00445084u, 0)) cpu_run_trampoline(cpu, 0x00445084u);
L_00445084: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004450b5;
        }
L_0044509a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044509cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004450a1u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x004450a1u, 0)) cpu_run_trampoline(cpu, 0x004450a1u);
L_004450a1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffffe0u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
L_004450b5: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_004450d2;
        }
L_004450bd: ;
        cpu->edi = (uint32_t)(0x4000u);
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004450d2: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004450d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004450d9u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x004450d9u, 0)) cpu_run_trampoline(cpu, 0x004450d9u);
L_004450d9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044510a;
        }
L_004450ef: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004450f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004450f6u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x004450f6u, 0)) cpu_run_trampoline(cpu, 0x004450f6u);
L_004450f6: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
L_0044510a: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044511a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0044523a;
        }
L_0044512c: ;
        cpu->edi = (uint32_t)(0x1bu);
L_00445131: ;
        cpu->last_call_va = 0x00445131u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445136u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00445136u, 0)) cpu_run_trampoline(cpu, 0x00445136u);
L_00445136: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00445152;
        }
L_00445146: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xecu)), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_00445160;
        }
L_00445152: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00445131;
        }
L_0044515c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00445160: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1000u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_004451a2;
        }
L_0044519b: ;
        cpu->edi = (uint32_t)(0x4000u);
        goto L_004451d9;
L_004451a2: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004451a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004451a9u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x004451a9u, 0)) cpu_run_trampoline(cpu, 0x004451a9u);
L_004451a9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(0xffffffe0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004451d9;
        }
L_004451bf: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004451c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004451c6u;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x004451c6u, 0)) cpu_run_trampoline(cpu, 0x004451c6u);
L_004451c6: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
L_004451d9: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_004451f6;
        }
L_004451e1: ;
        cpu->esi = (uint32_t)(0x4000u);
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004451f6: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004451f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004451fdu;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x004451fdu, 0)) cpu_run_trampoline(cpu, 0x004451fdu);
L_004451fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044522e;
        }
L_00445213: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00445215u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044521au;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x0044521au, 0)) cpu_run_trampoline(cpu, 0x0044521au);
L_0044521a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
L_0044522e: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->esi);
L_0044523a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446440u: goto L_00446440;
        case 0x00446452u: goto L_00446452;
        default: cpu->eip = entry_eip; return;
    }
L_00446440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044644du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446452u;
        fn_0044b880(cpu, 0x0044b880u);
        if (__builtin_expect(cpu->eip != 0x00446452u, 0)) cpu_run_trampoline(cpu, 0x00446452u);
L_00446452: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00448510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448510u: goto L_00448510;
        case 0x00448537u: goto L_00448537;
        case 0x0044857du: goto L_0044857d;
        case 0x00448582u: goto L_00448582;
        case 0x0044858cu: goto L_0044858c;
        case 0x00448596u: goto L_00448596;
        case 0x0044859bu: goto L_0044859b;
        case 0x004485a0u: goto L_004485a0;
        case 0x004485a5u: goto L_004485a5;
        default: cpu->eip = entry_eip; return;
    }
L_00448510: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f792cu)) = (uint32_t)(0x0u);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x53ec20u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x4febf4u);
        cpu->edx = (uint32_t)(0x551b80u);
        cpu->eax = (uint32_t)((cpu->ecx + 0x19u));
L_00448537: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffecu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->edi = (uint32_t)((cpu->edx + 0x40u));
        MEM32(cpu, (cpu->edx + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x51fcu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffe7u))));
        MEM8(cpu, (cpu->edx + 0x54u)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffffccu)));
        MEM32(cpu, (cpu->ebx + 0xffffae04u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x527bd4u));
        op_rep_movsd(cpu);
        if (CC_L(cpu)) {
            goto L_00448537;
        }
L_0044857d: ;
        cpu->last_call_va = 0x0044857du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448582u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00448582u, 0)) cpu_run_trampoline(cpu, 0x00448582u);
L_00448582: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00448596;
        }
L_0044858c: ;
        MEM32(cpu, (0x4f7238u)) = (uint32_t)(0x1u);
L_00448596: ;
        cpu->last_call_va = 0x00448596u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044859bu;
        fn_004258f0(cpu, 0x004258f0u);
        if (__builtin_expect(cpu->eip != 0x0044859bu, 0)) cpu_run_trampoline(cpu, 0x0044859bu);
L_0044859b: ;
        cpu->last_call_va = 0x0044859bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004485a0u;
        fn_00425c90(cpu, 0x00425c90u);
        if (__builtin_expect(cpu->eip != 0x004485a0u, 0)) cpu_run_trampoline(cpu, 0x004485a0u);
L_004485a0: ;
        cpu->last_call_va = 0x004485a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004485a5u;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x004485a5u, 0)) cpu_run_trampoline(cpu, 0x004485a5u);
L_004485a5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449b20u: goto L_00449b20;
        case 0x00449b4au: goto L_00449b4a;
        case 0x00449b58u: goto L_00449b58;
        default: cpu->eip = entry_eip; return;
    }
L_00449b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9b38u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00449b45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449b4au;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x00449b4au, 0)) cpu_run_trampoline(cpu, 0x00449b4au);
L_00449b4a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00449b53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449b58u;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x00449b58u, 0)) cpu_run_trampoline(cpu, 0x00449b58u);
L_00449b58: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b410(CPU* cpu, uint32_t entry_eip) {
L_0044b410: ;
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_0044bca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bca0u: goto L_0044bca0;
        case 0x0044bca8u: goto L_0044bca8;
        default: cpu->eip = entry_eip; return;
    }
L_0044bca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044bca3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bca8u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044bca8u, 0)) cpu_run_trampoline(cpu, 0x0044bca8u);
L_0044bca8: ;
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0xau);
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x50u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044c9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c9d0u: goto L_0044c9d0;
        case 0x0044c9dfu: goto L_0044c9df;
        case 0x0044c9efu: goto L_0044c9ef;
        case 0x0044c9f9u: goto L_0044c9f9;
        case 0x0044ca03u: goto L_0044ca03;
        case 0x0044ca0du: goto L_0044ca0d;
        case 0x0044ca17u: goto L_0044ca17;
        case 0x0044ca21u: goto L_0044ca21;
        case 0x0044ca2bu: goto L_0044ca2b;
        case 0x0044ca32u: goto L_0044ca32;
        case 0x0044ca4au: goto L_0044ca4a;
        case 0x0044ca57u: goto L_0044ca57;
        case 0x0044ca5eu: goto L_0044ca5e;
        case 0x0044ca66u: goto L_0044ca66;
        case 0x0044ca6fu: goto L_0044ca6f;
        default: cpu->eip = entry_eip; return;
    }
L_0044c9d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x6du))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ca6f;
        }
L_0044c9df: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab09cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044c9edu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c9efu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044c9efu, 0)) cpu_run_trampoline(cpu, 0x0044c9efu); }
L_0044c9ef: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0044ca57;
        }
L_0044c9f9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044ca01u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ca03u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ca03u, 0)) cpu_run_trampoline(cpu, 0x0044ca03u); }
L_0044ca03: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0044ca57;
        }
L_0044ca0d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044ca15u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ca17u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ca17u, 0)) cpu_run_trampoline(cpu, 0x0044ca17u); }
L_0044ca17: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x240u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0044ca57;
        }
L_0044ca21: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0044ca29u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ca2bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ca2bu, 0)) cpu_run_trampoline(cpu, 0x0044ca2bu); }
L_0044ca2b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0044ca57;
        }
L_0044ca32: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x23cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44cba0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044ca45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ca4au;
        fn_004930f0(cpu, 0x004930f0u);
        if (__builtin_expect(cpu->eip != 0x0044ca4au, 0)) cpu_run_trampoline(cpu, 0x0044ca4au);
L_0044ca4a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->esi + 0x238u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044ca66;
        }
L_0044ca57: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ca59u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ca5eu;
        fn_0044ca80(cpu, 0x0044ca80u);
        if (__builtin_expect(cpu->eip != 0x0044ca5eu, 0)) cpu_run_trampoline(cpu, 0x0044ca5eu);
L_0044ca5e: ;
        cpu->eax = (uint32_t)(0x8007000eu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044ca66: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0acu));
          cpu->last_call_va = 0x0044ca69u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ca6fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ca6fu, 0)) cpu_run_trampoline(cpu, 0x0044ca6fu); }
L_0044ca6f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d920u: goto L_0044d920;
        case 0x0044d938u: goto L_0044d938;
        case 0x0044d93cu: goto L_0044d93c;
        case 0x0044d93du: goto L_0044d93d;
        case 0x0044d949u: goto L_0044d949;
        case 0x0044d94fu: goto L_0044d94f;
        case 0x0044d95au: goto L_0044d95a;
        case 0x0044d95eu: goto L_0044d95e;
        case 0x0044d97bu: goto L_0044d97b;
        case 0x0044d987u: goto L_0044d987;
        case 0x0044d98bu: goto L_0044d98b;
        case 0x0044d98cu: goto L_0044d98c;
        default: cpu->eip = entry_eip; return;
    }
L_0044d920: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0xd8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044d933u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d938u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d938u, 0)) cpu_run_trampoline(cpu, 0x0044d938u);
L_0044d938: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044d98c;
        }
L_0044d93c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044d93d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebx + 0xd8u));
        cpu->last_call_va = 0x0044d944u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d949u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044d949u, 0)) cpu_run_trampoline(cpu, 0x0044d949u);
L_0044d949: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044d97b;
        }
L_0044d94f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044d955u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d95au;
        fn_0044b5f0(cpu, 0x0044b5f0u);
        if (__builtin_expect(cpu->eip != 0x0044d95au, 0)) cpu_run_trampoline(cpu, 0x0044d95au);
L_0044d95a: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d97b;
        }
L_0044d95e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d976u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d97bu;
        fn_0044eea0(cpu, 0x0044eea0u);
        if (__builtin_expect(cpu->eip != 0x0044d97bu, 0)) cpu_run_trampoline(cpu, 0x0044d97bu);
L_0044d97b: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0xd8u));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x0044d982u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d987u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d987u, 0)) cpu_run_trampoline(cpu, 0x0044d987u);
L_0044d987: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044d93d;
        }
L_0044d98b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044d98c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044e2f0(CPU* cpu, uint32_t entry_eip) {
L_0044e2f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044f380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f380u: goto L_0044f380;
        case 0x0044f385u: goto L_0044f385;
        case 0x0044f389u: goto L_0044f389;
        case 0x0044f38eu: goto L_0044f38e;
        case 0x0044f391u: goto L_0044f391;
        default: cpu->eip = entry_eip; return;
    }
L_0044f380: ;
        cpu->last_call_va = 0x0044f380u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f385u;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x0044f385u, 0)) cpu_run_trampoline(cpu, 0x0044f385u);
L_0044f385: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044f391;
        }
L_0044f389: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_G(cpu)) {
            goto L_0044f391;
        }
L_0044f38e: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044f391: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044fdc0(CPU* cpu, uint32_t entry_eip) {
L_0044fdc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->ecx + 0x8u)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004507d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004507d0u: goto L_004507d0;
        case 0x004507d9u: goto L_004507d9;
        case 0x004507e5u: goto L_004507e5;
        case 0x004507eau: goto L_004507ea;
        default: cpu->eip = entry_eip; return;
    }
L_004507d0: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0c98u)), (uint32_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_004507ea;
        }
L_004507d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab294u));
          cpu->last_call_va = 0x004507dfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004507e5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004507e5u, 0)) cpu_run_trampoline(cpu, 0x004507e5u); }
L_004507e5: ;
        MEM32(cpu, (0x5420b8u)) = (uint32_t)(cpu->eax);
L_004507ea: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452af0u: goto L_00452af0;
        case 0x00452b29u: goto L_00452b29;
        case 0x00452b56u: goto L_00452b56;
        case 0x00452b60u: goto L_00452b60;
        case 0x00452b6eu: goto L_00452b6e;
        case 0x00452b70u: goto L_00452b70;
        case 0x00452b75u: goto L_00452b75;
        case 0x00452b7fu: goto L_00452b7f;
        case 0x00452b84u: goto L_00452b84;
        case 0x00452b9du: goto L_00452b9d;
        case 0x00452babu: goto L_00452bab;
        case 0x00452badu: goto L_00452bad;
        case 0x00452bb2u: goto L_00452bb2;
        case 0x00452bbcu: goto L_00452bbc;
        case 0x00452bc1u: goto L_00452bc1;
        case 0x00452bebu: goto L_00452beb;
        case 0x00452bf2u: goto L_00452bf2;
        default: cpu->eip = entry_eip; return;
    }
L_00452af0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452b24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452b29u;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00452b29u, 0)) cpu_run_trampoline(cpu, 0x00452b29u);
L_00452b29: ;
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
        cpu->last_call_va = 0x00452b51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452b56u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00452b56u, 0)) cpu_run_trampoline(cpu, 0x00452b56u);
L_00452b56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452b70;
        }
L_00452b60: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452b69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452b6eu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00452b6eu, 0)) cpu_run_trampoline(cpu, 0x00452b6eu);
L_00452b6e: ;
        goto L_00452b84;
L_00452b70: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452b7f;
        }
L_00452b75: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452b84;
        }
L_00452b7f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452b84: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452bad;
        }
L_00452b9d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452ba6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452babu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00452babu, 0)) cpu_run_trampoline(cpu, 0x00452babu);
L_00452bab: ;
        goto L_00452bc1;
L_00452bad: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452bbc;
        }
L_00452bb2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452bc1;
        }
L_00452bbc: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452bc1: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x3fu))));
        cpu->edx = (uint32_t)(0x481960u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00452be6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452bebu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452bebu, 0)) cpu_run_trampoline(cpu, 0x00452bebu);
L_00452beb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452bedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452bf2u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00452bf2u, 0)) cpu_run_trampoline(cpu, 0x00452bf2u);
L_00452bf2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004550e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004550e0u: goto L_004550e0;
        case 0x004550f7u: goto L_004550f7;
        case 0x00455107u: goto L_00455107;
        case 0x00455113u: goto L_00455113;
        case 0x00455117u: goto L_00455117;
        case 0x00455122u: goto L_00455122;
        case 0x00455131u: goto L_00455131;
        case 0x00455143u: goto L_00455143;
        default: cpu->eip = entry_eip; return;
    }
L_004550e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1a0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00455117;
        }
L_004550f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(0x10000u);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00455113;
        }
L_00455107: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455113: ;
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00455117: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00455143;
        }
L_00455122: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x20u)), (uint32_t)(0x2000u));
        if (CC_L(cpu)) {
            goto L_00455143;
        }
L_00455131: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
L_00455143: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004570a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004570a0u: goto L_004570a0;
        case 0x004570beu: goto L_004570be;
        case 0x004570c4u: goto L_004570c4;
        case 0x004570d3u: goto L_004570d3;
        case 0x004570ddu: goto L_004570dd;
        case 0x004570ecu: goto L_004570ec;
        case 0x004570f6u: goto L_004570f6;
        case 0x004570f8u: goto L_004570f8;
        case 0x004570fcu: goto L_004570fc;
        case 0x00457101u: goto L_00457101;
        case 0x0045710fu: goto L_0045710f;
        case 0x00457112u: goto L_00457112;
        case 0x00457122u: goto L_00457122;
        case 0x00457131u: goto L_00457131;
        case 0x0045713eu: goto L_0045713e;
        case 0x00457140u: goto L_00457140;
        case 0x00457147u: goto L_00457147;
        case 0x0045714cu: goto L_0045714c;
        case 0x0045715au: goto L_0045715a;
        case 0x0045715du: goto L_0045715d;
        case 0x00457184u: goto L_00457184;
        case 0x0045718bu: goto L_0045718b;
        case 0x00457190u: goto L_00457190;
        case 0x0045719bu: goto L_0045719b;
        case 0x004571aeu: goto L_004571ae;
        case 0x004571c6u: goto L_004571c6;
        default: cpu->eip = entry_eip; return;
    }
L_004570a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->esi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00457184;
        }
L_004570be: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->eax);
L_004570c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045715d;
        }
L_004570d3: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        if (CC_E(cpu)) {
            goto L_004570fc;
        }
L_004570dd: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(AH(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004570f8;
        }
L_004570ec: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x10u));
          cpu->last_call_va = 0x004570f3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004570f6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004570f6u, 0)) cpu_run_trampoline(cpu, 0x004570f6u); }
L_004570f6: ;
        goto L_00457112;
L_004570f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        goto L_0045710f;
L_004570fc: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00457112;
        }
L_00457101: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(AH(cpu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
L_0045710f: ;
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x14u));
          cpu->last_call_va = 0x0045710fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00457112u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00457112u, 0)) cpu_run_trampoline(cpu, 0x00457112u); }
L_00457112: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        if (CC_E(cpu)) {
            goto L_00457147;
        }
L_00457122: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(AH(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00457140;
        }
L_00457131: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x10u));
          cpu->last_call_va = 0x0045713bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045713eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045713eu, 0)) cpu_run_trampoline(cpu, 0x0045713eu); }
L_0045713e: ;
        goto L_0045715d;
L_00457140: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        goto L_0045715a;
L_00457147: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0045715d;
        }
L_0045714c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_CL(cpu, (uint8_t)(AH(cpu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6u)));
L_0045715a: ;
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x14u));
          cpu->last_call_va = 0x0045715au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045715du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045715du, 0)) cpu_run_trampoline(cpu, 0x0045715du); }
L_0045715d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004570c4;
        }
L_00457184: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004571c6;
        }
L_0045718b: ;
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
L_00457190: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->ebp + 0x10u)) = (uint8_t)(AL(cpu));
        if (CC_E(cpu)) {
            goto L_004571ae;
        }
L_0045719b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x14u));
          cpu->last_call_va = 0x004571abu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004571aeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004571aeu, 0)) cpu_run_trampoline(cpu, 0x004571aeu); }
L_004571ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457190;
        }
L_004571c6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00458aa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458aa0u: goto L_00458aa0;
        case 0x00458ab7u: goto L_00458ab7;
        case 0x00458abfu: goto L_00458abf;
        case 0x00458ae5u: goto L_00458ae5;
        case 0x00458b0au: goto L_00458b0a;
        case 0x00458b0fu: goto L_00458b0f;
        case 0x00458b13u: goto L_00458b13;
        case 0x00458b23u: goto L_00458b23;
        case 0x00458b37u: goto L_00458b37;
        case 0x00458b51u: goto L_00458b51;
        case 0x00458b78u: goto L_00458b78;
        case 0x00458b7du: goto L_00458b7d;
        case 0x00458b81u: goto L_00458b81;
        case 0x00458b8bu: goto L_00458b8b;
        case 0x00458b97u: goto L_00458b97;
        default: cpu->eip = entry_eip; return;
    }
L_00458aa0: ;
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
            goto L_00458b97;
        }
L_00458ab7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00458b37;
        }
L_00458abf: ;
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
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_00458b0a;
L_00458ae5: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00458b0a: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00458ae5;
        }
L_00458b0f: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458b23;
        }
L_00458b13: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00458b23: ;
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
L_00458b37: ;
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
        goto L_00458b78;
L_00458b51: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebp = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ebp * 2u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x4u)));
L_00458b78: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_00458b51;
        }
L_00458b7d: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_00458b8b;
        }
L_00458b81: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 2u))));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
L_00458b8b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_00458b97: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045c080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045c080u: goto L_0045c080;
        case 0x0045c095u: goto L_0045c095;
        case 0x0045c0a6u: goto L_0045c0a6;
        case 0x0045c0aau: goto L_0045c0aa;
        case 0x0045c0b9u: goto L_0045c0b9;
        default: cpu->eip = entry_eip; return;
    }
L_0045c080: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x5424f8u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->esi * 4u) + 0xcu));
        cpu->esi = (uint32_t)(0x100u);
L_0045c095: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045c095;
        }
L_0045c0a6: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045c0b9;
        }
L_0045c0aa: ;
        cpu->edx = (uint32_t)(0x100u);
        cpu->ecx = (uint32_t)(0x5424f8u);
        cpu->last_call_va = 0x0045c0b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045c0b9u;
        fn_0045f7a0(cpu, 0x0045f7a0u);
        if (__builtin_expect(cpu->eip != 0x0045c0b9u, 0)) cpu_run_trampoline(cpu, 0x0045c0b9u);
L_0045c0b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045e1d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045e1d0u: goto L_0045e1d0;
        case 0x0045e22au: goto L_0045e22a;
        case 0x0045e235u: goto L_0045e235;
        case 0x0045e23cu: goto L_0045e23c;
        case 0x0045e23fu: goto L_0045e23f;
        case 0x0045e243u: goto L_0045e243;
        case 0x0045e249u: goto L_0045e249;
        case 0x0045e254u: goto L_0045e254;
        case 0x0045e257u: goto L_0045e257;
        case 0x0045e25cu: goto L_0045e25c;
        case 0x0045e268u: goto L_0045e268;
        case 0x0045e276u: goto L_0045e276;
        case 0x0045e280u: goto L_0045e280;
        case 0x0045e2a1u: goto L_0045e2a1;
        case 0x0045e2acu: goto L_0045e2ac;
        case 0x0045e2f6u: goto L_0045e2f6;
        case 0x0045e343u: goto L_0045e343;
        case 0x0045e350u: goto L_0045e350;
        case 0x0045e35eu: goto L_0045e35e;
        case 0x0045e369u: goto L_0045e369;
        case 0x0045e38eu: goto L_0045e38e;
        case 0x0045e392u: goto L_0045e392;
        case 0x0045e399u: goto L_0045e399;
        case 0x0045e3a5u: goto L_0045e3a5;
        case 0x0045e3afu: goto L_0045e3af;
        case 0x0045e3b4u: goto L_0045e3b4;
        case 0x0045e3e1u: goto L_0045e3e1;
        case 0x0045e3e6u: goto L_0045e3e6;
        case 0x0045e3ebu: goto L_0045e3eb;
        case 0x0045e3f1u: goto L_0045e3f1;
        case 0x0045e3f6u: goto L_0045e3f6;
        case 0x0045e404u: goto L_0045e404;
        case 0x0045e408u: goto L_0045e408;
        case 0x0045e412u: goto L_0045e412;
        case 0x0045e41au: goto L_0045e41a;
        case 0x0045e420u: goto L_0045e420;
        case 0x0045e423u: goto L_0045e423;
        case 0x0045e42au: goto L_0045e42a;
        case 0x0045e42fu: goto L_0045e42f;
        case 0x0045e439u: goto L_0045e439;
        case 0x0045e441u: goto L_0045e441;
        case 0x0045e447u: goto L_0045e447;
        case 0x0045e44au: goto L_0045e44a;
        case 0x0045e451u: goto L_0045e451;
        case 0x0045e456u: goto L_0045e456;
        case 0x0045e460u: goto L_0045e460;
        case 0x0045e46bu: goto L_0045e46b;
        case 0x0045e474u: goto L_0045e474;
        case 0x0045e47fu: goto L_0045e47f;
        case 0x0045e486u: goto L_0045e486;
        case 0x0045e491u: goto L_0045e491;
        case 0x0045e4a4u: goto L_0045e4a4;
        case 0x0045e4adu: goto L_0045e4ad;
        case 0x0045e4b1u: goto L_0045e4b1;
        case 0x0045e4b3u: goto L_0045e4b3;
        case 0x0045e4bcu: goto L_0045e4bc;
        case 0x0045e4d6u: goto L_0045e4d6;
        case 0x0045e4dbu: goto L_0045e4db;
        case 0x0045e4e8u: goto L_0045e4e8;
        case 0x0045e4f3u: goto L_0045e4f3;
        case 0x0045e4fcu: goto L_0045e4fc;
        case 0x0045e503u: goto L_0045e503;
        case 0x0045e50du: goto L_0045e50d;
        case 0x0045e518u: goto L_0045e518;
        case 0x0045e521u: goto L_0045e521;
        case 0x0045e52au: goto L_0045e52a;
        case 0x0045e52eu: goto L_0045e52e;
        case 0x0045e53fu: goto L_0045e53f;
        case 0x0045e543u: goto L_0045e543;
        case 0x0045e54du: goto L_0045e54d;
        case 0x0045e55au: goto L_0045e55a;
        case 0x0045e567u: goto L_0045e567;
        case 0x0045e573u: goto L_0045e573;
        case 0x0045e57au: goto L_0045e57a;
        case 0x0045e585u: goto L_0045e585;
        default: cpu->eip = entry_eip; return;
    }
L_0045e1d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x3cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54cba0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54cba4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x5cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e585;
        }
L_0045e22a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e585;
        }
L_0045e235: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0045e257;
        }
L_0045e23c: ;
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffc4u));
L_0045e23f: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045e249;
        }
L_0045e243: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
L_0045e249: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0045e23f;
        }
L_0045e254: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
L_0045e257: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_0045e25c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->ecx * 4u) + 0xffffffc4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045e55a;
        }
L_0045e268: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045e271u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e276u;
        fn_0045dc10(cpu, 0x0045dc10u);
        if (__builtin_expect(cpu->eip != 0x0045e276u, 0)) cpu_run_trampoline(cpu, 0x0045e276u);
L_0045e276: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045e57a;
        }
L_0045e280: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->last_call_va = 0x0045e29cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e2a1u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0045e2a1u, 0)) cpu_run_trampoline(cpu, 0x0045e2a1u);
L_0045e2a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045e573;
        }
L_0045e2ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        MEM8(cpu, (cpu->esi + 0xeu)) = (uint8_t)(DL(cpu));
        MEM32(cpu, (cpu->esi + 0x4cu)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x212u))));
        MEM16(cpu, (cpu->esi + 0xcu)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x40u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x74u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x10u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
L_0045e2f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x30cu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2cd0u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fau))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045e2f6;
        }
L_0045e343: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045e3eb;
        }
L_0045e350: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045e3e1;
        }
L_0045e35e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0045e38e;
        }
L_0045e369: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        if (CC_NE(cpu)) {
            goto L_0045e3e1;
        }
L_0045e38e: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045e3af;
        }
L_0045e392: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e3af;
        }
L_0045e399: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045e3af;
        }
L_0045e3a5: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0045e3e1;
        }
L_0045e3af: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0045e3eb;
        }
L_0045e3b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045e3eb;
        }
L_0045e3e1: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0045e3eb;
        }
L_0045e3e6: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x1cu));
        goto L_0045e3f1;
L_0045e3eb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x1cu));
L_0045e3f1: ;
        cpu->last_call_va = 0x0045e3f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e3f6u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0045e3f6u, 0)) cpu_run_trampoline(cpu, 0x0045e3f6u);
L_0045e3f6: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM8(cpu, (cpu->esi + 0x2cu)) = (uint8_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0045e408;
        }
L_0045e404: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0045e423;
L_0045e408: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e41a;
        }
L_0045e412: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0045e420;
L_0045e41a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0045e420: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0045e423: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045e42f;
        }
L_0045e42a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_0045e44a;
L_0045e42f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e441;
        }
L_0045e439: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0045e447;
L_0045e441: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0045e447: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0045e44a: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045e456;
        }
L_0045e451: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        goto L_0045e474;
L_0045e456: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e46b;
        }
L_0045e460: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        goto L_0045e474;
L_0045e46b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
L_0045e474: ;
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045e4bc;
        }
L_0045e47f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e4a4;
        }
L_0045e486: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->last_call_va = 0x0045e48cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e491u;
        fn_0045e130(cpu, 0x0045e130u);
        if (__builtin_expect(cpu->eip != 0x0045e491u, 0)) cpu_run_trampoline(cpu, 0x0045e491u);
L_0045e491: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->esi + 0x51u)) = (uint8_t)(CL(cpu));
        goto L_0045e4bc;
L_0045e4a4: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xffffffd8u)), (uint8_t)(0x2u));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        if (CC_E(cpu)) {
            goto L_0045e4b1;
        }
L_0045e4ad: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        goto L_0045e4b3;
L_0045e4b1: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
L_0045e4b3: ;
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        MEM8(cpu, (cpu->esi + 0x51u)) = (uint8_t)(DL(cpu));
L_0045e4bc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x74u)));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471dd0u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045e4db;
        }
L_0045e4d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        goto L_0045e4fc;
L_0045e4db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045e4f3;
        }
L_0045e4e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0045e4fc;
L_0045e4f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0045e4fc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045e521;
        }
L_0045e503: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045e518;
        }
L_0045e50d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_0045e521;
L_0045e518: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0045e521: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e525u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e52au;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0045e52au, 0)) cpu_run_trampoline(cpu, 0x0045e52au);
L_0045e52a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e54d;
        }
L_0045e52e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0045e53au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e53fu;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0045e53fu, 0)) cpu_run_trampoline(cpu, 0x0045e53fu);
L_0045e53f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045e54d;
        }
L_0045e543: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0045e54d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x1u);
L_0045e55a: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0045e25c;
        }
L_0045e567: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045e573: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045e575u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045e57au;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0045e57au, 0)) cpu_run_trampoline(cpu, 0x0045e57au);
L_0045e57a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0045e585: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0045f490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f490u: goto L_0045f490;
        case 0x0045f498u: goto L_0045f498;
        case 0x0045f49fu: goto L_0045f49f;
        default: cpu->eip = entry_eip; return;
    }
L_0045f490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045f493u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f498u;
        fn_0045f430(cpu, 0x0045f430u);
        if (__builtin_expect(cpu->eip != 0x0045f498u, 0)) cpu_run_trampoline(cpu, 0x0045f498u);
L_0045f498: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045f49au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f49fu;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x0045f49fu, 0)) cpu_run_trampoline(cpu, 0x0045f49fu);
L_0045f49f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460210u: goto L_00460210;
        case 0x00460215u: goto L_00460215;
        case 0x00460231u: goto L_00460231;
        case 0x00460237u: goto L_00460237;
        case 0x0046023du: goto L_0046023d;
        case 0x0046023fu: goto L_0046023f;
        default: cpu->eip = entry_eip; return;
    }
L_00460210: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046023d;
        }
L_00460215: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(DL(cpu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f06d8u)));
        cpu->edx = (uint32_t)(((cpu->edx * 4u) + 0x4f06d8u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046023d;
        }
L_00460231: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x8u)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046023f;
        }
L_00460237: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00460231;
        }
L_0046023d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046023f: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462d40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462d40u: goto L_00462d40;
        case 0x00462d62u: goto L_00462d62;
        case 0x00462d69u: goto L_00462d69;
        case 0x00462d7au: goto L_00462d7a;
        case 0x00462d98u: goto L_00462d98;
        case 0x00462da0u: goto L_00462da0;
        case 0x00462db2u: goto L_00462db2;
        case 0x00462dbau: goto L_00462dba;
        case 0x00462dbeu: goto L_00462dbe;
        case 0x00462dc2u: goto L_00462dc2;
        case 0x00462dcdu: goto L_00462dcd;
        case 0x00462dd1u: goto L_00462dd1;
        case 0x00462ddau: goto L_00462dda;
        case 0x00462deeu: goto L_00462dee;
        case 0x00462df8u: goto L_00462df8;
        case 0x00462e0au: goto L_00462e0a;
        case 0x00462e0cu: goto L_00462e0c;
        default: cpu->eip = entry_eip; return;
    }
L_00462d40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec00u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00462d5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462d62u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x00462d62u, 0)) cpu_run_trampoline(cpu, 0x00462d62u);
L_00462d62: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00462d7a;
        }
L_00462d69: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbdb8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462d7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec00u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->ebx = (uint32_t)((cpu->eax + 0x4u));
        if (CC_LE(cpu)) {
            goto L_00462e0c;
        }
L_00462d98: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00462da0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->esi + 0x1cu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x200u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00462dba;
        }
L_00462db2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->esi + 0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00462dc2;
        }
L_00462dba: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00462dda;
        }
L_00462dbe: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00462dda;
        }
L_00462dc2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00462dc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462dcdu;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00462dcdu, 0)) cpu_run_trampoline(cpu, 0x00462dcdu);
L_00462dcd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462df8;
        }
L_00462dd1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x6cu)));
L_00462dda: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00462da0;
        }
L_00462dee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462df8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbd7cu);
        cpu->last_call_va = 0x00462e05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462e0au;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00462e0au, 0)) cpu_run_trampoline(cpu, 0x00462e0au);
L_00462e0a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00462e0c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463b20u: goto L_00463b20;
        case 0x00463b2cu: goto L_00463b2c;
        case 0x00463b34u: goto L_00463b34;
        case 0x00463b38u: goto L_00463b38;
        case 0x00463b3eu: goto L_00463b3e;
        case 0x00463b4au: goto L_00463b4a;
        case 0x00463b51u: goto L_00463b51;
        case 0x00463b57u: goto L_00463b57;
        default: cpu->eip = entry_eip; return;
    }
L_00463b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00463b34;
        }
L_00463b2c: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->ecx);
        goto L_00463b3e;
L_00463b34: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00463b3e;
        }
L_00463b38: ;
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->edx);
L_00463b3e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00463b51;
        }
L_00463b4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00463b57;
        }
L_00463b51: ;
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ecx);
L_00463b57: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00465345(CPU* cpu, uint32_t entry_eip) {
L_00465345: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004661d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004661d0u: goto L_004661d0;
        case 0x004661d8u: goto L_004661d8;
        case 0x004661e5u: goto L_004661e5;
        case 0x004661f4u: goto L_004661f4;
        case 0x004661fbu: goto L_004661fb;
        case 0x00466202u: goto L_00466202;
        case 0x00466209u: goto L_00466209;
        case 0x00466210u: goto L_00466210;
        case 0x00466217u: goto L_00466217;
        case 0x0046621eu: goto L_0046621e;
        case 0x00466225u: goto L_00466225;
        case 0x0046622cu: goto L_0046622c;
        case 0x00466233u: goto L_00466233;
        default: cpu->eip = entry_eip; return;
    }
L_004661d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004661d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004661d8u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x004661d8u, 0)) cpu_run_trampoline(cpu, 0x004661d8u);
L_004661d8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_A(cpu)) {
            goto L_00466233;
        }
L_004661e5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x46626cu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x46623cu))) {
            case 0x004661f4u: goto L_004661f4;
            case 0x004661fbu: goto L_004661fb;
            case 0x00466202u: goto L_00466202;
            case 0x00466209u: goto L_00466209;
            case 0x00466210u: goto L_00466210;
            case 0x00466217u: goto L_00466217;
            case 0x0046621eu: goto L_0046621e;
            case 0x00466225u: goto L_00466225;
            case 0x0046622cu: goto L_0046622c;
            case 0x00466233u: goto L_00466233;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x46623cu))); return;
        }
L_004661f4: ;
        cpu->eax = (uint32_t)(0x486190u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004661fb: ;
        cpu->eax = (uint32_t)(0x485a30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466202: ;
        cpu->eax = (uint32_t)(0x486780u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466209: ;
        cpu->eax = (uint32_t)(0x484130u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466210: ;
        cpu->eax = (uint32_t)(0x483b50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466217: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046621e: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466225: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046622c: ;
        cpu->eax = (uint32_t)(0x485700u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466233: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00468c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00468c60u: goto L_00468c60;
        case 0x00468c68u: goto L_00468c68;
        case 0x00468c74u: goto L_00468c74;
        case 0x00468c8au: goto L_00468c8a;
        case 0x00468c92u: goto L_00468c92;
        case 0x00468cbau: goto L_00468cba;
        default: cpu->eip = entry_eip; return;
    }
L_00468c60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00468c63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468c68u;
        fn_0042d060(cpu, 0x0042d060u);
        if (__builtin_expect(cpu->eip != 0x00468c68u, 0)) cpu_run_trampoline(cpu, 0x00468c68u);
L_00468c68: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00468c92;
        }
L_00468c74: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00468c84u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468c8au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00468c8au, 0)) cpu_run_trampoline(cpu, 0x00468c8au); }
L_00468c8a: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00468c92: ;
        MEM32(cpu, (cpu->esi + 0x110u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x2e4u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xdcu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(DX(cpu));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00468cb4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468cbau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00468cbau, 0)) cpu_run_trampoline(cpu, 0x00468cbau); }
L_00468cba: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046c440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046c440u: goto L_0046c440;
        case 0x0046c448u: goto L_0046c448;
        case 0x0046c451u: goto L_0046c451;
        case 0x0046c45cu: goto L_0046c45c;
        case 0x0046c463u: goto L_0046c463;
        case 0x0046c466u: goto L_0046c466;
        case 0x0046c46bu: goto L_0046c46b;
        case 0x0046c46eu: goto L_0046c46e;
        default: cpu->eip = entry_eip; return;
    }
L_0046c440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046c443u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046c448u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0046c448u, 0)) cpu_run_trampoline(cpu, 0x0046c448u);
L_0046c448: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046c46b;
        }
L_0046c451: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0046c46e;
        }
L_0046c45c: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x46c470u))) {
            case 0x0046c463u: goto L_0046c463;
            case 0x0046c466u: goto L_0046c466;
            case 0x0046c46bu: goto L_0046c46b;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x46c470u))); return;
        }
L_0046c463: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x3u)));
L_0046c466: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046c46b: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
L_0046c46e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046dd80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046dd80u: goto L_0046dd80;
        case 0x0046ddb9u: goto L_0046ddb9;
        case 0x0046ddc7u: goto L_0046ddc7;
        case 0x0046ddd8u: goto L_0046ddd8;
        case 0x0046ddf8u: goto L_0046ddf8;
        case 0x0046ddffu: goto L_0046ddff;
        case 0x0046de05u: goto L_0046de05;
        case 0x0046de0cu: goto L_0046de0c;
        case 0x0046de1cu: goto L_0046de1c;
        case 0x0046de28u: goto L_0046de28;
        default: cpu->eip = entry_eip; return;
    }
L_0046dd80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x1au))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0046ddc7;
        }
L_0046ddb9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_0046ddd8;
L_0046ddc7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ddd3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ddd8u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0046ddd8u, 0)) cpu_run_trampoline(cpu, 0x0046ddd8u);
L_0046ddd8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x78u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046de1c;
        }
L_0046ddf8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7d0u));
        if (CC_GE(cpu)) {
            goto L_0046de1c;
        }
L_0046ddff: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046de1c;
        }
L_0046de05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046de1c;
        }
L_0046de0c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4eu);
        cpu->last_call_va = 0x0046de17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046de1cu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046de1cu, 0)) cpu_run_trampoline(cpu, 0x0046de1cu);
L_0046de1c: ;
        cpu->edx = (uint32_t)(0x46de30u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046de23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046de28u;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x0046de28u, 0)) cpu_run_trampoline(cpu, 0x0046de28u);
L_0046de28: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046edd0(CPU* cpu, uint32_t entry_eip) {
L_0046edd0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x12u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046fd90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046fd90u: goto L_0046fd90;
        case 0x0046fda3u: goto L_0046fda3;
        case 0x0046fdb0u: goto L_0046fdb0;
        case 0x0046fdc5u: goto L_0046fdc5;
        case 0x0046fde6u: goto L_0046fde6;
        case 0x0046fdf9u: goto L_0046fdf9;
        case 0x0046fe06u: goto L_0046fe06;
        case 0x0046fe0du: goto L_0046fe0d;
        case 0x0046fe24u: goto L_0046fe24;
        case 0x0046fe3eu: goto L_0046fe3e;
        case 0x0046fe53u: goto L_0046fe53;
        case 0x0046fe67u: goto L_0046fe67;
        case 0x0046fe69u: goto L_0046fe69;
        case 0x0046fe6bu: goto L_0046fe6b;
        case 0x0046fe75u: goto L_0046fe75;
        case 0x0046fe7fu: goto L_0046fe7f;
        case 0x0046fe81u: goto L_0046fe81;
        case 0x0046fe89u: goto L_0046fe89;
        case 0x0046feb0u: goto L_0046feb0;
        case 0x0046feddu: goto L_0046fedd;
        case 0x0046fef2u: goto L_0046fef2;
        case 0x0046fefeu: goto L_0046fefe;
        case 0x0046ff17u: goto L_0046ff17;
        case 0x0046ff19u: goto L_0046ff19;
        case 0x0046ff2eu: goto L_0046ff2e;
        case 0x0046ff3au: goto L_0046ff3a;
        case 0x0046ff53u: goto L_0046ff53;
        case 0x0046ff5bu: goto L_0046ff5b;
        case 0x0046ff64u: goto L_0046ff64;
        case 0x0046ff69u: goto L_0046ff69;
        case 0x0046ff7eu: goto L_0046ff7e;
        case 0x0046ff83u: goto L_0046ff83;
        case 0x0046ff93u: goto L_0046ff93;
        case 0x0046ff9fu: goto L_0046ff9f;
        default: cpu->eip = entry_eip; return;
    }
L_0046fd90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x0046fd9eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fda3u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046fda3u, 0)) cpu_run_trampoline(cpu, 0x0046fda3u);
L_0046fda3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0046fdabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fdb0u;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x0046fdb0u, 0)) cpu_run_trampoline(cpu, 0x0046fdb0u);
L_0046fdb0: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x551504u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x551500u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046fdc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fdc5u;
        fn_0045d750(cpu, 0x0045d750u);
        if (__builtin_expect(cpu->eip != 0x0046fdc5u, 0)) cpu_run_trampoline(cpu, 0x0046fdc5u);
L_0046fdc5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        fpu_push(cpu, (double)(int64_t)MEM64(cpu, (cpu->ebp + 0xfffffff0u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab5e0u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab5e8u)));
        cpu->last_call_va = 0x0046fde1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fde6u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x0046fde6u, 0)) cpu_run_trampoline(cpu, 0x0046fde6u);
L_0046fde6: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(0x1e0u);
        MEM16(cpu, (0x4cc746u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0046fdf4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fdf9u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0046fdf9u, 0)) cpu_run_trampoline(cpu, 0x0046fdf9u);
L_0046fdf9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x5514f8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046ff9f;
        }
L_0046fe06: ;
        MEM32(cpu, (0x5514fcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0046fe0d: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x18u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514f8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1c8u));
        if (CC_L(cpu)) {
            goto L_0046fe0d;
        }
L_0046fe24: ;
        MEM32(cpu, (cpu->eax + 0x1c8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x5514e0u);
        MEM32(cpu, (0x5514e0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5514e4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046fe39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fe3eu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0046fe3eu, 0)) cpu_run_trampoline(cpu, 0x0046fe3eu);
L_0046fe3e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x4cc748u));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x551508u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0046fe53: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        op_cmp16(cpu, MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72au)), (uint16_t)(BX(cpu)));
        if (CC_LE(cpu)) {
            goto L_0046ff83;
        }
L_0046fe67: ;
        goto L_0046fe6b;
L_0046fe69: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0046fe6b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5514fcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046fe7f;
        }
L_0046fe75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (0x5514fcu)) = (uint32_t)(cpu->edx);
        goto L_0046fe81;
L_0046fe7f: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0046fe81: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046ff9f;
        }
L_0046fe89: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551504u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72eu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046feabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046feb0u;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x0046feb0u, 0)) cpu_run_trampoline(cpu, 0x0046feb0u);
L_0046feb0: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc728u))));
        MEM16(cpu, (cpu->edi + 0x14u)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->edi + 0x16u)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, ((cpu->esi * 8u) + 0x4cc728u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046ff19;
        }
L_0046fedd: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72eu))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0046ff53;
        }
L_0046fef2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046fef9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fefeu;
        fn_004700b0(cpu, 0x004700b0u);
        if (__builtin_expect(cpu->eip != 0x0046fefeu, 0)) cpu_run_trampoline(cpu, 0x0046fefeu);
L_0046fefe: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72eu))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0046fef2;
        }
L_0046ff17: ;
        goto L_0046ff53;
L_0046ff19: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72cu))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0046ff53;
        }
L_0046ff2e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046ff35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ff3au;
        fn_004700b0(cpu, 0x004700b0u);
        if (__builtin_expect(cpu->eip != 0x0046ff3au, 0)) cpu_run_trampoline(cpu, 0x0046ff3au);
L_0046ff3a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72cu))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0046ff2e;
        }
L_0046ff53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046ff64;
        }
L_0046ff5b: ;
        MEM32(cpu, ((cpu->esi * 4u) + 0x5514d0u)) = (uint32_t)(cpu->edi);
        goto L_0046ff69;
L_0046ff64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
L_0046ff69: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, ((cpu->esi * 8u) + 0x4cc72au))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0046fe69;
        }
L_0046ff7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0046ff83: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebx);
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0046fe53;
        }
L_0046ff93: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046ff9f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470f70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470f70u: goto L_00470f70;
        case 0x00470f90u: goto L_00470f90;
        case 0x00470f99u: goto L_00470f99;
        case 0x00470fa9u: goto L_00470fa9;
        case 0x00470fb3u: goto L_00470fb3;
        case 0x00470fb8u: goto L_00470fb8;
        case 0x00470fc2u: goto L_00470fc2;
        case 0x00470fc7u: goto L_00470fc7;
        case 0x00470fc9u: goto L_00470fc9;
        case 0x00470fddu: goto L_00470fdd;
        case 0x00470fe1u: goto L_00470fe1;
        case 0x00470fe8u: goto L_00470fe8;
        case 0x00470fefu: goto L_00470fef;
        case 0x00470ff5u: goto L_00470ff5;
        case 0x00470ffdu: goto L_00470ffd;
        case 0x0047100du: goto L_0047100d;
        case 0x00471018u: goto L_00471018;
        case 0x00471021u: goto L_00471021;
        case 0x00471025u: goto L_00471025;
        case 0x0047102du: goto L_0047102d;
        case 0x0047103du: goto L_0047103d;
        case 0x00471048u: goto L_00471048;
        case 0x00471051u: goto L_00471051;
        case 0x00471065u: goto L_00471065;
        case 0x00471089u: goto L_00471089;
        case 0x00471093u: goto L_00471093;
        case 0x00471097u: goto L_00471097;
        case 0x004710a0u: goto L_004710a0;
        case 0x004710adu: goto L_004710ad;
        case 0x004710bfu: goto L_004710bf;
        case 0x004710dau: goto L_004710da;
        case 0x0047112cu: goto L_0047112c;
        case 0x00471130u: goto L_00471130;
        case 0x0047114au: goto L_0047114a;
        case 0x00471154u: goto L_00471154;
        case 0x00471159u: goto L_00471159;
        case 0x00471163u: goto L_00471163;
        case 0x00471168u: goto L_00471168;
        case 0x0047116au: goto L_0047116a;
        case 0x00471179u: goto L_00471179;
        case 0x0047117du: goto L_0047117d;
        case 0x00471186u: goto L_00471186;
        case 0x0047118du: goto L_0047118d;
        case 0x00471194u: goto L_00471194;
        case 0x004711afu: goto L_004711af;
        case 0x004711c0u: goto L_004711c0;
        case 0x004711fau: goto L_004711fa;
        default: cpu->eip = entry_eip; return;
    }
L_00470f70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x88u))));
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004710ad;
        }
L_00470f90: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004710ad;
        }
L_00470f99: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00470fb8;
        }
L_00470fa9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00470fc7;
        }
L_00470fb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470fc9;
L_00470fb8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00470fc7;
        }
L_00470fc2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470fc9;
L_00470fc7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470fc9: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470fd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470fddu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00470fddu, 0)) cpu_run_trampoline(cpu, 0x00470fddu);
L_00470fdd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470fef;
        }
L_00470fe1: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470fe3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470fe8u;
        fn_004704d0(cpu, 0x004704d0u);
        if (__builtin_expect(cpu->eip != 0x00470fe8u, 0)) cpu_run_trampoline(cpu, 0x00470fe8u);
L_00470fe8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470fef: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00470ffd;
        }
L_00470ff5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_00471021;
L_00470ffd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00471018;
        }
L_0047100d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00471021;
L_00471018: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00471021: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047102d;
        }
L_00471025: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_00471051;
L_0047102d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00471048;
        }
L_0047103d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00471051;
L_00471048: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00471051: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x00471060u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471065u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00471065u, 0)) cpu_run_trampoline(cpu, 0x00471065u);
L_00471065: ;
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
        cpu->last_call_va = 0x00471084u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471089u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x00471089u, 0)) cpu_run_trampoline(cpu, 0x00471089u);
L_00471089: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047108eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471093u;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x00471093u, 0)) cpu_run_trampoline(cpu, 0x00471093u);
L_00471093: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004710a0;
        }
L_00471097: ;
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_004710a0: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004710a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004710adu;
        fn_0045dd00(cpu, 0x0045dd00u);
        if (__builtin_expect(cpu->eip != 0x004710adu, 0)) cpu_run_trampoline(cpu, 0x004710adu);
L_004710ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004711fa;
        }
L_004710bf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u))));
        if (CC_L(cpu)) {
            goto L_004711c0;
        }
L_004710da: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x164u));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2ce0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00471127u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047112cu;
        fn_0046b940(cpu, 0x0046b940u);
        if (__builtin_expect(cpu->eip != 0x0047112cu, 0)) cpu_run_trampoline(cpu, 0x0047112cu);
L_0047112c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00471194;
        }
L_00471130: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00471159;
        }
L_0047114a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00471168;
        }
L_00471154: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047116a;
L_00471159: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00471168;
        }
L_00471163: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047116a;
L_00471168: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047116a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00471174u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471179u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00471179u, 0)) cpu_run_trampoline(cpu, 0x00471179u);
L_00471179: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00471194;
        }
L_0047117d: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00471181u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00471186u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00471186u, 0)) cpu_run_trampoline(cpu, 0x00471186u);
L_00471186: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00471188u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047118du;
        fn_00470be0(cpu, 0x00470be0u);
        if (__builtin_expect(cpu->eip != 0x0047118du, 0)) cpu_run_trampoline(cpu, 0x0047118du);
L_0047118d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471194: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x004711aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004711afu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004711afu, 0)) cpu_run_trampoline(cpu, 0x004711afu);
L_004711af: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x471410u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004711c0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2ce0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x471210u);
L_004711fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004722f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004722f0u: goto L_004722f0;
        case 0x0047233bu: goto L_0047233b;
        case 0x0047234au: goto L_0047234a;
        case 0x0047234eu: goto L_0047234e;
        case 0x00472361u: goto L_00472361;
        default: cpu->eip = entry_eip; return;
    }
L_004722f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1900u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00472336u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047233bu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047233bu, 0)) cpu_run_trampoline(cpu, 0x0047233bu);
L_0047233b: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00472345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047234au;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0047234au, 0)) cpu_run_trampoline(cpu, 0x0047234au);
L_0047234a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472361;
        }
L_0047234e: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0xffffeu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00472361: ;
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0x200000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473010u: goto L_00473010;
        case 0x00473023u: goto L_00473023;
        default: cpu->eip = entry_eip; return;
    }
L_00473010: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0047301eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473023u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00473023u, 0)) cpu_run_trampoline(cpu, 0x00473023u);
L_00473023: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2ce0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x473080u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475050(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475050u: goto L_00475050;
        case 0x00475073u: goto L_00475073;
        case 0x00475081u: goto L_00475081;
        case 0x0047509fu: goto L_0047509f;
        case 0x004750abu: goto L_004750ab;
        case 0x004750b6u: goto L_004750b6;
        case 0x004750ceu: goto L_004750ce;
        case 0x004750d2u: goto L_004750d2;
        case 0x004750d7u: goto L_004750d7;
        case 0x004750deu: goto L_004750de;
        case 0x004750fcu: goto L_004750fc;
        case 0x0047511au: goto L_0047511a;
        case 0x0047511fu: goto L_0047511f;
        case 0x00475160u: goto L_00475160;
        case 0x00475188u: goto L_00475188;
        default: cpu->eip = entry_eip; return;
    }
L_00475050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb90u);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x10au);
        cpu->last_call_va = 0x0047506eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475073u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00475073u, 0)) cpu_run_trampoline(cpu, 0x00475073u);
L_00475073: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00475188;
        }
L_00475081: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471ac0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(0x40000000u);
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0xcu)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004750ab;
        }
L_0047509f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_004750ab: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0047511f;
        }
L_004750b6: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x004750c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004750ceu;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x004750ceu, 0)) cpu_run_trampoline(cpu, 0x004750ceu);
L_004750ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047511f;
        }
L_004750d2: ;
        cpu->last_call_va = 0x004750d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004750d7u;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x004750d7u, 0)) cpu_run_trampoline(cpu, 0x004750d7u);
L_004750d7: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004750d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004750deu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x004750deu, 0)) cpu_run_trampoline(cpu, 0x004750deu);
L_004750de: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004750f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004750fcu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x004750fcu, 0)) cpu_run_trampoline(cpu, 0x004750fcu);
L_004750fc: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00475115u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047511au;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x0047511au, 0)) cpu_run_trampoline(cpu, 0x0047511au);
L_0047511a: ;
        cpu->last_call_va = 0x0047511au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047511fu;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x0047511fu, 0)) cpu_run_trampoline(cpu, 0x0047511fu);
L_0047511f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        { uint32_t _a = (cpu->eax + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x100000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x64u);
        cpu->last_call_va = 0x0047515bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475160u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00475160u, 0)) cpu_run_trampoline(cpu, 0x00475160u);
L_00475160: ;
        cpu->eax = (uint32_t)(0x7800u);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x78u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x475190u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
L_00475188: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047b670(CPU* cpu, uint32_t entry_eip) {
L_0047b670: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00477990u; fn_00477980(cpu, 0x00477990u); return;
}

void fn_0047d4d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047d4d0u: goto L_0047d4d0;
        case 0x0047d4e7u: goto L_0047d4e7;
        case 0x0047d4f2u: goto L_0047d4f2;
        case 0x0047d4f7u: goto L_0047d4f7;
        case 0x0047d500u: goto L_0047d500;
        case 0x0047d50au: goto L_0047d50a;
        case 0x0047d513u: goto L_0047d513;
        case 0x0047d515u: goto L_0047d515;
        case 0x0047d519u: goto L_0047d519;
        case 0x0047d522u: goto L_0047d522;
        case 0x0047d538u: goto L_0047d538;
        case 0x0047d56bu: goto L_0047d56b;
        case 0x0047d5a9u: goto L_0047d5a9;
        case 0x0047d5adu: goto L_0047d5ad;
        case 0x0047d5bbu: goto L_0047d5bb;
        case 0x0047d5c0u: goto L_0047d5c0;
        case 0x0047d601u: goto L_0047d601;
        case 0x0047d603u: goto L_0047d603;
        case 0x0047d711u: goto L_0047d711;
        case 0x0047d721u: goto L_0047d721;
        case 0x0047d723u: goto L_0047d723;
        case 0x0047d731u: goto L_0047d731;
        case 0x0047d73bu: goto L_0047d73b;
        case 0x0047d745u: goto L_0047d745;
        case 0x0047d74eu: goto L_0047d74e;
        case 0x0047d756u: goto L_0047d756;
        case 0x0047d764u: goto L_0047d764;
        case 0x0047d766u: goto L_0047d766;
        case 0x0047d76eu: goto L_0047d76e;
        case 0x0047d77cu: goto L_0047d77c;
        case 0x0047d785u: goto L_0047d785;
        case 0x0047d78cu: goto L_0047d78c;
        case 0x0047d7aeu: goto L_0047d7ae;
        case 0x0047d7d4u: goto L_0047d7d4;
        case 0x0047d7f4u: goto L_0047d7f4;
        case 0x0047d7f8u: goto L_0047d7f8;
        case 0x0047d806u: goto L_0047d806;
        case 0x0047d80bu: goto L_0047d80b;
        case 0x0047d84cu: goto L_0047d84c;
        case 0x0047d85cu: goto L_0047d85c;
        case 0x0047d86bu: goto L_0047d86b;
        case 0x0047d879u: goto L_0047d879;
        case 0x0047d87eu: goto L_0047d87e;
        case 0x0047d886u: goto L_0047d886;
        case 0x0047d88fu: goto L_0047d88f;
        case 0x0047d8a5u: goto L_0047d8a5;
        case 0x0047d8a9u: goto L_0047d8a9;
        case 0x0047d8b5u: goto L_0047d8b5;
        case 0x0047d8c7u: goto L_0047d8c7;
        case 0x0047d8dcu: goto L_0047d8dc;
        case 0x0047d8ebu: goto L_0047d8eb;
        case 0x0047d90du: goto L_0047d90d;
        case 0x0047d915u: goto L_0047d915;
        case 0x0047d921u: goto L_0047d921;
        case 0x0047d92bu: goto L_0047d92b;
        case 0x0047d945u: goto L_0047d945;
        case 0x0047d94cu: goto L_0047d94c;
        case 0x0047d95bu: goto L_0047d95b;
        case 0x0047d969u: goto L_0047d969;
        case 0x0047d970u: goto L_0047d970;
        case 0x0047d98du: goto L_0047d98d;
        case 0x0047d9aau: goto L_0047d9aa;
        case 0x0047d9b8u: goto L_0047d9b8;
        case 0x0047d9fbu: goto L_0047d9fb;
        case 0x0047da16u: goto L_0047da16;
        default: cpu->eip = entry_eip; return;
    }
L_0047d4d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0047d4e7;
L_0047d4e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6860u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047d500;
        }
L_0047d4f2: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_0047d4f7;
L_0047d4f7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047d500: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x554700u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047d513;
        }
L_0047d50a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x554700u)) = (uint32_t)(cpu->eax);
        goto L_0047d515;
L_0047d513: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0047d515: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0047d522;
        }
L_0047d519: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047d522: ;
        cpu->ecx = (uint32_t)(0xc5u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x7cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047d9b8;
        }
L_0047d538: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4cb1e8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->edx + 0x4cca20u));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047d7d4;
        }
L_0047d56b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x78u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1au))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7c00u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0xf4u)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(CL(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1au))));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0047d5a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d5a9u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0047d5a9u, 0)) cpu_run_trampoline(cpu, 0x0047d5a9u);
L_0047d5a9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047d601;
        }
L_0047d5ad: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->last_call_va = 0x0047d5b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d5bbu;
        fn_00445a50(cpu, 0x00445a50u);
        if (__builtin_expect(cpu->eip != 0x0047d5bbu, 0)) cpu_run_trampoline(cpu, 0x0047d5bbu);
L_0047d5bb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0047d601;
        }
L_0047d5c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551b24u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4cca8cu)))));
        cpu->eax = (uint32_t)((cpu->edx + cpu->ecx));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4cca20u)));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->ecx);
L_0047d601: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_0047d603: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b38u));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->esi + 0x124u));
        MEM32(cpu, (cpu->esi + 0x128u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x134u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x20eu)) = (uint16_t)(DX(cpu));
        MEM8(cpu, (cpu->esi + 0x30cu)) = (uint8_t)(0x0u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x5550a8u))));
        SET_AX(cpu, (uint16_t)(op_inc16(cpu, AX(cpu))));
        MEM16(cpu, (0x5550a8u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x212u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(0xeaeau);
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x84u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(0x80u);
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->eax = (uint32_t)(0x5550b0u);
        MEM32(cpu, (cpu->esi + 0xecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0xd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xd4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)((cpu->esi + 0xa0u));
        cpu->ecx = (uint32_t)(0x7u);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xa8u)));
        MEM32(cpu, (cpu->esi + 0x200u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x204u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM8(cpu, (cpu->esi + 0x30eu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->esi + 0xb8u)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->esi + 0x2d6u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x2d8u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047d723;
        }
L_0047d711: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d71cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d721u;
        fn_0045d390(cpu, 0x0045d390u);
        if (__builtin_expect(cpu->eip != 0x0047d721u, 0)) cpu_run_trampoline(cpu, 0x0047d721u);
L_0047d721: ;
        goto L_0047d77c;
L_0047d723: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047d76e;
        }
L_0047d731: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0047d745;
        }
L_0047d73b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047d76e;
        }
L_0047d745: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047d766;
        }
L_0047d74e: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_0047d77c;
        }
L_0047d756: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d75fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d764u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x0047d764u, 0)) cpu_run_trampoline(cpu, 0x0047d764u);
L_0047d764: ;
        goto L_0047d77c;
L_0047d766: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_0047d77c;
        }
L_0047d76e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d777u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d77cu;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x0047d77cu, 0)) cpu_run_trampoline(cpu, 0x0047d77cu);
L_0047d77c: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x198u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0047d78c;
        }
L_0047d785: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047d787u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d78cu;
        fn_0047d090(cpu, 0x0047d090u);
        if (__builtin_expect(cpu->eip != 0x0047d78cu, 0)) cpu_run_trampoline(cpu, 0x0047d78cu);
L_0047d78c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1bu);
        cpu->last_call_va = 0x0047d7a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d7aeu;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0047d7aeu, 0)) cpu_run_trampoline(cpu, 0x0047d7aeu);
L_0047d7ae: ;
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
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047d7d4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x78u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1au))));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x18u))));
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0047d7efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d7f4u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0047d7f4u, 0)) cpu_run_trampoline(cpu, 0x0047d7f4u);
L_0047d7f4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047d84c;
        }
L_0047d7f8: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->last_call_va = 0x0047d801u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d806u;
        fn_00445a50(cpu, 0x00445a50u);
        if (__builtin_expect(cpu->eip != 0x0047d806u, 0)) cpu_run_trampoline(cpu, 0x0047d806u);
L_0047d806: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0047d84c;
        }
L_0047d80b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551b24u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x4cca8cu)))));
        cpu->eax = (uint32_t)((cpu->edx + cpu->ecx));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4cca20u)));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->ecx);
L_0047d84c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x1eu))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047d86b;
        }
L_0047d85c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0047d86b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047d601;
        }
L_0047d879: ;
        cpu->last_call_va = 0x0047d879u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d87eu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0047d87eu, 0)) cpu_run_trampoline(cpu, 0x0047d87eu);
L_0047d87e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047d601;
        }
L_0047d886: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x198u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0047d8dc;
        }
L_0047d88f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0047d8a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d8a5u;
        fn_0047d370(cpu, 0x0047d370u);
        if (__builtin_expect(cpu->eip != 0x0047d8a5u, 0)) cpu_run_trampoline(cpu, 0x0047d8a5u);
L_0047d8a5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047d8dc;
        }
L_0047d8a9: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0047d8b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d8b5u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0047d8b5u, 0)) cpu_run_trampoline(cpu, 0x0047d8b5u);
L_0047d8b5: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x8u);
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _a = (cpu->edi + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->last_call_va = 0x0047d8c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d8c7u;
        fn_0042d430(cpu, 0x0042d430u);
        if (__builtin_expect(cpu->eip != 0x0047d8c7u, 0)) cpu_run_trampoline(cpu, 0x0047d8c7u);
L_0047d8c7: ;
        { uint32_t _a = (cpu->eax + 0xeu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0x10u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        MEM32(cpu, (cpu->esi + 0x110u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0047d8dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0047d601;
        }
L_0047d8eb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0x8u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047d908u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d90du;
        fn_0047d410(cpu, 0x0047d410u);
        if (__builtin_expect(cpu->eip != 0x0047d90du, 0)) cpu_run_trampoline(cpu, 0x0047d90du);
L_0047d90d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047d601;
        }
L_0047d915: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0047d91cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d921u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0047d921u, 0)) cpu_run_trampoline(cpu, 0x0047d921u);
L_0047d921: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->ebx + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0047d970;
        }
L_0047d92b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d940u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d945u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0047d945u, 0)) cpu_run_trampoline(cpu, 0x0047d945u);
L_0047d945: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047d95b;
        }
L_0047d94c: ;
        { uint32_t _a = (cpu->eax + 0xeu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0x10u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
L_0047d95b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x20u));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0047d970;
        }
L_0047d969: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0047d92b;
        }
L_0047d970: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d988u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d98du;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0047d98du, 0)) cpu_run_trampoline(cpu, 0x0047d98du);
L_0047d98d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047d9a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047d9aau;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x0047d9aau, 0)) cpu_run_trampoline(cpu, 0x0047d9aau);
L_0047d9aa: ;
        MEM32(cpu, (cpu->esi + 0x110u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_0047d601;
L_0047d9b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1ffu)));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfu))));
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x4cca20u));
        MEM32(cpu, (cpu->esi + 0x60u)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047da16;
        }
L_0047d9fb: ;
        MEM8(cpu, (cpu->esi + 0x30bu)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0xf4u)) = (uint32_t)(cpu->eax);
        goto L_0047d603;
L_0047da16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        MEM8(cpu, (cpu->esi + 0x30bu)) = (uint8_t)(CL(cpu));
        goto L_0047d603;
}

void fn_0047ee90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ee90u: goto L_0047ee90;
        case 0x0047ee9bu: goto L_0047ee9b;
        case 0x0047eeb9u: goto L_0047eeb9;
        default: cpu->eip = entry_eip; return;
    }
L_0047ee90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047ee96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ee9bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ee9bu, 0)) cpu_run_trampoline(cpu, 0x0047ee9bu);
L_0047ee9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x7du);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047eeb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eeb9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047eeb9u, 0)) cpu_run_trampoline(cpu, 0x0047eeb9u);
L_0047eeb9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048000a(CPU* cpu, uint32_t entry_eip) {
L_0048000a: ;
        cpu->eax = (uint32_t)(0x1000u);
        cpu->eip = 0x0048000fu; fn_0047ff40(cpu, 0x0048000fu); return;
}

void fn_00481d60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481d60u: goto L_00481d60;
        case 0x00481d90u: goto L_00481d90;
        case 0x00481dfau: goto L_00481dfa;
        case 0x00481dfeu: goto L_00481dfe;
        case 0x00481e1bu: goto L_00481e1b;
        case 0x00481e22u: goto L_00481e22;
        case 0x00481e29u: goto L_00481e29;
        case 0x00481e2du: goto L_00481e2d;
        case 0x00481e3eu: goto L_00481e3e;
        case 0x00481e42u: goto L_00481e42;
        case 0x00481e44u: goto L_00481e44;
        case 0x00481e4du: goto L_00481e4d;
        case 0x00481e4fu: goto L_00481e4f;
        case 0x00481e53u: goto L_00481e53;
        case 0x00481e90u: goto L_00481e90;
        case 0x00481e96u: goto L_00481e96;
        default: cpu->eip = entry_eip; return;
    }
L_00481d60: ;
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
        cpu->last_call_va = 0x00481d8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481d90u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00481d90u, 0)) cpu_run_trampoline(cpu, 0x00481d90u);
L_00481d90: ;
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
            goto L_00481dfe;
        }
L_00481dfa: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->ecx);
L_00481dfe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xau)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00481e22;
        }
L_00481e1b: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->edx);
        goto L_00481e29;
L_00481e22: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
L_00481e29: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00481e96;
        }
L_00481e2d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00481e42;
        }
L_00481e3e: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00481e44;
L_00481e42: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_00481e44: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00481e4f;
        }
L_00481e4d: ;
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_00481e4f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00481e96;
        }
L_00481e53: ;
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481e8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481e90u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00481e90u, 0)) cpu_run_trampoline(cpu, 0x00481e90u);
L_00481e90: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00481e96: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00484b00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00484b00u: goto L_00484b00;
        case 0x00484b18u: goto L_00484b18;
        case 0x00484b23u: goto L_00484b23;
        case 0x00484b34u: goto L_00484b34;
        case 0x00484b5cu: goto L_00484b5c;
        case 0x00484b60u: goto L_00484b60;
        case 0x00484b6au: goto L_00484b6a;
        case 0x00484b76u: goto L_00484b76;
        case 0x00484b85u: goto L_00484b85;
        case 0x00484b8au: goto L_00484b8a;
        case 0x00484bb7u: goto L_00484bb7;
        case 0x00484bccu: goto L_00484bcc;
        case 0x00484bdbu: goto L_00484bdb;
        case 0x00484be2u: goto L_00484be2;
        case 0x00484be6u: goto L_00484be6;
        case 0x00484bf5u: goto L_00484bf5;
        case 0x00484c03u: goto L_00484c03;
        case 0x00484c14u: goto L_00484c14;
        case 0x00484c31u: goto L_00484c31;
        default: cpu->eip = entry_eip; return;
    }
L_00484b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->edx = (uint32_t)((cpu->esi + 0x184u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00484b13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484b18u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00484b18u, 0)) cpu_run_trampoline(cpu, 0x00484b18u);
L_00484b18: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484be6;
        }
L_00484b23: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00484b5c;
        }
L_00484b34: ;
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
            goto L_00484be6;
        }
L_00484b5c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484b85;
        }
L_00484b60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484b85;
        }
L_00484b6a: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00484b85;
        }
L_00484b76: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00484be6;
        }
L_00484b85: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00484bb7;
        }
L_00484b8a: ;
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
            goto L_00484be6;
        }
L_00484bb7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x216u))));
        if (CC_NE(cpu)) {
            goto L_00484be6;
        }
L_00484bcc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x218u))));
        if (CC_NE(cpu)) {
            goto L_00484be6;
        }
L_00484bdb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484bddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484be2u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00484be2u, 0)) cpu_run_trampoline(cpu, 0x00484be2u);
L_00484be2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484be6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00484c03;
        }
L_00484bf5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_00484c14;
L_00484c03: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x00484c0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484c14u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00484c14u, 0)) cpu_run_trampoline(cpu, 0x00484c14u);
L_00484c14: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00484c2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484c31u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00484c31u, 0)) cpu_run_trampoline(cpu, 0x00484c31u);
L_00484c31: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x484c40u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486f60u: goto L_00486f60;
        case 0x00486f73u: goto L_00486f73;
        case 0x00486f81u: goto L_00486f81;
        case 0x00486f92u: goto L_00486f92;
        case 0x00486f9fu: goto L_00486f9f;
        case 0x00486fafu: goto L_00486faf;
        case 0x00486fccu: goto L_00486fcc;
        case 0x00486ff5u: goto L_00486ff5;
        case 0x00486ffcu: goto L_00486ffc;
        default: cpu->eip = entry_eip; return;
    }
L_00486f60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00486f81;
        }
L_00486f73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00486f92;
L_00486f81: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486f8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486f92u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00486f92u, 0)) cpu_run_trampoline(cpu, 0x00486f92u);
L_00486f92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00486ff5;
        }
L_00486f9f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00486ff5;
        }
L_00486faf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00486fc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486fccu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00486fccu, 0)) cpu_run_trampoline(cpu, 0x00486fccu);
L_00486fcc: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487000u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486ff5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486ff7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486ffcu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00486ffcu, 0)) cpu_run_trampoline(cpu, 0x00486ffcu);
L_00486ffc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488e70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488e70u: goto L_00488e70;
        case 0x00488e99u: goto L_00488e99;
        default: cpu->eip = entry_eip; return;
    }
L_00488e70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xccu)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xc7u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00488e94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488e99u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00488e99u, 0)) cpu_run_trampoline(cpu, 0x00488e99u);
L_00488e99: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a950u: goto L_0048a950;
        case 0x0048a961u: goto L_0048a961;
        case 0x0048a966u: goto L_0048a966;
        case 0x0048a972u: goto L_0048a972;
        case 0x0048a977u: goto L_0048a977;
        case 0x0048a97du: goto L_0048a97d;
        case 0x0048a987u: goto L_0048a987;
        case 0x0048a98cu: goto L_0048a98c;
        case 0x0048a992u: goto L_0048a992;
        case 0x0048a999u: goto L_0048a999;
        case 0x0048a9a3u: goto L_0048a9a3;
        case 0x0048a9a8u: goto L_0048a9a8;
        case 0x0048a9aeu: goto L_0048a9ae;
        case 0x0048a9bcu: goto L_0048a9bc;
        case 0x0048a9c3u: goto L_0048a9c3;
        default: cpu->eip = entry_eip; return;
    }
L_0048a950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048a966;
        }
L_0048a961: ;
        cpu->last_call_va = 0x0048a961u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a966u;
        fn_00472810(cpu, 0x00472810u);
        if (__builtin_expect(cpu->eip != 0x0048a966u, 0)) cpu_run_trampoline(cpu, 0x0048a966u);
L_0048a966: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048a97d;
        }
L_0048a972: ;
        cpu->last_call_va = 0x0048a972u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a977u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0048a977u, 0)) cpu_run_trampoline(cpu, 0x0048a977u);
L_0048a977: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->edi);
L_0048a97d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048a992;
        }
L_0048a987: ;
        cpu->last_call_va = 0x0048a987u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a98cu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048a98cu, 0)) cpu_run_trampoline(cpu, 0x0048a98cu);
L_0048a98c: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(cpu->edi);
L_0048a992: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a994u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a999u;
        fn_0046aa30(cpu, 0x0046aa30u);
        if (__builtin_expect(cpu->eip != 0x0048a999u, 0)) cpu_run_trampoline(cpu, 0x0048a999u);
L_0048a999: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0048a9ae;
        }
L_0048a9a3: ;
        cpu->last_call_va = 0x0048a9a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a9a8u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048a9a8u, 0)) cpu_run_trampoline(cpu, 0x0048a9a8u);
L_0048a9a8: ;
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(cpu->edi);
L_0048a9ae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x0048a9b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a9bcu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048a9bcu, 0)) cpu_run_trampoline(cpu, 0x0048a9bcu);
L_0048a9bc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a9beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a9c3u;
        fn_0047cf30(cpu, 0x0047cf30u);
        if (__builtin_expect(cpu->eip != 0x0048a9c3u, 0)) cpu_run_trampoline(cpu, 0x0048a9c3u);
L_0048a9c3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048d050(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048d050u: goto L_0048d050;
        case 0x0048d067u: goto L_0048d067;
        case 0x0048d086u: goto L_0048d086;
        case 0x0048d099u: goto L_0048d099;
        case 0x0048d0a6u: goto L_0048d0a6;
        case 0x0048d0bau: goto L_0048d0ba;
        case 0x0048d0c4u: goto L_0048d0c4;
        case 0x0048d0d9u: goto L_0048d0d9;
        case 0x0048d0e6u: goto L_0048d0e6;
        case 0x0048d0fau: goto L_0048d0fa;
        case 0x0048d104u: goto L_0048d104;
        case 0x0048d119u: goto L_0048d119;
        case 0x0048d126u: goto L_0048d126;
        case 0x0048d12fu: goto L_0048d12f;
        case 0x0048d133u: goto L_0048d133;
        case 0x0048d144u: goto L_0048d144;
        case 0x0048d150u: goto L_0048d150;
        case 0x0048d156u: goto L_0048d156;
        case 0x0048d182u: goto L_0048d182;
        case 0x0048d1a2u: goto L_0048d1a2;
        default: cpu->eip = entry_eip; return;
    }
L_0048d050: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xcu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        if (CC_E(cpu)) {
            goto L_0048d1a2;
        }
L_0048d067: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x1a3eu);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffbu)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0048d0ba;
        }
L_0048d086: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xefu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048d094u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d099u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0048d099u, 0)) cpu_run_trampoline(cpu, 0x0048d099u);
L_0048d099: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d0a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d0a6u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0048d0a6u, 0)) cpu_run_trampoline(cpu, 0x0048d0a6u);
L_0048d0a6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x2eau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d0b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d0bau;
        fn_0045ebd0(cpu, 0x0045ebd0u);
        if (__builtin_expect(cpu->eip != 0x0048d0bau, 0)) cpu_run_trampoline(cpu, 0x0048d0bau);
L_0048d0ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0048d0fa;
        }
L_0048d0c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xdfu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048d0d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d0d9u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0048d0d9u, 0)) cpu_run_trampoline(cpu, 0x0048d0d9u);
L_0048d0d9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d0e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d0e6u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0048d0e6u, 0)) cpu_run_trampoline(cpu, 0x0048d0e6u);
L_0048d0e6: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x2ecu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->last_call_va = 0x0048d0f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d0fau;
        fn_0045ebd0(cpu, 0x0045ebd0u);
        if (__builtin_expect(cpu->eip != 0x0048d0fau, 0)) cpu_run_trampoline(cpu, 0x0048d0fau);
L_0048d0fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0048d126;
        }
L_0048d104: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xf7u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048d114u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d119u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0048d119u, 0)) cpu_run_trampoline(cpu, 0x0048d119u);
L_0048d119: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d121u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d126u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0048d126u, 0)) cpu_run_trampoline(cpu, 0x0048d126u);
L_0048d126: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048d12au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048d12fu;
        fn_0048bb40(cpu, 0x0048bb40u);
        if (__builtin_expect(cpu->eip != 0x0048d12fu, 0)) cpu_run_trampoline(cpu, 0x0048d12fu);
L_0048d12f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048d1a2;
        }
L_0048d133: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4873f0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048d182;
        }
L_0048d144: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048d182;
        }
L_0048d150: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048d182;
        }
L_0048d156: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2dcu)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2deu)) = (uint16_t)(CX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048d182: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2dcu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM16(cpu, (cpu->esi + 0x2deu)) = (uint16_t)(AX(cpu));
L_0048d1a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e730u: goto L_0048e730;
        case 0x0048e739u: goto L_0048e739;
        case 0x0048e795u: goto L_0048e795;
        case 0x0048e79eu: goto L_0048e79e;
        case 0x0048e7a6u: goto L_0048e7a6;
        case 0x0048e7b5u: goto L_0048e7b5;
        case 0x0048e7bcu: goto L_0048e7bc;
        case 0x0048e7d2u: goto L_0048e7d2;
        default: cpu->eip = entry_eip; return;
    }
L_0048e730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048e734u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e739u;
        fn_0048de50(cpu, 0x0048de50u);
        if (__builtin_expect(cpu->eip != 0x0048e739u, 0)) cpu_run_trampoline(cpu, 0x0048e739u);
L_0048e739: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ecx + 0x30u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x200u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->last_call_va = 0x0048e790u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e795u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048e795u, 0)) cpu_run_trampoline(cpu, 0x0048e795u);
L_0048e795: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048e7b5;
        }
L_0048e79e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048e7a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e7a6u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048e7a6u, 0)) cpu_run_trampoline(cpu, 0x0048e7a6u);
L_0048e7a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e7b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e7b5u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048e7b5u, 0)) cpu_run_trampoline(cpu, 0x0048e7b5u);
L_0048e7b5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e7b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e7bcu;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048e7bcu, 0)) cpu_run_trampoline(cpu, 0x0048e7bcu);
L_0048e7bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e7e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0048e7cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e7d2u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048e7d2u, 0)) cpu_run_trampoline(cpu, 0x0048e7d2u);
L_0048e7d2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048fd70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048fd70u: goto L_0048fd70;
        case 0x0048fd7cu: goto L_0048fd7c;
        case 0x0048fd88u: goto L_0048fd88;
        case 0x0048fd8eu: goto L_0048fd8e;
        case 0x0048fd98u: goto L_0048fd98;
        case 0x0048fd9cu: goto L_0048fd9c;
        case 0x0048fda6u: goto L_0048fda6;
        case 0x0048fdaeu: goto L_0048fdae;
        case 0x0048fdb4u: goto L_0048fdb4;
        case 0x0048fdb7u: goto L_0048fdb7;
        case 0x0048fdc4u: goto L_0048fdc4;
        case 0x0048fdc9u: goto L_0048fdc9;
        case 0x0048fdd3u: goto L_0048fdd3;
        case 0x0048fddbu: goto L_0048fddb;
        case 0x0048fde6u: goto L_0048fde6;
        case 0x0048fdf0u: goto L_0048fdf0;
        case 0x0048fdf4u: goto L_0048fdf4;
        case 0x0048fdfeu: goto L_0048fdfe;
        case 0x0048fe09u: goto L_0048fe09;
        case 0x0048fe12u: goto L_0048fe12;
        case 0x0048fe1cu: goto L_0048fe1c;
        case 0x0048fe21u: goto L_0048fe21;
        case 0x0048fe2bu: goto L_0048fe2b;
        case 0x0048fe36u: goto L_0048fe36;
        case 0x0048fe3cu: goto L_0048fe3c;
        case 0x0048fe3fu: goto L_0048fe3f;
        case 0x0048fe4bu: goto L_0048fe4b;
        case 0x0048fe64u: goto L_0048fe64;
        case 0x0048fe74u: goto L_0048fe74;
        default: cpu->eip = entry_eip; return;
    }
L_0048fd70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048fde6;
        }
L_0048fd7c: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fde6;
        }
L_0048fd88: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048fde6;
        }
L_0048fd8e: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fd9c;
        }
L_0048fd98: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0048fdb7;
L_0048fd9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048fdae;
        }
L_0048fda6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        goto L_0048fdb4;
L_0048fdae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
L_0048fdb4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048fdb7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fdc9;
        }
L_0048fdc4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048fe3f;
L_0048fdc9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048fddb;
        }
L_0048fdd3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        goto L_0048fe3c;
L_0048fddb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048fe3f;
L_0048fde6: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fdf4;
        }
L_0048fdf0: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0048fe12;
L_0048fdf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048fe09;
        }
L_0048fdfe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048fe12;
L_0048fe09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048fe12: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fe21;
        }
L_0048fe1c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048fe3f;
L_0048fe21: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048fe36;
        }
L_0048fe2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048fe3f;
L_0048fe36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
L_0048fe3c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0048fe3f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048fe46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fe4bu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048fe4bu, 0)) cpu_run_trampoline(cpu, 0x0048fe4bu);
L_0048fe4b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->last_call_va = 0x0048fe5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fe64u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048fe64u, 0)) cpu_run_trampoline(cpu, 0x0048fe64u);
L_0048fe64: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048fe6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fe74u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048fe74u, 0)) cpu_run_trampoline(cpu, 0x0048fe74u);
L_0048fe74: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48fe90u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490700u: goto L_00490700;
        case 0x00490715u: goto L_00490715;
        case 0x00490721u: goto L_00490721;
        case 0x00490727u: goto L_00490727;
        case 0x00490729u: goto L_00490729;
        case 0x00490735u: goto L_00490735;
        case 0x0049073bu: goto L_0049073b;
        case 0x00490747u: goto L_00490747;
        case 0x0049074bu: goto L_0049074b;
        case 0x00490755u: goto L_00490755;
        case 0x00490761u: goto L_00490761;
        case 0x0049076du: goto L_0049076d;
        case 0x00490777u: goto L_00490777;
        case 0x004907a2u: goto L_004907a2;
        case 0x004907adu: goto L_004907ad;
        case 0x004907b4u: goto L_004907b4;
        default: cpu->eip = entry_eip; return;
    }
L_00490700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00490729;
        }
L_00490715: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00490729;
        }
L_00490721: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_00490729;
        }
L_00490727: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_00490729: ;
        cpu->edx = (uint32_t)(0x4906a0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00490730u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490735u;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x00490735u, 0)) cpu_run_trampoline(cpu, 0x00490735u);
L_00490735: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004907b4;
        }
L_0049073b: ;
        cpu->edx = (uint32_t)(0x11cu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490742u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490747u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00490747u, 0)) cpu_run_trampoline(cpu, 0x00490747u);
L_00490747: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004907ad;
        }
L_0049074b: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0049076d;
        }
L_00490755: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049076d;
        }
L_00490761: ;
        MEM32(cpu, (cpu->eax + 0x114u)) = (uint32_t)(0xau);
        goto L_00490777;
L_0049076d: ;
        MEM32(cpu, (cpu->eax + 0x114u)) = (uint32_t)(0x2u);
L_00490777: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4906e0u);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049079du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004907a2u;
        fn_004904c0(cpu, 0x004904c0u);
        if (__builtin_expect(cpu->eip != 0x004907a2u, 0)) cpu_run_trampoline(cpu, 0x004907a2u);
L_004907a2: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004907ad: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004907afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004907b4u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004907b4u, 0)) cpu_run_trampoline(cpu, 0x004907b4u);
L_004907b4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004915d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004915d0u: goto L_004915d0;
        case 0x004915d9u: goto L_004915d9;
        case 0x004915e5u: goto L_004915e5;
        case 0x004915e9u: goto L_004915e9;
        default: cpu->eip = entry_eip; return;
    }
L_004915d0: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_004915e9;
        }
L_004915d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004915e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004915e5u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x004915e5u, 0)) cpu_run_trampoline(cpu, 0x004915e5u);
L_004915e5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004915e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492670(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492670u: goto L_00492670;
        case 0x0049267bu: goto L_0049267b;
        case 0x0049267fu: goto L_0049267f;
        case 0x00492685u: goto L_00492685;
        case 0x00492687u: goto L_00492687;
        case 0x00492689u: goto L_00492689;
        case 0x0049268du: goto L_0049268d;
        case 0x00492693u: goto L_00492693;
        case 0x0049269au: goto L_0049269a;
        default: cpu->eip = entry_eip; return;
    }
L_00492670: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab07cu));
          cpu->last_call_va = 0x00492675u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049267bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049267bu, 0)) cpu_run_trampoline(cpu, 0x0049267bu); }
L_0049267b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00492687;
        }
L_0049267f: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049267fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492685u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00492685u, 0)) cpu_run_trampoline(cpu, 0x00492685u); }
L_00492685: ;
        goto L_00492689;
L_00492687: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00492689: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049269a;
        }
L_0049268d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049268eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492693u;
        fn_00496ef0(cpu, 0x00496ef0u);
        if (__builtin_expect(cpu->eip != 0x00492693u, 0)) cpu_run_trampoline(cpu, 0x00492693u);
L_00492693: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049269a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004930f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004930f0u: goto L_004930f0;
        case 0x004930fdu: goto L_004930fd;
        case 0x00493106u: goto L_00493106;
        case 0x0049310cu: goto L_0049310c;
        case 0x00493144u: goto L_00493144;
        case 0x00493148u: goto L_00493148;
        case 0x0049314eu: goto L_0049314e;
        case 0x00493150u: goto L_00493150;
        case 0x00493156u: goto L_00493156;
        case 0x0049315du: goto L_0049315d;
        case 0x00493163u: goto L_00493163;
        case 0x00493166u: goto L_00493166;
        case 0x00493168u: goto L_00493168;
        default: cpu->eip = entry_eip; return;
    }
L_004930f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x74u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x004930f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004930fdu;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x004930fdu, 0)) cpu_run_trampoline(cpu, 0x004930fdu);
L_004930fd: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00493150;
        }
L_00493106: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00493107u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049310cu;
        fn_00495090(cpu, 0x00495090u);
        if (__builtin_expect(cpu->eip != 0x0049310cu, 0)) cpu_run_trampoline(cpu, 0x0049310cu);
L_0049310c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x48u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x4cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x493170u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0xffffffffu);
        { uint32_t _t = MEM32(cpu, (0x4ab048u));
          cpu->last_call_va = 0x0049313eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493144u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00493144u, 0)) cpu_run_trampoline(cpu, 0x00493144u); }
L_00493144: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00493168;
        }
L_00493148: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x00493148u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049314eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049314eu, 0)) cpu_run_trampoline(cpu, 0x0049314eu); }
L_0049314e: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_00493150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00493151u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493156u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00493156u, 0)) cpu_run_trampoline(cpu, 0x00493156u);
L_00493156: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00493166;
        }
L_0049315d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049315eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493163u;
        fn_00496ef0(cpu, 0x00496ef0u);
        if (__builtin_expect(cpu->eip != 0x00493163u, 0)) cpu_run_trampoline(cpu, 0x00493163u);
L_00493163: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00493166: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00493168: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494f20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494f20u: goto L_00494f20;
        case 0x00494f2du: goto L_00494f2d;
        case 0x00494f34u: goto L_00494f34;
        case 0x00494f45u: goto L_00494f45;
        case 0x00494f4au: goto L_00494f4a;
        case 0x00494f54u: goto L_00494f54;
        default: cpu->eip = entry_eip; return;
    }
L_00494f20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4da1f0u));
        if (CC_B(cpu)) {
            goto L_00494f4a;
        }
L_00494f2d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4da450u));
        if (CC_A(cpu)) {
            goto L_00494f4a;
        }
L_00494f34: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x4da1f0u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494f40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494f45u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00494f45u, 0)) cpu_run_trampoline(cpu, 0x00494f45u);
L_00494f45: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494f4a: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab110u));
          cpu->last_call_va = 0x00494f4eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494f54u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494f54u, 0)) cpu_run_trampoline(cpu, 0x00494f54u); }
L_00494f54: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496f90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496f90u: goto L_00496f90;
        case 0x00496faau: goto L_00496faa;
        case 0x00496fb6u: goto L_00496fb6;
        case 0x00496fccu: goto L_00496fcc;
        case 0x00496fd1u: goto L_00496fd1;
        case 0x00496fd2u: goto L_00496fd2;
        case 0x00496fd7u: goto L_00496fd7;
        case 0x00497038u: goto L_00497038;
        case 0x0049703du: goto L_0049703d;
        case 0x00497046u: goto L_00497046;
        case 0x00497050u: goto L_00497050;
        case 0x00497057u: goto L_00497057;
        case 0x0049705du: goto L_0049705d;
        case 0x00497067u: goto L_00497067;
        default: cpu->eip = entry_eip; return;
    }
L_00496f90: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x76cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x46u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00497067;
        }
L_00496faa: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x8au));
        if (CC_G(cpu)) {
            goto L_00497067;
        }
L_00496fb6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4da55cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00496fd2;
        }
L_00496fcc: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_00496fd2;
        }
L_00496fd1: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00496fd2: ;
        cpu->last_call_va = 0x00496fd2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496fd7u;
        fn_0049b990(cpu, 0x0049b990u);
        if (__builtin_expect(cpu->eip != 0x00496fd7u, 0)) cpu_run_trampoline(cpu, 0x00496fd7u);
L_00496fd7: ;
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 8u)));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffffu));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4da470u)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->edi);
        cpu->ebp = (uint32_t)((cpu->edx + cpu->eax + 0x7c558180u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x50u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00497057;
        }
L_00497038: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049705d;
        }
L_0049703d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4da474u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049705d;
        }
L_00497046: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049704bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497050u;
        fn_0049bcb0(cpu, 0x0049bcb0u);
        if (__builtin_expect(cpu->eip != 0x00497050u, 0)) cpu_run_trampoline(cpu, 0x00497050u);
L_00497050: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049705d;
        }
L_00497057: ;
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(MEM32(cpu, (0x4da478u)))));
L_0049705d: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497067: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498770u: goto L_00498770;
        case 0x0049877cu: goto L_0049877c;
        case 0x0049878fu: goto L_0049878f;
        case 0x004987abu: goto L_004987ab;
        case 0x004987b6u: goto L_004987b6;
        case 0x004987ccu: goto L_004987cc;
        case 0x004987ddu: goto L_004987dd;
        case 0x004987e7u: goto L_004987e7;
        case 0x004987ecu: goto L_004987ec;
        case 0x004987feu: goto L_004987fe;
        case 0x00498805u: goto L_00498805;
        case 0x00498828u: goto L_00498828;
        case 0x0049882bu: goto L_0049882b;
        case 0x0049883fu: goto L_0049883f;
        default: cpu->eip = entry_eip; return;
    }
L_00498770: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00498777u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049877cu;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x0049877cu, 0)) cpu_run_trampoline(cpu, 0x0049877cu);
L_0049877c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004987b6;
        }
L_0049878f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004987a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004987abu;
        fn_00492df0(cpu, 0x00492df0u);
        if (__builtin_expect(cpu->eip != 0x004987abu, 0)) cpu_run_trampoline(cpu, 0x004987abu);
L_004987ab: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049883f;
        }
L_004987b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x14u));
        cpu->edx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004987c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004987ccu;
        fn_00492f50(cpu, 0x00492f50u);
        if (__builtin_expect(cpu->eip != 0x004987ccu, 0)) cpu_run_trampoline(cpu, 0x004987ccu);
L_004987cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_0049883f;
        }
L_004987dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0049882b;
        }
L_004987e7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u))));
        if (CC_G(cpu)) {
            goto L_0049882b;
        }
L_004987ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffff4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00498805;
        }
L_004987fe: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x8u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049882b;
        }
L_00498805: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00498823u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498828u;
        fn_00498930(cpu, 0x00498930u);
        if (__builtin_expect(cpu->eip != 0x00498828u, 0)) cpu_run_trampoline(cpu, 0x00498828u);
L_00498828: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x28u)));
L_0049882b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_B(cpu)) {
            goto L_004987dd;
        }
L_0049883f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499360u: goto L_00499360;
        case 0x0049936fu: goto L_0049936f;
        case 0x0049938au: goto L_0049938a;
        case 0x00499390u: goto L_00499390;
        case 0x004993a3u: goto L_004993a3;
        case 0x004993aeu: goto L_004993ae;
        case 0x004993b6u: goto L_004993b6;
        case 0x004993bbu: goto L_004993bb;
        case 0x004993c6u: goto L_004993c6;
        default: cpu->eip = entry_eip; return;
    }
L_00499360: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_004993b6;
        }
L_0049936f: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004993b6;
        }
L_0049938a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049938bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499390u;
        fn_0049af20(cpu, 0x0049af20u);
        if (__builtin_expect(cpu->eip != 0x00499390u, 0)) cpu_run_trampoline(cpu, 0x00499390u);
L_00499390: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049939eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004993a3u;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x004993a3u, 0)) cpu_run_trampoline(cpu, 0x004993a3u);
L_004993a3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004993a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004993aeu;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x004993aeu, 0)) cpu_run_trampoline(cpu, 0x004993aeu);
L_004993ae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004993b6: ;
        cpu->last_call_va = 0x004993b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004993bbu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x004993bbu, 0)) cpu_run_trampoline(cpu, 0x004993bbu);
L_004993bb: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x004993c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004993c6u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x004993c6u, 0)) cpu_run_trampoline(cpu, 0x004993c6u);
L_004993c6: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049ae30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049ae30u: goto L_0049ae30;
        case 0x0049ae40u: goto L_0049ae40;
        case 0x0049ae69u: goto L_0049ae69;
        case 0x0049ae6eu: goto L_0049ae6e;
        case 0x0049ae76u: goto L_0049ae76;
        case 0x0049ae7bu: goto L_0049ae7b;
        case 0x0049ae7eu: goto L_0049ae7e;
        case 0x0049ae81u: goto L_0049ae81;
        case 0x0049ae87u: goto L_0049ae87;
        case 0x0049ae8du: goto L_0049ae8d;
        case 0x0049ae91u: goto L_0049ae91;
        case 0x0049ae97u: goto L_0049ae97;
        case 0x0049aea6u: goto L_0049aea6;
        case 0x0049aeabu: goto L_0049aeab;
        case 0x0049aeb6u: goto L_0049aeb6;
        default: cpu->eip = entry_eip; return;
    }
L_0049ae30: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_AE(cpu)) {
            goto L_0049aea6;
        }
L_0049ae40: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edi = (uint32_t)(((cpu->eax * 4u) + 0x556a60u));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + cpu->esi + 0x4u))));
        cpu->eax = (uint32_t)((cpu->edx + cpu->esi));
        cpu->edx = (uint32_t)(0x1u);
        op_test8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049aea6;
        }
L_0049ae69: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049aea6;
        }
L_0049ae6e: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d79a4u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049ae97;
        }
L_0049ae76: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0049ae8d;
        }
L_0049ae7b: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049ae87;
        }
L_0049ae7e: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049ae97;
        }
L_0049ae81: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff4u);
        goto L_0049ae91;
L_0049ae87: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff5u);
        goto L_0049ae91;
L_0049ae8d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff6u);
L_0049ae91: ;
        { uint32_t _t = MEM32(cpu, (0x4ab174u));
          cpu->last_call_va = 0x0049ae91u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ae97u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049ae97u, 0)) cpu_run_trampoline(cpu, 0x0049ae97u); }
L_0049ae97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax + cpu->esi)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049aea6: ;
        cpu->last_call_va = 0x0049aea6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aeabu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049aeabu, 0)) cpu_run_trampoline(cpu, 0x0049aeabu);
L_0049aeab: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x0049aeb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aeb6u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049aeb6u, 0)) cpu_run_trampoline(cpu, 0x0049aeb6u);
L_0049aeb6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c700u: goto L_0049c700;
        case 0x0049c714u: goto L_0049c714;
        default: cpu->eip = entry_eip; return;
    }
L_0049c700: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4da5b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c70fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c714u;
        fn_0049c510(cpu, 0x0049c510u);
        if (__builtin_expect(cpu->eip != 0x0049c714u, 0)) cpu_run_trampoline(cpu, 0x0049c714u);
L_0049c714: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049e170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049e170u: goto L_0049e170;
        case 0x0049e18fu: goto L_0049e18f;
        case 0x0049e19eu: goto L_0049e19e;
        case 0x0049e1b7u: goto L_0049e1b7;
        case 0x0049e1d0u: goto L_0049e1d0;
        case 0x0049e1e9u: goto L_0049e1e9;
        case 0x0049e202u: goto L_0049e202;
        case 0x0049e207u: goto L_0049e207;
        case 0x0049e213u: goto L_0049e213;
        case 0x0049e21du: goto L_0049e21d;
        case 0x0049e225u: goto L_0049e225;
        case 0x0049e22cu: goto L_0049e22c;
        case 0x0049e22fu: goto L_0049e22f;
        case 0x0049e234u: goto L_0049e234;
        case 0x0049e240u: goto L_0049e240;
        case 0x0049e246u: goto L_0049e246;
        case 0x0049e253u: goto L_0049e253;
        case 0x0049e257u: goto L_0049e257;
        case 0x0049e25fu: goto L_0049e25f;
        case 0x0049e266u: goto L_0049e266;
        case 0x0049e269u: goto L_0049e269;
        case 0x0049e270u: goto L_0049e270;
        case 0x0049e273u: goto L_0049e273;
        case 0x0049e278u: goto L_0049e278;
        case 0x0049e27du: goto L_0049e27d;
        case 0x0049e282u: goto L_0049e282;
        case 0x0049e295u: goto L_0049e295;
        case 0x0049e2a3u: goto L_0049e2a3;
        case 0x0049e2a8u: goto L_0049e2a8;
        case 0x0049e2b9u: goto L_0049e2b9;
        case 0x0049e2bfu: goto L_0049e2bf;
        case 0x0049e2e0u: goto L_0049e2e0;
        case 0x0049e2e2u: goto L_0049e2e2;
        case 0x0049e2e8u: goto L_0049e2e8;
        case 0x0049e2f0u: goto L_0049e2f0;
        case 0x0049e2f7u: goto L_0049e2f7;
        case 0x0049e2fau: goto L_0049e2fa;
        case 0x0049e2ffu: goto L_0049e2ff;
        case 0x0049e306u: goto L_0049e306;
        case 0x0049e30bu: goto L_0049e30b;
        case 0x0049e30eu: goto L_0049e30e;
        case 0x0049e311u: goto L_0049e311;
        case 0x0049e316u: goto L_0049e316;
        case 0x0049e31bu: goto L_0049e31b;
        case 0x0049e320u: goto L_0049e320;
        case 0x0049e32cu: goto L_0049e32c;
        case 0x0049e333u: goto L_0049e333;
        case 0x0049e33du: goto L_0049e33d;
        default: cpu->eip = entry_eip; return;
    }
L_0049e170: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffeu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        if (CC_A(cpu)) {
            goto L_0049e33d;
        }
L_0049e18f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x49e368u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x49e348u))) {
            case 0x0049e19eu: goto L_0049e19e;
            case 0x0049e1b7u: goto L_0049e1b7;
            case 0x0049e1d0u: goto L_0049e1d0;
            case 0x0049e1e9u: goto L_0049e1e9;
            case 0x0049e202u: goto L_0049e202;
            case 0x0049e33du: goto L_0049e33d;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x49e348u))); return;
        }
L_0049e19e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5559ecu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edi = (uint32_t)(0x5559ecu);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x1u);
        goto L_0049e21d;
L_0049e1b7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5559f0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edi = (uint32_t)(0x5559f0u);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x1u);
        goto L_0049e21d;
L_0049e1d0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5559f4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edi = (uint32_t)(0x5559f4u);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x1u);
        goto L_0049e21d;
L_0049e1e9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5559f8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edi = (uint32_t)(0x5559f8u);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x1u);
        goto L_0049e21d;
L_0049e202: ;
        cpu->last_call_va = 0x0049e202u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e207u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x0049e207u, 0)) cpu_run_trampoline(cpu, 0x0049e207u);
L_0049e207: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049e20eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e213u;
        fn_0049e380(cpu, 0x0049e380u);
        if (__builtin_expect(cpu->eip != 0x0049e213u, 0)) cpu_run_trampoline(cpu, 0x0049e213u);
L_0049e213: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
L_0049e21d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e22f;
        }
L_0049e225: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049e227u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e22cu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049e22cu, 0)) cpu_run_trampoline(cpu, 0x0049e22cu);
L_0049e22c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049e22f: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049e253;
        }
L_0049e234: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e333;
        }
L_0049e240: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049e241u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e246u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049e246u, 0)) cpu_run_trampoline(cpu, 0x0049e246u);
L_0049e246: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049e253: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049e273;
        }
L_0049e257: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e269;
        }
L_0049e25f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049e261u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e266u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049e266u, 0)) cpu_run_trampoline(cpu, 0x0049e266u);
L_0049e266: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049e269: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0049e26bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e270u;
        fn_00491450(cpu, 0x00491450u);
        if (__builtin_expect(cpu->eip != 0x0049e270u, 0)) cpu_run_trampoline(cpu, 0x0049e270u);
L_0049e270: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049e273: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049e282;
        }
L_0049e278: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0xbu));
        if (CC_E(cpu)) {
            goto L_0049e282;
        }
L_0049e27d: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0049e2a3;
        }
L_0049e282: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(0x0u);
        if (CC_NE(cpu)) {
            goto L_0049e2e2;
        }
L_0049e295: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(0x8cu);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
L_0049e2a3: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0049e2e2;
        }
L_0049e2a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4da030u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da034u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0049e2e8;
        }
L_0049e2b9: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
L_0049e2bf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x50u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + cpu->ecx + 0x8u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4da030u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4da034u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0049e2bf;
        }
L_0049e2e0: ;
        goto L_0049e2e8;
L_0049e2e2: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
L_0049e2e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049e2fa;
        }
L_0049e2f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049e2f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e2f7u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049e2f7u, 0)) cpu_run_trampoline(cpu, 0x0049e2f7u);
L_0049e2f7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049e2fa: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0049e30b;
        }
L_0049e2ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0049e304u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e306u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049e306u, 0)) cpu_run_trampoline(cpu, 0x0049e306u); }
L_0049e306: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049e311;
L_0049e30b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0049e30cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049e30eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049e30eu, 0)) cpu_run_trampoline(cpu, 0x0049e30eu); }
L_0049e30e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049e311: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049e320;
        }
L_0049e316: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0xbu));
        if (CC_E(cpu)) {
            goto L_0049e320;
        }
L_0049e31b: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0049e333;
        }
L_0049e320: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->esi + 0x54u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0049e333;
        }
L_0049e32c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x58u)) = (uint32_t)(cpu->edx);
L_0049e333: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049e33d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a067a(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a067au: goto L_004a067a;
        case 0x004a0687u: goto L_004a0687;
        case 0x004a0689u: goto L_004a0689;
        case 0x004a068fu: goto L_004a068f;
        default: cpu->eip = entry_eip; return;
    }
L_004a067a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004a0689;
        }
L_004a0687: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004a0689: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a068au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a068fu;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x004a068fu, 0)) cpu_run_trampoline(cpu, 0x004a068fu);
L_004a068f: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x4a069bu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a112b(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a112bu: goto L_004a112b;
        case 0x004a1132u: goto L_004a1132;
        case 0x004a1191u: goto L_004a1191;
        case 0x004a1197u: goto L_004a1197;
        case 0x004a11a9u: goto L_004a11a9;
        default: cpu->eip = entry_eip; return;
    }
L_004a112b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a1191;
        }
L_004a1132: ;
        cpu->eax = (uint32_t)((uint32_t)(AL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4db17cu)))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4db178u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a1191: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(0x4u);
L_004a1197: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a1197;
        }
L_004a11a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1bd6(CPU* cpu, uint32_t entry_eip) {
L_004a1bd6: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a264d(CPU* cpu, uint32_t entry_eip) {
L_004a264d: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a30d0(CPU* cpu, uint32_t entry_eip) {
L_004a30d0: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3bac(CPU* cpu, uint32_t entry_eip) {
L_004a3bac: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4606(CPU* cpu, uint32_t entry_eip) {
L_004a4606: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4f96(CPU* cpu, uint32_t entry_eip) {
L_004a4f96: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5f60(CPU* cpu, uint32_t entry_eip) {
L_004a5f60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a6720(CPU* cpu, uint32_t entry_eip) {
L_004a6720: ;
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

void fn_004a6ed4(CPU* cpu, uint32_t entry_eip) {
L_004a6ed4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a767e(CPU* cpu, uint32_t entry_eip) {
L_004a767e: ;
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

void fn_004a7dfb(CPU* cpu, uint32_t entry_eip) {
L_004a7dfb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8451(CPU* cpu, uint32_t entry_eip) {
L_004a8451: ;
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

void fn_004a8ad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8ad0u: goto L_004a8ad0;
        case 0x004a8b0fu: goto L_004a8b0f;
        default: cpu->eip = entry_eip; return;
    }
L_004a8ad0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->esi = (uint32_t)(0x4ac4d0u);
        cpu->edi = (uint32_t)((cpu->esp + 0x8u));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x1cu));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab1d8u));
          cpu->last_call_va = 0x004a8b09u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8b0fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a8b0fu, 0)) cpu_run_trampoline(cpu, 0x004a8b0fu); }
L_004a8b0f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004a9c1b(CPU* cpu, uint32_t entry_eip) {
L_004a9c1b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9e00u: goto L_004a9e00;
        case 0x004a9e09u: goto L_004a9e09;
        default: cpu->eip = entry_eip; return;
    }
L_004a9e00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9e04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9e09u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9e09u, 0)) cpu_run_trampoline(cpu, 0x004a9e09u);
L_004a9e09: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9fc8(CPU* cpu, uint32_t entry_eip) {
L_004a9fc8: ;
        cpu->eax = (uint32_t)(0x4acc60u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004aa170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a03c0u: goto L_004a03c0;
        case 0x004a03cau: goto L_004a03ca;
        case 0x004a03d4u: goto L_004a03d4;
        case 0x004a03d8u: goto L_004a03d8;
        case 0x004a03deu: goto L_004a03de;
        case 0x004a03e4u: goto L_004a03e4;
        case 0x004a03e7u: goto L_004a03e7;
        case 0x004aa170u: goto L_004aa170;
        default: cpu->eip = entry_eip; return;
    }
L_004a03c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a03e7;
        }
L_004a03ca: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a03de;
        }
L_004a03d4: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a03de;
        }
L_004a03d8: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        goto L_004a03e7;
L_004a03de: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a03dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a03e4u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a03e4u, 0)) cpu_run_trampoline(cpu, 0x004a03e4u);
L_004a03e4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a03e7: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004aa170: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffc8u));
        goto L_004a03c0;
}

