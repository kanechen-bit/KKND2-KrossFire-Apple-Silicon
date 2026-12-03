#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004022b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004022b0u: goto L_004022b0;
        case 0x004022c2u: goto L_004022c2;
        case 0x004022ccu: goto L_004022cc;
        case 0x004022cfu: goto L_004022cf;
        case 0x004022d9u: goto L_004022d9;
        case 0x004022dfu: goto L_004022df;
        case 0x004022e4u: goto L_004022e4;
        case 0x004022eau: goto L_004022ea;
        case 0x004022efu: goto L_004022ef;
        default: cpu->eip = entry_eip; return;
    }
L_004022b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004022ef;
        }
L_004022c2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3cu)));
        if (CC_E(cpu)) {
            goto L_004022ea;
        }
L_004022cc: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004022df;
        }
L_004022cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004022d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004022d9u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x004022d9u, 0)) cpu_run_trampoline(cpu, 0x004022d9u);
L_004022d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004022df: ;
        cpu->last_call_va = 0x004022dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004022e4u;
        fn_00402960(cpu, 0x00402960u);
        if (__builtin_expect(cpu->eip != 0x004022e4u, 0)) cpu_run_trampoline(cpu, 0x004022e4u);
L_004022e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004022ea: ;
        cpu->last_call_va = 0x004022eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004022efu;
        fn_00402250(cpu, 0x00402250u);
        if (__builtin_expect(cpu->eip != 0x004022efu, 0)) cpu_run_trampoline(cpu, 0x004022efu);
L_004022ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00402fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402fc0u: goto L_00402fc0;
        case 0x00402fe6u: goto L_00402fe6;
        case 0x00402ff6u: goto L_00402ff6;
        case 0x0040301au: goto L_0040301a;
        case 0x00403021u: goto L_00403021;
        default: cpu->eip = entry_eip; return;
    }
L_00402fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(AX(cpu))); MEM16(cpu, _a) = _v; }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_G(cpu)) {
            goto L_0040301a;
        }
L_00402fe6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00402ff1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402ff6u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00402ff6u, 0)) cpu_run_trampoline(cpu, 0x00402ff6u);
L_00402ff6: ;
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x90u));
          cpu->last_call_va = 0x00403014u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040301au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0040301au, 0)) cpu_run_trampoline(cpu, 0x0040301au); }
L_0040301a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040301cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403021u;
        fn_00403840(cpu, 0x00403840u);
        if (__builtin_expect(cpu->eip != 0x00403021u, 0)) cpu_run_trampoline(cpu, 0x00403021u);
L_00403021: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404aa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404aa0u: goto L_00404aa0;
        case 0x00404aacu: goto L_00404aac;
        case 0x00404abdu: goto L_00404abd;
        case 0x00404af1u: goto L_00404af1;
        default: cpu->eip = entry_eip; return;
    }
L_00404aa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->last_call_va = 0x00404aa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404aacu;
        fn_00402a00(cpu, 0x00402a00u);
        if (__builtin_expect(cpu->eip != 0x00404aacu, 0)) cpu_run_trampoline(cpu, 0x00404aacu);
L_00404aac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        cpu->last_call_va = 0x00404ab8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404abdu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00404abdu, 0)) cpu_run_trampoline(cpu, 0x00404abdu);
L_00404abd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe0u)));
        { uint32_t _a = (cpu->edi + 0x50u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->edi + 0x34u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x38u)) = (uint32_t)(0x3u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00404aecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404af1u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00404af1u, 0)) cpu_run_trampoline(cpu, 0x00404af1u);
L_00404af1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405d40(CPU* cpu, uint32_t entry_eip) {
L_00405d40: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x38u);
        cpu->eip = 0x00405a90u; fn_00405a90(cpu, 0x00405a90u); return;
}

void fn_004066b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004066b0u: goto L_004066b0;
        case 0x004066b6u: goto L_004066b6;
        case 0x004066bbu: goto L_004066bb;
        default: cpu->eip = entry_eip; return;
    }
L_004066b0: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x12u)), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004066bb;
        }
L_004066b6: ;
        cpu->eip = 0x004209a0u; fn_004209a0(cpu, 0x004209a0u); return;
L_004066bb: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004076a0(CPU* cpu, uint32_t entry_eip) {
L_004076a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004084e0(CPU* cpu, uint32_t entry_eip) {
L_004084e0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4e1ec4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1ec8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004096a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004096a0u: goto L_004096a0;
        case 0x004096a7u: goto L_004096a7;
        case 0x004096abu: goto L_004096ab;
        case 0x004096b1u: goto L_004096b1;
        default: cpu->eip = entry_eip; return;
    }
L_004096a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004096b1;
        }
L_004096a7: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_004096b1;
        }
L_004096ab: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
L_004096b1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040b820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040b820u: goto L_0040b820;
        case 0x0040b842u: goto L_0040b842;
        case 0x0040b850u: goto L_0040b850;
        case 0x0040b857u: goto L_0040b857;
        case 0x0040b85cu: goto L_0040b85c;
        case 0x0040b863u: goto L_0040b863;
        case 0x0040b86fu: goto L_0040b86f;
        case 0x0040b873u: goto L_0040b873;
        case 0x0040b87bu: goto L_0040b87b;
        case 0x0040b87eu: goto L_0040b87e;
        case 0x0040b882u: goto L_0040b882;
        case 0x0040b88du: goto L_0040b88d;
        case 0x0040b894u: goto L_0040b894;
        case 0x0040b8a8u: goto L_0040b8a8;
        case 0x0040b8b8u: goto L_0040b8b8;
        case 0x0040b8c2u: goto L_0040b8c2;
        case 0x0040b8c7u: goto L_0040b8c7;
        case 0x0040b8e6u: goto L_0040b8e6;
        case 0x0040b8ebu: goto L_0040b8eb;
        case 0x0040b908u: goto L_0040b908;
        case 0x0040b916u: goto L_0040b916;
        case 0x0040b91du: goto L_0040b91d;
        case 0x0040b922u: goto L_0040b922;
        case 0x0040b929u: goto L_0040b929;
        case 0x0040b935u: goto L_0040b935;
        case 0x0040b93au: goto L_0040b93a;
        case 0x0040b941u: goto L_0040b941;
        case 0x0040b954u: goto L_0040b954;
        case 0x0040b964u: goto L_0040b964;
        case 0x0040b96eu: goto L_0040b96e;
        case 0x0040b973u: goto L_0040b973;
        case 0x0040b990u: goto L_0040b990;
        case 0x0040b995u: goto L_0040b995;
        case 0x0040b99du: goto L_0040b99d;
        case 0x0040b9a7u: goto L_0040b9a7;
        case 0x0040b9aau: goto L_0040b9aa;
        case 0x0040b9c1u: goto L_0040b9c1;
        case 0x0040b9cau: goto L_0040b9ca;
        default: cpu->eip = entry_eip; return;
    }
L_0040b820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u) + 0x34u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0040b87e;
        }
L_0040b842: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040b857;
        }
L_0040b850: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040b86f;
L_0040b857: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040b863;
        }
L_0040b85c: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040b86f;
L_0040b863: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040b86f: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b87b;
        }
L_0040b873: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->esi * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040b842;
        }
L_0040b87b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0040b87e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040b88d;
        }
L_0040b882: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040b88d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040b88fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b894u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040b894u, 0)) cpu_run_trampoline(cpu, 0x0040b894u);
L_0040b894: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0x4u));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)))));
        cpu->eax = (uint32_t)((cpu->esi + 0x1cu));
        cpu->esi = (uint32_t)(0x4u);
L_0040b8a8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edx)))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040b8a8;
        }
L_0040b8b8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040b8c7;
        }
L_0040b8c2: ;
        cpu->esi = (uint32_t)(0x1u);
L_0040b8c7: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x20cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040b8eb;
        }
L_0040b8e6: ;
        cpu->ecx = (uint32_t)(0x1u);
L_0040b8eb: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->edx + 0x8u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b9c1;
        }
L_0040b908: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0040b91d;
        }
L_0040b916: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_0040b935;
L_0040b91d: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0040b929;
        }
L_0040b922: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_0040b935;
L_0040b929: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_0040b935: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xcu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040b9aa;
        }
L_0040b93a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040b93cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b941u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0040b941u, 0)) cpu_run_trampoline(cpu, 0x0040b941u);
L_0040b941: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x4u));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)))));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x1cu));
L_0040b954: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edx)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040b954;
        }
L_0040b964: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040b973;
        }
L_0040b96e: ;
        cpu->ecx = (uint32_t)(0x1u);
L_0040b973: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040b995;
        }
L_0040b990: ;
        cpu->ecx = (uint32_t)(0x1u);
L_0040b995: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u))));
        if (CC_LE(cpu)) {
            goto L_0040b9a7;
        }
L_0040b99d: ;
        cpu->edi = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        goto L_0040b9aa;
L_0040b9a7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040b9aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->edx + 0x8u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040b908;
        }
L_0040b9c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040b9c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040b9cau;
        fn_0040b360(cpu, 0x0040b360u);
        if (__builtin_expect(cpu->eip != 0x0040b9cau, 0)) cpu_run_trampoline(cpu, 0x0040b9cau);
L_0040b9ca: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004106b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004106b0u: goto L_004106b0;
        case 0x004106c3u: goto L_004106c3;
        case 0x004106cbu: goto L_004106cb;
        case 0x004106d4u: goto L_004106d4;
        case 0x004106dbu: goto L_004106db;
        case 0x004106e1u: goto L_004106e1;
        case 0x004106e8u: goto L_004106e8;
        case 0x004106f0u: goto L_004106f0;
        case 0x004106f9u: goto L_004106f9;
        case 0x00410700u: goto L_00410700;
        case 0x00410706u: goto L_00410706;
        case 0x00410711u: goto L_00410711;
        case 0x00410718u: goto L_00410718;
        case 0x0041071cu: goto L_0041071c;
        case 0x00410724u: goto L_00410724;
        case 0x00410734u: goto L_00410734;
        case 0x0041073bu: goto L_0041073b;
        case 0x00410742u: goto L_00410742;
        case 0x00410746u: goto L_00410746;
        case 0x0041074fu: goto L_0041074f;
        case 0x00410753u: goto L_00410753;
        case 0x00410755u: goto L_00410755;
        case 0x0041075bu: goto L_0041075b;
        case 0x00410768u: goto L_00410768;
        case 0x00410776u: goto L_00410776;
        case 0x0041077au: goto L_0041077a;
        case 0x0041079fu: goto L_0041079f;
        case 0x004107a6u: goto L_004107a6;
        case 0x004107aau: goto L_004107aa;
        case 0x004107b1u: goto L_004107b1;
        default: cpu->eip = entry_eip; return;
    }
L_004106b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004106cb;
        }
L_004106c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->edx);
        goto L_004106d4;
L_004106cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (0x4e1f40u)) = (uint32_t)(cpu->ecx);
L_004106d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004106e1;
        }
L_004106db: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
L_004106e1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004106f0;
        }
L_004106e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        goto L_004106f9;
L_004106f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (0x4e1f4cu)) = (uint32_t)(cpu->ecx);
L_004106f9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00410706;
        }
L_00410700: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
L_00410706: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004107b1;
        }
L_00410711: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041071c;
        }
L_00410718: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edx;
          cpu->last_call_va = 0x0041071au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041071cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041071cu, 0)) cpu_run_trampoline(cpu, 0x0041071cu); }
L_0041071c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004107b1;
        }
L_00410724: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4cb1e8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00410753;
        }
L_00410734: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00410746;
        }
L_0041073b: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041073du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410742u;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x00410742u, 0)) cpu_run_trampoline(cpu, 0x00410742u);
L_00410742: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00410755;
L_00410746: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041074au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041074fu;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0041074fu, 0)) cpu_run_trampoline(cpu, 0x0041074fu);
L_0041074f: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00410755;
L_00410753: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00410755: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004107b1;
        }
L_0041075b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4cb1e8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004107b1;
        }
L_00410768: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00410771u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410776u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00410776u, 0)) cpu_run_trampoline(cpu, 0x00410776u);
L_00410776: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004107a6;
        }
L_0041077a: ;
        MEM32(cpu, (cpu->eax + 0x7cu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)((cpu->esi + 0x20u));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x78u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041079au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041079fu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0041079fu, 0)) cpu_run_trampoline(cpu, 0x0041079fu);
L_0041079f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004107a6: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004107b1;
        }
L_004107aa: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004107acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004107b1u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x004107b1u, 0)) cpu_run_trampoline(cpu, 0x004107b1u);
L_004107b1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004115f0(CPU* cpu, uint32_t entry_eip) {
L_004115f0: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x411590u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00417c50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00417c50u: goto L_00417c50;
        case 0x00417c6eu: goto L_00417c6e;
        case 0x00417c8bu: goto L_00417c8b;
        case 0x00417c90u: goto L_00417c90;
        case 0x00417c98u: goto L_00417c98;
        case 0x00417c9cu: goto L_00417c9c;
        case 0x00417cb3u: goto L_00417cb3;
        case 0x00417cbeu: goto L_00417cbe;
        case 0x00417cc5u: goto L_00417cc5;
        case 0x00417cc9u: goto L_00417cc9;
        case 0x00417cd3u: goto L_00417cd3;
        case 0x00417cd5u: goto L_00417cd5;
        case 0x00417cddu: goto L_00417cdd;
        case 0x00417ce7u: goto L_00417ce7;
        case 0x00417cfau: goto L_00417cfa;
        case 0x00417d02u: goto L_00417d02;
        case 0x00417d0du: goto L_00417d0d;
        case 0x00417d14u: goto L_00417d14;
        case 0x00417d18u: goto L_00417d18;
        case 0x00417d22u: goto L_00417d22;
        case 0x00417d24u: goto L_00417d24;
        case 0x00417d2au: goto L_00417d2a;
        case 0x00417d31u: goto L_00417d31;
        case 0x00417d38u: goto L_00417d38;
        case 0x00417d43u: goto L_00417d43;
        case 0x00417d56u: goto L_00417d56;
        case 0x00417d61u: goto L_00417d61;
        case 0x00417d66u: goto L_00417d66;
        case 0x00417d71u: goto L_00417d71;
        case 0x00417d78u: goto L_00417d78;
        case 0x00417d7cu: goto L_00417d7c;
        case 0x00417d8cu: goto L_00417d8c;
        case 0x00417d8eu: goto L_00417d8e;
        case 0x00417d9bu: goto L_00417d9b;
        case 0x00417daeu: goto L_00417dae;
        case 0x00417db6u: goto L_00417db6;
        case 0x00417dc1u: goto L_00417dc1;
        case 0x00417dc8u: goto L_00417dc8;
        case 0x00417dccu: goto L_00417dcc;
        case 0x00417dd6u: goto L_00417dd6;
        case 0x00417dd8u: goto L_00417dd8;
        case 0x00417de5u: goto L_00417de5;
        case 0x00417df8u: goto L_00417df8;
        case 0x00417e00u: goto L_00417e00;
        case 0x00417e0bu: goto L_00417e0b;
        case 0x00417e12u: goto L_00417e12;
        case 0x00417e16u: goto L_00417e16;
        case 0x00417e20u: goto L_00417e20;
        case 0x00417e22u: goto L_00417e22;
        case 0x00417e2fu: goto L_00417e2f;
        case 0x00417e42u: goto L_00417e42;
        case 0x00417e47u: goto L_00417e47;
        case 0x00417e52u: goto L_00417e52;
        case 0x00417e5au: goto L_00417e5a;
        case 0x00417e65u: goto L_00417e65;
        case 0x00417e6cu: goto L_00417e6c;
        case 0x00417e70u: goto L_00417e70;
        case 0x00417e80u: goto L_00417e80;
        case 0x00417e87u: goto L_00417e87;
        case 0x00417e94u: goto L_00417e94;
        default: cpu->eip = entry_eip; return;
    }
L_00417c50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x2020u));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x204cu)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00417e94;
        }
L_00417c6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x4e36c8u))));
        if (CC_E(cpu)) {
            goto L_00417cdd;
        }
L_00417c8b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x2cu)), (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00417cdd;
        }
L_00417c90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->last_call_va = 0x00417c93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417c98u;
        fn_004054e0(cpu, 0x004054e0u);
        if (__builtin_expect(cpu->eip != 0x00417c98u, 0)) cpu_run_trampoline(cpu, 0x00417c98u);
L_00417c98: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00417cdd;
        }
L_00417c9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1d04u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00417d38;
        }
L_00417cb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_00417cc9;
        }
L_00417cbe: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00417cc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417cc5u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00417cc5u, 0)) cpu_run_trampoline(cpu, 0x00417cc5u);
L_00417cc5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417cd5;
        }
L_00417cc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00417cb3;
        }
L_00417cd3: ;
        goto L_00417d38;
L_00417cd5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x4bu);
        goto L_00417d2a;
L_00417cdd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417d38;
        }
L_00417ce7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x233cu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2368u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00417d38;
        }
L_00417cfa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->last_call_va = 0x00417cfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417d02u;
        fn_004054e0(cpu, 0x004054e0u);
        if (__builtin_expect(cpu->eip != 0x00417d02u, 0)) cpu_run_trampoline(cpu, 0x00417d02u);
L_00417d02: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00417d18;
        }
L_00417d0d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00417d0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417d14u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00417d14u, 0)) cpu_run_trampoline(cpu, 0x00417d14u);
L_00417d14: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417d24;
        }
L_00417d18: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00417cfa;
        }
L_00417d22: ;
        goto L_00417d38;
L_00417d24: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x36u);
L_00417d2a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00417d2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417d31u;
        fn_0040ff70(cpu, 0x0040ff70u);
        if (__builtin_expect(cpu->eip != 0x00417d31u, 0)) cpu_run_trampoline(cpu, 0x00417d31u);
L_00417d31: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00417d38: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417e94;
        }
L_00417d43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2974u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417d9b;
        }
L_00417d56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x28u))));
        if (CC_NE(cpu)) {
            goto L_00417d7c;
        }
L_00417d61: ;
        cpu->last_call_va = 0x00417d61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417d66u;
        fn_004054e0(cpu, 0x004054e0u);
        if (__builtin_expect(cpu->eip != 0x00417d66u, 0)) cpu_run_trampoline(cpu, 0x00417d66u);
L_00417d66: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4au))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00417d7c;
        }
L_00417d71: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00417d73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417d78u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00417d78u, 0)) cpu_run_trampoline(cpu, 0x00417d78u);
L_00417d78: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417d8e;
        }
L_00417d7c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2974u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00417d56;
        }
L_00417d8c: ;
        goto L_00417d9b;
L_00417d8e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x35u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00417d96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417d9bu;
        fn_0040ff70(cpu, 0x0040ff70u);
        if (__builtin_expect(cpu->eip != 0x00417d9bu, 0)) cpu_run_trampoline(cpu, 0x00417d9bu);
L_00417d9b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x19e8u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1a14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00417de5;
        }
L_00417dae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->last_call_va = 0x00417db1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417db6u;
        fn_004054e0(cpu, 0x004054e0u);
        if (__builtin_expect(cpu->eip != 0x00417db6u, 0)) cpu_run_trampoline(cpu, 0x00417db6u);
L_00417db6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00417dcc;
        }
L_00417dc1: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00417dc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417dc8u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00417dc8u, 0)) cpu_run_trampoline(cpu, 0x00417dc8u);
L_00417dc8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417dd8;
        }
L_00417dcc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00417dae;
        }
L_00417dd6: ;
        goto L_00417de5;
L_00417dd8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x34u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00417de0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417de5u;
        fn_0040ff70(cpu, 0x0040ff70u);
        if (__builtin_expect(cpu->eip != 0x00417de5u, 0)) cpu_run_trampoline(cpu, 0x00417de5u);
L_00417de5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1d04u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00417e2f;
        }
L_00417df8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->last_call_va = 0x00417dfbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417e00u;
        fn_004054e0(cpu, 0x004054e0u);
        if (__builtin_expect(cpu->eip != 0x00417e00u, 0)) cpu_run_trampoline(cpu, 0x00417e00u);
L_00417e00: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4au))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00417e16;
        }
L_00417e0b: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00417e0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417e12u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00417e12u, 0)) cpu_run_trampoline(cpu, 0x00417e12u);
L_00417e12: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417e22;
        }
L_00417e16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00417df8;
        }
L_00417e20: ;
        goto L_00417e2f;
L_00417e22: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x33u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00417e2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417e2fu;
        fn_0040ff70(cpu, 0x0040ff70u);
        if (__builtin_expect(cpu->eip != 0x00417e2fu, 0)) cpu_run_trampoline(cpu, 0x00417e2fu);
L_00417e2f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2974u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x29a0u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417e94;
        }
L_00417e42: ;
        cpu->ebx = (uint32_t)(0x1000000u);
L_00417e47: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00417e70;
        }
L_00417e52: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->last_call_va = 0x00417e55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417e5au;
        fn_004054e0(cpu, 0x004054e0u);
        if (__builtin_expect(cpu->eip != 0x00417e5au, 0)) cpu_run_trampoline(cpu, 0x00417e5au);
L_00417e5a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4au))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00417e70;
        }
L_00417e65: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00417e67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417e6cu;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00417e6cu, 0)) cpu_run_trampoline(cpu, 0x00417e6cu);
L_00417e6c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00417e87;
        }
L_00417e70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2974u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00417e47;
        }
L_00417e80: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00417e87: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x32u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00417e8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417e94u;
        fn_0040ff70(cpu, 0x0040ff70u);
        if (__builtin_expect(cpu->eip != 0x00417e94u, 0)) cpu_run_trampoline(cpu, 0x00417e94u);
L_00417e94: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041a460(CPU* cpu, uint32_t entry_eip) {
L_0041a460: ;
        cpu->edx = (uint32_t)(0x12cu);
        cpu->ecx = (uint32_t)(0x4e3888u);
        cpu->eip = 0x00465580u; fn_00465580(cpu, 0x00465580u); return;
}

void fn_0041c610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041c610u: goto L_0041c610;
        case 0x0041c62cu: goto L_0041c62c;
        default: cpu->eip = entry_eip; return;
    }
L_0041c610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b0578u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041c627u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c62cu;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x0041c62cu, 0)) cpu_run_trampoline(cpu, 0x0041c62cu);
L_0041c62c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041d780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d780u: goto L_0041d780;
        case 0x0041d79fu: goto L_0041d79f;
        case 0x0041d7a8u: goto L_0041d7a8;
        case 0x0041d7ceu: goto L_0041d7ce;
        case 0x0041d7d6u: goto L_0041d7d6;
        case 0x0041d7e9u: goto L_0041d7e9;
        case 0x0041d7f4u: goto L_0041d7f4;
        case 0x0041d806u: goto L_0041d806;
        case 0x0041d810u: goto L_0041d810;
        case 0x0041d821u: goto L_0041d821;
        case 0x0041d831u: goto L_0041d831;
        case 0x0041d843u: goto L_0041d843;
        case 0x0041d84bu: goto L_0041d84b;
        case 0x0041d86fu: goto L_0041d86f;
        case 0x0041d87fu: goto L_0041d87f;
        case 0x0041d884u: goto L_0041d884;
        case 0x0041d890u: goto L_0041d890;
        case 0x0041d8a1u: goto L_0041d8a1;
        case 0x0041d8a7u: goto L_0041d8a7;
        case 0x0041d8b7u: goto L_0041d8b7;
        case 0x0041d8efu: goto L_0041d8ef;
        case 0x0041d8f2u: goto L_0041d8f2;
        case 0x0041d919u: goto L_0041d919;
        case 0x0041d91du: goto L_0041d91d;
        case 0x0041d925u: goto L_0041d925;
        case 0x0041d933u: goto L_0041d933;
        case 0x0041d93cu: goto L_0041d93c;
        case 0x0041d941u: goto L_0041d941;
        case 0x0041d96bu: goto L_0041d96b;
        case 0x0041d96fu: goto L_0041d96f;
        case 0x0041d977u: goto L_0041d977;
        case 0x0041d97fu: goto L_0041d97f;
        case 0x0041d988u: goto L_0041d988;
        case 0x0041d991u: goto L_0041d991;
        default: cpu->eip = entry_eip; return;
    }
L_0041d780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041d991;
        }
L_0041d79f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0041d991;
        }
L_0041d7a8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->last_call_va = 0x0041d7c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d7ceu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0041d7ceu, 0)) cpu_run_trampoline(cpu, 0x0041d7ceu);
L_0041d7ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041d991;
        }
L_0041d7d6: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x7u)));
        cpu->edx = (uint32_t)(0x10u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0041d7f4;
        }
L_0041d7e9: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x2u);
L_0041d7f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)((cpu->ecx + 0xfffffffeu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041d810;
        }
L_0041d806: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0041d810: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x7u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0041d831;
        }
L_0041d821: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0041d831: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffffffeu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0041d84b;
        }
L_0041d843: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0041d84b: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)((cpu->esi + cpu->eax));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0041d8b7;
        }
L_0041d86f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_0041d87f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u))));
        if (CC_GE(cpu)) {
            goto L_0041d8a7;
        }
L_0041d884: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_0041d890: ;
        MEM16(cpu, (cpu->edx + cpu->eax)) = (uint16_t)(0x0u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041d890;
        }
L_0041d8a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0041d8a7: ;
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041d87f;
        }
L_0041d8b7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        MEM16(cpu, (cpu->eax + (cpu->edx * 2u))) = (uint16_t)(0x1u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        goto L_0041d8f2;
L_0041d8ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_0041d8f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->last_call_va = 0x0041d914u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d919u;
        fn_0041d9a0(cpu, 0x0041d9a0u);
        if (__builtin_expect(cpu->eip != 0x0041d919u, 0)) cpu_run_trampoline(cpu, 0x0041d919u);
L_0041d919: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041d991;
        }
L_0041d91d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0041d991;
        }
L_0041d925: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041d991;
        }
L_0041d933: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_L(cpu)) {
            goto L_0041d991;
        }
L_0041d93c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_E(cpu)) {
            goto L_0041d991;
        }
L_0041d941: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->last_call_va = 0x0041d966u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d96bu;
        fn_0041d9a0(cpu, 0x0041d9a0u);
        if (__builtin_expect(cpu->eip != 0x0041d96bu, 0)) cpu_run_trampoline(cpu, 0x0041d96bu);
L_0041d96b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041d991;
        }
L_0041d96f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0041d991;
        }
L_0041d977: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0041d991;
        }
L_0041d97f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_L(cpu)) {
            goto L_0041d991;
        }
L_0041d988: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u))));
        if (CC_NE(cpu)) {
            goto L_0041d8ef;
        }
L_0041d991: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041fa70(CPU* cpu, uint32_t entry_eip) {
L_0041fa70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420920u: goto L_00420920;
        case 0x00420943u: goto L_00420943;
        case 0x0042094au: goto L_0042094a;
        default: cpu->eip = entry_eip; return;
    }
L_00420920: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM16(cpu, (cpu->eax + 0x14u)) = (uint16_t)(0x10u);
        MEM16(cpu, (cpu->eax + 0xcu)) = (uint16_t)(CX(cpu));
        SET_CX(cpu, (uint16_t)(op_sub16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))))));
        MEM16(cpu, (cpu->eax + 0x12u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042093eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420943u;
        fn_004208a0(cpu, 0x004208a0u);
        if (__builtin_expect(cpu->eip != 0x00420943u, 0)) cpu_run_trampoline(cpu, 0x00420943u);
L_00420943: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420945u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042094au;
        fn_004208d0(cpu, 0x004208d0u);
        if (__builtin_expect(cpu->eip != 0x0042094au, 0)) cpu_run_trampoline(cpu, 0x0042094au);
L_0042094a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421040(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421040u: goto L_00421040;
        case 0x00421044u: goto L_00421044;
        case 0x0042104du: goto L_0042104d;
        case 0x00421067u: goto L_00421067;
        case 0x00421070u: goto L_00421070;
        case 0x00421089u: goto L_00421089;
        default: cpu->eip = entry_eip; return;
    }
L_00421040: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00421067;
        }
L_00421044: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4c2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421089;
        }
L_0042104d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4c2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00421067: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f05acu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00421089;
        }
L_00421070: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f05acu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ecx);
L_00421089: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422730u: goto L_00422730;
        case 0x00422740u: goto L_00422740;
        default: cpu->eip = entry_eip; return;
    }
L_00422730: ;
        goto L_00422740;
L_00422740: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x529e20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b5404u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0xbu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4b540cu);
        MEM32(cpu, (0x4b5408u)) = (uint32_t)(0xffffffffu);
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423f10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423f10u: goto L_00423f10;
        case 0x00423f1au: goto L_00423f1a;
        case 0x00423f1fu: goto L_00423f1f;
        case 0x00423f25u: goto L_00423f25;
        case 0x00423f31u: goto L_00423f31;
        case 0x00423f34u: goto L_00423f34;
        case 0x00423f3au: goto L_00423f3a;
        default: cpu->eip = entry_eip; return;
    }
L_00423f10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4c8728u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00423f3a;
        }
L_00423f1a: ;
        cpu->ecx = (uint32_t)(0x4c8728u);
L_00423f1f: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00423f34;
        }
L_00423f25: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00423f1f;
        }
L_00423f31: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423f34: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423f3a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425250u: goto L_00425250;
        case 0x00425259u: goto L_00425259;
        case 0x00425266u: goto L_00425266;
        case 0x00425270u: goto L_00425270;
        case 0x00425279u: goto L_00425279;
        default: cpu->eip = entry_eip; return;
    }
L_00425250: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0680u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00425279;
        }
L_00425259: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a88u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        if (CC_NE(cpu)) {
            goto L_00425270;
        }
L_00425266: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00425270: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_00425279: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00427610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00427610u: goto L_00427610;
        case 0x00427623u: goto L_00427623;
        case 0x00427627u: goto L_00427627;
        case 0x00427639u: goto L_00427639;
        case 0x00427653u: goto L_00427653;
        case 0x0042765cu: goto L_0042765c;
        case 0x0042766eu: goto L_0042766e;
        case 0x00427688u: goto L_00427688;
        default: cpu->eip = entry_eip; return;
    }
L_00427610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0042765c;
        }
L_00427623: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0042765c;
        }
L_00427627: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63f8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427634u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427639u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00427639u, 0)) cpu_run_trampoline(cpu, 0x00427639u);
L_00427639: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042764eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427653u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427653u, 0)) cpu_run_trampoline(cpu, 0x00427653u);
L_00427653: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0042765c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63f8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00427669u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042766eu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0042766eu, 0)) cpu_run_trampoline(cpu, 0x0042766eu);
L_0042766e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00427683u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00427688u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00427688u, 0)) cpu_run_trampoline(cpu, 0x00427688u);
L_00427688: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00429c50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429c50u: goto L_00429c50;
        case 0x00429c5fu: goto L_00429c5f;
        case 0x00429c6bu: goto L_00429c6b;
        case 0x00429c78u: goto L_00429c78;
        case 0x00429c7fu: goto L_00429c7f;
        case 0x00429c8bu: goto L_00429c8b;
        case 0x00429c95u: goto L_00429c95;
        case 0x00429c99u: goto L_00429c99;
        case 0x00429ca2u: goto L_00429ca2;
        case 0x00429cd3u: goto L_00429cd3;
        case 0x00429cebu: goto L_00429ceb;
        case 0x00429cf0u: goto L_00429cf0;
        case 0x00429cfbu: goto L_00429cfb;
        case 0x00429d0fu: goto L_00429d0f;
        case 0x00429d19u: goto L_00429d19;
        case 0x00429d1cu: goto L_00429d1c;
        case 0x00429d28u: goto L_00429d28;
        case 0x00429d38u: goto L_00429d38;
        case 0x00429d45u: goto L_00429d45;
        case 0x00429d4du: goto L_00429d4d;
        default: cpu->eip = entry_eip; return;
    }
L_00429c50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
L_00429c5f: ;
        cpu->edx = (uint32_t)(0x2a4u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429c66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c6bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429c6bu, 0)) cpu_run_trampoline(cpu, 0x00429c6bu);
L_00429c6b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000001u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429c73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c78u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00429c78u, 0)) cpu_run_trampoline(cpu, 0x00429c78u);
L_00429c78: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00429c5f;
        }
L_00429c7f: ;
        cpu->edx = (uint32_t)(0x2b0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429c86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c8bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429c8bu, 0)) cpu_run_trampoline(cpu, 0x00429c8bu);
L_00429c8b: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00429c90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429c95u;
        fn_004087d0(cpu, 0x004087d0u);
        if (__builtin_expect(cpu->eip != 0x00429c95u, 0)) cpu_run_trampoline(cpu, 0x00429c95u);
L_00429c95: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429c6b;
        }
L_00429c99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429c6b;
        }
L_00429ca2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        fpu_push(cpu, MEMF64(cpu, (cpu->edx + 0x4e58d8u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab308u)));
        MEMF64(cpu, (cpu->edx + 0x4e58d8u)) = (double)(FPU_ST(cpu, 0));
        fpu_compare(cpu, FPU_ST(cpu, 0), MEMF64(cpu, (cpu->edx + 0x4e58c8u)));
        fpu_pop(cpu);
        SET_AX(cpu, (uint16_t)(fpu_fnstsw(cpu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00429ceb;
        }
L_00429cd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4e58c8u)));
        MEM32(cpu, (cpu->edx + 0x4e58d8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4e58ccu)));
        MEM32(cpu, (cpu->edx + 0x4e58dcu)) = (uint32_t)(cpu->eax);
L_00429ceb: ;
        cpu->last_call_va = 0x00429cebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429cf0u;
        fn_00428ac0(cpu, 0x00428ac0u);
        if (__builtin_expect(cpu->eip != 0x00429cf0u, 0)) cpu_run_trampoline(cpu, 0x00429cf0u);
L_00429cf0: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab300u)));
        cpu->last_call_va = 0x00429cf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429cfbu;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x00429cfbu, 0)) cpu_run_trampoline(cpu, 0x00429cfbu);
L_00429cfb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429d0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429d0fu;
        fn_00429950(cpu, 0x00429950u);
        if (__builtin_expect(cpu->eip != 0x00429d0fu, 0)) cpu_run_trampoline(cpu, 0x00429d0fu);
L_00429d0f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00429d1c;
        }
L_00429d19: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->esi);
L_00429d1c: ;
        cpu->edx = (uint32_t)(0x2a4u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429d23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429d28u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00429d28u, 0)) cpu_run_trampoline(cpu, 0x00429d28u);
L_00429d28: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00429d33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429d38u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00429d38u, 0)) cpu_run_trampoline(cpu, 0x00429d38u);
L_00429d38: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00429d40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429d45u;
        fn_004087f0(cpu, 0x004087f0u);
        if (__builtin_expect(cpu->eip != 0x00429d45u, 0)) cpu_run_trampoline(cpu, 0x00429d45u);
L_00429d45: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00429ca2;
        }
L_00429d4d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_00429c6b;
}

void fn_0042bc40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042bc40u: goto L_0042bc40;
        case 0x0042bc75u: goto L_0042bc75;
        case 0x0042bcbfu: goto L_0042bcbf;
        case 0x0042bcceu: goto L_0042bcce;
        case 0x0042bcdbu: goto L_0042bcdb;
        case 0x0042bce3u: goto L_0042bce3;
        case 0x0042bcf3u: goto L_0042bcf3;
        case 0x0042bcfdu: goto L_0042bcfd;
        case 0x0042bd0bu: goto L_0042bd0b;
        case 0x0042bd14u: goto L_0042bd14;
        case 0x0042bd23u: goto L_0042bd23;
        case 0x0042bd2cu: goto L_0042bd2c;
        case 0x0042bd31u: goto L_0042bd31;
        case 0x0042bd34u: goto L_0042bd34;
        case 0x0042bd49u: goto L_0042bd49;
        case 0x0042bd4fu: goto L_0042bd4f;
        case 0x0042bd72u: goto L_0042bd72;
        case 0x0042bd79u: goto L_0042bd79;
        case 0x0042bd99u: goto L_0042bd99;
        default: cpu->eip = entry_eip; return;
    }
L_0042bc40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccb00u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x80000000u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0042bd99;
        }
L_0042bc75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0042bd72;
        }
L_0042bcbf: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0042bd4f;
        }
L_0042bcce: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 4u) + 0x1cu));
L_0042bcdb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042bd31;
        }
L_0042bce3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0042bd0b;
        }
L_0042bcf3: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042bd0b;
        }
L_0042bcfd: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffffefu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0xffff8108u)));
        goto L_0042bd14;
L_0042bd0b: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffffefu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0xcu)));
L_0042bd14: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM8(cpu, (cpu->eax + 0x4u)) = (uint8_t)(0xfu);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0xffffffe4u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042bd2c;
        }
L_0042bd23: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        goto L_0042bd34;
L_0042bd2c: ;
        MEM32(cpu, (cpu->eax + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        goto L_0042bd34;
L_0042bd31: ;
        { uint32_t _a = (cpu->eax); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
L_0042bd34: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)))));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0042bcdb;
        }
L_0042bd49: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0042bd4f: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0042bcbf;
        }
L_0042bd72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042bd99;
        }
L_0042bd79: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0042bd94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042bd99u;
        fn_0042bdb0(cpu, 0x0042bdb0u);
        if (__builtin_expect(cpu->eip != 0x0042bd99u, 0)) cpu_run_trampoline(cpu, 0x0042bd99u);
L_0042bd99: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0042d430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d430u: goto L_0042d430;
        case 0x0042d439u: goto L_0042d439;
        case 0x0042d43du: goto L_0042d43d;
        case 0x0042d441u: goto L_0042d441;
        default: cpu->eip = entry_eip; return;
    }
L_0042d430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_SI(cpu, (uint16_t)(DX(cpu)));
        cpu->last_call_va = 0x0042d434u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d439u;
        fn_0042d350(cpu, 0x0042d350u);
        if (__builtin_expect(cpu->eip != 0x0042d439u, 0)) cpu_run_trampoline(cpu, 0x0042d439u);
L_0042d439: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d441;
        }
L_0042d43d: ;
        MEM16(cpu, (cpu->eax + 0xau)) = (uint16_t)(SI(cpu));
L_0042d441: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e5e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e5e0u: goto L_0042e5e0;
        case 0x0042e5edu: goto L_0042e5ed;
        case 0x0042e5f2u: goto L_0042e5f2;
        default: cpu->eip = entry_eip; return;
    }
L_0042e5e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0042e5f2;
        }
L_0042e5ed: ;
        cpu->eip = 0x0042e550u; fn_0042e550(cpu, 0x0042e550u); return;
L_0042e5f2: ;
        cpu->eip = 0x0042e590u; fn_0042e590(cpu, 0x0042e590u); return;
}

void fn_0042f9f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f9f0u: goto L_0042f9f0;
        case 0x0042fa03u: goto L_0042fa03;
        case 0x0042fa3au: goto L_0042fa3a;
        case 0x0042fa56u: goto L_0042fa56;
        case 0x0042fa5du: goto L_0042fa5d;
        case 0x0042fa61u: goto L_0042fa61;
        case 0x0042fa7du: goto L_0042fa7d;
        case 0x0042fa84u: goto L_0042fa84;
        case 0x0042fa89u: goto L_0042fa89;
        case 0x0042fa8cu: goto L_0042fa8c;
        case 0x0042fa8eu: goto L_0042fa8e;
        default: cpu->eip = entry_eip; return;
    }
L_0042f9f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042fa8e;
        }
L_0042fa03: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x19u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff8cu));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab064u)));
        MEM32(cpu, (cpu->ebp + 0xffffff8cu)) = (uint32_t)(0x64u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x4u);
L_0042fa3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff8cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000400u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x14u));
          cpu->last_call_va = 0x0042fa53u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fa56u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fa56u, 0)) cpu_run_trampoline(cpu, 0x0042fa56u); }
L_0042fa56: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887601aeu));
        if (CC_NE(cpu)) {
            goto L_0042fa84;
        }
L_0042fa5d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0042fa5fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fa61u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fa61u, 0)) cpu_run_trampoline(cpu, 0x0042fa61u); }
L_0042fa61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff8cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000400u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x14u));
          cpu->last_call_va = 0x0042fa7au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fa7du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042fa7du, 0)) cpu_run_trampoline(cpu, 0x0042fa7du); }
L_0042fa7d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887601aeu));
        if (CC_E(cpu)) {
            goto L_0042fa5d;
        }
L_0042fa84: ;
        cpu->last_call_va = 0x0042fa84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042fa89u;
        fn_0042f870(cpu, 0x0042f870u);
        if (__builtin_expect(cpu->eip != 0x0042fa89u, 0)) cpu_run_trampoline(cpu, 0x0042fa89u);
L_0042fa89: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042fa3a;
        }
L_0042fa8c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0042fa8e: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00431740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00431740u: goto L_00431740;
        case 0x00431751u: goto L_00431751;
        case 0x00431756u: goto L_00431756;
        case 0x0043175eu: goto L_0043175e;
        case 0x00431769u: goto L_00431769;
        case 0x00431777u: goto L_00431777;
        case 0x00431780u: goto L_00431780;
        case 0x0043179bu: goto L_0043179b;
        default: cpu->eip = entry_eip; return;
    }
L_00431740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0e44u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00431756;
        }
L_00431751: ;
        cpu->last_call_va = 0x00431751u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431756u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00431756u, 0)) cpu_run_trampoline(cpu, 0x00431756u);
L_00431756: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00431769;
        }
L_0043175e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043175e;
        }
L_00431769: ;
        cpu->ebx = (uint32_t)(((cpu->edi * 8u) + 0x8u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00431772u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431777u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00431777u, 0)) cpu_run_trampoline(cpu, 0x00431777u);
L_00431777: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f0e44u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043179b;
        }
L_00431780: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043179b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433450(CPU* cpu, uint32_t entry_eip) {
L_00433450: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b6d74u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433cf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433cf0u: goto L_00433cf0;
        case 0x00433cfau: goto L_00433cfa;
        case 0x00433d13u: goto L_00433d13;
        default: cpu->eip = entry_eip; return;
    }
L_00433cf0: ;
        cpu->ecx = (uint32_t)(0x553660u);
        cpu->eax = (uint32_t)(0x551b38u);
L_00433cfa: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e74u));
        if (CC_L(cpu)) {
            goto L_00433cfa;
        }
L_00433d13: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436490u: goto L_00436490;
        case 0x004364afu: goto L_004364af;
        case 0x004364b1u: goto L_004364b1;
        case 0x004364beu: goto L_004364be;
        case 0x004364c0u: goto L_004364c0;
        case 0x004364cau: goto L_004364ca;
        case 0x004364d8u: goto L_004364d8;
        case 0x004364e0u: goto L_004364e0;
        case 0x004364eeu: goto L_004364ee;
        case 0x004364f6u: goto L_004364f6;
        case 0x004364feu: goto L_004364fe;
        case 0x00436506u: goto L_00436506;
        case 0x0043650eu: goto L_0043650e;
        case 0x0043654du: goto L_0043654d;
        case 0x00436552u: goto L_00436552;
        case 0x0043655bu: goto L_0043655b;
        case 0x00436560u: goto L_00436560;
        case 0x0043656au: goto L_0043656a;
        case 0x00436573u: goto L_00436573;
        case 0x00436578u: goto L_00436578;
        case 0x00436582u: goto L_00436582;
        case 0x00436589u: goto L_00436589;
        case 0x0043658bu: goto L_0043658b;
        case 0x00436593u: goto L_00436593;
        case 0x004365bau: goto L_004365ba;
        case 0x004365bcu: goto L_004365bc;
        case 0x004365cdu: goto L_004365cd;
        case 0x004365deu: goto L_004365de;
        case 0x004365e4u: goto L_004365e4;
        case 0x004365e8u: goto L_004365e8;
        case 0x004365fcu: goto L_004365fc;
        case 0x004365ffu: goto L_004365ff;
        case 0x00436618u: goto L_00436618;
        case 0x00436622u: goto L_00436622;
        case 0x0043662bu: goto L_0043662b;
        case 0x00436630u: goto L_00436630;
        case 0x00436639u: goto L_00436639;
        case 0x0043663eu: goto L_0043663e;
        case 0x00436648u: goto L_00436648;
        case 0x00436651u: goto L_00436651;
        case 0x00436656u: goto L_00436656;
        case 0x00436660u: goto L_00436660;
        case 0x00436667u: goto L_00436667;
        case 0x00436669u: goto L_00436669;
        case 0x0043666du: goto L_0043666d;
        case 0x0043667eu: goto L_0043667e;
        case 0x0043668cu: goto L_0043668c;
        default: cpu->eip = entry_eip; return;
    }
L_00436490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_G(cpu)) {
            goto L_004364b1;
        }
L_004364af: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004364b1: ;
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        if (CC_G(cpu)) {
            goto L_004364c0;
        }
L_004364be: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004364c0: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0043668c;
        }
L_004364ca: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0043668c;
        }
L_004364d8: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0043668c;
        }
L_004364e0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0043668c;
        }
L_004364ee: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0043668c;
        }
L_004364f6: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0043668c;
        }
L_004364fe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0043668c;
        }
L_00436506: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0043668c;
        }
L_0043650e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00436548u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043654du;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0043654du, 0)) cpu_run_trampoline(cpu, 0x0043654du);
L_0043654d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00436589;
        }
L_00436552: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00436556u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043655bu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0043655bu, 0)) cpu_run_trampoline(cpu, 0x0043655bu);
L_0043655b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043656a;
        }
L_00436560: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00436589;
        }
L_0043656a: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043656eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436573u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00436573u, 0)) cpu_run_trampoline(cpu, 0x00436573u);
L_00436573: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00436582;
        }
L_00436578: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00436589;
        }
L_00436582: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_0043658b;
L_00436589: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043658b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043668c;
        }
L_00436593: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004365bc;
        }
L_004365ba: ;
        cpu->ebx = (uint32_t)(op_neg32(cpu, cpu->ebx));
L_004365bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043667e;
        }
L_004365cd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0x18u)) = (uint32_t)(cpu->ecx);
        goto L_004365e4;
L_004365de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
L_004365e4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004365fc;
        }
L_004365e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_004365ff;
L_004365fc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004365ff: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00436622;
        }
L_00436618: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043667e;
        }
L_00436622: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00436626u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043662bu;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x0043662bu, 0)) cpu_run_trampoline(cpu, 0x0043662bu);
L_0043662b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00436667;
        }
L_00436630: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00436634u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436639u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x00436639u, 0)) cpu_run_trampoline(cpu, 0x00436639u);
L_00436639: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00436648;
        }
L_0043663e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f9u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00436667;
        }
L_00436648: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043664cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436651u;
        fn_0042b3b0(cpu, 0x0042b3b0u);
        if (__builtin_expect(cpu->eip != 0x00436651u, 0)) cpu_run_trampoline(cpu, 0x00436651u);
L_00436651: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00436660;
        }
L_00436656: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2f8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00436667;
        }
L_00436660: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_00436669;
L_00436667: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00436669: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043668c;
        }
L_0043666d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004365de;
        }
L_0043667e: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0043668c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00437850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437850u: goto L_00437850;
        case 0x0043785eu: goto L_0043785e;
        case 0x00437862u: goto L_00437862;
        case 0x00437868u: goto L_00437868;
        case 0x0043786du: goto L_0043786d;
        case 0x00437871u: goto L_00437871;
        case 0x00437879u: goto L_00437879;
        case 0x0043787eu: goto L_0043787e;
        case 0x00437883u: goto L_00437883;
        case 0x0043788cu: goto L_0043788c;
        case 0x00437891u: goto L_00437891;
        case 0x00437896u: goto L_00437896;
        case 0x0043789au: goto L_0043789a;
        case 0x0043789bu: goto L_0043789b;
        default: cpu->eip = entry_eip; return;
    }
L_00437850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00437859u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043785eu;
        fn_0041fa70(cpu, 0x0041fa70u);
        if (__builtin_expect(cpu->eip != 0x0043785eu, 0)) cpu_run_trampoline(cpu, 0x0043785eu);
L_0043785e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043789b;
        }
L_00437862: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x80u);
L_00437868: ;
        cpu->last_call_va = 0x00437868u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043786du;
        fn_004378a0(cpu, 0x004378a0u);
        if (__builtin_expect(cpu->eip != 0x0043786du, 0)) cpu_run_trampoline(cpu, 0x0043786du);
L_0043786d: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00437883;
        }
L_00437871: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->last_call_va = 0x00437874u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437879u;
        fn_00431920(cpu, 0x00431920u);
        if (__builtin_expect(cpu->eip != 0x00437879u, 0)) cpu_run_trampoline(cpu, 0x00437879u);
L_00437879: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00437883;
        }
L_0043787e: ;
        cpu->last_call_va = 0x0043787eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437883u;
        fn_0041f9b0(cpu, 0x0041f9b0u);
        if (__builtin_expect(cpu->eip != 0x00437883u, 0)) cpu_run_trampoline(cpu, 0x00437883u);
L_00437883: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55546cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00437891;
        }
L_0043788c: ;
        cpu->last_call_va = 0x0043788cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437891u;
        fn_0041f9b0(cpu, 0x0041f9b0u);
        if (__builtin_expect(cpu->eip != 0x00437891u, 0)) cpu_run_trampoline(cpu, 0x00437891u);
L_00437891: ;
        cpu->last_call_va = 0x00437891u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437896u;
        fn_0041fa70(cpu, 0x0041fa70u);
        if (__builtin_expect(cpu->eip != 0x00437896u, 0)) cpu_run_trampoline(cpu, 0x00437896u);
L_00437896: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00437868;
        }
L_0043789a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0043789b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043a8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043a8a0u: goto L_0043a8a0;
        case 0x0043a8b6u: goto L_0043a8b6;
        case 0x0043a8c3u: goto L_0043a8c3;
        case 0x0043a8cdu: goto L_0043a8cd;
        case 0x0043a8d2u: goto L_0043a8d2;
        case 0x0043a8d7u: goto L_0043a8d7;
        case 0x0043a8dcu: goto L_0043a8dc;
        case 0x0043a8e1u: goto L_0043a8e1;
        case 0x0043a8e6u: goto L_0043a8e6;
        case 0x0043a8ebu: goto L_0043a8eb;
        case 0x0043a8f0u: goto L_0043a8f0;
        case 0x0043a8f5u: goto L_0043a8f5;
        case 0x0043a8fau: goto L_0043a8fa;
        case 0x0043a8ffu: goto L_0043a8ff;
        case 0x0043a904u: goto L_0043a904;
        case 0x0043a909u: goto L_0043a909;
        case 0x0043a90eu: goto L_0043a90e;
        case 0x0043a918u: goto L_0043a918;
        case 0x0043a91du: goto L_0043a91d;
        case 0x0043a923u: goto L_0043a923;
        case 0x0043a92du: goto L_0043a92d;
        case 0x0043a932u: goto L_0043a932;
        case 0x0043a938u: goto L_0043a938;
        case 0x0043a942u: goto L_0043a942;
        case 0x0043a947u: goto L_0043a947;
        case 0x0043a94du: goto L_0043a94d;
        case 0x0043a957u: goto L_0043a957;
        case 0x0043a95cu: goto L_0043a95c;
        case 0x0043a962u: goto L_0043a962;
        case 0x0043a967u: goto L_0043a967;
        case 0x0043a971u: goto L_0043a971;
        case 0x0043a97bu: goto L_0043a97b;
        case 0x0043a980u: goto L_0043a980;
        case 0x0043a98cu: goto L_0043a98c;
        case 0x0043a996u: goto L_0043a996;
        case 0x0043a99au: goto L_0043a99a;
        case 0x0043a9a1u: goto L_0043a9a1;
        case 0x0043a9b3u: goto L_0043a9b3;
        case 0x0043a9c6u: goto L_0043a9c6;
        case 0x0043a9d1u: goto L_0043a9d1;
        case 0x0043a9d6u: goto L_0043a9d6;
        case 0x0043a9dau: goto L_0043a9da;
        case 0x0043a9dfu: goto L_0043a9df;
        case 0x0043a9e4u: goto L_0043a9e4;
        case 0x0043a9e9u: goto L_0043a9e9;
        case 0x0043a9eeu: goto L_0043a9ee;
        case 0x0043a9fbu: goto L_0043a9fb;
        case 0x0043aa00u: goto L_0043aa00;
        case 0x0043aa09u: goto L_0043aa09;
        case 0x0043aa10u: goto L_0043aa10;
        case 0x0043aa1du: goto L_0043aa1d;
        case 0x0043aa22u: goto L_0043aa22;
        case 0x0043aa29u: goto L_0043aa29;
        case 0x0043aa2du: goto L_0043aa2d;
        case 0x0043aa32u: goto L_0043aa32;
        case 0x0043aa3fu: goto L_0043aa3f;
        case 0x0043aa48u: goto L_0043aa48;
        case 0x0043aa4du: goto L_0043aa4d;
        case 0x0043aa57u: goto L_0043aa57;
        case 0x0043aa5cu: goto L_0043aa5c;
        case 0x0043aa63u: goto L_0043aa63;
        case 0x0043aa67u: goto L_0043aa67;
        case 0x0043aa6cu: goto L_0043aa6c;
        case 0x0043aa70u: goto L_0043aa70;
        case 0x0043aa75u: goto L_0043aa75;
        case 0x0043aa79u: goto L_0043aa79;
        case 0x0043aa8bu: goto L_0043aa8b;
        case 0x0043aa90u: goto L_0043aa90;
        case 0x0043aa9eu: goto L_0043aa9e;
        case 0x0043aaa6u: goto L_0043aaa6;
        case 0x0043aab0u: goto L_0043aab0;
        case 0x0043aab8u: goto L_0043aab8;
        default: cpu->eip = entry_eip; return;
    }
L_0043a8a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6834u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043a8b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8b6u;
        fn_00464ee0(cpu, 0x00464ee0u);
        if (__builtin_expect(cpu->eip != 0x0043a8b6u, 0)) cpu_run_trampoline(cpu, 0x0043a8b6u);
L_0043a8b6: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x4f6834u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043a8beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8c3u;
        fn_0042fac0(cpu, 0x0042fac0u);
        if (__builtin_expect(cpu->eip != 0x0043a8c3u, 0)) cpu_run_trampoline(cpu, 0x0043a8c3u);
L_0043a8c3: ;
        cpu->ecx = (uint32_t)(0x200u);
        cpu->last_call_va = 0x0043a8c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8cdu;
        fn_0043db80(cpu, 0x0043db80u);
        if (__builtin_expect(cpu->eip != 0x0043a8cdu, 0)) cpu_run_trampoline(cpu, 0x0043a8cdu);
L_0043a8cd: ;
        cpu->last_call_va = 0x0043a8cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8d2u;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x0043a8d2u, 0)) cpu_run_trampoline(cpu, 0x0043a8d2u);
L_0043a8d2: ;
        cpu->last_call_va = 0x0043a8d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8d7u;
        fn_00407830(cpu, 0x00407830u);
        if (__builtin_expect(cpu->eip != 0x0043a8d7u, 0)) cpu_run_trampoline(cpu, 0x0043a8d7u);
L_0043a8d7: ;
        cpu->last_call_va = 0x0043a8d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8dcu;
        fn_00438fd0(cpu, 0x00438fd0u);
        if (__builtin_expect(cpu->eip != 0x0043a8dcu, 0)) cpu_run_trampoline(cpu, 0x0043a8dcu);
L_0043a8dc: ;
        cpu->last_call_va = 0x0043a8dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8e1u;
        fn_0043b9f0(cpu, 0x0043b9f0u);
        if (__builtin_expect(cpu->eip != 0x0043a8e1u, 0)) cpu_run_trampoline(cpu, 0x0043a8e1u);
L_0043a8e1: ;
        cpu->last_call_va = 0x0043a8e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8e6u;
        fn_0043ee20(cpu, 0x0043ee20u);
        if (__builtin_expect(cpu->eip != 0x0043a8e6u, 0)) cpu_run_trampoline(cpu, 0x0043a8e6u);
L_0043a8e6: ;
        cpu->last_call_va = 0x0043a8e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8ebu;
        fn_0047cf50(cpu, 0x0047cf50u);
        if (__builtin_expect(cpu->eip != 0x0043a8ebu, 0)) cpu_run_trampoline(cpu, 0x0043a8ebu);
L_0043a8eb: ;
        cpu->last_call_va = 0x0043a8ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8f0u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0043a8f0u, 0)) cpu_run_trampoline(cpu, 0x0043a8f0u);
L_0043a8f0: ;
        cpu->last_call_va = 0x0043a8f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8f5u;
        fn_0042aa50(cpu, 0x0042aa50u);
        if (__builtin_expect(cpu->eip != 0x0043a8f5u, 0)) cpu_run_trampoline(cpu, 0x0043a8f5u);
L_0043a8f5: ;
        cpu->last_call_va = 0x0043a8f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8fau;
        fn_00445460(cpu, 0x00445460u);
        if (__builtin_expect(cpu->eip != 0x0043a8fau, 0)) cpu_run_trampoline(cpu, 0x0043a8fau);
L_0043a8fa: ;
        cpu->last_call_va = 0x0043a8fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a8ffu;
        fn_00436bb0(cpu, 0x00436bb0u);
        if (__builtin_expect(cpu->eip != 0x0043a8ffu, 0)) cpu_run_trampoline(cpu, 0x0043a8ffu);
L_0043a8ff: ;
        cpu->last_call_va = 0x0043a8ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a904u;
        fn_0043ae90(cpu, 0x0043ae90u);
        if (__builtin_expect(cpu->eip != 0x0043a904u, 0)) cpu_run_trampoline(cpu, 0x0043a904u);
L_0043a904: ;
        cpu->last_call_va = 0x0043a904u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a909u;
        fn_00432790(cpu, 0x00432790u);
        if (__builtin_expect(cpu->eip != 0x0043a909u, 0)) cpu_run_trampoline(cpu, 0x0043a909u);
L_0043a909: ;
        cpu->last_call_va = 0x0043a909u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a90eu;
        fn_00464fe0(cpu, 0x00464fe0u);
        if (__builtin_expect(cpu->eip != 0x0043a90eu, 0)) cpu_run_trampoline(cpu, 0x0043a90eu);
L_0043a90e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6850u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043a923;
        }
L_0043a918: ;
        cpu->last_call_va = 0x0043a918u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a91du;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x0043a91du, 0)) cpu_run_trampoline(cpu, 0x0043a91du);
L_0043a91d: ;
        MEM32(cpu, (0x4f6850u)) = (uint32_t)(cpu->esi);
L_0043a923: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043a938;
        }
L_0043a92d: ;
        cpu->last_call_va = 0x0043a92du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a932u;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x0043a932u, 0)) cpu_run_trampoline(cpu, 0x0043a932u);
L_0043a932: ;
        MEM32(cpu, (0x4f6848u)) = (uint32_t)(cpu->esi);
L_0043a938: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043a94d;
        }
L_0043a942: ;
        cpu->last_call_va = 0x0043a942u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a947u;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x0043a947u, 0)) cpu_run_trampoline(cpu, 0x0043a947u);
L_0043a947: ;
        MEM32(cpu, (0x4f684cu)) = (uint32_t)(cpu->esi);
L_0043a94d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6854u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043a962;
        }
L_0043a957: ;
        cpu->last_call_va = 0x0043a957u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a95cu;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x0043a95cu, 0)) cpu_run_trampoline(cpu, 0x0043a95cu);
L_0043a95c: ;
        MEM32(cpu, (0x4f6854u)) = (uint32_t)(cpu->esi);
L_0043a962: ;
        cpu->last_call_va = 0x0043a962u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a967u;
        fn_0043fd30(cpu, 0x0043fd30u);
        if (__builtin_expect(cpu->eip != 0x0043a967u, 0)) cpu_run_trampoline(cpu, 0x0043a967u);
L_0043a967: ;
        cpu->ecx = (uint32_t)(0x4f0590u);
        cpu->last_call_va = 0x0043a96cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a971u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0043a971u, 0)) cpu_run_trampoline(cpu, 0x0043a971u);
L_0043a971: ;
        cpu->ecx = (uint32_t)(0x4f0420u);
        cpu->last_call_va = 0x0043a976u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a97bu;
        fn_0043dcd0(cpu, 0x0043dcd0u);
        if (__builtin_expect(cpu->eip != 0x0043a97bu, 0)) cpu_run_trampoline(cpu, 0x0043a97bu);
L_0043a97b: ;
        cpu->last_call_va = 0x0043a97bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a980u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0043a980u, 0)) cpu_run_trampoline(cpu, 0x0043a980u);
L_0043a980: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043a987u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a98cu;
        fn_00433ba0(cpu, 0x00433ba0u);
        if (__builtin_expect(cpu->eip != 0x0043a98cu, 0)) cpu_run_trampoline(cpu, 0x0043a98cu);
L_0043a98c: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x0043a991u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a996u;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x0043a996u, 0)) cpu_run_trampoline(cpu, 0x0043a996u);
L_0043a996: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a9c6;
        }
L_0043a99a: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043a99cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a9a1u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0043a9a1u, 0)) cpu_run_trampoline(cpu, 0x0043a9a1u);
L_0043a9a1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b63acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043a9aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a9b3u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0043a9b3u, 0)) cpu_run_trampoline(cpu, 0x0043a9b3u);
L_0043a9b3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)(0x4cca20u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->last_call_va = 0x0043a9c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a9c6u;
        fn_0041cbf0(cpu, 0x0041cbf0u);
        if (__builtin_expect(cpu->eip != 0x0043a9c6u, 0)) cpu_run_trampoline(cpu, 0x0043a9c6u);
L_0043a9c6: ;
        MEM32(cpu, (0x4b7b50u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043a9ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a9d1u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043a9d1u, 0)) cpu_run_trampoline(cpu, 0x0043a9d1u);
L_0043a9d1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0043a9da;
        }
L_0043a9d6: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_0043a9e9;
L_0043a9da: ;
        cpu->last_call_va = 0x0043a9dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a9dfu;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043a9dfu, 0)) cpu_run_trampoline(cpu, 0x0043a9dfu);
L_0043a9df: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0043a9ee;
        }
L_0043a9e4: ;
        cpu->ecx = (uint32_t)(0x2u);
L_0043a9e9: ;
        cpu->last_call_va = 0x0043a9e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a9eeu;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x0043a9eeu, 0)) cpu_run_trampoline(cpu, 0x0043a9eeu);
L_0043a9ee: ;
        op_test8(cpu, MEM8(cpu, (0x4f2540u)), (uint8_t)(0x14u));
        if (CC_NE(cpu)) {
            goto L_0043aab8;
        }
L_0043a9fb: ;
        cpu->last_call_va = 0x0043a9fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa00u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043aa00u, 0)) cpu_run_trampoline(cpu, 0x0043aa00u);
L_0043aa00: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0043aab0;
        }
L_0043aa09: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x43aac4u))) {
            case 0x0043aa10u: goto L_0043aa10;
            case 0x0043aaa6u: goto L_0043aaa6;
            case 0x0043aab0u: goto L_0043aab0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x43aac4u))); return;
        }
L_0043aa10: ;
        op_test8(cpu, MEM8(cpu, (0x4f2540u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0043aab0;
        }
L_0043aa1d: ;
        cpu->last_call_va = 0x0043aa1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa22u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0043aa22u, 0)) cpu_run_trampoline(cpu, 0x0043aa22u);
L_0043aa22: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043aa24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa29u;
        fn_00434190(cpu, 0x00434190u);
        if (__builtin_expect(cpu->eip != 0x0043aa29u, 0)) cpu_run_trampoline(cpu, 0x0043aa29u);
L_0043aa29: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043aa4d;
        }
L_0043aa2d: ;
        cpu->last_call_va = 0x0043aa2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa32u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0043aa32u, 0)) cpu_run_trampoline(cpu, 0x0043aa32u);
L_0043aa32: ;
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x0043aa3au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa3fu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0043aa3fu, 0)) cpu_run_trampoline(cpu, 0x0043aa3fu);
L_0043aa3f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043aa43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa48u;
        fn_00434120(cpu, 0x00434120u);
        if (__builtin_expect(cpu->eip != 0x0043aa48u, 0)) cpu_run_trampoline(cpu, 0x0043aa48u);
L_0043aa48: ;
        cpu->last_call_va = 0x0043aa48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa4du;
        fn_004341d0(cpu, 0x004341d0u);
        if (__builtin_expect(cpu->eip != 0x0043aa4du, 0)) cpu_run_trampoline(cpu, 0x0043aa4du);
L_0043aa4d: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043aa52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa57u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0043aa57u, 0)) cpu_run_trampoline(cpu, 0x0043aa57u);
L_0043aa57: ;
        cpu->last_call_va = 0x0043aa57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa5cu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0043aa5cu, 0)) cpu_run_trampoline(cpu, 0x0043aa5cu);
L_0043aa5c: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043aa5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa63u;
        fn_00434190(cpu, 0x00434190u);
        if (__builtin_expect(cpu->eip != 0x0043aa63u, 0)) cpu_run_trampoline(cpu, 0x0043aa63u);
L_0043aa63: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043aa8b;
        }
L_0043aa67: ;
        cpu->last_call_va = 0x0043aa67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa6cu;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0043aa6cu, 0)) cpu_run_trampoline(cpu, 0x0043aa6cu);
L_0043aa6c: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_0043aa79;
        }
L_0043aa70: ;
        cpu->last_call_va = 0x0043aa70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa75u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0043aa75u, 0)) cpu_run_trampoline(cpu, 0x0043aa75u);
L_0043aa75: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0043aa8b;
        }
L_0043aa79: ;
        MEM32(cpu, (0x4b7b50u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043aa8b: ;
        cpu->last_call_va = 0x0043aa8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa90u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0043aa90u, 0)) cpu_run_trampoline(cpu, 0x0043aa90u);
L_0043aa90: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(0x1u);
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        cpu->last_call_va = 0x0043aa99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aa9eu;
        fn_00433ba0(cpu, 0x00433ba0u);
        if (__builtin_expect(cpu->eip != 0x0043aa9eu, 0)) cpu_run_trampoline(cpu, 0x0043aa9eu);
L_0043aa9e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043aaa6: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043aaabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043aab0u;
        fn_004276d0(cpu, 0x004276d0u);
        if (__builtin_expect(cpu->eip != 0x0043aab0u, 0)) cpu_run_trampoline(cpu, 0x0043aab0u);
L_0043aab0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043aab8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043bac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043bac0u: goto L_0043bac0;
        case 0x0043baceu: goto L_0043bace;
        case 0x0043bad9u: goto L_0043bad9;
        case 0x0043bae7u: goto L_0043bae7;
        default: cpu->eip = entry_eip; return;
    }
L_0043bac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0043bae7;
        }
L_0043bace: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043bad4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043bad9u;
        fn_0043ba80(cpu, 0x0043ba80u);
        if (__builtin_expect(cpu->eip != 0x0043bad9u, 0)) cpu_run_trampoline(cpu, 0x0043bad9u);
L_0043bad9: ;
        cpu->ecx = (uint32_t)(((cpu->esi * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043bae7: ;
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(0xffffu))));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043cc90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043cc90u: goto L_0043cc90;
        case 0x0043cca4u: goto L_0043cca4;
        case 0x0043ccabu: goto L_0043ccab;
        case 0x0043ccb6u: goto L_0043ccb6;
        case 0x0043ccb8u: goto L_0043ccb8;
        case 0x0043ccbcu: goto L_0043ccbc;
        case 0x0043ccc3u: goto L_0043ccc3;
        case 0x0043cceeu: goto L_0043ccee;
        default: cpu->eip = entry_eip; return;
    }
L_0043cc90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6998u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043ccb8;
        }
L_0043cca4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043ccb8;
        }
L_0043ccab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0043ccb4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ccb6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043ccb6u, 0)) cpu_run_trampoline(cpu, 0x0043ccb6u); }
L_0043ccb6: ;
        goto L_0043ccee;
L_0043ccb8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043ccc3;
        }
L_0043ccbc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0043ccc3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6998u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->eax);
L_0043ccee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40000000u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043dcd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043dcd0u: goto L_0043dcd0;
        case 0x0043dcd7u: goto L_0043dcd7;
        case 0x0043dcdcu: goto L_0043dcdc;
        default: cpu->eip = entry_eip; return;
    }
L_0043dcd0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043dcdc;
        }
L_0043dcd7: ;
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
L_0043dcdc: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043f3c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043f3c0u: goto L_0043f3c0;
        case 0x0043f3ebu: goto L_0043f3eb;
        case 0x0043f3f2u: goto L_0043f3f2;
        default: cpu->eip = entry_eip; return;
    }
L_0043f3c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6de0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (0x4f6de0u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_BL(cpu, (uint8_t)(op_inc8(cpu, BL(cpu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x64u));
        MEM8(cpu, (0x4f6de0u)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(((cpu->eax * 2u) + 0x4f6b80u));
        if (CC_B(cpu)) {
            goto L_0043f3f2;
        }
L_0043f3eb: ;
        MEM8(cpu, (0x4f6de0u)) = (uint8_t)(0x0u);
L_0043f3f2: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(CX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00440db0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440db0u: goto L_00440db0;
        case 0x00440dc3u: goto L_00440dc3;
        case 0x00440dccu: goto L_00440dcc;
        case 0x00440dd5u: goto L_00440dd5;
        case 0x00440dddu: goto L_00440ddd;
        case 0x00440de4u: goto L_00440de4;
        case 0x00440decu: goto L_00440dec;
        case 0x00440df6u: goto L_00440df6;
        case 0x00440e00u: goto L_00440e00;
        case 0x00440e04u: goto L_00440e04;
        case 0x00440e13u: goto L_00440e13;
        case 0x00440e22u: goto L_00440e22;
        case 0x00440e3du: goto L_00440e3d;
        case 0x00440e41u: goto L_00440e41;
        case 0x00440e43u: goto L_00440e43;
        case 0x00440e4au: goto L_00440e4a;
        case 0x00440e58u: goto L_00440e58;
        case 0x00440e5cu: goto L_00440e5c;
        case 0x00440e5eu: goto L_00440e5e;
        case 0x00440e62u: goto L_00440e62;
        case 0x00440e72u: goto L_00440e72;
        case 0x00440e76u: goto L_00440e76;
        case 0x00440e78u: goto L_00440e78;
        case 0x00440e7du: goto L_00440e7d;
        case 0x00440e83u: goto L_00440e83;
        case 0x00440e8du: goto L_00440e8d;
        case 0x00440eacu: goto L_00440eac;
        case 0x00440eb6u: goto L_00440eb6;
        case 0x00440ebdu: goto L_00440ebd;
        default: cpu->eip = entry_eip; return;
    }
L_00440db0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6f30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00440dd5;
        }
L_00440dc3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00440ebd;
        }
L_00440dcc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f6f30u));
        if (CC_NE(cpu)) {
            goto L_00440dc3;
        }
L_00440dd5: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00440eb6;
        }
L_00440ddd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00440ddfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440de4u;
        fn_004408e0(cpu, 0x004408e0u);
        if (__builtin_expect(cpu->eip != 0x00440de4u, 0)) cpu_run_trampoline(cpu, 0x00440de4u);
L_00440de4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440eb6;
        }
L_00440dec: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x10u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440e00;
        }
L_00440df6: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x14u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00440eb6;
        }
L_00440e00: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00440e83;
        }
L_00440e04: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        if (CC_A(cpu)) {
            goto L_00440e7d;
        }
L_00440e13: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x440ef8u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x440ec4u))) {
            case 0x00440e22u: goto L_00440e22;
            case 0x00440e43u: goto L_00440e43;
            case 0x00440e78u: goto L_00440e78;
            case 0x00440e7du: goto L_00440e7d;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x440ec4u))); return;
        }
L_00440e22: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x14u))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x1eu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x00440e38u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440e3du;
        fn_00440f10(cpu, 0x00440f10u);
        if (__builtin_expect(cpu->eip != 0x00440e3du, 0)) cpu_run_trampoline(cpu, 0x00440e3du);
L_00440e3d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440ebd;
        }
L_00440e41: ;
        goto L_00440e7d;
L_00440e43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440e5c;
        }
L_00440e4a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u))));
        if (CC_NE(cpu)) {
            goto L_00440e5c;
        }
L_00440e58: ;
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_00440e5e;
L_00440e5c: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00440e5e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00440e7d;
        }
L_00440e62: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x14u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00440e6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440e72u;
        fn_004410f0(cpu, 0x004410f0u);
        if (__builtin_expect(cpu->eip != 0x00440e72u, 0)) cpu_run_trampoline(cpu, 0x00440e72u);
L_00440e72: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440ebd;
        }
L_00440e76: ;
        goto L_00440e7d;
L_00440e78: ;
        cpu->last_call_va = 0x00440e78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440e7du;
        fn_00441250(cpu, 0x00441250u);
        if (__builtin_expect(cpu->eip != 0x00440e7du, 0)) cpu_run_trampoline(cpu, 0x00440e7du);
L_00440e7d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00440e04;
        }
L_00440e83: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440eac;
        }
L_00440e8d: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x14u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xau))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x00440ea7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440eacu;
        fn_00440f10(cpu, 0x00440f10u);
        if (__builtin_expect(cpu->eip != 0x00440eacu, 0)) cpu_run_trampoline(cpu, 0x00440eacu);
L_00440eac: ;
        MEM32(cpu, (0x4f70c4u)) = (uint32_t)(0x0u);
L_00440eb6: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440eb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440ebdu;
        fn_0043fd50(cpu, 0x0043fd50u);
        if (__builtin_expect(cpu->eip != 0x00440ebdu, 0)) cpu_run_trampoline(cpu, 0x00440ebdu);
L_00440ebd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00444d90(CPU* cpu, uint32_t entry_eip) {
L_00444d90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        MEM32(cpu, (cpu->edx + 0x64u)) = (uint32_t)(0x4f10c0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->edx + 0x64u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445fe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445fe0u: goto L_00445fe0;
        case 0x00445ff7u: goto L_00445ff7;
        case 0x00446006u: goto L_00446006;
        case 0x00446011u: goto L_00446011;
        case 0x00446027u: goto L_00446027;
        case 0x0044602du: goto L_0044602d;
        case 0x00446032u: goto L_00446032;
        case 0x00446053u: goto L_00446053;
        case 0x00446065u: goto L_00446065;
        case 0x0044606du: goto L_0044606d;
        case 0x00446073u: goto L_00446073;
        default: cpu->eip = entry_eip; return;
    }
L_00445fe0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00446011;
        }
L_00445ff7: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00446011;
        }
L_00446006: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00446011: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00446022u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446027u;
        fn_00446080(cpu, 0x00446080u);
        if (__builtin_expect(cpu->eip != 0x00446027u, 0)) cpu_run_trampoline(cpu, 0x00446027u);
L_00446027: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00446053;
        }
L_0044602d: ;
        cpu->last_call_va = 0x0044602du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446032u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00446032u, 0)) cpu_run_trampoline(cpu, 0x00446032u);
L_00446032: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4febe0u)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x4febe0u));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00446053: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00446073;
        }
L_00446065: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00446073;
        }
L_0044606d: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00446073: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_004474a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004474a0u: goto L_004474a0;
        case 0x004474b0u: goto L_004474b0;
        case 0x004474bau: goto L_004474ba;
        case 0x004474cau: goto L_004474ca;
        case 0x004474d9u: goto L_004474d9;
        case 0x004474e6u: goto L_004474e6;
        case 0x004474f0u: goto L_004474f0;
        case 0x004474fdu: goto L_004474fd;
        case 0x0044750du: goto L_0044750d;
        case 0x00447517u: goto L_00447517;
        case 0x00447527u: goto L_00447527;
        case 0x00447536u: goto L_00447536;
        case 0x00447543u: goto L_00447543;
        case 0x0044754du: goto L_0044754d;
        default: cpu->eip = entry_eip; return;
    }
L_004474a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec24u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004474abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004474b0u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x004474b0u, 0)) cpu_run_trampoline(cpu, 0x004474b0u);
L_004474b0: ;
        cpu->ecx = (uint32_t)(0x4f739cu);
        cpu->last_call_va = 0x004474b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004474bau;
        fn_00447560(cpu, 0x00447560u);
        if (__builtin_expect(cpu->eip != 0x004474bau, 0)) cpu_run_trampoline(cpu, 0x004474bau);
L_004474ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f996cu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004474c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004474cau;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x004474cau, 0)) cpu_run_trampoline(cpu, 0x004474cau);
L_004474ca: ;
        cpu->edx = (uint32_t)(0x4f74a4u);
        cpu->ecx = (uint32_t)(0x4f739cu);
        cpu->last_call_va = 0x004474d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004474d9u;
        fn_00448710(cpu, 0x00448710u);
        if (__builtin_expect(cpu->eip != 0x004474d9u, 0)) cpu_run_trampoline(cpu, 0x004474d9u);
L_004474d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f996cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004474e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004474e6u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x004474e6u, 0)) cpu_run_trampoline(cpu, 0x004474e6u);
L_004474e6: ;
        cpu->ecx = (uint32_t)(0x4f739cu);
        cpu->last_call_va = 0x004474ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004474f0u;
        fn_00447560(cpu, 0x00447560u);
        if (__builtin_expect(cpu->eip != 0x004474f0u, 0)) cpu_run_trampoline(cpu, 0x004474f0u);
L_004474f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec24u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004474f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004474fdu;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x004474fdu, 0)) cpu_run_trampoline(cpu, 0x004474fdu);
L_004474fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9970u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00447508u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044750du;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x0044750du, 0)) cpu_run_trampoline(cpu, 0x0044750du);
L_0044750d: ;
        cpu->ecx = (uint32_t)(0x4f74c0u);
        cpu->last_call_va = 0x00447512u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447517u;
        fn_00447560(cpu, 0x00447560u);
        if (__builtin_expect(cpu->eip != 0x00447517u, 0)) cpu_run_trampoline(cpu, 0x00447517u);
L_00447517: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9968u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00447522u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447527u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00447527u, 0)) cpu_run_trampoline(cpu, 0x00447527u);
L_00447527: ;
        cpu->edx = (uint32_t)(0x4f74dcu);
        cpu->ecx = (uint32_t)(0x4f74c0u);
        cpu->last_call_va = 0x00447531u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447536u;
        fn_00448710(cpu, 0x00448710u);
        if (__builtin_expect(cpu->eip != 0x00447536u, 0)) cpu_run_trampoline(cpu, 0x00447536u);
L_00447536: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9968u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0044753eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447543u;
        fn_00446750(cpu, 0x00446750u);
        if (__builtin_expect(cpu->eip != 0x00447543u, 0)) cpu_run_trampoline(cpu, 0x00447543u);
L_00447543: ;
        cpu->ecx = (uint32_t)(0x4f74c0u);
        cpu->last_call_va = 0x00447548u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044754du;
        fn_00447560(cpu, 0x00447560u);
        if (__builtin_expect(cpu->eip != 0x0044754du, 0)) cpu_run_trampoline(cpu, 0x0044754du);
L_0044754d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9970u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00446750u; fn_00446750(cpu, 0x00446750u); return;
}

void fn_004498b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004498b0u: goto L_004498b0;
        case 0x004498b9u: goto L_004498b9;
        case 0x004498cbu: goto L_004498cb;
        case 0x004498dau: goto L_004498da;
        case 0x004498e5u: goto L_004498e5;
        case 0x004498efu: goto L_004498ef;
        case 0x004498f9u: goto L_004498f9;
        case 0x004498feu: goto L_004498fe;
        case 0x0044991au: goto L_0044991a;
        case 0x00449922u: goto L_00449922;
        case 0x00449928u: goto L_00449928;
        case 0x0044992du: goto L_0044992d;
        default: cpu->eip = entry_eip; return;
    }
L_004498b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541070u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044992d;
        }
L_004498b9: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004498e5;
        }
L_004498cb: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004498e5;
        }
L_004498da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004498e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x004498eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004498efu;
        fn_004497d0(cpu, 0x004497d0u);
        if (__builtin_expect(cpu->eip != 0x004498efu, 0)) cpu_run_trampoline(cpu, 0x004498efu);
L_004498ef: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x004498f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004498f9u;
        fn_0044d590(cpu, 0x0044d590u);
        if (__builtin_expect(cpu->eip != 0x004498f9u, 0)) cpu_run_trampoline(cpu, 0x004498f9u);
L_004498f9: ;
        cpu->last_call_va = 0x004498f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004498feu;
        fn_004469d0(cpu, 0x004469d0u);
        if (__builtin_expect(cpu->eip != 0x004498feu, 0)) cpu_run_trampoline(cpu, 0x004498feu);
L_004498fe: ;
        MEM32(cpu, (0x541070u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449928;
        }
L_0044991a: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00449928;
        }
L_00449922: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00449928: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
L_0044992d: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b210u: goto L_0044b210;
        case 0x0044b238u: goto L_0044b238;
        case 0x0044b249u: goto L_0044b249;
        case 0x0044b250u: goto L_0044b250;
        case 0x0044b25eu: goto L_0044b25e;
        case 0x0044b269u: goto L_0044b269;
        case 0x0044b270u: goto L_0044b270;
        case 0x0044b27eu: goto L_0044b27e;
        case 0x0044b289u: goto L_0044b289;
        case 0x0044b29eu: goto L_0044b29e;
        case 0x0044b2a7u: goto L_0044b2a7;
        case 0x0044b2c1u: goto L_0044b2c1;
        default: cpu->eip = entry_eip; return;
    }
L_0044b210: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9c2eu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x58u);
        cpu->last_call_va = 0x0044b233u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b238u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044b238u, 0)) cpu_run_trampoline(cpu, 0x0044b238u);
L_0044b238: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0044b27e;
        }
L_0044b249: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044b24bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b250u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044b250u, 0)) cpu_run_trampoline(cpu, 0x0044b250u);
L_0044b250: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x4u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b259u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b25eu;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044b25eu, 0)) cpu_run_trampoline(cpu, 0x0044b25eu);
L_0044b25e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x2u);
        cpu->last_call_va = 0x0044b264u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b269u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044b269u, 0)) cpu_run_trampoline(cpu, 0x0044b269u);
L_0044b269: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b26bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b270u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044b270u, 0)) cpu_run_trampoline(cpu, 0x0044b270u);
L_0044b270: ;
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esi + 0x8u));
        cpu->ebx = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
L_0044b27e: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        if (CC_NE(cpu)) {
            goto L_0044b29e;
        }
L_0044b289: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044b29e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b2a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b2a7u;
        fn_0044fa90(cpu, 0x0044fa90u);
        if (__builtin_expect(cpu->eip != 0x0044b2a7u, 0)) cpu_run_trampoline(cpu, 0x0044b2a7u);
L_0044b2a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x8u));
        cpu->ecx = (uint32_t)(0x14u);
        cpu->esi = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b2bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b2c1u;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044b2c1u, 0)) cpu_run_trampoline(cpu, 0x0044b2c1u);
L_0044b2c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044bb80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bb80u: goto L_0044bb80;
        case 0x0044bb91u: goto L_0044bb91;
        case 0x0044bb9bu: goto L_0044bb9b;
        default: cpu->eip = entry_eip; return;
    }
L_0044bb80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044bb8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bb91u;
        fn_0044bbb0(cpu, 0x0044bbb0u);
        if (__builtin_expect(cpu->eip != 0x0044bb91u, 0)) cpu_run_trampoline(cpu, 0x0044bb91u);
L_0044bb91: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x0044bb96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bb9bu;
        fn_0044fbb0(cpu, 0x0044fbb0u);
        if (__builtin_expect(cpu->eip != 0x0044bb9bu, 0)) cpu_run_trampoline(cpu, 0x0044bb9bu);
L_0044bb9b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(BL(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c500(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c500u: goto L_0044c500;
        case 0x0044c510u: goto L_0044c510;
        case 0x0044c516u: goto L_0044c516;
        case 0x0044c52au: goto L_0044c52a;
        case 0x0044c548u: goto L_0044c548;
        default: cpu->eip = entry_eip; return;
    }
L_0044c500: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044c50bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c510u;
        fn_0044c480(cpu, 0x0044c480u);
        if (__builtin_expect(cpu->eip != 0x0044c510u, 0)) cpu_run_trampoline(cpu, 0x0044c510u);
L_0044c510: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044c548;
        }
L_0044c516: ;
        { uint32_t _a = (cpu->esi + 0x4u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(AX(cpu));
        { uint32_t _t = MEM32(cpu, (0x4ab2b0u));
          cpu->last_call_va = 0x0044c524u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c52au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044c52au, 0)) cpu_run_trampoline(cpu, 0x0044c52au); }
L_0044c52a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x2u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x6u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x30u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))));
        MEM16(cpu, (cpu->edi + 0x8u)) = (uint16_t)(CX(cpu));
L_0044c548: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0044d7f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d7f0u: goto L_0044d7f0;
        case 0x0044d80cu: goto L_0044d80c;
        default: cpu->eip = entry_eip; return;
    }
L_0044d7f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044d807u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d80cu;
        fn_0044b7c0(cpu, 0x0044b7c0u);
        if (__builtin_expect(cpu->eip != 0x0044d80cu, 0)) cpu_run_trampoline(cpu, 0x0044d80cu);
L_0044d80c: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0044e240(CPU* cpu, uint32_t entry_eip) {
L_0044e240: ;
        cpu->eip = 0x0044e070u; fn_0044e070(cpu, 0x0044e070u); return;
}

void fn_0044f2e0(CPU* cpu, uint32_t entry_eip) {
L_0044f2e0: ;
        cpu->eax = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (cpu->ecx + 0x8u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ecx + 0x9u)) = (uint8_t)(AL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044fce0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fce0u: goto L_0044fce0;
        case 0x0044fcfcu: goto L_0044fcfc;
        case 0x0044fd1au: goto L_0044fd1a;
        default: cpu->eip = entry_eip; return;
    }
L_0044fce0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->last_call_va = 0x0044fcf7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fcfcu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044fcfcu, 0)) cpu_run_trampoline(cpu, 0x0044fcfcu);
L_0044fcfc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0044fd15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fd1au;
        fn_0044fdc0(cpu, 0x0044fdc0u);
        if (__builtin_expect(cpu->eip != 0x0044fd1au, 0)) cpu_run_trampoline(cpu, 0x0044fd1au);
L_0044fd1a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00450700(CPU* cpu, uint32_t entry_eip) {
L_00450700: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x23u);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_004528c0(CPU* cpu, uint32_t entry_eip) {
L_004528c0: ;
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(0x1eu);
        cpu->edx = (uint32_t)(0x4528e0u);
        cpu->eip = 0x004817b0u; fn_004817b0(cpu, 0x004817b0u); return;
}

void fn_00454900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00454900u: goto L_00454900;
        case 0x00454930u: goto L_00454930;
        case 0x0045494fu: goto L_0045494f;
        case 0x0045495au: goto L_0045495a;
        case 0x00454982u: goto L_00454982;
        case 0x00454986u: goto L_00454986;
        case 0x00454990u: goto L_00454990;
        case 0x0045499cu: goto L_0045499c;
        case 0x004549abu: goto L_004549ab;
        case 0x004549b0u: goto L_004549b0;
        case 0x004549e1u: goto L_004549e1;
        case 0x004549eau: goto L_004549ea;
        case 0x004549f0u: goto L_004549f0;
        case 0x004549fbu: goto L_004549fb;
        case 0x00454a00u: goto L_00454a00;
        case 0x00454a28u: goto L_00454a28;
        case 0x00454a2cu: goto L_00454a2c;
        case 0x00454a36u: goto L_00454a36;
        case 0x00454a42u: goto L_00454a42;
        case 0x00454a51u: goto L_00454a51;
        case 0x00454a56u: goto L_00454a56;
        case 0x00454a87u: goto L_00454a87;
        case 0x00454a90u: goto L_00454a90;
        case 0x00454a96u: goto L_00454a96;
        case 0x00454aa1u: goto L_00454aa1;
        case 0x00454aa6u: goto L_00454aa6;
        case 0x00454aceu: goto L_00454ace;
        case 0x00454ad2u: goto L_00454ad2;
        case 0x00454adcu: goto L_00454adc;
        case 0x00454ae8u: goto L_00454ae8;
        case 0x00454af7u: goto L_00454af7;
        case 0x00454afcu: goto L_00454afc;
        case 0x00454b2du: goto L_00454b2d;
        case 0x00454b37u: goto L_00454b37;
        default: cpu->eip = entry_eip; return;
    }
L_00454900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(0x7fu);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00454b37;
        }
L_00454930: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_004549ea;
        }
L_0045494f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454982;
        }
L_0045495a: ;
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
            goto L_004549f0;
        }
L_00454982: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004549ab;
        }
L_00454986: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004549ab;
        }
L_00454990: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004549ab;
        }
L_0045499c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004549f0;
        }
L_004549ab: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004549e1;
        }
L_004549b0: ;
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
            goto L_004549f0;
        }
L_004549e1: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004549e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004549eau;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x004549eau, 0)) cpu_run_trampoline(cpu, 0x004549eau);
L_004549ea: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_004549f0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454a96;
        }
L_004549fb: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454a28;
        }
L_00454a00: ;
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
            goto L_00454a96;
        }
L_00454a28: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454a51;
        }
L_00454a2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454a51;
        }
L_00454a36: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454a51;
        }
L_00454a42: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00454a96;
        }
L_00454a51: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454a87;
        }
L_00454a56: ;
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
            goto L_00454a96;
        }
L_00454a87: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454a8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454a90u;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00454a90u, 0)) cpu_run_trampoline(cpu, 0x00454a90u);
L_00454a90: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00454a96: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454b2d;
        }
L_00454aa1: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00454ace;
        }
L_00454aa6: ;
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
            goto L_00454b2d;
        }
L_00454ace: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454af7;
        }
L_00454ad2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454af7;
        }
L_00454adc: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454af7;
        }
L_00454ae8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00454b2d;
        }
L_00454af7: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454b37;
        }
L_00454afc: ;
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
            goto L_00454b37;
        }
L_00454b2d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x454b40u);
L_00454b37: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456bb0(CPU* cpu, uint32_t entry_eip) {
L_00456bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0xfu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00458770(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458770u: goto L_00458770;
        case 0x0045878du: goto L_0045878d;
        default: cpu->eip = entry_eip; return;
    }
L_00458770: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457f60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00458788u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045878du;
        fn_00458310(cpu, 0x00458310u);
        if (__builtin_expect(cpu->eip != 0x0045878du, 0)) cpu_run_trampoline(cpu, 0x0045878du);
L_0045878d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045bcf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045bcf0u: goto L_0045bcf0;
        case 0x0045bd1cu: goto L_0045bd1c;
        default: cpu->eip = entry_eip; return;
    }
L_0045bcf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45a470u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45a280u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x458ea0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x458da0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045bd17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bd1cu;
        fn_0045b800(cpu, 0x0045b800u);
        if (__builtin_expect(cpu->eip != 0x0045bd1cu, 0)) cpu_run_trampoline(cpu, 0x0045bd1cu);
L_0045bd1c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045dca0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045dca0u: goto L_0045dca0;
        case 0x0045dcb9u: goto L_0045dcb9;
        case 0x0045dcbfu: goto L_0045dcbf;
        case 0x0045dcc3u: goto L_0045dcc3;
        case 0x0045dcceu: goto L_0045dcce;
        case 0x0045dcd2u: goto L_0045dcd2;
        case 0x0045dcdcu: goto L_0045dcdc;
        default: cpu->eip = entry_eip; return;
    }
L_0045dca0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb90u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54cb20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0045dcb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dcb9u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0045dcb9u, 0)) cpu_run_trampoline(cpu, 0x0045dcb9u);
L_0045dcb9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045dcdc;
        }
L_0045dcbf: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045dcdc;
        }
L_0045dcc3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0045dcc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dcceu;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0045dcceu, 0)) cpu_run_trampoline(cpu, 0x0045dcceu);
L_0045dcce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045dcdc;
        }
L_0045dcd2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_0045dcdc: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f0e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f0e0u: goto L_0045f0e0;
        case 0x0045f0eau: goto L_0045f0ea;
        case 0x0045f0f4u: goto L_0045f0f4;
        case 0x0045f0f8u: goto L_0045f0f8;
        case 0x0045f140u: goto L_0045f140;
        case 0x0045f144u: goto L_0045f144;
        default: cpu->eip = entry_eip; return;
    }
L_0045f0e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045f140;
        }
L_0045f0ea: ;
        cpu->edx = (uint32_t)(0x20u);
        cpu->last_call_va = 0x0045f0efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f0f4u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0045f0f4u, 0)) cpu_run_trampoline(cpu, 0x0045f0f4u);
L_0045f0f4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045f140;
        }
L_0045f0f8: ;
        MEM32(cpu, (0x54cbe0u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x45f090u);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0xca00000cu);
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(0x45ef10u);
L_0045f140: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->eax));
          cpu->last_call_va = 0x0045f142u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f144u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045f144u, 0)) cpu_run_trampoline(cpu, 0x0045f144u); }
L_0045f144: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046005f(CPU* cpu, uint32_t entry_eip) {
L_0046005f: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462b40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462b40u: goto L_00462b40;
        case 0x00462b51u: goto L_00462b51;
        case 0x00462b5bu: goto L_00462b5b;
        case 0x00462b74u: goto L_00462b74;
        case 0x00462b7au: goto L_00462b7a;
        case 0x00462b88u: goto L_00462b88;
        case 0x00462b9bu: goto L_00462b9b;
        case 0x00462ba4u: goto L_00462ba4;
        case 0x00462ba8u: goto L_00462ba8;
        case 0x00462bb8u: goto L_00462bb8;
        case 0x00462bbeu: goto L_00462bbe;
        case 0x00462bcfu: goto L_00462bcf;
        case 0x00462bd5u: goto L_00462bd5;
        default: cpu->eip = entry_eip; return;
    }
L_00462b40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cb30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cb30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00462b5b;
        }
L_00462b51: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54cb30u));
        if (CC_NE(cpu)) {
            goto L_00462b51;
        }
L_00462b5b: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00462b6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462b74u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x00462b74u, 0)) cpu_run_trampoline(cpu, 0x00462b74u);
L_00462b74: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00462b88;
        }
L_00462b7a: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbd30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462b88: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54cb30u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54cb30u));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4u));
        if (CC_E(cpu)) {
            goto L_00462bd5;
        }
L_00462b9b: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00462b9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462ba4u;
        fn_00462920(cpu, 0x00462920u);
        if (__builtin_expect(cpu->eip != 0x00462ba4u, 0)) cpu_run_trampoline(cpu, 0x00462ba4u);
L_00462ba4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462bbe;
        }
L_00462ba8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x134u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54cb30u));
        if (CC_NE(cpu)) {
            goto L_00462b9b;
        }
L_00462bb8: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462bbe: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbcf8u);
        cpu->last_call_va = 0x00462bcau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462bcfu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00462bcfu, 0)) cpu_run_trampoline(cpu, 0x00462bcfu);
L_00462bcf: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462bd5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463920(CPU* cpu, uint32_t entry_eip) {
L_00463920: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464f60u: goto L_00464f60;
        case 0x00464f64u: goto L_00464f64;
        case 0x00464f6du: goto L_00464f6d;
        case 0x00464f76u: goto L_00464f76;
        case 0x00464f7fu: goto L_00464f7f;
        case 0x00464f86u: goto L_00464f86;
        case 0x00464f8du: goto L_00464f8d;
        case 0x00464f8fu: goto L_00464f8f;
        case 0x00464f91u: goto L_00464f91;
        case 0x00464f95u: goto L_00464f95;
        case 0x00464f9eu: goto L_00464f9e;
        default: cpu->eip = entry_eip; return;
    }
L_00464f60: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464f9e;
        }
L_00464f64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464f9e;
        }
L_00464f6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bbeccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464f9e;
        }
L_00464f76: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ececu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464f91;
        }
L_00464f7f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eca8u));
        if (CC_E(cpu)) {
            goto L_00464f8f;
        }
L_00464f86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00464f7f;
        }
L_00464f8d: ;
        goto L_00464f91;
L_00464f8f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00464f91: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464f9e;
        }
L_00464f95: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x10u))));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
L_00464f9e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465da0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465da0u: goto L_00465da0;
        case 0x00465db7u: goto L_00465db7;
        case 0x00465dc4u: goto L_00465dc4;
        case 0x00465e04u: goto L_00465e04;
        case 0x00465e08u: goto L_00465e08;
        case 0x00465e12u: goto L_00465e12;
        case 0x00465e2eu: goto L_00465e2e;
        case 0x00465e3eu: goto L_00465e3e;
        case 0x00465e49u: goto L_00465e49;
        case 0x00465e4du: goto L_00465e4d;
        case 0x00465e57u: goto L_00465e57;
        case 0x00465e67u: goto L_00465e67;
        case 0x00465e7au: goto L_00465e7a;
        case 0x00465e82u: goto L_00465e82;
        case 0x00465e9du: goto L_00465e9d;
        case 0x00465ea7u: goto L_00465ea7;
        case 0x00465edfu: goto L_00465edf;
        case 0x00465ee9u: goto L_00465ee9;
        case 0x00465efbu: goto L_00465efb;
        case 0x00465f1au: goto L_00465f1a;
        case 0x00465f22u: goto L_00465f22;
        case 0x00465f2au: goto L_00465f2a;
        case 0x00465f49u: goto L_00465f49;
        case 0x00465f4du: goto L_00465f4d;
        case 0x00465f82u: goto L_00465f82;
        case 0x00465f94u: goto L_00465f94;
        case 0x00465f9bu: goto L_00465f9b;
        case 0x00465fa2u: goto L_00465fa2;
        case 0x00465fafu: goto L_00465faf;
        case 0x00465fc1u: goto L_00465fc1;
        case 0x00465fcbu: goto L_00465fcb;
        case 0x00465fcdu: goto L_00465fcd;
        case 0x00465fdbu: goto L_00465fdb;
        case 0x00465fdeu: goto L_00465fde;
        default: cpu->eip = entry_eip; return;
    }
L_00465da0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_00465f9b;
        }
L_00465db7: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x2cu)), (uint16_t)(0x7fffu));
        if (CC_E(cpu)) {
            goto L_00465f9b;
        }
L_00465dc4: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2cu))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca8cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4cc9c0u))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4ccac8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_00465e3e;
        }
L_00465e04: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->eax * 2u) + 0x2cu));
L_00465e08: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x7fffu));
        if (CC_E(cpu)) {
            goto L_00465e3e;
        }
L_00465e12: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4ccaccu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00465e3e;
        }
L_00465e2e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_00465e08;
        }
L_00465e3e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x10u))));
        cpu->last_call_va = 0x00465e44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465e49u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x00465e49u, 0)) cpu_run_trampoline(cpu, 0x00465e49u);
L_00465e49: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465e57;
        }
L_00465e4d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xb4u);
        goto L_00465fcd;
L_00465e57: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x00465e62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465e67u;
        fn_00465cf0(cpu, 0x00465cf0u);
        if (__builtin_expect(cpu->eip != 0x00465e67u, 0)) cpu_run_trampoline(cpu, 0x00465e67u);
L_00465e67: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x10u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edi * 2u) + 0x4cc9c0u))));
        cpu->last_call_va = 0x00465e75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465e7au;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x00465e7au, 0)) cpu_run_trampoline(cpu, 0x00465e7au);
L_00465e7a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465fde;
        }
L_00465e82: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->edi * 2u) + 0x4cc9c0u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x00465e98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465e9du;
        fn_0047dde0(cpu, 0x0047dde0u);
        if (__builtin_expect(cpu->eip != 0x00465e9du, 0)) cpu_run_trampoline(cpu, 0x00465e9du);
L_00465e9d: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00465fde;
        }
L_00465ea7: ;
        MEM32(cpu, (cpu->edi + 0x90u)) = (uint32_t)(0x452750u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffe000u)));
        MEM32(cpu, (cpu->edi + 0x100u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        MEM32(cpu, (cpu->edi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x465d60u);
        cpu->last_call_va = 0x00465edau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465edfu;
        fn_00401370(cpu, 0x00401370u);
        if (__builtin_expect(cpu->eip != 0x00465edfu, 0)) cpu_run_trampoline(cpu, 0x00465edfu);
L_00465edf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x28u)), (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_00465f94;
        }
L_00465ee9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x2cu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7fffu));
        if (CC_E(cpu)) {
            goto L_00465f94;
        }
L_00465efb: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4ccaccu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x200u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00465f94;
        }
L_00465f1a: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x10u))));
        cpu->last_call_va = 0x00465f1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465f22u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x00465f22u, 0)) cpu_run_trampoline(cpu, 0x00465f22u);
L_00465f22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465fde;
        }
L_00465f2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x800u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u) + 0x2cu))));
        cpu->last_call_va = 0x00465f44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465f49u;
        fn_0047dde0(cpu, 0x0047dde0u);
        if (__builtin_expect(cpu->eip != 0x00465f49u, 0)) cpu_run_trampoline(cpu, 0x00465f49u);
L_00465f49: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465f82;
        }
L_00465f4d: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->eax + 0x174u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x178u)) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (cpu->eax + 0x17cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x194u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->eax + 0x90u)) = (uint32_t)(0x4846f0u);
        MEM32(cpu, (cpu->eax + 0x194u)) = (uint32_t)(cpu->ecx);
L_00465f82: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_L(cpu)) {
            goto L_00465ee9;
        }
L_00465f94: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xb4u);
        goto L_00465fcd;
L_00465f9b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00465f9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465fa2u;
        fn_00465c30(cpu, 0x00465c30u);
        if (__builtin_expect(cpu->eip != 0x00465fa2u, 0)) cpu_run_trampoline(cpu, 0x00465fa2u);
L_00465fa2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x465c80u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00465fcb;
        }
L_00465faf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00465fbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465fc1u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00465fc1u, 0)) cpu_run_trampoline(cpu, 0x00465fc1u);
L_00465fc1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465fcb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
L_00465fcd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00465fd6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465fdbu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00465fdbu, 0)) cpu_run_trampoline(cpu, 0x00465fdbu);
L_00465fdb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00465fde: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004688b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004688b0u: goto L_004688b0;
        case 0x00468904u: goto L_00468904;
        case 0x00468926u: goto L_00468926;
        case 0x0046892fu: goto L_0046892f;
        case 0x00468940u: goto L_00468940;
        case 0x00468949u: goto L_00468949;
        case 0x00468959u: goto L_00468959;
        case 0x00468963u: goto L_00468963;
        case 0x0046896cu: goto L_0046896c;
        case 0x00468976u: goto L_00468976;
        case 0x00468984u: goto L_00468984;
        case 0x00468986u: goto L_00468986;
        case 0x0046898bu: goto L_0046898b;
        case 0x00468995u: goto L_00468995;
        case 0x0046899au: goto L_0046899a;
        case 0x004689aau: goto L_004689aa;
        case 0x004689b8u: goto L_004689b8;
        case 0x004689bau: goto L_004689ba;
        case 0x004689bfu: goto L_004689bf;
        case 0x004689c9u: goto L_004689c9;
        case 0x004689ceu: goto L_004689ce;
        case 0x004689deu: goto L_004689de;
        case 0x004689e2u: goto L_004689e2;
        case 0x004689ffu: goto L_004689ff;
        case 0x00468a09u: goto L_00468a09;
        case 0x00468a0cu: goto L_00468a0c;
        case 0x00468a10u: goto L_00468a10;
        case 0x00468a1au: goto L_00468a1a;
        case 0x00468a1du: goto L_00468a1d;
        case 0x00468a36u: goto L_00468a36;
        case 0x00468a3au: goto L_00468a3a;
        case 0x00468a40u: goto L_00468a40;
        case 0x00468a43u: goto L_00468a43;
        case 0x00468a8bu: goto L_00468a8b;
        case 0x00468aaeu: goto L_00468aae;
        default: cpu->eip = entry_eip; return;
    }
L_004688b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00468a8b;
        }
L_00468904: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
L_00468926: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00468a43;
        }
L_0046892f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00468a43;
        }
L_00468940: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_00468a43;
        }
L_00468949: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00468a43;
        }
L_00468959: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046895eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468963u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00468963u, 0)) cpu_run_trampoline(cpu, 0x00468963u);
L_00468963: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00468a40;
        }
L_0046896c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00468986;
        }
L_00468976: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046897fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468984u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00468984u, 0)) cpu_run_trampoline(cpu, 0x00468984u);
L_00468984: ;
        goto L_0046899a;
L_00468986: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00468995;
        }
L_0046898b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046899a;
        }
L_00468995: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046899a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)((cpu->edx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004689ba;
        }
L_004689aa: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004689b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004689b8u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004689b8u, 0)) cpu_run_trampoline(cpu, 0x004689b8u);
L_004689b8: ;
        goto L_004689ce;
L_004689ba: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004689c9;
        }
L_004689bf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004689ce;
        }
L_004689c9: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004689ce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004689d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004689deu;
        fn_00435670(cpu, 0x00435670u);
        if (__builtin_expect(cpu->eip != 0x004689deu, 0)) cpu_run_trampoline(cpu, 0x004689deu);
L_004689de: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00468a3a;
        }
L_004689e2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00468a10;
        }
L_004689ff: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00468a0c;
        }
L_00468a09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x34u)));
L_00468a0c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00468a1d;
        }
L_00468a10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00468a1d;
        }
L_00468a1a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
L_00468a1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffccu));
        MEM8(cpu, (cpu->ebp + 0xffffffccu)) = (uint8_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00468a31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00468a36u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00468a36u, 0)) cpu_run_trampoline(cpu, 0x00468a36u);
L_00468a36: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00468aae;
        }
L_00468a3a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_00468a40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
L_00468a43: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)), (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00468926;
        }
L_00468a8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
L_00468aae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_0046b9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b9d0u: goto L_0046b9d0;
        case 0x0046b9e0u: goto L_0046b9e0;
        case 0x0046b9edu: goto L_0046b9ed;
        default: cpu->eip = entry_eip; return;
    }
L_0046b9d0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0046b9ed;
        }
L_0046b9e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b9ed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046d9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d9b0u: goto L_0046d9b0;
        case 0x0046d9cdu: goto L_0046d9cd;
        case 0x0046d9dbu: goto L_0046d9db;
        case 0x0046d9ecu: goto L_0046d9ec;
        case 0x0046d9fau: goto L_0046d9fa;
        case 0x0046da08u: goto L_0046da08;
        case 0x0046da0eu: goto L_0046da0e;
        case 0x0046da13u: goto L_0046da13;
        case 0x0046da2eu: goto L_0046da2e;
        case 0x0046da32u: goto L_0046da32;
        case 0x0046da47u: goto L_0046da47;
        case 0x0046da4bu: goto L_0046da4b;
        case 0x0046da4du: goto L_0046da4d;
        case 0x0046da54u: goto L_0046da54;
        case 0x0046da5bu: goto L_0046da5b;
        case 0x0046da5fu: goto L_0046da5f;
        case 0x0046da6cu: goto L_0046da6c;
        case 0x0046da7au: goto L_0046da7a;
        case 0x0046da88u: goto L_0046da88;
        case 0x0046da8fu: goto L_0046da8f;
        default: cpu->eip = entry_eip; return;
    }
L_0046d9b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x23u);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0046d9db;
        }
L_0046d9cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_0046d9ec;
L_0046d9db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d9e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d9ecu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0046d9ecu, 0)) cpu_run_trampoline(cpu, 0x0046d9ecu);
L_0046d9ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046da88;
        }
L_0046d9fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046da88;
        }
L_0046da08: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + 0x12u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046da88;
        }
L_0046da0e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046da7a;
        }
L_0046da13: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0046da32;
        }
L_0046da2e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(cpu->eax);
L_0046da32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0046da4b;
        }
L_0046da47: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_0046da4d;
L_0046da4b: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_0046da4d: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4u));
        if (CC_G(cpu)) {
            goto L_0046da7a;
        }
L_0046da54: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046da56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046da5bu;
        fn_0045e970(cpu, 0x0045e970u);
        if (__builtin_expect(cpu->eip != 0x0046da5bu, 0)) cpu_run_trampoline(cpu, 0x0046da5bu);
L_0046da5b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046da7a;
        }
L_0046da5f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046da67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046da6cu;
        fn_0045e9b0(cpu, 0x0045e9b0u);
        if (__builtin_expect(cpu->eip != 0x0046da6cu, 0)) cpu_run_trampoline(cpu, 0x0046da6cu);
L_0046da6c: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481750u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046da7a: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46daa0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046da88: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046da8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046da8fu;
        fn_0046e280(cpu, 0x0046e280u);
        if (__builtin_expect(cpu->eip != 0x0046da8fu, 0)) cpu_run_trampoline(cpu, 0x0046da8fu);
L_0046da8f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ebe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ebe0u: goto L_0046ebe0;
        case 0x0046ebfeu: goto L_0046ebfe;
        case 0x0046ec05u: goto L_0046ec05;
        case 0x0046ec0cu: goto L_0046ec0c;
        default: cpu->eip = entry_eip; return;
    }
L_0046ebe0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514bcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5514c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x551474u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046ebf9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ebfeu;
        fn_00402910(cpu, 0x00402910u);
        if (__builtin_expect(cpu->eip != 0x0046ebfeu, 0)) cpu_run_trampoline(cpu, 0x0046ebfeu);
L_0046ebfe: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0046ec03u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ec05u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046ec05u, 0)) cpu_run_trampoline(cpu, 0x0046ec05u); }
L_0046ec05: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ec07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ec0cu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0046ec0cu, 0)) cpu_run_trampoline(cpu, 0x0046ec0cu);
L_0046ec0c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046fb00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046fb00u: goto L_0046fb00;
        case 0x0046fb2cu: goto L_0046fb2c;
        default: cpu->eip = entry_eip; return;
    }
L_0046fb00: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->edi + cpu->edi));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046fb27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046fb2cu;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x0046fb2cu, 0)) cpu_run_trampoline(cpu, 0x0046fb2cu);
L_0046fb2c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470af0u: goto L_00470af0;
        case 0x00470b20u: goto L_00470b20;
        case 0x00470b3bu: goto L_00470b3b;
        case 0x00470b45u: goto L_00470b45;
        case 0x00470b4au: goto L_00470b4a;
        case 0x00470b54u: goto L_00470b54;
        case 0x00470b59u: goto L_00470b59;
        case 0x00470b5bu: goto L_00470b5b;
        case 0x00470b70u: goto L_00470b70;
        case 0x00470b74u: goto L_00470b74;
        case 0x00470b8du: goto L_00470b8d;
        case 0x00470b97u: goto L_00470b97;
        case 0x00470b9cu: goto L_00470b9c;
        case 0x00470ba6u: goto L_00470ba6;
        case 0x00470babu: goto L_00470bab;
        case 0x00470badu: goto L_00470bad;
        case 0x00470bc2u: goto L_00470bc2;
        case 0x00470bc6u: goto L_00470bc6;
        case 0x00470bd3u: goto L_00470bd3;
        case 0x00470bdau: goto L_00470bda;
        default: cpu->eip = entry_eip; return;
    }
L_00470af0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(0x3fu);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00470bda;
        }
L_00470b20: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470b4a;
        }
L_00470b3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470b59;
        }
L_00470b45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470b5b;
L_00470b4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470b59;
        }
L_00470b54: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470b5b;
L_00470b59: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470b5b: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470b6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470b70u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00470b70u, 0)) cpu_run_trampoline(cpu, 0x00470b70u);
L_00470b70: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470bc6;
        }
L_00470b74: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470b9c;
        }
L_00470b8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470bab;
        }
L_00470b97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470bad;
L_00470b9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00470bab;
        }
L_00470ba6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470bad;
L_00470bab: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470bad: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470bbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470bc2u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00470bc2u, 0)) cpu_run_trampoline(cpu, 0x00470bc2u);
L_00470bc2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00470bda;
        }
L_00470bc6: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x00470bceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470bd3u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00470bd3u, 0)) cpu_run_trampoline(cpu, 0x00470bd3u);
L_00470bd3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470bd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470bdau;
        fn_00470be0(cpu, 0x00470be0u);
        if (__builtin_expect(cpu->eip != 0x00470bdau, 0)) cpu_run_trampoline(cpu, 0x00470bdau);
L_00470bda: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472100(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472100u: goto L_00472100;
        case 0x0047213au: goto L_0047213a;
        case 0x00472145u: goto L_00472145;
        case 0x00472149u: goto L_00472149;
        case 0x00472171u: goto L_00472171;
        case 0x00472178u: goto L_00472178;
        default: cpu->eip = entry_eip; return;
    }
L_00472100: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x4312b0u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x54ec84u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00472145;
        }
L_0047213a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->ebx);
L_00472145: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00472171;
        }
L_00472149: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00472149;
        }
L_00472171: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00472173u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472178u;
        fn_0041af00(cpu, 0x0041af00u);
        if (__builtin_expect(cpu->eip != 0x00472178u, 0)) cpu_run_trampoline(cpu, 0x00472178u);
L_00472178: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(0x100000u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472e60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472e60u: goto L_00472e60;
        case 0x00472e71u: goto L_00472e71;
        case 0x00472e87u: goto L_00472e87;
        case 0x00472e91u: goto L_00472e91;
        default: cpu->eip = entry_eip; return;
    }
L_00472e60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00472e91;
        }
L_00472e71: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5531d0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->last_call_va = 0x00472e82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00472e87u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00472e87u, 0)) cpu_run_trampoline(cpu, 0x00472e87u);
L_00472e87: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x472ea0u);
L_00472e91: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00474b48(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00474b48u: goto L_00474b48;
        case 0x00474b54u: goto L_00474b54;
        case 0x00474b62u: goto L_00474b62;
        case 0x00474b7fu: goto L_00474b7f;
        case 0x00474b8bu: goto L_00474b8b;
        case 0x00474b95u: goto L_00474b95;
        case 0x00474ba4u: goto L_00474ba4;
        case 0x00474bb6u: goto L_00474bb6;
        case 0x00474bbau: goto L_00474bba;
        case 0x00474bbfu: goto L_00474bbf;
        case 0x00474bc3u: goto L_00474bc3;
        case 0x00474bc8u: goto L_00474bc8;
        case 0x00474bccu: goto L_00474bcc;
        case 0x00474bd5u: goto L_00474bd5;
        case 0x00474bdcu: goto L_00474bdc;
        case 0x00474be1u: goto L_00474be1;
        case 0x00474be6u: goto L_00474be6;
        case 0x00474bedu: goto L_00474bed;
        case 0x00474c07u: goto L_00474c07;
        case 0x00474c21u: goto L_00474c21;
        case 0x00474c26u: goto L_00474c26;
        case 0x00474c51u: goto L_00474c51;
        case 0x00474c5bu: goto L_00474c5b;
        default: cpu->eip = entry_eip; return;
    }
L_00474b48: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x10au);
        cpu->last_call_va = 0x00474b4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474b54u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00474b54u, 0)) cpu_run_trampoline(cpu, 0x00474b54u);
L_00474b54: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00474c5b;
        }
L_00474b62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471ac0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(0x40000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474b8b;
        }
L_00474b7f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_00474b8b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00474b90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474b95u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x00474b95u, 0)) cpu_run_trampoline(cpu, 0x00474b95u);
L_00474b95: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00474c26;
        }
L_00474ba4: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00474bb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474bb6u;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x00474bb6u, 0)) cpu_run_trampoline(cpu, 0x00474bb6u);
L_00474bb6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00474c26;
        }
L_00474bba: ;
        cpu->last_call_va = 0x00474bbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474bbfu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00474bbfu, 0)) cpu_run_trampoline(cpu, 0x00474bbfu);
L_00474bbf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00474be1;
        }
L_00474bc3: ;
        cpu->last_call_va = 0x00474bc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474bc8u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x00474bc8u, 0)) cpu_run_trampoline(cpu, 0x00474bc8u);
L_00474bc8: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00474be1;
        }
L_00474bcc: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x2fcu)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00474be1;
        }
L_00474bd5: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00474bd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474bdcu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00474bdcu, 0)) cpu_run_trampoline(cpu, 0x00474bdcu);
L_00474bdc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00474c26;
        }
L_00474be1: ;
        cpu->last_call_va = 0x00474be1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474be6u;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x00474be6u, 0)) cpu_run_trampoline(cpu, 0x00474be6u);
L_00474be6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00474be8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474bedu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00474bedu, 0)) cpu_run_trampoline(cpu, 0x00474bedu);
L_00474bed: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00474c02u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474c07u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00474c07u, 0)) cpu_run_trampoline(cpu, 0x00474c07u);
L_00474c07: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00474c1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474c21u;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x00474c21u, 0)) cpu_run_trampoline(cpu, 0x00474c21u);
L_00474c21: ;
        cpu->last_call_va = 0x00474c21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474c26u;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x00474c26u, 0)) cpu_run_trampoline(cpu, 0x00474c26u);
L_00474c26: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->edx = (uint32_t)(0x2cu);
        { uint32_t _a = (cpu->eax + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00474c4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474c51u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00474c51u, 0)) cpu_run_trampoline(cpu, 0x00474c51u);
L_00474c51: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x474c60u);
L_00474c5b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004775b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004775b0u: goto L_004775b0;
        case 0x004775c7u: goto L_004775c7;
        case 0x004775cfu: goto L_004775cf;
        case 0x004775ddu: goto L_004775dd;
        case 0x004775ebu: goto L_004775eb;
        case 0x004775fbu: goto L_004775fb;
        case 0x00477610u: goto L_00477610;
        case 0x00477632u: goto L_00477632;
        case 0x00477639u: goto L_00477639;
        case 0x0047763fu: goto L_0047763f;
        case 0x00477645u: goto L_00477645;
        case 0x0047764cu: goto L_0047764c;
        case 0x00477652u: goto L_00477652;
        case 0x00477659u: goto L_00477659;
        case 0x0047765fu: goto L_0047765f;
        case 0x00477667u: goto L_00477667;
        case 0x0047766du: goto L_0047766d;
        case 0x00477673u: goto L_00477673;
        case 0x00477679u: goto L_00477679;
        case 0x0047767bu: goto L_0047767b;
        case 0x00477685u: goto L_00477685;
        case 0x0047768bu: goto L_0047768b;
        case 0x00477692u: goto L_00477692;
        case 0x00477698u: goto L_00477698;
        case 0x0047769eu: goto L_0047769e;
        case 0x004776acu: goto L_004776ac;
        case 0x004776b9u: goto L_004776b9;
        case 0x004776c2u: goto L_004776c2;
        case 0x004776cfu: goto L_004776cf;
        case 0x004776dau: goto L_004776da;
        case 0x00477708u: goto L_00477708;
        case 0x00477741u: goto L_00477741;
        case 0x00477744u: goto L_00477744;
        case 0x00477748u: goto L_00477748;
        case 0x0047774au: goto L_0047774a;
        case 0x00477750u: goto L_00477750;
        case 0x00477755u: goto L_00477755;
        case 0x0047775bu: goto L_0047775b;
        case 0x00477766u: goto L_00477766;
        case 0x0047776eu: goto L_0047776e;
        case 0x00477775u: goto L_00477775;
        case 0x00477781u: goto L_00477781;
        case 0x00477788u: goto L_00477788;
        case 0x00477799u: goto L_00477799;
        case 0x004777a0u: goto L_004777a0;
        case 0x004777bau: goto L_004777ba;
        case 0x004777f3u: goto L_004777f3;
        case 0x00477801u: goto L_00477801;
        default: cpu->eip = entry_eip; return;
    }
L_004775b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x004775c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004775c7u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004775c7u, 0)) cpu_run_trampoline(cpu, 0x004775c7u);
L_004775c7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00477801;
        }
L_004775cf: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477801;
        }
L_004775dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00477801;
        }
L_004775eb: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2e8u))));
        SET_DL(cpu, (uint8_t)(0x10u));
        op_test8(cpu, DL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00477801;
        }
L_004775fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_004776b9;
        }
L_00477610: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esi = (uint32_t)(0xbfffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0047767b;
        }
L_00477632: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047768b;
        }
L_00477639: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00477645;
        }
L_0047763f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477645: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00477652;
        }
L_0047764c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477652: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047765f;
        }
L_00477659: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047765f: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xcu));
        cpu->edx = (uint32_t)(0x2u);
L_00477667: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477673;
        }
L_0047766d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_00477673: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00477667;
        }
L_00477679: ;
        goto L_0047768b;
L_0047767b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047768b;
        }
L_00477685: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047768b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047769e;
        }
L_00477692: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047769e;
        }
L_00477698: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0047769e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00477801;
        }
L_004776ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004776b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55290cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004776da;
        }
L_004776c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004776da;
        }
L_004776cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00477801;
        }
L_004776da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552570u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00477775;
        }
L_00477708: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4ccb00u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x552570u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->esi * 8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_AE(cpu)) {
            goto L_00477766;
        }
L_00477741: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
L_00477744: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0047775b;
        }
L_00477748: ;
        cpu->esi = (uint32_t)(cpu->ecx);
L_0047774a: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00477755;
        }
L_00477750: ;
        cpu->edx = (uint32_t)(0x1u);
L_00477755: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047774a;
        }
L_0047775b: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_B(cpu)) {
            goto L_00477744;
        }
L_00477766: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00477769u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047776eu;
        fn_00477820(cpu, 0x00477820u);
        if (__builtin_expect(cpu->eip != 0x0047776eu, 0)) cpu_run_trampoline(cpu, 0x0047776eu);
L_0047776e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00477775: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00477801;
        }
L_00477781: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x477808u))) {
            case 0x00477788u: goto L_00477788;
            case 0x004777a0u: goto L_004777a0;
            case 0x004777bau: goto L_004777ba;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x477808u))); return;
        }
L_00477788: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00477794u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00477799u;
        fn_00477820(cpu, 0x00477820u);
        if (__builtin_expect(cpu->eip != 0x00477799u, 0)) cpu_run_trampoline(cpu, 0x00477799u);
L_00477799: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004777a0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0x4u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->ecx * 8u) + 0xcu))));
        goto L_004777f3;
L_004777ba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xcu))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xfffffffcu))));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4u))));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->ecx + 0xfffffffcu))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->ecx + 0x4u))));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->ecx + 0xcu))));
L_004777f3: ;
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        cpu->ecx = (uint32_t)(cpu->edi);
        SET_DL(cpu, (uint8_t)(op_neg8(cpu, DL(cpu))));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->last_call_va = 0x004777fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00477801u;
        fn_00477820(cpu, 0x00477820u);
        if (__builtin_expect(cpu->eip != 0x00477801u, 0)) cpu_run_trampoline(cpu, 0x00477801u);
L_00477801: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047d090(CPU* cpu, uint32_t entry_eip) {
L_0047d090: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        MEM8(cpu, (cpu->ecx + 0x30cu)) = (uint8_t)(0x2u);
        SET_DX(cpu, (uint16_t)(op_shl16(cpu, DX(cpu), (uint8_t)(0x1u))));
        MEM16(cpu, (cpu->ecx + 0x20eu)) = (uint16_t)(DX(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047edd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047edd0u: goto L_0047edd0;
        case 0x0047eddbu: goto L_0047eddb;
        case 0x0047edf9u: goto L_0047edf9;
        default: cpu->eip = entry_eip; return;
    }
L_0047edd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047edd6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047eddbu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047eddbu, 0)) cpu_run_trampoline(cpu, 0x0047eddbu);
L_0047eddb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(0x7fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047edf4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047edf9u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047edf9u, 0)) cpu_run_trampoline(cpu, 0x0047edf9u);
L_0047edf9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f640(CPU* cpu, uint32_t entry_eip) {
L_0047f640: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x73u);
        cpu->eip = 0x0047f650u; fn_0047f650(cpu, 0x0047f650u); return;
}

void fn_00481a00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481a00u: goto L_00481a00;
        case 0x00481a0eu: goto L_00481a0e;
        case 0x00481a1au: goto L_00481a1a;
        case 0x00481a1cu: goto L_00481a1c;
        case 0x00481a21u: goto L_00481a21;
        case 0x00481a2bu: goto L_00481a2b;
        case 0x00481a30u: goto L_00481a30;
        case 0x00481a4eu: goto L_00481a4e;
        case 0x00481a5cu: goto L_00481a5c;
        case 0x00481a5eu: goto L_00481a5e;
        case 0x00481a63u: goto L_00481a63;
        case 0x00481a6du: goto L_00481a6d;
        case 0x00481a72u: goto L_00481a72;
        case 0x00481aa8u: goto L_00481aa8;
        case 0x00481ac6u: goto L_00481ac6;
        case 0x00481ad9u: goto L_00481ad9;
        case 0x00481aeau: goto L_00481aea;
        default: cpu->eip = entry_eip; return;
    }
L_00481a00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00481a1c;
        }
L_00481a0e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->last_call_va = 0x00481a15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481a1au;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00481a1au, 0)) cpu_run_trampoline(cpu, 0x00481a1au);
L_00481a1a: ;
        goto L_00481a30;
L_00481a1c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00481a2b;
        }
L_00481a21: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00481a30;
        }
L_00481a2b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00481a30: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00481a5e;
        }
L_00481a4e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481a57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481a5cu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00481a5cu, 0)) cpu_run_trampoline(cpu, 0x00481a5cu);
L_00481a5c: ;
        goto L_00481a72;
L_00481a5e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00481a6d;
        }
L_00481a63: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00481a72;
        }
L_00481a6d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00481a72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00481aa3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481aa8u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00481aa8u, 0)) cpu_run_trampoline(cpu, 0x00481aa8u);
L_00481aa8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x1a0u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00481ad9;
        }
L_00481ac6: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481ad9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481ae5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481aeau;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00481aeau, 0)) cpu_run_trampoline(cpu, 0x00481aeau);
L_00481aea: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004849c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004849c0u: goto L_004849c0;
        case 0x004849cdu: goto L_004849cd;
        case 0x004849d7u: goto L_004849d7;
        case 0x004849deu: goto L_004849de;
        case 0x00484a05u: goto L_00484a05;
        case 0x00484a0cu: goto L_00484a0c;
        case 0x00484a10u: goto L_00484a10;
        case 0x00484a17u: goto L_00484a17;
        default: cpu->eip = entry_eip; return;
    }
L_004849c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004849d7;
        }
L_004849cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x204u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004849de;
        }
L_004849d7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004849d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004849deu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x004849deu, 0)) cpu_run_trampoline(cpu, 0x004849deu);
L_004849de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0x7fu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00484a17;
        }
L_00484a05: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484a07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484a0cu;
        fn_0046cfa0(cpu, 0x0046cfa0u);
        if (__builtin_expect(cpu->eip != 0x00484a0cu, 0)) cpu_run_trampoline(cpu, 0x00484a0cu);
L_00484a0c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484a17;
        }
L_00484a10: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484a12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484a17u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00484a17u, 0)) cpu_run_trampoline(cpu, 0x00484a17u);
L_00484a17: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486b00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486b00u: goto L_00486b00;
        case 0x00486b29u: goto L_00486b29;
        case 0x00486b3au: goto L_00486b3a;
        case 0x00486b5eu: goto L_00486b5e;
        case 0x00486b62u: goto L_00486b62;
        case 0x00486b6cu: goto L_00486b6c;
        case 0x00486b78u: goto L_00486b78;
        case 0x00486b87u: goto L_00486b87;
        case 0x00486b8cu: goto L_00486b8c;
        case 0x00486bb9u: goto L_00486bb9;
        case 0x00486bc0u: goto L_00486bc0;
        case 0x00486bc4u: goto L_00486bc4;
        case 0x00486bc8u: goto L_00486bc8;
        case 0x00486bd0u: goto L_00486bd0;
        case 0x00486bd2u: goto L_00486bd2;
        case 0x00486bf6u: goto L_00486bf6;
        case 0x00486bf8u: goto L_00486bf8;
        case 0x00486bfcu: goto L_00486bfc;
        case 0x00486bfeu: goto L_00486bfe;
        case 0x00486c05u: goto L_00486c05;
        case 0x00486c0cu: goto L_00486c0c;
        case 0x00486c13u: goto L_00486c13;
        case 0x00486c21u: goto L_00486c21;
        case 0x00486c2bu: goto L_00486c2b;
        case 0x00486c39u: goto L_00486c39;
        case 0x00486c3bu: goto L_00486c3b;
        case 0x00486c40u: goto L_00486c40;
        case 0x00486c4au: goto L_00486c4a;
        case 0x00486c4fu: goto L_00486c4f;
        case 0x00486c70u: goto L_00486c70;
        case 0x00486c7eu: goto L_00486c7e;
        case 0x00486c80u: goto L_00486c80;
        case 0x00486c85u: goto L_00486c85;
        case 0x00486c8fu: goto L_00486c8f;
        case 0x00486c94u: goto L_00486c94;
        case 0x00486cb7u: goto L_00486cb7;
        default: cpu->eip = entry_eip; return;
    }
L_00486b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        MEM8(cpu, (cpu->esi + 0x144u)) = (uint8_t)(0x0u);
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->esi + 0x148u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x14cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00486bc4;
        }
L_00486b29: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00486b5e;
        }
L_00486b3a: ;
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
            goto L_00486bc4;
        }
L_00486b5e: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00486b87;
        }
L_00486b62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00486b87;
        }
L_00486b6c: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00486b87;
        }
L_00486b78: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00486bc4;
        }
L_00486b87: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00486bb9;
        }
L_00486b8c: ;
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
        if (CC_NE(cpu)) {
            goto L_00486bc4;
        }
L_00486bb9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486bbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486bc0u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00486bc0u, 0)) cpu_run_trampoline(cpu, 0x00486bc0u);
L_00486bc0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486bc4: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00486bd0;
        }
L_00486bc8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00486bd2;
L_00486bd0: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00486bd2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00486bf8;
        }
L_00486bf6: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00486bf8: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00486bfe;
        }
L_00486bfc: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_00486bfe: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_G(cpu)) {
            goto L_00486c21;
        }
L_00486c05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486c21;
        }
L_00486c0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486c21;
        }
L_00486c13: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x486d80u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486c21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486c3b;
        }
L_00486c2b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486c34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486c39u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00486c39u, 0)) cpu_run_trampoline(cpu, 0x00486c39u);
L_00486c39: ;
        goto L_00486c4f;
L_00486c3b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00486c4a;
        }
L_00486c40: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486c4f;
        }
L_00486c4a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486c4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486c80;
        }
L_00486c70: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486c79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486c7eu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00486c7eu, 0)) cpu_run_trampoline(cpu, 0x00486c7eu);
L_00486c7e: ;
        goto L_00486c94;
L_00486c80: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00486c8f;
        }
L_00486c85: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486c94;
        }
L_00486c8f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486c94: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x486cc0u);
        cpu->last_call_va = 0x00486cb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486cb7u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00486cb7u, 0)) cpu_run_trampoline(cpu, 0x00486cb7u);
L_00486cb7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488a20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488a20u: goto L_00488a20;
        case 0x00488a44u: goto L_00488a44;
        case 0x00488a4cu: goto L_00488a4c;
        case 0x00488a4eu: goto L_00488a4e;
        case 0x00488a65u: goto L_00488a65;
        case 0x00488a6cu: goto L_00488a6c;
        case 0x00488a79u: goto L_00488a79;
        case 0x00488a8bu: goto L_00488a8b;
        case 0x00488a93u: goto L_00488a93;
        case 0x00488a95u: goto L_00488a95;
        case 0x00488aa2u: goto L_00488aa2;
        case 0x00488aaau: goto L_00488aaa;
        case 0x00488aacu: goto L_00488aac;
        case 0x00488ad2u: goto L_00488ad2;
        case 0x00488af1u: goto L_00488af1;
        default: cpu->eip = entry_eip; return;
    }
L_00488a20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1acu)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00488a4c;
        }
L_00488a44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488a4e;
L_00488a4c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00488a4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00488a79;
        }
L_00488a65: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488a67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488a6cu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00488a6cu, 0)) cpu_run_trampoline(cpu, 0x00488a6cu);
L_00488a6c: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488a79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488a93;
        }
L_00488a8b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488a95;
L_00488a93: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00488a95: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488aaa;
        }
L_00488aa2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00488aac;
L_00488aaa: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00488aac: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00488acdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488ad2u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00488ad2u, 0)) cpu_run_trampoline(cpu, 0x00488ad2u);
L_00488ad2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x10u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xe0u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x488b00u);
        cpu->last_call_va = 0x00488aecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488af1u;
        fn_00489b00(cpu, 0x00489b00u);
        if (__builtin_expect(cpu->eip != 0x00488af1u, 0)) cpu_run_trampoline(cpu, 0x00488af1u);
L_00488af1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a860(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a860u: goto L_0048a860;
        case 0x0048a86cu: goto L_0048a86c;
        case 0x0048a871u: goto L_0048a871;
        default: cpu->eip = entry_eip; return;
    }
L_0048a860: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x10000000u));
        if (CC_E(cpu)) {
            goto L_0048a871;
        }
L_0048a86c: ;
        cpu->eip = 0x0048a8b0u; fn_0048a8b0(cpu, 0x0048a8b0u); return;
L_0048a871: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048cd70(CPU* cpu, uint32_t entry_eip) {
L_0048cd70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e450u: goto L_0048e450;
        case 0x0048e462u: goto L_0048e462;
        case 0x0048e46au: goto L_0048e46a;
        case 0x0048e471u: goto L_0048e471;
        default: cpu->eip = entry_eip; return;
    }
L_0048e450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x69u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e45du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e462u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048e462u, 0)) cpu_run_trampoline(cpu, 0x0048e462u);
L_0048e462: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048e465u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e46au;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048e46au, 0)) cpu_run_trampoline(cpu, 0x0048e46au);
L_0048e46a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e46cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e471u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048e471u, 0)) cpu_run_trampoline(cpu, 0x0048e471u);
L_0048e471: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048fa30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048fa30u: goto L_0048fa30;
        case 0x0048fa45u: goto L_0048fa45;
        case 0x0048fa49u: goto L_0048fa49;
        case 0x0048fa53u: goto L_0048fa53;
        case 0x0048fa5eu: goto L_0048fa5e;
        case 0x0048fa67u: goto L_0048fa67;
        case 0x0048fa74u: goto L_0048fa74;
        case 0x0048fa79u: goto L_0048fa79;
        case 0x0048fa83u: goto L_0048fa83;
        case 0x0048fa8eu: goto L_0048fa8e;
        case 0x0048fa97u: goto L_0048fa97;
        case 0x0048faa3u: goto L_0048faa3;
        case 0x0048faa8u: goto L_0048faa8;
        case 0x0048fab2u: goto L_0048fab2;
        case 0x0048fabdu: goto L_0048fabd;
        case 0x0048fac6u: goto L_0048fac6;
        case 0x0048fad6u: goto L_0048fad6;
        case 0x0048fb1fu: goto L_0048fb1f;
        case 0x0048fb29u: goto L_0048fb29;
        case 0x0048fb2eu: goto L_0048fb2e;
        case 0x0048fb33u: goto L_0048fb33;
        case 0x0048fb3eu: goto L_0048fb3e;
        case 0x0048fb43u: goto L_0048fb43;
        case 0x0048fb48u: goto L_0048fb48;
        case 0x0048fb4fu: goto L_0048fb4f;
        case 0x0048fb5fu: goto L_0048fb5f;
        case 0x0048fb64u: goto L_0048fb64;
        case 0x0048fb7fu: goto L_0048fb7f;
        default: cpu->eip = entry_eip; return;
    }
L_0048fa30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048fa49;
        }
L_0048fa45: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        goto L_0048fa67;
L_0048fa49: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048fa5e;
        }
L_0048fa53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048fa67;
L_0048fa5e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_0048fa67: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0048fa79;
        }
L_0048fa74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048fa97;
L_0048fa79: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048fa8e;
        }
L_0048fa83: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0048fa97;
L_0048fa8e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_0048fa97: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)))));
        cpu->edx = (uint32_t)(cpu->eax);
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0048faa8;
        }
L_0048faa3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        goto L_0048fac6;
L_0048faa8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048fabd;
        }
L_0048fab2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        goto L_0048fac6;
L_0048fabd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_0048fac6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048fad1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fad6u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048fad6u, 0)) cpu_run_trampoline(cpu, 0x0048fad6u);
L_0048fad6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554710u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554910u))));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048fb1au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fb1fu;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048fb1fu, 0)) cpu_run_trampoline(cpu, 0x0048fb1fu);
L_0048fb1f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048fb2e;
        }
L_0048fb29: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        goto L_0048fb33;
L_0048fb2e: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0048fb33: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048fb43;
        }
L_0048fb3e: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        goto L_0048fb48;
L_0048fb43: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
L_0048fb48: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048fb4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fb4fu;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0048fb4fu, 0)) cpu_run_trampoline(cpu, 0x0048fb4fu);
L_0048fb4f: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x4u)));
        op_idiv32(cpu, cpu->edi);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_0048fb64;
        }
L_0048fb5f: ;
        cpu->ecx = (uint32_t)(0x1u);
L_0048fb64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048fb7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048fb7fu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048fb7fu, 0)) cpu_run_trampoline(cpu, 0x0048fb7fu);
L_0048fb7f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e730u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004904c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004904c0u: goto L_004904c0;
        case 0x00490534u: goto L_00490534;
        case 0x00490544u: goto L_00490544;
        case 0x00490551u: goto L_00490551;
        case 0x00490561u: goto L_00490561;
        case 0x0049056fu: goto L_0049056f;
        case 0x0049057au: goto L_0049057a;
        case 0x00490584u: goto L_00490584;
        case 0x0049058eu: goto L_0049058e;
        case 0x004905a0u: goto L_004905a0;
        case 0x004905a8u: goto L_004905a8;
        case 0x004905dcu: goto L_004905dc;
        case 0x0049060fu: goto L_0049060f;
        case 0x00490618u: goto L_00490618;
        case 0x0049061eu: goto L_0049061e;
        case 0x0049062eu: goto L_0049062e;
        case 0x00490636u: goto L_00490636;
        case 0x00490664u: goto L_00490664;
        case 0x0049066bu: goto L_0049066b;
        case 0x00490679u: goto L_00490679;
        case 0x0049067du: goto L_0049067d;
        case 0x0049068eu: goto L_0049068e;
        case 0x00490698u: goto L_00490698;
        default: cpu->eip = entry_eip; return;
    }
L_004904c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->ebx * 4u) + 0x4d7930u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4cu));
        cpu->edi = (uint32_t)((cpu->esi + 0x20u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->edi + 0x20u)) = (uint16_t)(0x2u);
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049052fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490534u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00490534u, 0)) cpu_run_trampoline(cpu, 0x00490534u);
L_00490534: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049053fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490544u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00490544u, 0)) cpu_run_trampoline(cpu, 0x00490544u);
L_00490544: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x40u));
        if (CC_GE(cpu)) {
            goto L_00490561;
        }
L_00490551: ;
        cpu->ecx = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x118u)) = (uint32_t)(cpu->ecx);
        goto L_0049056f;
L_00490561: ;
        cpu->ecx = (uint32_t)(0xau);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x118u)) = (uint32_t)(cpu->ecx);
L_0049056f: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_00490584;
        }
L_0049057a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00490584: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00490636;
        }
L_0049058e: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->edx + 0x8u));
L_004905a0: ;
        cpu->esi = (uint32_t)((cpu->ebx + 0x1u));
        cpu->last_call_va = 0x004905a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004905a8u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004905a8u, 0)) cpu_run_trampoline(cpu, 0x004905a8u);
L_004905a8: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554910u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffc000u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004905d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004905dcu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004905dcu, 0)) cpu_run_trampoline(cpu, 0x004905dcu);
L_004905dc: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554710u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffc000u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00490618;
        }
L_0049060f: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(0x0u);
        goto L_0049061e;
L_00490618: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xcu));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
L_0049061e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004905a0;
        }
L_0049062e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00490636: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        MEM8(cpu, (cpu->eax + 0x2cu)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffff4u)));
        MEM32(cpu, (cpu->ecx + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffff8u)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x472060u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049065fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490664u;
        fn_0045dcf0(cpu, 0x0045dcf0u);
        if (__builtin_expect(cpu->eip != 0x00490664u, 0)) cpu_run_trampoline(cpu, 0x00490664u);
L_00490664: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049068e;
        }
L_0049066b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00490674u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490679u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00490679u, 0)) cpu_run_trampoline(cpu, 0x00490679u);
L_00490679: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00490698;
        }
L_0049067d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        { uint32_t _a = (cpu->esi + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049068e: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(0x0u);
L_00490698: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491530(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491530u: goto L_00491530;
        case 0x00491537u: goto L_00491537;
        default: cpu->eip = entry_eip; return;
    }
L_00491530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xdu);
        cpu->last_call_va = 0x00491532u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491537u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00491537u, 0)) cpu_run_trampoline(cpu, 0x00491537u);
L_00491537: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004924f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004924f0u: goto L_004924f0;
        case 0x004924fdu: goto L_004924fd;
        case 0x00492508u: goto L_00492508;
        default: cpu->eip = entry_eip; return;
    }
L_004924f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0x0u));
        cpu->eax = (uint32_t)((cpu->ecx + 0x2u));
        if (CC_E(cpu)) {
            goto L_00492508;
        }
L_004924fd: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004924fd;
        }
L_00492508: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004930a6(CPU* cpu, uint32_t entry_eip) {
L_004930a6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x4d7990u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eip = 0x004930b0u; fn_0049309d(cpu, 0x004930b0u); return;
}

void fn_00494e10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494e10u: goto L_00494e10;
        case 0x00494e22u: goto L_00494e22;
        case 0x00494e2au: goto L_00494e2a;
        case 0x00494e33u: goto L_00494e33;
        case 0x00494e3au: goto L_00494e3a;
        case 0x00494e3du: goto L_00494e3d;
        case 0x00494e44u: goto L_00494e44;
        case 0x00494e53u: goto L_00494e53;
        case 0x00494e59u: goto L_00494e59;
        case 0x00494e62u: goto L_00494e62;
        case 0x00494e67u: goto L_00494e67;
        case 0x00494e6au: goto L_00494e6a;
        case 0x00494e71u: goto L_00494e71;
        case 0x00494e75u: goto L_00494e75;
        case 0x00494e83u: goto L_00494e83;
        default: cpu->eip = entry_eip; return;
    }
L_00494e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4d79b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00494e75;
        }
L_00494e22: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x18u);
        cpu->last_call_va = 0x00494e25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e2au;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00494e2au, 0)) cpu_run_trampoline(cpu, 0x00494e2au);
L_00494e2a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00494e3d;
        }
L_00494e33: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x00494e35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e3au;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x00494e3au, 0)) cpu_run_trampoline(cpu, 0x00494e3au);
L_00494e3a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00494e3d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x00494e3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e44u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00494e44u, 0)) cpu_run_trampoline(cpu, 0x00494e44u);
L_00494e44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4d79b0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00494e62;
        }
L_00494e53: ;
        { uint32_t _t = MEM32(cpu, (0x4ab104u));
          cpu->last_call_va = 0x00494e53u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e59u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494e59u, 0)) cpu_run_trampoline(cpu, 0x00494e59u); }
L_00494e59: ;
        MEM32(cpu, ((cpu->edi * 4u) + 0x4d79b0u)) = (uint32_t)(cpu->esi);
        goto L_00494e6a;
L_00494e62: ;
        cpu->last_call_va = 0x00494e62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e67u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00494e67u, 0)) cpu_run_trampoline(cpu, 0x00494e67u);
L_00494e67: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00494e6a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x11u);
        cpu->last_call_va = 0x00494e6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e71u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00494e71u, 0)) cpu_run_trampoline(cpu, 0x00494e71u);
L_00494e71: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00494e75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4d79b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1c8u));
          cpu->last_call_va = 0x00494e7du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494e83u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494e83u, 0)) cpu_run_trampoline(cpu, 0x00494e83u); }
L_00494e83: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496ce0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496ce0u: goto L_00496ce0;
        case 0x00496cffu: goto L_00496cff;
        case 0x00496d0cu: goto L_00496d0c;
        case 0x00496d3bu: goto L_00496d3b;
        case 0x00496d44u: goto L_00496d44;
        case 0x00496d47u: goto L_00496d47;
        case 0x00496d55u: goto L_00496d55;
        case 0x00496d6eu: goto L_00496d6e;
        case 0x00496d72u: goto L_00496d72;
        case 0x00496d7au: goto L_00496d7a;
        case 0x00496d82u: goto L_00496d82;
        case 0x00496d8fu: goto L_00496d8f;
        case 0x00496da2u: goto L_00496da2;
        case 0x00496dcbu: goto L_00496dcb;
        case 0x00496dd3u: goto L_00496dd3;
        case 0x00496de5u: goto L_00496de5;
        case 0x00496dedu: goto L_00496ded;
        case 0x00496df1u: goto L_00496df1;
        case 0x00496dfdu: goto L_00496dfd;
        case 0x00496e05u: goto L_00496e05;
        case 0x00496e0au: goto L_00496e0a;
        case 0x00496e0fu: goto L_00496e0f;
        case 0x00496e1au: goto L_00496e1a;
        case 0x00496e2eu: goto L_00496e2e;
        case 0x00496e34u: goto L_00496e34;
        case 0x00496e45u: goto L_00496e45;
        case 0x00496e52u: goto L_00496e52;
        case 0x00496e58u: goto L_00496e58;
        case 0x00496e65u: goto L_00496e65;
        case 0x00496e6au: goto L_00496e6a;
        case 0x00496e75u: goto L_00496e75;
        case 0x00496e89u: goto L_00496e89;
        case 0x00496e9au: goto L_00496e9a;
        case 0x00496ea0u: goto L_00496ea0;
        case 0x00496ea9u: goto L_00496ea9;
        case 0x00496ec1u: goto L_00496ec1;
        case 0x00496ec5u: goto L_00496ec5;
        case 0x00496edau: goto L_00496eda;
        case 0x00496ee0u: goto L_00496ee0;
        default: cpu->eip = entry_eip; return;
    }
L_00496ce0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x41cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x42cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ebp);
        if (CC_NE(cpu)) {
            goto L_00496d0c;
        }
L_00496cff: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x41cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496d0c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x430u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edi = (uint32_t)(((cpu->eax * 4u) + 0x556a60u));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->esi);
        op_test8(cpu, MEM8(cpu, (cpu->esi + cpu->edx + 0x4u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00496d47;
        }
L_00496d3b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00496d3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496d44u;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x00496d44u, 0)) cpu_run_trampoline(cpu, 0x00496d44u);
L_00496d44: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00496d47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x4u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00496ea9;
        }
L_00496d55: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x434u)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->edi = (uint32_t)(cpu->ebp);
        if (CC_BE(cpu)) {
            goto L_00496df1;
        }
L_00496d6e: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x28u));
L_00496d72: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebp)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_AE(cpu)) {
            goto L_00496da2;
        }
L_00496d7a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_00496d8f;
        }
L_00496d82: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0xdu);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->esi);
L_00496d8f: ;
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->esp + 0x28u));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x400u));
        if (CC_L(cpu)) {
            goto L_00496d72;
        }
L_00496da2: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->esp + 0x28u));
        cpu->eax = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->esp + 0x30u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab044u));
          cpu->last_call_va = 0x00496dc5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496dcbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496dcbu, 0)) cpu_run_trampoline(cpu, 0x00496dcbu); }
L_00496dcb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496e9a;
        }
L_00496dd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00496ded;
        }
L_00496de5: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_B(cpu)) {
            goto L_00496d6e;
        }
L_00496ded: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
L_00496df1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00496e89;
        }
L_00496dfd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496e45;
        }
L_00496e05: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_00496e2e;
        }
L_00496e0a: ;
        cpu->last_call_va = 0x00496e0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496e0fu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496e0fu, 0)) cpu_run_trampoline(cpu, 0x00496e0fu);
L_00496e0f: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00496e15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496e1au;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x00496e1au, 0)) cpu_run_trampoline(cpu, 0x00496e1au);
L_00496e1a: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x41cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496e2e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00496e2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496e34u;
        fn_00496ef0(cpu, 0x00496ef0u);
        if (__builtin_expect(cpu->eip != 0x00496e34u, 0)) cpu_run_trampoline(cpu, 0x00496e34u);
L_00496e34: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x41cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496e45: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test8(cpu, MEM8(cpu, (cpu->esi + cpu->edx + 0x4u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00496e65;
        }
L_00496e52: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp)), (uint8_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_00496e65;
        }
L_00496e58: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x41cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496e65: ;
        cpu->last_call_va = 0x00496e65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496e6au;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496e6au, 0)) cpu_run_trampoline(cpu, 0x00496e6au);
L_00496e6a: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x1cu);
        cpu->last_call_va = 0x00496e70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496e75u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x00496e75u, 0)) cpu_run_trampoline(cpu, 0x00496e75u);
L_00496e75: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x41cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496e89: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x41cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496e9a: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x00496e9au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496ea0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496ea0u, 0)) cpu_run_trampoline(cpu, 0x00496ea0u); }
L_00496ea0: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        goto L_00496ded;
L_00496ea9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x438u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab044u));
          cpu->last_call_va = 0x00496ebbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496ec1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496ec1u, 0)) cpu_run_trampoline(cpu, 0x00496ec1u); }
L_00496ec1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496eda;
        }
L_00496ec5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00496df1;
L_00496eda: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x00496edau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496ee0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496ee0u, 0)) cpu_run_trampoline(cpu, 0x00496ee0u); }
L_00496ee0: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        goto L_00496df1;
}

void fn_004981c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004981c0u: goto L_004981c0;
        case 0x004981cfu: goto L_004981cf;
        case 0x004981d9u: goto L_004981d9;
        case 0x004981e4u: goto L_004981e4;
        case 0x004981ecu: goto L_004981ec;
        case 0x004981f2u: goto L_004981f2;
        case 0x004981ffu: goto L_004981ff;
        case 0x00498204u: goto L_00498204;
        case 0x00498208u: goto L_00498208;
        case 0x00498214u: goto L_00498214;
        case 0x0049821cu: goto L_0049821c;
        case 0x00498220u: goto L_00498220;
        case 0x0049822bu: goto L_0049822b;
        case 0x00498232u: goto L_00498232;
        case 0x00498245u: goto L_00498245;
        case 0x00498252u: goto L_00498252;
        case 0x0049825au: goto L_0049825a;
        case 0x00498270u: goto L_00498270;
        case 0x00498277u: goto L_00498277;
        case 0x0049827bu: goto L_0049827b;
        case 0x00498281u: goto L_00498281;
        case 0x0049828au: goto L_0049828a;
        case 0x00498296u: goto L_00498296;
        case 0x00498298u: goto L_00498298;
        case 0x004982bau: goto L_004982ba;
        case 0x004982c5u: goto L_004982c5;
        case 0x004982c9u: goto L_004982c9;
        case 0x004982d9u: goto L_004982d9;
        case 0x004982dfu: goto L_004982df;
        case 0x004982ebu: goto L_004982eb;
        case 0x004982edu: goto L_004982ed;
        case 0x0049830du: goto L_0049830d;
        case 0x00498318u: goto L_00498318;
        case 0x0049831fu: goto L_0049831f;
        case 0x00498324u: goto L_00498324;
        case 0x0049832bu: goto L_0049832b;
        case 0x0049833eu: goto L_0049833e;
        case 0x00498340u: goto L_00498340;
        case 0x00498344u: goto L_00498344;
        case 0x0049834du: goto L_0049834d;
        case 0x00498353u: goto L_00498353;
        case 0x0049835eu: goto L_0049835e;
        case 0x00498366u: goto L_00498366;
        default: cpu->eip = entry_eip; return;
    }
L_004981c0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_004981e4;
        }
L_004981cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004981d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004981d9u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x004981d9u, 0)) cpu_run_trampoline(cpu, 0x004981d9u);
L_004981d9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004981e4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004981ff;
        }
L_004981ec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004981edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004981f2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004981f2u, 0)) cpu_run_trampoline(cpu, 0x004981f2u);
L_004981f2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004981ff: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffe0u));
        if (CC_A(cpu)) {
            goto L_00498220;
        }
L_00498204: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_00498214;
        }
L_00498208: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xfu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xfffffff0u)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->edi);
        goto L_0049821c;
L_00498214: ;
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(0x10u);
L_0049821c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
L_00498220: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffe0u));
        if (CC_A(cpu)) {
            goto L_00498340;
        }
L_0049822b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x0049822du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498232u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00498232u, 0)) cpu_run_trampoline(cpu, 0x00498232u);
L_00498232: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->edx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00498240u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498245u;
        fn_00497c70(cpu, 0x00497c70u);
        if (__builtin_expect(cpu->eip != 0x00498245u, 0)) cpu_run_trampoline(cpu, 0x00498245u);
L_00498245: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00498324;
        }
L_00498252: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4d9fa4u))));
        if (CC_AE(cpu)) {
            goto L_004982c5;
        }
L_0049825a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049826bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498270u;
        fn_004980f0(cpu, 0x004980f0u);
        if (__builtin_expect(cpu->eip != 0x00498270u, 0)) cpu_run_trampoline(cpu, 0x00498270u);
L_00498270: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049827b;
        }
L_00498277: ;
        cpu->ebx = (uint32_t)(cpu->esi);
        goto L_004982c5;
L_0049827b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049827cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498281u;
        fn_00497d30(cpu, 0x00497d30u);
        if (__builtin_expect(cpu->eip != 0x00498281u, 0)) cpu_run_trampoline(cpu, 0x00498281u);
L_00498281: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004982c9;
        }
L_0049828a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_B(cpu)) {
            goto L_00498298;
        }
L_00498296: ;
        cpu->eax = (uint32_t)(cpu->edi);
L_00498298: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004982b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004982bau;
        fn_00497cd0(cpu, 0x00497cd0u);
        if (__builtin_expect(cpu->eip != 0x004982bau, 0)) cpu_run_trampoline(cpu, 0x004982bau);
L_004982ba: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_004982c5: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00498318;
        }
L_004982c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab0e0u));
          cpu->last_call_va = 0x004982d3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004982d9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004982d9u, 0)) cpu_run_trampoline(cpu, 0x004982d9u); }
L_004982d9: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00498318;
        }
L_004982df: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_B(cpu)) {
            goto L_004982ed;
        }
L_004982eb: ;
        cpu->eax = (uint32_t)(cpu->edi);
L_004982ed: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00498308u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049830du;
        fn_00497cd0(cpu, 0x00497cd0u);
        if (__builtin_expect(cpu->eip != 0x0049830du, 0)) cpu_run_trampoline(cpu, 0x0049830du);
L_0049830d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00498318: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x0049831au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049831fu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049831fu, 0)) cpu_run_trampoline(cpu, 0x0049831fu);
L_0049831f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_00498340;
L_00498324: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00498326u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049832bu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049832bu, 0)) cpu_run_trampoline(cpu, 0x0049832bu);
L_0049832b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab138u));
          cpu->last_call_va = 0x00498338u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049833eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049833eu, 0)) cpu_run_trampoline(cpu, 0x0049833eu); }
L_0049833e: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_00498340: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00498366;
        }
L_00498344: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555564u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00498366;
        }
L_0049834d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049834eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498353u;
        fn_00497970(cpu, 0x00497970u);
        if (__builtin_expect(cpu->eip != 0x00498353u, 0)) cpu_run_trampoline(cpu, 0x00498353u);
L_00498353: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00498220;
        }
L_0049835e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00498366: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498f80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498f80u: goto L_00498f80;
        case 0x00498f92u: goto L_00498f92;
        case 0x00498f96u: goto L_00498f96;
        case 0x00498f9eu: goto L_00498f9e;
        case 0x00498fa3u: goto L_00498fa3;
        case 0x00498fa9u: goto L_00498fa9;
        case 0x00498fb0u: goto L_00498fb0;
        case 0x00498fb8u: goto L_00498fb8;
        case 0x00498fbfu: goto L_00498fbf;
        case 0x00498fcdu: goto L_00498fcd;
        case 0x00498fd9u: goto L_00498fd9;
        case 0x00498fe0u: goto L_00498fe0;
        case 0x00498ff4u: goto L_00498ff4;
        case 0x00498ff8u: goto L_00498ff8;
        case 0x00499003u: goto L_00499003;
        case 0x00499005u: goto L_00499005;
        case 0x00499009u: goto L_00499009;
        case 0x00499012u: goto L_00499012;
        case 0x00499018u: goto L_00499018;
        case 0x0049901fu: goto L_0049901f;
        case 0x00499024u: goto L_00499024;
        default: cpu->eip = entry_eip; return;
    }
L_00498f80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffe0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_A(cpu)) {
            goto L_00498fa3;
        }
L_00498f92: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_BE(cpu)) {
            goto L_00498f9e;
        }
L_00498f96: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfffffff0u)));
        goto L_00498fa3;
L_00498f9e: ;
        cpu->ebx = (uint32_t)(0x10u);
L_00498fa3: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x4ab0e0u)));
L_00498fa9: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffe0u));
        if (CC_A(cpu)) {
            goto L_00499005;
        }
L_00498fb0: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4d9fa4u))));
        if (CC_A(cpu)) {
            goto L_00498ff4;
        }
L_00498fb8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00498fbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498fbfu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x00498fbfu, 0)) cpu_run_trampoline(cpu, 0x00498fbfu);
L_00498fbf: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00498fc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498fcdu;
        fn_00497d30(cpu, 0x00497d30u);
        if (__builtin_expect(cpu->eip != 0x00498fcdu, 0)) cpu_run_trampoline(cpu, 0x00498fcdu);
L_00498fcd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00498fd4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498fd9u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x00498fd9u, 0)) cpu_run_trampoline(cpu, 0x00498fd9u);
L_00498fd9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00498ff8;
        }
L_00498fe0: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_00498ff4: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00499024;
        }
L_00498ff8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->ebp;
          cpu->last_call_va = 0x00499001u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499003u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499003u, 0)) cpu_run_trampoline(cpu, 0x00499003u); }
L_00499003: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00499005: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00499024;
        }
L_00499009: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555564u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00499024;
        }
L_00499012: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00499013u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499018u;
        fn_00497970(cpu, 0x00497970u);
        if (__builtin_expect(cpu->eip != 0x00499018u, 0)) cpu_run_trampoline(cpu, 0x00499018u);
L_00499018: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00498fa9;
        }
L_0049901f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499024: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a940u: goto L_0049a940;
        case 0x0049a956u: goto L_0049a956;
        case 0x0049a966u: goto L_0049a966;
        case 0x0049a96au: goto L_0049a96a;
        case 0x0049a971u: goto L_0049a971;
        case 0x0049a986u: goto L_0049a986;
        case 0x0049a98eu: goto L_0049a98e;
        case 0x0049a993u: goto L_0049a993;
        case 0x0049a998u: goto L_0049a998;
        case 0x0049a99du: goto L_0049a99d;
        case 0x0049a9b3u: goto L_0049a9b3;
        case 0x0049a9b9u: goto L_0049a9b9;
        case 0x0049a9c2u: goto L_0049a9c2;
        case 0x0049a9ceu: goto L_0049a9ce;
        case 0x0049a9d7u: goto L_0049a9d7;
        case 0x0049a9f5u: goto L_0049a9f5;
        case 0x0049a9fbu: goto L_0049a9fb;
        case 0x0049aa03u: goto L_0049aa03;
        case 0x0049aa0bu: goto L_0049aa0b;
        case 0x0049aa14u: goto L_0049aa14;
        case 0x0049aa1cu: goto L_0049aa1c;
        case 0x0049aa38u: goto L_0049aa38;
        case 0x0049aa3cu: goto L_0049aa3c;
        case 0x0049aa46u: goto L_0049aa46;
        case 0x0049aa4fu: goto L_0049aa4f;
        case 0x0049aa57u: goto L_0049aa57;
        case 0x0049aa5cu: goto L_0049aa5c;
        case 0x0049aa7au: goto L_0049aa7a;
        case 0x0049aa87u: goto L_0049aa87;
        case 0x0049aa8fu: goto L_0049aa8f;
        case 0x0049aa9bu: goto L_0049aa9b;
        case 0x0049aaa0u: goto L_0049aaa0;
        case 0x0049aaa8u: goto L_0049aaa8;
        case 0x0049aaaeu: goto L_0049aaae;
        case 0x0049aab7u: goto L_0049aab7;
        case 0x0049aabeu: goto L_0049aabe;
        default: cpu->eip = entry_eip; return;
    }
L_0049a940: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5558a8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab170u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0049a998;
        }
L_0049a956: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049a964u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a966u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a966u, 0)) cpu_run_trampoline(cpu, 0x0049a966u); }
L_0049a966: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049a971;
        }
L_0049a96a: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_0049a993;
L_0049a971: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab7acu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab16cu));
          cpu->last_call_va = 0x0049a980u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a986u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a986u, 0)) cpu_run_trampoline(cpu, 0x0049a986u); }
L_0049a986: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049aa14;
        }
L_0049a98e: ;
        cpu->eax = (uint32_t)(0x2u);
L_0049a993: ;
        MEM32(cpu, (0x5558a8u)) = (uint32_t)(cpu->eax);
L_0049a998: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049a9b9;
        }
L_0049a99d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049a9b1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a9b3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a9b3u, 0)) cpu_run_trampoline(cpu, 0x0049a9b3u); }
L_0049a9b3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a9b9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049aabe;
        }
L_0049a9c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049a9d7;
        }
L_0049a9ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555558u)));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
L_0049a9d7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049a9efu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a9f5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a9f5u, 0)) cpu_run_trampoline(cpu, 0x0049a9f5u); }
L_0049a9f5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049aa03;
        }
L_0049a9fb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049aa03: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049aa06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aa0bu;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x0049aa0bu, 0)) cpu_run_trampoline(cpu, 0x0049aa0bu);
L_0049aa0b: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049aa1c;
        }
L_0049aa14: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049aa1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x220u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x0049aa32u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aa38u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049aa38u, 0)) cpu_run_trampoline(cpu, 0x0049aa38u); }
L_0049aa38: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049aaa8;
        }
L_0049aa3c: ;
        cpu->edx = (uint32_t)((cpu->esi + cpu->esi + 0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049aa41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aa46u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049aa46u, 0)) cpu_run_trampoline(cpu, 0x0049aa46u);
L_0049aa46: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0049aaa8;
        }
L_0049aa4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049aa5c;
        }
L_0049aa57: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
L_0049aa5c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebx + cpu->edi)) = (uint16_t)(0xffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->ebx + cpu->edi + 0xfffffffeu)) = (uint16_t)(0xffffu);
        { uint32_t _t = MEM32(cpu, (0x4ab16cu));
          cpu->last_call_va = 0x0049aa74u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aa7au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049aa7au, 0)) cpu_run_trampoline(cpu, 0x0049aa7au); }
L_0049aa7a: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + cpu->edi + 0xfffffffeu)), (uint16_t)(0xffffu));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049aaa0;
        }
L_0049aa87: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + cpu->edi)), (uint16_t)(0xffffu));
        if (CC_NE(cpu)) {
            goto L_0049aaa0;
        }
L_0049aa8f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049aa96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aa9bu;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x0049aa9bu, 0)) cpu_run_trampoline(cpu, 0x0049aa9bu);
L_0049aa9b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0049aaa8;
L_0049aaa0: ;
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x0u);
L_0049aaa8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049aaa9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aaaeu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049aaaeu, 0)) cpu_run_trampoline(cpu, 0x0049aaaeu);
L_0049aaae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049aab2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049aab7u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049aab7u, 0)) cpu_run_trampoline(cpu, 0x0049aab7u);
L_0049aab7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049aabe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c430u: goto L_0049c430;
        case 0x0049c436u: goto L_0049c436;
        case 0x0049c43bu: goto L_0049c43b;
        case 0x0049c444u: goto L_0049c444;
        case 0x0049c44au: goto L_0049c44a;
        default: cpu->eip = entry_eip; return;
    }
L_0049c430: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0049c436: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049c44a;
        }
L_0049c43b: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_L(cpu)) {
            goto L_0049c436;
        }
L_0049c444: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049c44a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049ded0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049ded0u: goto L_0049ded0;
        case 0x0049dedcu: goto L_0049dedc;
        case 0x0049deeau: goto L_0049deea;
        case 0x0049def5u: goto L_0049def5;
        default: cpu->eip = entry_eip; return;
    }
L_0049ded0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049ded7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dedcu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x0049dedcu, 0)) cpu_run_trampoline(cpu, 0x0049dedcu);
L_0049dedc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049dee5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049deeau;
        fn_0049df00(cpu, 0x0049df00u);
        if (__builtin_expect(cpu->eip != 0x0049deeau, 0)) cpu_run_trampoline(cpu, 0x0049deeau);
L_0049deea: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049def0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049def5u;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x0049def5u, 0)) cpu_run_trampoline(cpu, 0x0049def5u);
L_0049def5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a03b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a03b0u: goto L_004a03b0;
        case 0x004a03b7u: goto L_004a03b7;
        case 0x004a03bcu: goto L_004a03bc;
        default: cpu->eip = entry_eip; return;
    }
L_004a03b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a03bc;
        }
L_004a03b7: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a03bc: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a10d8(CPU* cpu, uint32_t entry_eip) {
L_004a10d8: ;
        cpu_jmp_indirect(cpu, MEM32(cpu, (0x4ab2a4u))); return;
}

void fn_004a1aae(CPU* cpu, uint32_t entry_eip) {
L_004a1aae: ;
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

void fn_004a2503(CPU* cpu, uint32_t entry_eip) {
L_004a2503: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2f8a(CPU* cpu, uint32_t entry_eip) {
L_004a2f8a: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3a5b(CPU* cpu, uint32_t entry_eip) {
L_004a3a5b: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a44d0(CPU* cpu, uint32_t entry_eip) {
L_004a44d0: ;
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

void fn_004a4e49(CPU* cpu, uint32_t entry_eip) {
L_004a4e49: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a5e68(CPU* cpu, uint32_t entry_eip) {
L_004a5e68: ;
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6628(CPU* cpu, uint32_t entry_eip) {
L_004a6628: ;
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
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6de3(CPU* cpu, uint32_t entry_eip) {
L_004a6de3: ;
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

void fn_004a758c(CPU* cpu, uint32_t entry_eip) {
L_004a758c: ;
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

void fn_004a7d4e(CPU* cpu, uint32_t entry_eip) {
L_004a7d4e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a8382(CPU* cpu, uint32_t entry_eip) {
L_004a8382: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a8a50u: goto L_004a8a50;
        case 0x004a8a5du: goto L_004a8a5d;
        case 0x004a8a66u: goto L_004a8a66;
        case 0x004a8a69u: goto L_004a8a69;
        default: cpu->eip = entry_eip; return;
    }
L_004a8a50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x4ac4acu);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a8a69;
        }
L_004a8a5d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a8a61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a8a66u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a8a66u, 0)) cpu_run_trampoline(cpu, 0x004a8a66u);
L_004a8a66: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a8a69: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9bdb(CPU* cpu, uint32_t entry_eip) {
L_004a9bdb: ;
        cpu->eax = (uint32_t)(0x4ac818u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9dc0(CPU* cpu, uint32_t entry_eip) {
L_004a9dc0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9f90(CPU* cpu, uint32_t entry_eip) {
L_004a9f90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004aa136(CPU* cpu, uint32_t entry_eip) {
L_004aa136: ;
        cpu->eax = (uint32_t)(0x4acd80u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

