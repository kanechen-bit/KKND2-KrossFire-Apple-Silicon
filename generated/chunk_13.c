#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401640u: goto L_00401640;
        case 0x00401676u: goto L_00401676;
        default: cpu->eip = entry_eip; return;
    }
L_00401640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x1000u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->edi = (uint32_t)(0x4dbe40u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x80u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4dbc40u);
        cpu->edx = (uint32_t)(0x402140u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x40u);
        cpu->edi = (uint32_t)(0x4dfe40u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00401671u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401676u;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x00401676u, 0)) cpu_run_trampoline(cpu, 0x00401676u);
L_00401676: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004028d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004028d0u: goto L_004028d0;
        case 0x004028d7u: goto L_004028d7;
        case 0x004028deu: goto L_004028de;
        case 0x004028e3u: goto L_004028e3;
        case 0x004028f1u: goto L_004028f1;
        default: cpu->eip = entry_eip; return;
    }
L_004028d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004028f1;
        }
L_004028d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004028e3;
        }
L_004028de: ;
        cpu->last_call_va = 0x004028deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004028e3u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004028e3u, 0)) cpu_run_trampoline(cpu, 0x004028e3u);
L_004028e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff50u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff50u)) = (uint32_t)(cpu->esi);
L_004028f1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00403e40(CPU* cpu, uint32_t entry_eip) {
L_00403e40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1eu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405510(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405510u: goto L_00405510;
        case 0x00405517u: goto L_00405517;
        case 0x00405522u: goto L_00405522;
        case 0x00405527u: goto L_00405527;
        case 0x0040552au: goto L_0040552a;
        case 0x0040552eu: goto L_0040552e;
        case 0x00405530u: goto L_00405530;
        default: cpu->eip = entry_eip; return;
    }
L_00405510: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040552e;
        }
L_00405517: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4au))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405530;
        }
L_00405522: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u))));
        if (CC_LE(cpu)) {
            goto L_0040552a;
        }
L_00405527: ;
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
L_0040552a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040552e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00405530: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406160u: goto L_00406160;
        case 0x00406194u: goto L_00406194;
        case 0x004061a5u: goto L_004061a5;
        case 0x004061a9u: goto L_004061a9;
        case 0x004061abu: goto L_004061ab;
        case 0x004061b2u: goto L_004061b2;
        case 0x004061b7u: goto L_004061b7;
        case 0x004061beu: goto L_004061be;
        case 0x004061c0u: goto L_004061c0;
        case 0x004061c7u: goto L_004061c7;
        case 0x004061ceu: goto L_004061ce;
        default: cpu->eip = entry_eip; return;
    }
L_00406160: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x5u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0040618fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406194u;
        fn_00470000(cpu, 0x00470000u);
        if (__builtin_expect(cpu->eip != 0x00406194u, 0)) cpu_run_trampoline(cpu, 0x00406194u);
L_00406194: ;
        cpu->edx = (uint32_t)(0x405ff0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004061a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004061a5u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x004061a5u, 0)) cpu_run_trampoline(cpu, 0x004061a5u);
L_004061a5: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004061ce;
        }
L_004061a9: ;
        cpu->esi = (uint32_t)(cpu->edi);
L_004061ab: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004061adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004061b2u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x004061b2u, 0)) cpu_run_trampoline(cpu, 0x004061b2u);
L_004061b2: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004061be;
        }
L_004061b7: ;
        cpu->edx = (uint32_t)(0x1u);
        goto L_004061c0;
L_004061be: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004061c0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004061c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004061c7u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x004061c7u, 0)) cpu_run_trampoline(cpu, 0x004061c7u);
L_004061c7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004061ab;
        }
L_004061ce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406e00u: goto L_00406e00;
        case 0x00406e0bu: goto L_00406e0b;
        case 0x00406e1bu: goto L_00406e1b;
        case 0x00406e69u: goto L_00406e69;
        default: cpu->eip = entry_eip; return;
    }
L_00406e00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00406e69;
        }
L_00406e0b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffdu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00406e16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406e1bu;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00406e1bu, 0)) cpu_run_trampoline(cpu, 0x00406e1bu);
L_00406e1b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38cu))));
        { uint32_t _a = (0x4e0e30u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38eu))));
        { uint32_t _a = (0x4e0e34u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af390u))));
        { uint32_t _a = (0x4e0e38u); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
L_00406e69: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407d20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407d20u: goto L_00407d20;
        case 0x00407d38u: goto L_00407d38;
        case 0x00407d45u: goto L_00407d45;
        case 0x00407d87u: goto L_00407d87;
        case 0x00407e04u: goto L_00407e04;
        case 0x00407e0bu: goto L_00407e0b;
        case 0x00407e1au: goto L_00407e1a;
        case 0x00407e21u: goto L_00407e21;
        case 0x00407e2cu: goto L_00407e2c;
        case 0x00407e68u: goto L_00407e68;
        case 0x00407e6bu: goto L_00407e6b;
        default: cpu->eip = entry_eip; return;
    }
L_00407d20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00407e6b;
        }
L_00407d38: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00407d45: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(((cpu->edx * 4u) + 0x4e0f18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        op_rep_stosd(cpu);
        cpu->edi = (uint32_t)((cpu->ebx + 0x4u));
        cpu->ecx = (uint32_t)(0xcu);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407d82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407d87u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00407d87u, 0)) cpu_run_trampoline(cpu, 0x00407d87u);
L_00407d87: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, ((cpu->ecx * 4u) + 0x4e0e50u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x48u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2d60u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2d64u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2d68u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        MEM32(cpu, (cpu->ebx + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00407e0b;
        }
L_00407e04: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407e06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407e0bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00407e0bu, 0)) cpu_run_trampoline(cpu, 0x00407e0bu);
L_00407e0b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407e15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407e1au;
        fn_00407a90(cpu, 0x00407a90u);
        if (__builtin_expect(cpu->eip != 0x00407e1au, 0)) cpu_run_trampoline(cpu, 0x00407e1au);
L_00407e1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00407e2c;
        }
L_00407e21: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407e27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407e2cu;
        fn_00407a90(cpu, 0x00407a90u);
        if (__builtin_expect(cpu->eip != 0x00407e2cu, 0)) cpu_run_trampoline(cpu, 0x00407e2cu);
L_00407e2c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(0x80000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ebcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x30u)));
        MEM32(cpu, (cpu->ebx + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _a = (0x4e1ebeu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4e1ec0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00407d45;
        }
L_00407e68: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00407e6b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408b70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408b70u: goto L_00408b70;
        case 0x00408b75u: goto L_00408b75;
        case 0x00408b7eu: goto L_00408b7e;
        case 0x00408b87u: goto L_00408b87;
        case 0x00408b97u: goto L_00408b97;
        default: cpu->eip = entry_eip; return;
    }
L_00408b70: ;
        cpu->last_call_va = 0x00408b70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408b75u;
        fn_00408ba0(cpu, 0x00408ba0u);
        if (__builtin_expect(cpu->eip != 0x00408b75u, 0)) cpu_run_trampoline(cpu, 0x00408b75u);
L_00408b75: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b6d9cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00408b97;
        }
L_00408b7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ef0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408b97;
        }
L_00408b87: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x111u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab284u));
          cpu->last_call_va = 0x00408b91u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408b97u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00408b97u, 0)) cpu_run_trampoline(cpu, 0x00408b97u); }
L_00408b97: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040a210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a210u: goto L_0040a210;
        case 0x0040a21au: goto L_0040a21a;
        case 0x0040a22bu: goto L_0040a22b;
        case 0x0040a22fu: goto L_0040a22f;
        default: cpu->eip = entry_eip; return;
    }
L_0040a210: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(cpu->ecx);
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0040a22f;
        }
L_0040a21a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->last_call_va = 0x0040a226u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a22bu;
        fn_0040a120(cpu, 0x0040a120u);
        if (__builtin_expect(cpu->eip != 0x0040a22bu, 0)) cpu_run_trampoline(cpu, 0x0040a22bu);
L_0040a22b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040a22f: ;
        cpu->ecx = (uint32_t)((cpu->edx + 0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + 0x1u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0040eb40(CPU* cpu, uint32_t entry_eip) {
L_0040eb40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3b4u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0xb4u));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411200(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411200u: goto L_00411200;
        case 0x00411210u: goto L_00411210;
        case 0x0041123fu: goto L_0041123f;
        case 0x0041124du: goto L_0041124d;
        case 0x00411258u: goto L_00411258;
        case 0x00411265u: goto L_00411265;
        case 0x00411269u: goto L_00411269;
        case 0x00411288u: goto L_00411288;
        case 0x0041128cu: goto L_0041128c;
        case 0x00411294u: goto L_00411294;
        case 0x004112a4u: goto L_004112a4;
        case 0x004112b0u: goto L_004112b0;
        case 0x004112bcu: goto L_004112bc;
        case 0x004112c6u: goto L_004112c6;
        case 0x004112d6u: goto L_004112d6;
        default: cpu->eip = entry_eip; return;
    }
L_00411200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041120bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411210u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00411210u, 0)) cpu_run_trampoline(cpu, 0x00411210u);
L_00411210: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xd4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004112bc;
        }
L_0041123f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xau));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00411294;
        }
L_0041124d: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->edx * 2u)))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x7fffu));
        if (CC_E(cpu)) {
            goto L_00411294;
        }
L_00411258: ;
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->last_call_va = 0x00411260u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411265u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x00411265u, 0)) cpu_run_trampoline(cpu, 0x00411265u);
L_00411265: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004112c6;
        }
L_00411269: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->edi * 2u)))));
        cpu->last_call_va = 0x00411283u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411288u;
        fn_0047da30(cpu, 0x0047da30u);
        if (__builtin_expect(cpu->eip != 0x00411288u, 0)) cpu_run_trampoline(cpu, 0x00411288u);
L_00411288: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004112c6;
        }
L_0041128c: ;
        { uint32_t _a = (cpu->esi + 0x19cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_004112c6;
L_00411294: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041129fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004112a4u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004112a4u, 0)) cpu_run_trampoline(cpu, 0x004112a4u);
L_004112a4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x50u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004112bc;
        }
L_004112b0: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x411470u);
        goto L_004112c6;
L_004112bc: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x411340u);
L_004112c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004112d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004112d6u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004112d6u, 0)) cpu_run_trampoline(cpu, 0x004112d6u);
L_004112d6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004145a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004145a0u: goto L_004145a0;
        case 0x004145b5u: goto L_004145b5;
        case 0x004145bfu: goto L_004145bf;
        case 0x004145d4u: goto L_004145d4;
        case 0x00414617u: goto L_00414617;
        case 0x00414628u: goto L_00414628;
        case 0x00414633u: goto L_00414633;
        case 0x00414649u: goto L_00414649;
        case 0x0041468fu: goto L_0041468f;
        case 0x004146a6u: goto L_004146a6;
        case 0x004146bdu: goto L_004146bd;
        case 0x00414700u: goto L_00414700;
        case 0x00414711u: goto L_00414711;
        case 0x0041471cu: goto L_0041471c;
        case 0x00414732u: goto L_00414732;
        case 0x00414778u: goto L_00414778;
        case 0x0041478fu: goto L_0041478f;
        case 0x004147a7u: goto L_004147a7;
        case 0x004147b9u: goto L_004147b9;
        case 0x004147c7u: goto L_004147c7;
        case 0x004147d4u: goto L_004147d4;
        case 0x004147ecu: goto L_004147ec;
        case 0x004147f5u: goto L_004147f5;
        case 0x00414804u: goto L_00414804;
        case 0x0041480bu: goto L_0041480b;
        case 0x00414815u: goto L_00414815;
        case 0x0041481du: goto L_0041481d;
        case 0x0041482bu: goto L_0041482b;
        case 0x00414834u: goto L_00414834;
        case 0x00414844u: goto L_00414844;
        case 0x00414846u: goto L_00414846;
        case 0x0041484au: goto L_0041484a;
        case 0x00414858u: goto L_00414858;
        case 0x00414861u: goto L_00414861;
        case 0x00414871u: goto L_00414871;
        case 0x004148b9u: goto L_004148b9;
        case 0x004148c9u: goto L_004148c9;
        case 0x004148e4u: goto L_004148e4;
        case 0x004148f2u: goto L_004148f2;
        default: cpu->eip = entry_eip; return;
    }
L_004145a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x78u);
        cpu->ebx = (uint32_t)(0x4e376cu);
L_004145b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041478f;
        }
L_004145bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0x2c90u));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cbcu)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004146a6;
        }
L_004145d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x2cbcu)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->ecx)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041468f;
        }
L_00414617: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax + 0x360u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00414623u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414628u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00414628u, 0)) cpu_run_trampoline(cpu, 0x00414628u);
L_00414628: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00414633: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00414633;
        }
L_00414649: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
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
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->eax);
L_0041468f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0x2c90u));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cbcu)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004145d4;
        }
L_004146a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0x2facu));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2fd8u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041478f;
        }
L_004146bd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x2fd8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + cpu->ecx)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00414778;
        }
L_00414700: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax + 0x330u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041470cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414711u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00414711u, 0)) cpu_run_trampoline(cpu, 0x00414711u);
L_00414711: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0041471c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0041471c;
        }
L_00414732: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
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
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->eax);
L_00414778: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + 0x2facu));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2fd8u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004146bd;
        }
L_0041478f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4e378cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_004145b5;
        }
L_004147a7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_004148f2;
        }
L_004147b9: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004148e4;
        }
L_004147c7: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x2e8u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004148e4;
        }
L_004147d4: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x78u);
        cpu->eax = (uint32_t)(0x4e376cu);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_004147ec: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004148c9;
        }
L_004147f5: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004148c9;
        }
L_00414804: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00414806u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041480bu;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0041480bu, 0)) cpu_run_trampoline(cpu, 0x0041480bu);
L_0041480b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        if (CC_E(cpu)) {
            goto L_00414846;
        }
L_00414815: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004148b9;
        }
L_0041481d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0x360u));
        cpu->last_call_va = 0x00414826u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041482bu;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x0041482bu, 0)) cpu_run_trampoline(cpu, 0x0041482bu);
L_0041482b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00414834: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->esi + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00414834;
        }
L_00414844: ;
        goto L_00414871;
L_00414846: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004148b9;
        }
L_0041484a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0x330u));
        cpu->last_call_va = 0x00414853u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414858u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00414858u, 0)) cpu_run_trampoline(cpu, 0x00414858u);
L_00414858: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00414861: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->esi + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00414861;
        }
L_00414871: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        op_imul32_1(cpu, cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x18u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u) + 0x18u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0xae147ae1u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
L_004148b9: ;
        { uint32_t _a = (cpu->edi + 0x2e9u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004148c9: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x78u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4e378cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_004147ec;
        }
L_004148e4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_004147b9;
        }
L_004148f2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419840u: goto L_00419840;
        case 0x00419852u: goto L_00419852;
        case 0x0041985cu: goto L_0041985c;
        case 0x0041985eu: goto L_0041985e;
        case 0x00419862u: goto L_00419862;
        case 0x0041987cu: goto L_0041987c;
        default: cpu->eip = entry_eip; return;
    }
L_00419840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e37c4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041985c;
        }
L_00419852: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4e37c4u)) = (uint32_t)(cpu->edi);
        goto L_0041985e;
L_0041985c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0041985e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041987c;
        }
L_00419862: ;
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x4e37b0u));
        MEM8(cpu, (cpu->eax + 0xcu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
L_0041987c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041b460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041b460u: goto L_0041b460;
        case 0x0041b493u: goto L_0041b493;
        case 0x0041b4c4u: goto L_0041b4c4;
        case 0x0041b502u: goto L_0041b502;
        case 0x0041b520u: goto L_0041b520;
        case 0x0041b52du: goto L_0041b52d;
        case 0x0041b541u: goto L_0041b541;
        case 0x0041b55au: goto L_0041b55a;
        case 0x0041b55fu: goto L_0041b55f;
        case 0x0041b563u: goto L_0041b563;
        case 0x0041b573u: goto L_0041b573;
        case 0x0041b576u: goto L_0041b576;
        case 0x0041b57du: goto L_0041b57d;
        case 0x0041b59bu: goto L_0041b59b;
        case 0x0041b5a1u: goto L_0041b5a1;
        case 0x0041b5a6u: goto L_0041b5a6;
        case 0x0041b5adu: goto L_0041b5ad;
        case 0x0041b5b6u: goto L_0041b5b6;
        case 0x0041b5bcu: goto L_0041b5bc;
        case 0x0041b5c3u: goto L_0041b5c3;
        case 0x0041b5deu: goto L_0041b5de;
        case 0x0041b5edu: goto L_0041b5ed;
        case 0x0041b600u: goto L_0041b600;
        case 0x0041b615u: goto L_0041b615;
        case 0x0041b61au: goto L_0041b61a;
        case 0x0041b61eu: goto L_0041b61e;
        case 0x0041b628u: goto L_0041b628;
        case 0x0041b62au: goto L_0041b62a;
        case 0x0041b65fu: goto L_0041b65f;
        case 0x0041b665u: goto L_0041b665;
        case 0x0041b668u: goto L_0041b668;
        case 0x0041b66fu: goto L_0041b66f;
        case 0x0041b68bu: goto L_0041b68b;
        case 0x0041b691u: goto L_0041b691;
        case 0x0041b696u: goto L_0041b696;
        case 0x0041b69du: goto L_0041b69d;
        case 0x0041b6a6u: goto L_0041b6a6;
        case 0x0041b6acu: goto L_0041b6ac;
        case 0x0041b6b3u: goto L_0041b6b3;
        case 0x0041b6bcu: goto L_0041b6bc;
        case 0x0041b6d0u: goto L_0041b6d0;
        case 0x0041b6e8u: goto L_0041b6e8;
        case 0x0041b6fdu: goto L_0041b6fd;
        case 0x0041b702u: goto L_0041b702;
        case 0x0041b706u: goto L_0041b706;
        case 0x0041b70cu: goto L_0041b70c;
        case 0x0041b70eu: goto L_0041b70e;
        case 0x0041b73au: goto L_0041b73a;
        case 0x0041b73eu: goto L_0041b73e;
        case 0x0041b745u: goto L_0041b745;
        case 0x0041b766u: goto L_0041b766;
        case 0x0041b76cu: goto L_0041b76c;
        case 0x0041b775u: goto L_0041b775;
        case 0x0041b795u: goto L_0041b795;
        case 0x0041b79au: goto L_0041b79a;
        case 0x0041b7a4u: goto L_0041b7a4;
        case 0x0041b7a9u: goto L_0041b7a9;
        case 0x0041b7cbu: goto L_0041b7cb;
        case 0x0041b7e5u: goto L_0041b7e5;
        case 0x0041b7fau: goto L_0041b7fa;
        case 0x0041b7ffu: goto L_0041b7ff;
        case 0x0041b803u: goto L_0041b803;
        case 0x0041b809u: goto L_0041b809;
        case 0x0041b80bu: goto L_0041b80b;
        case 0x0041b83au: goto L_0041b83a;
        case 0x0041b83eu: goto L_0041b83e;
        case 0x0041b845u: goto L_0041b845;
        case 0x0041b864u: goto L_0041b864;
        case 0x0041b86au: goto L_0041b86a;
        case 0x0041b873u: goto L_0041b873;
        case 0x0041b88fu: goto L_0041b88f;
        case 0x0041b894u: goto L_0041b894;
        case 0x0041b8a9u: goto L_0041b8a9;
        case 0x0041b8aau: goto L_0041b8aa;
        case 0x0041b8b0u: goto L_0041b8b0;
        case 0x0041b8e2u: goto L_0041b8e2;
        default: cpu->eip = entry_eip; return;
    }
L_0041b460: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0041b8aa;
        }
L_0041b493: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + cpu->ebx + 0x10u)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0041b502;
        }
L_0041b4c4: ;
        MEM32(cpu, (cpu->eax + cpu->ebx + 0x10u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x1000u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4cca30u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fffu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->eax + cpu->ebx + 0x18u)) = (uint32_t)(cpu->esi);
L_0041b502: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)((cpu->edx + 0xffffffffu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->ebx + 0xffffffd4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
L_0041b520: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041b563;
        }
L_0041b52d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041b55a;
        }
L_0041b541: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041b8b0;
        }
L_0041b55a: ;
        cpu->last_call_va = 0x0041b55au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b55fu;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041b55fu, 0)) cpu_run_trampoline(cpu, 0x0041b55fu);
L_0041b55f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041b573;
        }
L_0041b563: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x2cu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0041b520;
        }
L_0041b573: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041b576: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041b5c3;
        }
L_0041b57d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ebx = (uint32_t)((cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041b596u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b59bu;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041b59bu, 0)) cpu_run_trampoline(cpu, 0x0041b59bu);
L_0041b59b: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041b5bc;
        }
L_0041b5a1: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0041b5bc;
        }
L_0041b5a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)((cpu->ecx + 0xffffffd4u));
L_0041b5ad: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041b5b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b5b6u;
        fn_0042c840(cpu, 0x0042c840u);
        if (__builtin_expect(cpu->eip != 0x0041b5b6u, 0)) cpu_run_trampoline(cpu, 0x0041b5b6u);
L_0041b5b6: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041b5ad;
        }
L_0041b5bc: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041b5c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ebx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)((cpu->eax + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->edi = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
L_0041b5de: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)))));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0041b61e;
        }
L_0041b5ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041b615;
        }
L_0041b600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041b62a;
        }
L_0041b615: ;
        cpu->last_call_va = 0x0041b615u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b61au;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041b61au, 0)) cpu_run_trampoline(cpu, 0x0041b61au);
L_0041b61a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041b665;
        }
L_0041b61e: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041b5de;
        }
L_0041b628: ;
        goto L_0041b665;
L_0041b62a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx + 0x18u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x4000000u)));
        MEM32(cpu, (cpu->eax + cpu->edx + 0x18u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x2000000u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041b65au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b65fu;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041b65fu, 0)) cpu_run_trampoline(cpu, 0x0041b65fu);
L_0041b65f: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        goto L_0041b668;
L_0041b665: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041b668: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041b6b3;
        }
L_0041b66f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x0041b686u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b68bu;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041b68bu, 0)) cpu_run_trampoline(cpu, 0x0041b68bu);
L_0041b68b: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041b6ac;
        }
L_0041b691: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0041b6ac;
        }
L_0041b696: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->esi = (uint32_t)((cpu->edx + 0x2cu));
L_0041b69d: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041b6a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b6a6u;
        fn_0042c840(cpu, 0x0042c840u);
        if (__builtin_expect(cpu->eip != 0x0041b6a6u, 0)) cpu_run_trampoline(cpu, 0x0041b6a6u);
L_0041b6a6: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041b69d;
        }
L_0041b6ac: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041b6b3: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffd4u))));
        cpu->esi = (uint32_t)(0x1u);
L_0041b6bc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0041b706;
        }
L_0041b6d0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041b6fd;
        }
L_0041b6e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041b70e;
        }
L_0041b6fd: ;
        cpu->last_call_va = 0x0041b6fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b702u;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041b702u, 0)) cpu_run_trampoline(cpu, 0x0041b702u);
L_0041b702: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041b73e;
        }
L_0041b706: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041b6bc;
        }
L_0041b70c: ;
        goto L_0041b73e;
L_0041b70e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->edx + cpu->edi + 0x1bu); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041b735u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b73au;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041b73au, 0)) cpu_run_trampoline(cpu, 0x0041b73au);
L_0041b73a: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0041b73e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041b7a4;
        }
L_0041b745: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)((cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041b761u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b766u;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041b766u, 0)) cpu_run_trampoline(cpu, 0x0041b766u);
L_0041b766: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041b79a;
        }
L_0041b76c: ;
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041b79a;
        }
L_0041b775: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0041b790u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b795u;
        fn_0042c840(cpu, 0x0042c840u);
        if (__builtin_expect(cpu->eip != 0x0041b795u, 0)) cpu_run_trampoline(cpu, 0x0041b795u);
L_0041b795: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0041b775;
        }
L_0041b79a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041b7a4: ;
        cpu->esi = (uint32_t)(0x1u);
L_0041b7a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->ebx));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffd4u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0041b803;
        }
L_0041b7cb: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x40000000u));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        if (CC_E(cpu)) {
            goto L_0041b7fa;
        }
L_0041b7e5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041b80b;
        }
L_0041b7fa: ;
        cpu->last_call_va = 0x0041b7fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b7ffu;
        fn_0042c820(cpu, 0x0042c820u);
        if (__builtin_expect(cpu->eip != 0x0041b7ffu, 0)) cpu_run_trampoline(cpu, 0x0041b7ffu);
L_0041b7ff: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041b83e;
        }
L_0041b803: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041b7a9;
        }
L_0041b809: ;
        goto L_0041b83e;
L_0041b80b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->edx + 0x18u)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->edi + cpu->edx + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041b835u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b83au;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041b83au, 0)) cpu_run_trampoline(cpu, 0x0041b83au);
L_0041b83a: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0041b83e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041b894;
        }
L_0041b845: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->last_call_va = 0x0041b85fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b864u;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041b864u, 0)) cpu_run_trampoline(cpu, 0x0041b864u);
L_0041b864: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041b894;
        }
L_0041b86a: ;
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041b894;
        }
L_0041b873: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041b88au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b88fu;
        fn_0042c840(cpu, 0x0042c840u);
        if (__builtin_expect(cpu->eip != 0x0041b88fu, 0)) cpu_run_trampoline(cpu, 0x0041b88fu);
L_0041b88f: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0041b873;
        }
L_0041b894: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0041b8a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b8a9u;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041b8a9u, 0)) cpu_run_trampoline(cpu, 0x0041b8a9u);
L_0041b8a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
L_0041b8aa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041b8b0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x2000000u)));
        MEM32(cpu, (cpu->eax + cpu->ebx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x4000000u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041b8ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b8e2u;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041b8e2u, 0)) cpu_run_trampoline(cpu, 0x0041b8e2u);
L_0041b8e2: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        goto L_0041b576;
}

void fn_0041d0e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d0e0u: goto L_0041d0e0;
        case 0x0041d0f4u: goto L_0041d0f4;
        case 0x0041d0f9u: goto L_0041d0f9;
        case 0x0041d102u: goto L_0041d102;
        case 0x0041d109u: goto L_0041d109;
        case 0x0041d14fu: goto L_0041d14f;
        case 0x0041d15cu: goto L_0041d15c;
        case 0x0041d16bu: goto L_0041d16b;
        case 0x0041d1b1u: goto L_0041d1b1;
        case 0x0041d1bdu: goto L_0041d1bd;
        case 0x0041d1c0u: goto L_0041d1c0;
        default: cpu->eip = entry_eip; return;
    }
L_0041d0e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab050u));
          cpu->last_call_va = 0x0041d0eeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d0f4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d0f4u, 0)) cpu_run_trampoline(cpu, 0x0041d0f4u); }
L_0041d0f4: ;
        cpu->last_call_va = 0x0041d0f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d0f9u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0041d0f9u, 0)) cpu_run_trampoline(cpu, 0x0041d0f9u);
L_0041d0f9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0041d1c0;
        }
L_0041d102: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x41d1c8u))) {
            case 0x0041d109u: goto L_0041d109;
            case 0x0041d16bu: goto L_0041d16b;
            case 0x0041d1c0u: goto L_0041d1c0;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x41d1c8u))); return;
        }
L_0041d109: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(0x64u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff6u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff2u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffau)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041d14au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d14fu;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0041d14fu, 0)) cpu_run_trampoline(cpu, 0x0041d14fu);
L_0041d14f: ;
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x0041d157u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d15cu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0041d15cu, 0)) cpu_run_trampoline(cpu, 0x0041d15cu);
L_0041d15c: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c88ccu)));
        goto L_0041d1b1;
L_0041d16b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(0x64u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff6u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff2u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffau)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041d1acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d1b1u;
        fn_00433bf0(cpu, 0x00433bf0u);
        if (__builtin_expect(cpu->eip != 0x0041d1b1u, 0)) cpu_run_trampoline(cpu, 0x0041d1b1u);
L_0041d1b1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b17e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041d1b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d1bdu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0041d1bdu, 0)) cpu_run_trampoline(cpu, 0x0041d1bdu);
L_0041d1bd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
L_0041d1c0: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ec80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ec80u: goto L_0041ec80;
        case 0x0041ecacu: goto L_0041ecac;
        case 0x0041ecb7u: goto L_0041ecb7;
        case 0x0041ecc2u: goto L_0041ecc2;
        case 0x0041ecc9u: goto L_0041ecc9;
        case 0x0041ecddu: goto L_0041ecdd;
        case 0x0041ece7u: goto L_0041ece7;
        case 0x0041ecfbu: goto L_0041ecfb;
        case 0x0041ed03u: goto L_0041ed03;
        case 0x0041ed06u: goto L_0041ed06;
        case 0x0041ed12u: goto L_0041ed12;
        case 0x0041ed26u: goto L_0041ed26;
        case 0x0041ed33u: goto L_0041ed33;
        case 0x0041ed3bu: goto L_0041ed3b;
        case 0x0041ed46u: goto L_0041ed46;
        case 0x0041ed51u: goto L_0041ed51;
        case 0x0041ed59u: goto L_0041ed59;
        case 0x0041ed60u: goto L_0041ed60;
        case 0x0041ed67u: goto L_0041ed67;
        case 0x0041ed6eu: goto L_0041ed6e;
        default: cpu->eip = entry_eip; return;
    }
L_0041ec80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
L_0041ecac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0041ed3b;
        }
L_0041ecb7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0041ecbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ecc2u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x0041ecc2u, 0)) cpu_run_trampoline(cpu, 0x0041ecc2u);
L_0041ecc2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        if (CC_E(cpu)) {
            goto L_0041ece7;
        }
L_0041ecc9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(0xbfffffffu);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ed06;
        }
L_0041ecdd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_0041ed03;
L_0041ece7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(0x40000000u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ed06;
        }
L_0041ecfb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_0041ed03: ;
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
L_0041ed06: ;
        cpu->edx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041ed0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed12u;
        fn_00450210(cpu, 0x00450210u);
        if (__builtin_expect(cpu->eip != 0x0041ed12u, 0)) cpu_run_trampoline(cpu, 0x0041ed12u);
L_0041ed12: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1838u);
        cpu->last_call_va = 0x0041ed21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed26u;
        fn_0046c090(cpu, 0x0046c090u);
        if (__builtin_expect(cpu->eip != 0x0041ed26u, 0)) cpu_run_trampoline(cpu, 0x0041ed26u);
L_0041ed26: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041ed2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed33u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0041ed33u, 0)) cpu_run_trampoline(cpu, 0x0041ed33u);
L_0041ed33: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_0041ecac;
L_0041ed3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        { uint32_t _a = (cpu->edi + 0x1du); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xbdu)); MEM8(cpu, _a) = _v; }
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ed60;
        }
L_0041ed46: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0041ed4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed51u;
        fn_004504d0(cpu, 0x004504d0u);
        if (__builtin_expect(cpu->eip != 0x0041ed51u, 0)) cpu_run_trampoline(cpu, 0x0041ed51u);
L_0041ed51: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->last_call_va = 0x0041ed54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed59u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0041ed59u, 0)) cpu_run_trampoline(cpu, 0x0041ed59u);
L_0041ed59: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(0x0u);
L_0041ed60: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041ed62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed67u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0041ed67u, 0)) cpu_run_trampoline(cpu, 0x0041ed67u);
L_0041ed67: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0041ed69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ed6eu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0041ed6eu, 0)) cpu_run_trampoline(cpu, 0x0041ed6eu);
L_0041ed6e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004203e0_orig(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004203e0u: goto L_004203e0;
        case 0x004203e9u: goto L_004203e9;
        case 0x004203f8u: goto L_004203f8;
        case 0x00420404u: goto L_00420404;
        case 0x00420409u: goto L_00420409;
        case 0x00420415u: goto L_00420415;
        case 0x0042041cu: goto L_0042041c;
        default: cpu->eip = entry_eip; return;
    }
L_004203e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bc8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420404;
        }
L_004203e9: ;
        MEM32(cpu, (0x4e3bc8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004203f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004203f8u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x004203f8u, 0)) cpu_run_trampoline(cpu, 0x004203f8u);
L_004203f8: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e3bccu)))));
        MEM32(cpu, (0x4e3bd0u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00420404: ;
        cpu->last_call_va = 0x00420404u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420409u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x00420409u, 0)) cpu_run_trampoline(cpu, 0x00420409u);
L_00420409: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3bd0u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0042041c;
        }
L_00420415: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab064u));
          cpu->last_call_va = 0x00420416u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042041cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042041cu, 0)) cpu_run_trampoline(cpu, 0x0042041cu); }
L_0042041c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bccu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3bd0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e3bd0u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00490f40u; fn_00490f40(cpu, 0x00490f40u); return;
}

void fn_004203e0(CPU* cpu, uint32_t entry_eip) {
    if (entry_eip == 0x004203e0u && kknd2_hook_frame_pace(cpu)) return;
    fn_004203e0_orig(cpu, entry_eip);
}

void fn_00420b80(CPU* cpu, uint32_t entry_eip) {
L_00420b80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4c28u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421b80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421b80u: goto L_00421b80;
        case 0x00421b99u: goto L_00421b99;
        case 0x00421ba8u: goto L_00421ba8;
        case 0x00421bafu: goto L_00421baf;
        case 0x00421bc1u: goto L_00421bc1;
        default: cpu->eip = entry_eip; return;
    }
L_00421b80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xcu)));
        cpu->edi = (uint32_t)((cpu->esi + (cpu->eax * 4u)));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421b94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421b99u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421b99u, 0)) cpu_run_trampoline(cpu, 0x00421b99u);
L_00421b99: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffffe00u)));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00421ba3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421ba8u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421ba8u, 0)) cpu_run_trampoline(cpu, 0x00421ba8u);
L_00421ba8: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421baau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421bafu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421bafu, 0)) cpu_run_trampoline(cpu, 0x00421bafu);
L_00421baf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c44u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00421bbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421bc1u;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x00421bc1u, 0)) cpu_run_trampoline(cpu, 0x00421bc1u);
L_00421bc1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004234d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004234d0u: goto L_004234d0;
        case 0x004234e1u: goto L_004234e1;
        case 0x004234e9u: goto L_004234e9;
        case 0x00423504u: goto L_00423504;
        case 0x00423508u: goto L_00423508;
        case 0x0042350du: goto L_0042350d;
        case 0x0042351au: goto L_0042351a;
        case 0x00423536u: goto L_00423536;
        case 0x0042353cu: goto L_0042353c;
        case 0x00423543u: goto L_00423543;
        case 0x0042359fu: goto L_0042359f;
        case 0x004235a8u: goto L_004235a8;
        case 0x004235c3u: goto L_004235c3;
        case 0x004235d9u: goto L_004235d9;
        case 0x004235e0u: goto L_004235e0;
        case 0x004235e4u: goto L_004235e4;
        case 0x004235eau: goto L_004235ea;
        default: cpu->eip = entry_eip; return;
    }
L_004234d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004234dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004234e1u;
        fn_00432160(cpu, 0x00432160u);
        if (__builtin_expect(cpu->eip != 0x004234e1u, 0)) cpu_run_trampoline(cpu, 0x004234e1u);
L_004234e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004235ea;
        }
L_004234e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x44u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        MEM32(cpu, (0x4f0664u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0660u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(0xcu);
        cpu->last_call_va = 0x004234ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423504u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00423504u, 0)) cpu_run_trampoline(cpu, 0x00423504u);
L_00423504: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042350d;
        }
L_00423508: ;
        cpu->esi = (uint32_t)(0xbu);
L_0042350d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0668u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042359f;
        }
L_0042351a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x423680u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00423531u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423536u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00423536u, 0)) cpu_run_trampoline(cpu, 0x00423536u);
L_00423536: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042359f;
        }
L_0042353c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042353eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423543u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00423543u, 0)) cpu_run_trampoline(cpu, 0x00423543u);
L_00423543: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        MEM32(cpu, (0x4f0668u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2d60u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2d64u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2d68u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
L_0042359f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004235a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004235a8u;
        fn_00423600(cpu, 0x00423600u);
        if (__builtin_expect(cpu->eip != 0x004235a8u, 0)) cpu_run_trampoline(cpu, 0x004235a8u);
L_004235a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0664u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004235beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004235c3u;
        fn_00402740(cpu, 0x00402740u);
        if (__builtin_expect(cpu->eip != 0x004235c3u, 0)) cpu_run_trampoline(cpu, 0x004235c3u);
L_004235c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x423600u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0668u)));
        cpu->last_call_va = 0x004235d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004235d9u;
        fn_004320f0(cpu, 0x004320f0u);
        if (__builtin_expect(cpu->eip != 0x004235d9u, 0)) cpu_run_trampoline(cpu, 0x004235d9u);
L_004235d9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004235dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004235e0u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x004235e0u, 0)) cpu_run_trampoline(cpu, 0x004235e0u);
L_004235e0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004235ea;
        }
L_004235e4: ;
        { uint32_t _a = (cpu->esi + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffcu)); MEM16(cpu, _a) = _v; }
L_004235ea: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424fa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424fa0u: goto L_00424fa0;
        case 0x00424fa5u: goto L_00424fa5;
        case 0x00424faau: goto L_00424faa;
        case 0x00424fb1u: goto L_00424fb1;
        case 0x00424fbeu: goto L_00424fbe;
        case 0x00424fc8u: goto L_00424fc8;
        default: cpu->eip = entry_eip; return;
    }
L_00424fa0: ;
        cpu->last_call_va = 0x00424fa0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424fa5u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x00424fa5u, 0)) cpu_run_trampoline(cpu, 0x00424fa5u);
L_00424fa5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_00424fc8;
        }
L_00424faa: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x424fccu))) {
            case 0x00424fb1u: goto L_00424fb1;
            case 0x00424fbeu: goto L_00424fbe;
            case 0x00424fc8u: goto L_00424fc8;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x424fccu))); return;
        }
L_00424fb1: ;
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x6u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00424fbe: ;
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x7u);
L_00424fc8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004266e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004266e0u: goto L_004266e0;
        case 0x004266ecu: goto L_004266ec;
        case 0x004266f2u: goto L_004266f2;
        case 0x0042670au: goto L_0042670a;
        case 0x00426712u: goto L_00426712;
        case 0x00426717u: goto L_00426717;
        case 0x00426719u: goto L_00426719;
        case 0x0042671eu: goto L_0042671e;
        case 0x0042672du: goto L_0042672d;
        default: cpu->eip = entry_eip; return;
    }
L_004266e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00426719;
        }
L_004266ec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004266edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004266f2u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004266f2u, 0)) cpu_run_trampoline(cpu, 0x004266f2u);
L_004266f2: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(((cpu->edx * 8u) + 0x54eed0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426705u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042670au;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0042670au, 0)) cpu_run_trampoline(cpu, 0x0042670au);
L_0042670a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->last_call_va = 0x0042670du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426712u;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x00426712u, 0)) cpu_run_trampoline(cpu, 0x00426712u);
L_00426712: ;
        cpu->last_call_va = 0x00426712u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426717u;
        fn_00446b30(cpu, 0x00446b30u);
        if (__builtin_expect(cpu->eip != 0x00426717u, 0)) cpu_run_trampoline(cpu, 0x00426717u);
L_00426717: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426719: ;
        cpu->last_call_va = 0x00426719u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042671eu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0042671eu, 0)) cpu_run_trampoline(cpu, 0x0042671eu);
L_0042671e: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00426728u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042672du;
        fn_00425080(cpu, 0x00425080u);
        if (__builtin_expect(cpu->eip != 0x0042672du, 0)) cpu_run_trampoline(cpu, 0x0042672du);
L_0042672d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428aa0(CPU* cpu, uint32_t entry_eip) {
L_00428aa0: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        fpu_push(cpu, MEMF64(cpu, (cpu->eax + 0x4e58d0u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (cpu->eax + 0x4e58c8u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab2f0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ac30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ac30u: goto L_0042ac30;
        case 0x0042ac44u: goto L_0042ac44;
        case 0x0042ac4au: goto L_0042ac4a;
        case 0x0042ac51u: goto L_0042ac51;
        case 0x0042ac55u: goto L_0042ac55;
        case 0x0042ac64u: goto L_0042ac64;
        case 0x0042ac6au: goto L_0042ac6a;
        case 0x0042ac76u: goto L_0042ac76;
        case 0x0042ac87u: goto L_0042ac87;
        case 0x0042ac8cu: goto L_0042ac8c;
        case 0x0042ac90u: goto L_0042ac90;
        case 0x0042aca1u: goto L_0042aca1;
        default: cpu->eip = entry_eip; return;
    }
L_0042ac30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4u);
L_0042ac44: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ac6a;
        }
L_0042ac4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042ac6a;
        }
L_0042ac51: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042ac6a;
        }
L_0042ac55: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0042ac5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ac64u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042ac64u, 0)) cpu_run_trampoline(cpu, 0x0042ac64u);
L_0042ac64: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
L_0042ac6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042ac44;
        }
L_0042ac76: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1cu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0042aca1;
        }
L_0042ac87: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042aca1;
        }
L_0042ac8c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042aca1;
        }
L_0042ac90: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x47u);
        cpu->last_call_va = 0x0042ac9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042aca1u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0042aca1u, 0)) cpu_run_trampoline(cpu, 0x0042aca1u);
L_0042aca1: ;
        { uint32_t _a = (cpu->ebx + 0x1cu); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x8u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM8(cpu, (cpu->ebx + 0x20u)) = (uint8_t)(0xffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ca50(CPU* cpu, uint32_t entry_eip) {
L_0042ca50: ;
        { uint32_t _a = (cpu->ecx + 0x1cu); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xdfu)); MEM8(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042dc20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042dc20u: goto L_0042dc20;
        case 0x0042dc2fu: goto L_0042dc2f;
        case 0x0042dc4au: goto L_0042dc4a;
        case 0x0042dc51u: goto L_0042dc51;
        case 0x0042dc58u: goto L_0042dc58;
        default: cpu->eip = entry_eip; return;
    }
L_0042dc20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042dc4a;
        }
L_0042dc2f: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x1d4u)) = (uint32_t)(cpu->ecx);
L_0042dc4a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042dc4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dc51u;
        fn_0042dbc0(cpu, 0x0042dbc0u);
        if (__builtin_expect(cpu->eip != 0x0042dc51u, 0)) cpu_run_trampoline(cpu, 0x0042dc51u);
L_0042dc51: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042dc53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dc58u;
        fn_0042dbf0(cpu, 0x0042dbf0u);
        if (__builtin_expect(cpu->eip != 0x0042dc58u, 0)) cpu_run_trampoline(cpu, 0x0042dc58u);
L_0042dc58: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ed60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ed60u: goto L_0042ed60;
        case 0x0042ed6cu: goto L_0042ed6c;
        case 0x0042ed75u: goto L_0042ed75;
        case 0x0042ed7cu: goto L_0042ed7c;
        case 0x0042ed8eu: goto L_0042ed8e;
        case 0x0042ed92u: goto L_0042ed92;
        case 0x0042ed9eu: goto L_0042ed9e;
        case 0x0042eda3u: goto L_0042eda3;
        case 0x0042eda9u: goto L_0042eda9;
        case 0x0042edb4u: goto L_0042edb4;
        case 0x0042edc5u: goto L_0042edc5;
        case 0x0042edd6u: goto L_0042edd6;
        case 0x0042ede8u: goto L_0042ede8;
        default: cpu->eip = entry_eip; return;
    }
L_0042ed60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042ede8;
        }
L_0042ed6c: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d38u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042ed7c;
        }
L_0042ed75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        goto L_0042eda3;
L_0042ed7c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0c60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab258u));
          cpu->last_call_va = 0x0042ed88u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ed8eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ed8eu, 0)) cpu_run_trampoline(cpu, 0x0042ed8eu); }
L_0042ed8e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042ed9e;
        }
L_0042ed92: ;
        MEM32(cpu, (0x4f0c64u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0c60u)) = (uint32_t)(cpu->esi);
L_0042ed9e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
L_0042eda3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x0042eda6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042eda9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042eda9u, 0)) cpu_run_trampoline(cpu, 0x0042eda9u); }
L_0042eda9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x0042edb1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042edb4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042edb4u, 0)) cpu_run_trampoline(cpu, 0x0042edb4u); }
L_0042edb4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d60u)));
        MEM32(cpu, (0x4f0d34u)) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x0042edc2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042edc5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042edc5u, 0)) cpu_run_trampoline(cpu, 0x0042edc5u); }
L_0042edc5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        MEM32(cpu, (0x4f0d60u)) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x0042edd3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042edd6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042edd6u, 0)) cpu_run_trampoline(cpu, 0x0042edd6u); }
L_0042edd6: ;
        MEM32(cpu, (0x4f0d5cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d58u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0d54u)) = (uint32_t)(cpu->esi);
L_0042ede8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00430880u: goto L_00430880;
        case 0x0043088cu: goto L_0043088c;
        case 0x0043088fu: goto L_0043088f;
        case 0x00430896u: goto L_00430896;
        case 0x0043089du: goto L_0043089d;
        case 0x004308a9u: goto L_004308a9;
        case 0x004308b5u: goto L_004308b5;
        case 0x004308bfu: goto L_004308bf;
        case 0x004308c4u: goto L_004308c4;
        case 0x004308d2u: goto L_004308d2;
        case 0x004308dcu: goto L_004308dc;
        case 0x004308e5u: goto L_004308e5;
        case 0x004308f4u: goto L_004308f4;
        case 0x004308fcu: goto L_004308fc;
        case 0x00430914u: goto L_00430914;
        case 0x00430924u: goto L_00430924;
        case 0x00430939u: goto L_00430939;
        case 0x0043093fu: goto L_0043093f;
        case 0x00430954u: goto L_00430954;
        default: cpu->eip = entry_eip; return;
    }
L_00430880: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004308a9;
        }
L_0043088c: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043089d;
        }
L_0043088f: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430954;
        }
L_00430896: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043089d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004308a9: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_00430954;
        }
L_004308b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004308c4;
        }
L_004308bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
L_004308c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00430954;
        }
L_004308d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_00430954;
        }
L_004308dc: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00430954;
        }
L_004308e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00430954;
        }
L_004308f4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0d6cu))));
        if (CC_E(cpu)) {
            goto L_00430914;
        }
L_004308fc: ;
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0043090fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430914u;
        fn_00456660(cpu, 0x00456660u);
        if (__builtin_expect(cpu->eip != 0x00430914u, 0)) cpu_run_trampoline(cpu, 0x00430914u);
L_00430914: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x1c0000u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0043093f;
        }
L_00430924: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fffffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->last_call_va = 0x00430934u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430939u;
        fn_0045bf30(cpu, 0x0045bf30u);
        if (__builtin_expect(cpu->eip != 0x00430939u, 0)) cpu_run_trampoline(cpu, 0x00430939u);
L_00430939: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043093f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fffffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->last_call_va = 0x0043094fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430954u;
        fn_0045bd20(cpu, 0x0045bd20u);
        if (__builtin_expect(cpu->eip != 0x00430954u, 0)) cpu_run_trampoline(cpu, 0x00430954u);
L_00430954: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432240u: goto L_00432240;
        case 0x00432254u: goto L_00432254;
        case 0x0043225bu: goto L_0043225b;
        case 0x0043225fu: goto L_0043225f;
        case 0x00432275u: goto L_00432275;
        case 0x00432281u: goto L_00432281;
        case 0x0043228fu: goto L_0043228f;
        case 0x004322a9u: goto L_004322a9;
        default: cpu->eip = entry_eip; return;
    }
L_00432240: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x84u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004322a9;
        }
L_00432254: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004322a9;
        }
L_0043225b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004322a9;
        }
L_0043225f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00432281;
        }
L_00432275: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004322a9;
        }
L_00432281: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043228au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043228fu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043228fu, 0)) cpu_run_trampoline(cpu, 0x0043228fu);
L_0043228f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
L_004322a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00433b00(CPU* cpu, uint32_t entry_eip) {
L_00433b00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f2638u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434a80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434a80u: goto L_00434a80;
        case 0x00434a88u: goto L_00434a88;
        case 0x00434a8bu: goto L_00434a8b;
        case 0x00434a8eu: goto L_00434a8e;
        case 0x00434aa9u: goto L_00434aa9;
        case 0x00434ac4u: goto L_00434ac4;
        case 0x00434adfu: goto L_00434adf;
        default: cpu->eip = entry_eip; return;
    }
L_00434a80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00434ac4;
        }
L_00434a88: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00434aa9;
        }
L_00434a8b: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00434adf;
        }
L_00434a8e: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4b6fb0u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4b6fb1u))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00434aa9: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4b6faeu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4b6fafu))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00434ac4: ;
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4b6facu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x4b6fadu))));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00434adf: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xbu))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00436e40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436e40u: goto L_00436e40;
        case 0x00436e49u: goto L_00436e49;
        case 0x00436e52u: goto L_00436e52;
        case 0x00436e67u: goto L_00436e67;
        case 0x00436e71u: goto L_00436e71;
        case 0x00436e81u: goto L_00436e81;
        case 0x00436e8bu: goto L_00436e8b;
        default: cpu->eip = entry_eip; return;
    }
L_00436e40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f680cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00436e81;
        }
L_00436e49: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6810u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00436e81;
        }
L_00436e52: ;
        MEM32(cpu, (0x4f6804u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f67e8u)) = (uint32_t)(0x18u);
        cpu->last_call_va = 0x00436e62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436e67u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x00436e67u, 0)) cpu_run_trampoline(cpu, 0x00436e67u);
L_00436e67: ;
        MEM8(cpu, (0x4f6800u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00436e6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436e71u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00436e71u, 0)) cpu_run_trampoline(cpu, 0x00436e71u);
L_00436e71: ;
        MEM32(cpu, (0x4f67f0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f6810u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436e81: ;
        cpu->ecx = (uint32_t)(0xa6u);
        cpu->last_call_va = 0x00436e86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436e8bu;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x00436e8bu, 0)) cpu_run_trampoline(cpu, 0x00436e8bu);
L_00436e8b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438f80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438f80u: goto L_00438f80;
        case 0x00438f85u: goto L_00438f85;
        case 0x00438f8au: goto L_00438f8a;
        case 0x00438f8fu: goto L_00438f8f;
        case 0x00438f94u: goto L_00438f94;
        case 0x00438f99u: goto L_00438f99;
        case 0x00438fa3u: goto L_00438fa3;
        case 0x00438fa8u: goto L_00438fa8;
        case 0x00438fb2u: goto L_00438fb2;
        case 0x00438fb7u: goto L_00438fb7;
        case 0x00449de0u: goto L_00449de0;
        case 0x00449de7u: goto L_00449de7;
        case 0x00449df5u: goto L_00449df5;
        case 0x00449e06u: goto L_00449e06;
        case 0x00449e15u: goto L_00449e15;
        case 0x00449e23u: goto L_00449e23;
        case 0x00449e34u: goto L_00449e34;
        case 0x00449e4bu: goto L_00449e4b;
        default: cpu->eip = entry_eip; return;
    }
L_00438f80: ;
        cpu->last_call_va = 0x00438f80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438f85u;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x00438f85u, 0)) cpu_run_trampoline(cpu, 0x00438f85u);
L_00438f85: ;
        cpu->last_call_va = 0x00438f85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438f8au;
        fn_00407830(cpu, 0x00407830u);
        if (__builtin_expect(cpu->eip != 0x00438f8au, 0)) cpu_run_trampoline(cpu, 0x00438f8au);
L_00438f8a: ;
        cpu->last_call_va = 0x00438f8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438f8fu;
        fn_00438fc0(cpu, 0x00438fc0u);
        if (__builtin_expect(cpu->eip != 0x00438f8fu, 0)) cpu_run_trampoline(cpu, 0x00438f8fu);
L_00438f8f: ;
        cpu->last_call_va = 0x00438f8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438f94u;
        fn_00465350(cpu, 0x00465350u);
        if (__builtin_expect(cpu->eip != 0x00438f94u, 0)) cpu_run_trampoline(cpu, 0x00438f94u);
L_00438f94: ;
        cpu->last_call_va = 0x00438f94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438f99u;
        fn_00432890(cpu, 0x00432890u);
        if (__builtin_expect(cpu->eip != 0x00438f99u, 0)) cpu_run_trampoline(cpu, 0x00438f99u);
L_00438f99: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00438fb2;
        }
L_00438fa3: ;
        cpu->last_call_va = 0x00438fa3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438fa8u;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x00438fa8u, 0)) cpu_run_trampoline(cpu, 0x00438fa8u);
L_00438fa8: ;
        MEM32(cpu, (0x4f6848u)) = (uint32_t)(0x0u);
L_00438fb2: ;
        cpu->last_call_va = 0x00438fb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438fb7u;
        fn_0042f990(cpu, 0x0042f990u);
        if (__builtin_expect(cpu->eip != 0x00438fb7u, 0)) cpu_run_trampoline(cpu, 0x00438fb7u);
L_00438fb7: ;
        goto L_00449de0;
L_00449de0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00449de2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449de7u;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00449de7u, 0)) cpu_run_trampoline(cpu, 0x00449de7u);
L_00449de7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53ec24u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab1b0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00449df3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449df5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00449df5u, 0)) cpu_run_trampoline(cpu, 0x00449df5u); }
L_00449df5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9970u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x53ec24u)) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00449e04u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e06u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00449e06u, 0)) cpu_run_trampoline(cpu, 0x00449e06u); }
L_00449e06: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f9968u)));
        MEM32(cpu, (0x4f9970u)) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00449e13u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e15u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00449e15u, 0)) cpu_run_trampoline(cpu, 0x00449e15u); }
L_00449e15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f996cu)));
        MEM32(cpu, (0x4f9968u)) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00449e21u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e23u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00449e23u, 0)) cpu_run_trampoline(cpu, 0x00449e23u); }
L_00449e23: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x529e20u)));
        MEM32(cpu, (0x4f996cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00449e2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e34u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00449e34u, 0)) cpu_run_trampoline(cpu, 0x00449e34u);
L_00449e34: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x541060u)));
        MEM32(cpu, (0x529e20u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f7234u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00449e46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449e4bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00449e4bu, 0)) cpu_run_trampoline(cpu, 0x00449e4bu);
L_00449e4b: ;
        MEM32(cpu, (0x541060u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x541064u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b430u: goto L_0043b430;
        case 0x0043b47cu: goto L_0043b47c;
        case 0x0043b484u: goto L_0043b484;
        case 0x0043b489u: goto L_0043b489;
        case 0x0043b497u: goto L_0043b497;
        case 0x0043b4a6u: goto L_0043b4a6;
        case 0x0043b4adu: goto L_0043b4ad;
        case 0x0043b4bfu: goto L_0043b4bf;
        case 0x0043b4c6u: goto L_0043b4c6;
        case 0x0043b4e3u: goto L_0043b4e3;
        case 0x0043b4e6u: goto L_0043b4e6;
        case 0x0043b4efu: goto L_0043b4ef;
        case 0x0043b4f2u: goto L_0043b4f2;
        case 0x0043b502u: goto L_0043b502;
        case 0x0043b507u: goto L_0043b507;
        case 0x0043b513u: goto L_0043b513;
        case 0x0043b531u: goto L_0043b531;
        case 0x0043b53cu: goto L_0043b53c;
        case 0x0043b547u: goto L_0043b547;
        case 0x0043b552u: goto L_0043b552;
        case 0x0043b557u: goto L_0043b557;
        case 0x0043b55cu: goto L_0043b55c;
        case 0x0043b55fu: goto L_0043b55f;
        case 0x0043b564u: goto L_0043b564;
        case 0x0043b568u: goto L_0043b568;
        case 0x0043b56du: goto L_0043b56d;
        case 0x0043b572u: goto L_0043b572;
        case 0x0043b5c4u: goto L_0043b5c4;
        case 0x0043b5dbu: goto L_0043b5db;
        case 0x0043b5deu: goto L_0043b5de;
        case 0x0043b601u: goto L_0043b601;
        case 0x0043b60cu: goto L_0043b60c;
        case 0x0043b613u: goto L_0043b613;
        default: cpu->eip = entry_eip; return;
    }
L_0043b430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x44u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x78u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffbcu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)((cpu->eax + 0x4b8ae8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffeu));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_0043b507;
        }
L_0043b47c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0043b601;
        }
L_0043b484: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0043b507;
        }
L_0043b489: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_BE(cpu)) {
            goto L_0043b601;
        }
L_0043b497: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbeu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0043b4a6: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_BE(cpu)) {
            goto L_0043b4f2;
        }
L_0043b4ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_0043b4bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043b4e6;
        }
L_0043b4c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043b4deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b4e3u;
        fn_0043ac90(cpu, 0x0043ac90u);
        if (__builtin_expect(cpu->eip != 0x0043b4e3u, 0)) cpu_run_trampoline(cpu, 0x0043b4e3u);
L_0043b4e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0043b4e6: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp16(cpu, SI(cpu), (uint16_t)(BX(cpu)));
        if (CC_B(cpu)) {
            goto L_0043b4bf;
        }
L_0043b4ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0043b4f2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043b4a6;
        }
L_0043b502: ;
        goto L_0043b601;
L_0043b507: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_BE(cpu)) {
            goto L_0043b601;
        }
L_0043b513: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbeu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0043b531: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xffffffbeu)), (uint16_t)(0x0u));
        if (CC_BE(cpu)) {
            goto L_0043b5de;
        }
L_0043b53c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
L_0043b547: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0043b557;
        }
L_0043b552: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0043b557: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffff6u));
        if (CC_G(cpu)) {
            goto L_0043b55f;
        }
L_0043b55c: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xau)));
L_0043b55f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0043b568;
        }
L_0043b564: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0043b5c4;
        }
L_0043b568: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xfffffffeu));
        if (CC_E(cpu)) {
            goto L_0043b5c4;
        }
L_0043b56d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043b5c4;
        }
L_0043b572: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        { uint32_t _a = (cpu->ecx + cpu->eax + 0x1du); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x4u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)((cpu->edi + cpu->edx));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x12cu)));
        MEM32(cpu, (cpu->ebx + cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_0043b5c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043b547;
        }
L_0043b5db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
L_0043b5de: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x100u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043b531;
        }
L_0043b601: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x0043b607u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b60cu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0043b60cu, 0)) cpu_run_trampoline(cpu, 0x0043b60cu);
L_0043b60c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043b60eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b613u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0043b613u, 0)) cpu_run_trampoline(cpu, 0x0043b613u);
L_0043b613: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c230u: goto L_0043c230;
        case 0x0043c270u: goto L_0043c270;
        default: cpu->eip = entry_eip; return;
    }
L_0043c230: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x48u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4ccb0eu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4cca28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406880u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406710u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0043c26bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c270u;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0043c270u, 0)) cpu_run_trampoline(cpu, 0x0043c270u);
L_0043c270: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0043d450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d450u: goto L_0043d450;
        case 0x0043d45eu: goto L_0043d45e;
        case 0x0043d462u: goto L_0043d462;
        case 0x0043d469u: goto L_0043d469;
        case 0x0043d46eu: goto L_0043d46e;
        case 0x0043d475u: goto L_0043d475;
        case 0x0043d480u: goto L_0043d480;
        case 0x0043d48au: goto L_0043d48a;
        default: cpu->eip = entry_eip; return;
    }
L_0043d450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x551b7cu);
L_0043d45e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043d475;
        }
L_0043d462: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043d46e;
        }
L_0043d469: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043d475;
        }
L_0043d46e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043d48a;
        }
L_0043d475: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_0043d45e;
        }
L_0043d480: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d48a: ;
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e8a0u: goto L_0043e8a0;
        case 0x0043e8afu: goto L_0043e8af;
        case 0x0043e8b3u: goto L_0043e8b3;
        case 0x0043e8b8u: goto L_0043e8b8;
        case 0x0043e8c2u: goto L_0043e8c2;
        default: cpu->eip = entry_eip; return;
    }
L_0043e8a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6a60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6a70u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e8c2;
        }
L_0043e8af: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043e8c2;
        }
L_0043e8b3: ;
        cpu->last_call_va = 0x0043e8b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e8b8u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043e8b8u, 0)) cpu_run_trampoline(cpu, 0x0043e8b8u);
L_0043e8b8: ;
        MEM32(cpu, (0x4f6a60u)) = (uint32_t)(0x0u);
L_0043e8c2: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043fd00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043fd00u: goto L_0043fd00;
        case 0x0043fd0fu: goto L_0043fd0f;
        case 0x0043fd13u: goto L_0043fd13;
        case 0x0043fd14u: goto L_0043fd14;
        default: cpu->eip = entry_eip; return;
    }
L_0043fd00: ;
        cpu->edx = (uint32_t)(0xb2u);
        cpu->ecx = (uint32_t)(0x4f6fc0u);
        cpu->last_call_va = 0x0043fd0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fd0fu;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0043fd0fu, 0)) cpu_run_trampoline(cpu, 0x0043fd0fu);
L_0043fd0f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043fd14;
        }
L_0043fd13: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043fd14: ;
        cpu->edx = (uint32_t)(0xb2u);
        cpu->ecx = (uint32_t)(0x4f6fe0u);
        cpu->eip = 0x00465580u; fn_00465580(cpu, 0x00465580u); return;
}

void fn_00442b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442b20u: goto L_00442b20;
        case 0x00442b3au: goto L_00442b3a;
        case 0x00442b3eu: goto L_00442b3e;
        case 0x00442b46u: goto L_00442b46;
        case 0x00442b65u: goto L_00442b65;
        case 0x00442b7du: goto L_00442b7d;
        case 0x00442ba1u: goto L_00442ba1;
        default: cpu->eip = entry_eip; return;
    }
L_00442b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0xbu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442b35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442b3au;
        fn_00442960(cpu, 0x00442960u);
        if (__builtin_expect(cpu->eip != 0x00442b3au, 0)) cpu_run_trampoline(cpu, 0x00442b3au);
L_00442b3a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442ba1;
        }
L_00442b3e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442b41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442b46u;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x00442b46u, 0)) cpu_run_trampoline(cpu, 0x00442b46u);
L_00442b46: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x442b00u);
        cpu->last_call_va = 0x00442b60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442b65u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00442b65u, 0)) cpu_run_trampoline(cpu, 0x00442b65u);
L_00442b65: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x17cu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471a50u);
        cpu->last_call_va = 0x00442b78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442b7du;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00442b7du, 0)) cpu_run_trampoline(cpu, 0x00442b7du);
L_00442b7d: ;
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(0x4f10c0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00442ba1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445880u: goto L_00445880;
        case 0x004458a9u: goto L_004458a9;
        case 0x004458bau: goto L_004458ba;
        case 0x004458d4u: goto L_004458d4;
        case 0x004458d7u: goto L_004458d7;
        case 0x004458e4u: goto L_004458e4;
        case 0x004458e8u: goto L_004458e8;
        case 0x004458f5u: goto L_004458f5;
        case 0x004458f9u: goto L_004458f9;
        case 0x004458fbu: goto L_004458fb;
        case 0x00445908u: goto L_00445908;
        case 0x00445926u: goto L_00445926;
        case 0x00445932u: goto L_00445932;
        case 0x00445952u: goto L_00445952;
        case 0x00445957u: goto L_00445957;
        case 0x0044596eu: goto L_0044596e;
        case 0x00445975u: goto L_00445975;
        case 0x0044597au: goto L_0044597a;
        case 0x00445982u: goto L_00445982;
        case 0x00445986u: goto L_00445986;
        case 0x0044598eu: goto L_0044598e;
        case 0x00445997u: goto L_00445997;
        case 0x004459a6u: goto L_004459a6;
        case 0x004459abu: goto L_004459ab;
        case 0x004459afu: goto L_004459af;
        case 0x004459c1u: goto L_004459c1;
        case 0x004459cau: goto L_004459ca;
        case 0x004459cdu: goto L_004459cd;
        case 0x004459d9u: goto L_004459d9;
        case 0x004459efu: goto L_004459ef;
        case 0x00445a07u: goto L_00445a07;
        case 0x00445a14u: goto L_00445a14;
        case 0x00445a23u: goto L_00445a23;
        case 0x00445a2au: goto L_00445a2a;
        case 0x00445a2fu: goto L_00445a2f;
        case 0x00445a36u: goto L_00445a36;
        case 0x00445a38u: goto L_00445a38;
        case 0x00445a47u: goto L_00445a47;
        default: cpu->eip = entry_eip; return;
    }
L_00445880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x158u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x9u);
        cpu->edi = (uint32_t)(0x4f711cu);
        cpu->esi = (uint32_t)(0x4f70e4u);
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_004458a9: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_00445932;
        }
L_004458ba: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)((cpu->edi + 0x4u));
        cpu->edx = (uint32_t)((cpu->ebp + (cpu->eax * 4u) + 0xfffffeccu));
        cpu->ebx = (uint32_t)((cpu->ebp + (cpu->ecx * 4u) + 0xfffffea8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        goto L_004458d7;
L_004458d4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004458d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004458e8;
        }
L_004458e4: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_004458e8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004458f9;
        }
L_004458f5: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_004458fb;
L_004458f9: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_004458fb: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00445903u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445908u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00445908u, 0)) cpu_run_trampoline(cpu, 0x00445908u);
L_00445908: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x24u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f7158u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_004458d4;
        }
L_00445926: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00445932: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x9u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f7104u));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_004458a9;
        }
L_00445952: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
L_00445957: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(0x4b91bcu);
        cpu->edi = (uint32_t)(0x551b7cu);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
L_0044596e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044597a;
        }
L_00445975: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004459ef;
        }
L_0044597a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x58u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004459ef;
        }
L_00445982: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00445997;
        }
L_00445986: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x1u));
        cpu->last_call_va = 0x00445989u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044598eu;
        fn_00445830(cpu, 0x00445830u);
        if (__builtin_expect(cpu->eip != 0x0044598eu, 0)) cpu_run_trampoline(cpu, 0x0044598eu);
L_0044598e: ;
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        goto L_004459ef;
L_00445997: ;
        cpu->edi = (uint32_t)(0x7fffffffu);
        cpu->ecx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(0x4f70e4u);
L_004459a6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_004459cd;
        }
L_004459ab: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004459cd;
        }
L_004459af: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + (cpu->ebx * 4u) + 0xfffffea8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_004459ca;
        }
L_004459c1: ;
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_004459cd;
L_004459ca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004459cd: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f7104u));
        if (CC_L(cpu)) {
            goto L_004459a6;
        }
L_004459d9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4f70e0u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
L_004459ef: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x551e5cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0044596e;
        }
L_00445a07: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_00445957;
        }
L_00445a14: ;
        cpu->edi = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(0x4b91bcu);
        cpu->esi = (uint32_t)(0x551b7cu);
L_00445a23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00445a38;
        }
L_00445a2a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00445a38;
        }
L_00445a2f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00445a31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445a36u;
        fn_00445830(cpu, 0x00445830u);
        if (__builtin_expect(cpu->eip != 0x00445a36u, 0)) cpu_run_trampoline(cpu, 0x00445a36u);
L_00445a36: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
L_00445a38: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00445a23;
        }
L_00445a47: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004469e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004469e0u: goto L_004469e0;
        case 0x004469f4u: goto L_004469f4;
        case 0x00446a0au: goto L_00446a0a;
        default: cpu->eip = entry_eip; return;
    }
L_004469e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xe4u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff1cu));
        cpu->last_call_va = 0x004469efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004469f4u;
        fn_00446a10(cpu, 0x00446a10u);
        if (__builtin_expect(cpu->eip != 0x004469f4u, 0)) cpu_run_trampoline(cpu, 0x004469f4u);
L_004469f4: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00446a05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446a0au;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00446a0au, 0)) cpu_run_trampoline(cpu, 0x00446a0au);
L_00446a0a: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449250u: goto L_00449250;
        case 0x0044925au: goto L_0044925a;
        case 0x0044926du: goto L_0044926d;
        default: cpu->eip = entry_eip; return;
    }
L_00449250: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0044926d;
        }
L_0044925a: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f99f8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044926d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7270u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a800u: goto L_0044a800;
        case 0x0044a80du: goto L_0044a80d;
        case 0x0044a811u: goto L_0044a811;
        case 0x0044a827u: goto L_0044a827;
        case 0x0044a831u: goto L_0044a831;
        default: cpu->eip = entry_eip; return;
    }
L_0044a800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044a811;
        }
L_0044a80d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044a811: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac428u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac418u);
        { uint32_t _t = MEM32(cpu, (0x4ab2bcu));
          cpu->last_call_va = 0x0044a821u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a827u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a827u, 0)) cpu_run_trampoline(cpu, 0x0044a827u); }
L_0044a827: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044a82cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a831u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044a831u, 0)) cpu_run_trampoline(cpu, 0x0044a831u);
L_0044a831: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b710u: goto L_0044b710;
        case 0x0044b71eu: goto L_0044b71e;
        case 0x0044b727u: goto L_0044b727;
        case 0x0044b72fu: goto L_0044b72f;
        case 0x0044b738u: goto L_0044b738;
        case 0x0044b740u: goto L_0044b740;
        case 0x0044b74bu: goto L_0044b74b;
        case 0x0044b74fu: goto L_0044b74f;
        case 0x0044b756u: goto L_0044b756;
        case 0x0044b75cu: goto L_0044b75c;
        case 0x0044b75fu: goto L_0044b75f;
        case 0x0044b767u: goto L_0044b767;
        case 0x0044b772u: goto L_0044b772;
        default: cpu->eip = entry_eip; return;
    }
L_0044b710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b719u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b71eu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b71eu, 0)) cpu_run_trampoline(cpu, 0x0044b71eu);
L_0044b71e: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044b772;
        }
L_0044b727: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b72au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b72fu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044b72fu, 0)) cpu_run_trampoline(cpu, 0x0044b72fu);
L_0044b72f: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044b74b;
        }
L_0044b738: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044b727;
        }
L_0044b740: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044b74b: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044b75f;
        }
L_0044b74f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b751u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b756u;
        fn_0044b6c0(cpu, 0x0044b6c0u);
        if (__builtin_expect(cpu->eip != 0x0044b756u, 0)) cpu_run_trampoline(cpu, 0x0044b756u);
L_0044b756: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b757u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b75cu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044b75cu, 0)) cpu_run_trampoline(cpu, 0x0044b75cu);
L_0044b75c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044b75f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044b762u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b767u;
        fn_0044fbb0(cpu, 0x0044fbb0u);
        if (__builtin_expect(cpu->eip != 0x0044b767u, 0)) cpu_run_trampoline(cpu, 0x0044b767u);
L_0044b767: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044b772: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c140u: goto L_0044c140;
        case 0x0044c14au: goto L_0044c14a;
        case 0x0044c151u: goto L_0044c151;
        case 0x0044c158u: goto L_0044c158;
        case 0x0044c163u: goto L_0044c163;
        default: cpu->eip = entry_eip; return;
    }
L_0044c140: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xdu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044c163;
        }
L_0044c14a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044c163;
        }
L_0044c151: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044c163;
        }
L_0044c158: ;
        MEM8(cpu, (cpu->eax + 0x18u)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->eax);
L_0044c163: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d040(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d040u: goto L_0044d040;
        case 0x0044d05fu: goto L_0044d05f;
        case 0x0044d075u: goto L_0044d075;
        case 0x0044d07cu: goto L_0044d07c;
        case 0x0044d083u: goto L_0044d083;
        default: cpu->eip = entry_eip; return;
    }
L_0044d040: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x28u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x38u));
          cpu->last_call_va = 0x0044d05cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d05fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d05fu, 0)) cpu_run_trampoline(cpu, 0x0044d05fu); }
L_0044d05f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(0x28u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x38u));
          cpu->last_call_va = 0x0044d072u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d075u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d075u, 0)) cpu_run_trampoline(cpu, 0x0044d075u); }
L_0044d075: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d077u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d07cu;
        fn_0044c9d0(cpu, 0x0044c9d0u);
        if (__builtin_expect(cpu->eip != 0x0044d07cu, 0)) cpu_run_trampoline(cpu, 0x0044d07cu);
L_0044d07c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d07eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d083u;
        fn_0044d090(cpu, 0x0044d090u);
        if (__builtin_expect(cpu->eip != 0x0044d083u, 0)) cpu_run_trampoline(cpu, 0x0044d083u);
L_0044d083: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044dcc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dcc0u: goto L_0044dcc0;
        case 0x0044dcd8u: goto L_0044dcd8;
        case 0x0044dcdcu: goto L_0044dcdc;
        case 0x0044dce8u: goto L_0044dce8;
        case 0x0044dcffu: goto L_0044dcff;
        case 0x0044dd0du: goto L_0044dd0d;
        case 0x0044dd25u: goto L_0044dd25;
        default: cpu->eip = entry_eip; return;
    }
L_0044dcc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x88u));
          cpu->last_call_va = 0x0044dcd2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dcd8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044dcd8u, 0)) cpu_run_trampoline(cpu, 0x0044dcd8u); }
L_0044dcd8: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044dce8;
        }
L_0044dcdc: ;
        cpu->eax = (uint32_t)(0x80004005u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044dce8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044dcfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dcffu;
        fn_0044ddc0(cpu, 0x0044ddc0u);
        if (__builtin_expect(cpu->eip != 0x0044dcffu, 0)) cpu_run_trampoline(cpu, 0x0044dcffu);
L_0044dcff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x90u));
          cpu->last_call_va = 0x0044dd07u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dd0du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044dd0du, 0)) cpu_run_trampoline(cpu, 0x0044dd0du); }
L_0044dd0d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x98u));
          cpu->last_call_va = 0x0044dd1fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dd25u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044dd25u, 0)) cpu_run_trampoline(cpu, 0x0044dd25u); }
L_0044dd25: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044eae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044eae0u: goto L_0044eae0;
        case 0x0044eaf1u: goto L_0044eaf1;
        case 0x0044eaf5u: goto L_0044eaf5;
        case 0x0044eafcu: goto L_0044eafc;
        case 0x0044eb0cu: goto L_0044eb0c;
        case 0x0044eb11u: goto L_0044eb11;
        case 0x0044eb19u: goto L_0044eb19;
        case 0x0044eb1eu: goto L_0044eb1e;
        case 0x0044eb2du: goto L_0044eb2d;
        case 0x0044eb39u: goto L_0044eb39;
        case 0x0044eb3du: goto L_0044eb3d;
        case 0x0044eb49u: goto L_0044eb49;
        case 0x0044eb55u: goto L_0044eb55;
        case 0x0044eb59u: goto L_0044eb59;
        default: cpu->eip = entry_eip; return;
    }
L_0044eae0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044eaecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eaf1u;
        fn_0044f060(cpu, 0x0044f060u);
        if (__builtin_expect(cpu->eip != 0x0044eaf1u, 0)) cpu_run_trampoline(cpu, 0x0044eaf1u);
L_0044eaf1: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044eb59;
        }
L_0044eaf5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044eaf7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eafcu;
        fn_0044f360(cpu, 0x0044f360u);
        if (__builtin_expect(cpu->eip != 0x0044eafcu, 0)) cpu_run_trampoline(cpu, 0x0044eafcu);
L_0044eafc: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x5u);
        cpu->last_call_va = 0x0044eb07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eb0cu;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x0044eb0cu, 0)) cpu_run_trampoline(cpu, 0x0044eb0cu);
L_0044eb0c: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044eb49;
        }
L_0044eb11: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0044eb2d;
        }
L_0044eb19: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        if (CC_NE(cpu)) {
            goto L_0044eb3d;
        }
L_0044eb1e: ;
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (cpu->esi + 0x9u)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044eb2d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xcu));
          cpu->last_call_va = 0x0044eb36u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eb39u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044eb39u, 0)) cpu_run_trampoline(cpu, 0x0044eb39u); }
L_0044eb39: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044eb55;
        }
L_0044eb3d: ;
        MEM8(cpu, (cpu->esi + 0x9u)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044eb49: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x0044eb52u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eb55u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044eb55u, 0)) cpu_run_trampoline(cpu, 0x0044eb55u); }
L_0044eb55: ;
        MEM8(cpu, (cpu->esi + 0x9u)) = (uint8_t)(0x1u);
L_0044eb59: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x887700beu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044f950(CPU* cpu, uint32_t entry_eip) {
L_0044f950: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_AL(cpu, (uint8_t)(CL(cpu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450139(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450139u: goto L_00450139;
        case 0x00450146u: goto L_00450146;
        case 0x00450148u: goto L_00450148;
        case 0x00450151u: goto L_00450151;
        default: cpu->eip = entry_eip; return;
    }
L_00450139: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00450148;
        }
L_00450146: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00450148: ;
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045014cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00450151u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x00450151u, 0)) cpu_run_trampoline(cpu, 0x00450151u);
L_00450151: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x45015du);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00451ae0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451ae0u: goto L_00451ae0;
        case 0x00451ae8u: goto L_00451ae8;
        case 0x00451af5u: goto L_00451af5;
        case 0x00451b04u: goto L_00451b04;
        case 0x00451b0bu: goto L_00451b0b;
        case 0x00451b12u: goto L_00451b12;
        case 0x00451b19u: goto L_00451b19;
        case 0x00451b20u: goto L_00451b20;
        case 0x00451b27u: goto L_00451b27;
        case 0x00451b2eu: goto L_00451b2e;
        case 0x00451b35u: goto L_00451b35;
        case 0x00451b3cu: goto L_00451b3c;
        case 0x00451b43u: goto L_00451b43;
        case 0x00451b4au: goto L_00451b4a;
        case 0x00451b51u: goto L_00451b51;
        default: cpu->eip = entry_eip; return;
    }
L_00451ae0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00451ae3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451ae8u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00451ae8u, 0)) cpu_run_trampoline(cpu, 0x00451ae8u);
L_00451ae8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_A(cpu)) {
            goto L_00451b51;
        }
L_00451af5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x451b90u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x451b58u))) {
            case 0x00451b04u: goto L_00451b04;
            case 0x00451b0bu: goto L_00451b0b;
            case 0x00451b12u: goto L_00451b12;
            case 0x00451b19u: goto L_00451b19;
            case 0x00451b20u: goto L_00451b20;
            case 0x00451b27u: goto L_00451b27;
            case 0x00451b2eu: goto L_00451b2e;
            case 0x00451b35u: goto L_00451b35;
            case 0x00451b3cu: goto L_00451b3c;
            case 0x00451b43u: goto L_00451b43;
            case 0x00451b4au: goto L_00451b4a;
            case 0x00451b51u: goto L_00451b51;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x451b58u))); return;
        }
L_00451b04: ;
        cpu->eax = (uint32_t)(0x453430u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b0b: ;
        cpu->eax = (uint32_t)(0x453540u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b12: ;
        cpu->eax = (uint32_t)(0x4535b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b19: ;
        cpu->eax = (uint32_t)(0x452af0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b20: ;
        cpu->eax = (uint32_t)(0x452970u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b27: ;
        cpu->eax = (uint32_t)(0x4539d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b2e: ;
        cpu->eax = (uint32_t)(0x452f20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b35: ;
        cpu->eax = (uint32_t)(0x456370u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b3c: ;
        cpu->eax = (uint32_t)(0x452480u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b43: ;
        cpu->eax = (uint32_t)(0x455f00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b4a: ;
        cpu->eax = (uint32_t)(0x453580u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451b51: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453430u: goto L_00453430;
        case 0x00453469u: goto L_00453469;
        case 0x00453496u: goto L_00453496;
        case 0x004534a0u: goto L_004534a0;
        case 0x004534aeu: goto L_004534ae;
        case 0x004534b0u: goto L_004534b0;
        case 0x004534b5u: goto L_004534b5;
        case 0x004534bfu: goto L_004534bf;
        case 0x004534c4u: goto L_004534c4;
        case 0x004534ddu: goto L_004534dd;
        case 0x004534ebu: goto L_004534eb;
        case 0x004534edu: goto L_004534ed;
        case 0x004534f2u: goto L_004534f2;
        case 0x004534fcu: goto L_004534fc;
        case 0x00453501u: goto L_00453501;
        case 0x0045352bu: goto L_0045352b;
        case 0x00453532u: goto L_00453532;
        default: cpu->eip = entry_eip; return;
    }
L_00453430: ;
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
        cpu->last_call_va = 0x00453464u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453469u;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00453469u, 0)) cpu_run_trampoline(cpu, 0x00453469u);
L_00453469: ;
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
        cpu->last_call_va = 0x00453491u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453496u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00453496u, 0)) cpu_run_trampoline(cpu, 0x00453496u);
L_00453496: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004534b0;
        }
L_004534a0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004534a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004534aeu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004534aeu, 0)) cpu_run_trampoline(cpu, 0x004534aeu);
L_004534ae: ;
        goto L_004534c4;
L_004534b0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004534bf;
        }
L_004534b5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004534c4;
        }
L_004534bf: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004534c4: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004534ed;
        }
L_004534dd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004534e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004534ebu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004534ebu, 0)) cpu_run_trampoline(cpu, 0x004534ebu);
L_004534eb: ;
        goto L_00453501;
L_004534ed: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004534fc;
        }
L_004534f2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00453501;
        }
L_004534fc: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00453501: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0xc0u))));
        cpu->edx = (uint32_t)(0x481960u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00453526u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045352bu;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x0045352bu, 0)) cpu_run_trampoline(cpu, 0x0045352bu);
L_0045352b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045352du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453532u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00453532u, 0)) cpu_run_trampoline(cpu, 0x00453532u);
L_00453532: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456150u: goto L_00456150;
        case 0x00456170u: goto L_00456170;
        case 0x004561c9u: goto L_004561c9;
        case 0x004561ceu: goto L_004561ce;
        case 0x004561e0u: goto L_004561e0;
        case 0x004561e5u: goto L_004561e5;
        case 0x004561f7u: goto L_004561f7;
        case 0x004561fcu: goto L_004561fc;
        case 0x00456210u: goto L_00456210;
        case 0x00456212u: goto L_00456212;
        case 0x00456216u: goto L_00456216;
        case 0x00456221u: goto L_00456221;
        case 0x00456233u: goto L_00456233;
        case 0x00456240u: goto L_00456240;
        case 0x00456244u: goto L_00456244;
        case 0x00456257u: goto L_00456257;
        case 0x0045625eu: goto L_0045625e;
        default: cpu->eip = entry_eip; return;
    }
L_00456150: ;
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
            goto L_00456221;
        }
L_00456170: ;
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
            goto L_004561fc;
        }
L_004561c9: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x9u));
        if (CC_NE(cpu)) {
            goto L_004561e0;
        }
L_004561ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000u)); MEM32(cpu, _a) = _v; }
        goto L_00456212;
L_004561e0: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_004561f7;
        }
L_004561e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x10000u)); MEM32(cpu, _a) = _v; }
        goto L_00456212;
L_004561f7: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_00456210;
        }
L_004561fc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_00456212;
L_00456210: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00456212: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00456221;
        }
L_00456216: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0045621cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456221u;
        fn_004638a0(cpu, 0x004638a0u);
        if (__builtin_expect(cpu->eip != 0x00456221u, 0)) cpu_run_trampoline(cpu, 0x00456221u);
L_00456221: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ecx);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00456244;
        }
L_00456233: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00456244;
        }
L_00456240: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00456242u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456244u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00456244u, 0)) cpu_run_trampoline(cpu, 0x00456244u); }
L_00456244: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045625e;
        }
L_00456257: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00456259u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045625eu;
        fn_00456270(cpu, 0x00456270u);
        if (__builtin_expect(cpu->eip != 0x0045625eu, 0)) cpu_run_trampoline(cpu, 0x0045625eu);
L_0045625e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457c00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457c00u: goto L_00457c00;
        case 0x00457c0bu: goto L_00457c0b;
        case 0x00457c13u: goto L_00457c13;
        case 0x00457c52u: goto L_00457c52;
        case 0x00457c54u: goto L_00457c54;
        default: cpu->eip = entry_eip; return;
    }
L_00457c00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00457c54;
        }
L_00457c0b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00457c13: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_AX(cpu, (uint16_t)(op_shr16(cpu, AX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ebx * 2u)))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457c13;
        }
L_00457c52: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00457c54: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00459ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00459ef0u: goto L_00459ef0;
        case 0x00459f0eu: goto L_00459f0e;
        case 0x00459f12u: goto L_00459f12;
        case 0x00459f2au: goto L_00459f2a;
        case 0x00459f3eu: goto L_00459f3e;
        case 0x00459f43u: goto L_00459f43;
        case 0x00459f60u: goto L_00459f60;
        case 0x00459f67u: goto L_00459f67;
        case 0x00459f79u: goto L_00459f79;
        case 0x00459f90u: goto L_00459f90;
        case 0x00459f95u: goto L_00459f95;
        case 0x00459faeu: goto L_00459fae;
        case 0x00459fcbu: goto L_00459fcb;
        case 0x00459fcfu: goto L_00459fcf;
        case 0x00459fd3u: goto L_00459fd3;
        case 0x00459feau: goto L_00459fea;
        case 0x00459fedu: goto L_00459fed;
        case 0x00459ff8u: goto L_00459ff8;
        case 0x0045a001u: goto L_0045a001;
        case 0x0045a008u: goto L_0045a008;
        case 0x0045a028u: goto L_0045a028;
        case 0x0045a02fu: goto L_0045a02f;
        case 0x0045a043u: goto L_0045a043;
        case 0x0045a05cu: goto L_0045a05c;
        case 0x0045a061u: goto L_0045a061;
        case 0x0045a07cu: goto L_0045a07c;
        case 0x0045a090u: goto L_0045a090;
        case 0x0045a094u: goto L_0045a094;
        case 0x0045a098u: goto L_0045a098;
        case 0x0045a0afu: goto L_0045a0af;
        case 0x0045a0bbu: goto L_0045a0bb;
        default: cpu->eip = entry_eip; return;
    }
L_00459ef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, BL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00459ff8;
        }
L_00459f0e: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0xf0u));
        if (CC_E(cpu)) {
            goto L_00459f2a;
        }
L_00459f12: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ebx)) = (uint16_t)(DI(cpu));
L_00459f2a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_00459fcb;
        }
L_00459f3e: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00459f43: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->edi)))));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        SET_CL(cpu, (uint8_t)(op_shr8(cpu, CL(cpu), (uint8_t)(0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_00459f90;
        }
L_00459f60: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        if (CC_E(cpu)) {
            goto L_00459f79;
        }
L_00459f67: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        goto L_00459fae;
L_00459f79: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DI(cpu));
        goto L_00459fae;
L_00459f90: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00459fae;
        }
L_00459f95: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->ecx + 0x2u)) = (uint16_t)(DI(cpu));
L_00459fae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00459f43;
        }
L_00459fcb: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00459fed;
        }
L_00459fcf: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_00459fea;
        }
L_00459fd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
L_00459fea: ;
        { uint32_t _a = (cpu->esi); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x2u)); MEM32(cpu, _a) = _v; }
L_00459fed: ;
        { uint32_t _a = (cpu->edx); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00459ff8: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045a090;
        }
L_0045a001: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
L_0045a008: ;
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        SET_BL(cpu, (uint8_t)(op_shr8(cpu, BL(cpu), (uint8_t)(0x4u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a05c;
        }
L_0045a028: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a043;
        }
L_0045a02f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebx);
        goto L_0045a07c;
L_0045a043: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(BX(cpu));
        goto L_0045a07c;
L_0045a05c: ;
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a07c;
        }
L_0045a061: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(BX(cpu));
L_0045a07c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0045a008;
        }
L_0045a090: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045a0bb;
        }
L_0045a094: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0xf0u));
        if (CC_E(cpu)) {
            goto L_0045a0af;
        }
L_0045a098: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
L_0045a0af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
L_0045a0bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d460(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d460u: goto L_0045d460;
        case 0x0045d469u: goto L_0045d469;
        case 0x0045d47cu: goto L_0045d47c;
        case 0x0045d485u: goto L_0045d485;
        case 0x0045d48eu: goto L_0045d48e;
        case 0x0045d49du: goto L_0045d49d;
        case 0x0045d4acu: goto L_0045d4ac;
        case 0x0045d4bbu: goto L_0045d4bb;
        default: cpu->eip = entry_eip; return;
    }
L_0045d460: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cb00u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d4bb;
        }
L_0045d469: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        MEM32(cpu, (0x54cb00u)) = (uint32_t)(0x1u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d48e;
        }
L_0045d47c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d48e;
        }
L_0045d485: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d4bb;
        }
L_0045d48e: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b9840u);
        cpu->last_call_va = 0x0045d498u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d49du;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x0045d49du, 0)) cpu_run_trampoline(cpu, 0x0045d49du);
L_0045d49d: ;
        cpu->edx = (uint32_t)(0x400u);
        cpu->ecx = (uint32_t)(0x4b9848u);
        cpu->last_call_va = 0x0045d4a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d4acu;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x0045d4acu, 0)) cpu_run_trampoline(cpu, 0x0045d4acu);
L_0045d4ac: ;
        cpu->edx = (uint32_t)(0x9u);
        cpu->ecx = (uint32_t)(0x4b9828u);
        cpu->eip = 0x0045f6e0u; fn_0045f6e0(cpu, 0x0045f6e0u); return;
L_0045d4bb: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ec50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ec50u: goto L_0045ec50;
        case 0x0045ec70u: goto L_0045ec70;
        case 0x0045ec73u: goto L_0045ec73;
        case 0x0045ec7du: goto L_0045ec7d;
        case 0x0045ec91u: goto L_0045ec91;
        case 0x0045ec98u: goto L_0045ec98;
        case 0x0045eca1u: goto L_0045eca1;
        case 0x0045ecb1u: goto L_0045ecb1;
        case 0x0045ecbbu: goto L_0045ecbb;
        case 0x0045ecc3u: goto L_0045ecc3;
        case 0x0045ecd3u: goto L_0045ecd3;
        case 0x0045ece0u: goto L_0045ece0;
        case 0x0045ece2u: goto L_0045ece2;
        case 0x0045ece5u: goto L_0045ece5;
        case 0x0045ecf3u: goto L_0045ecf3;
        case 0x0045ecffu: goto L_0045ecff;
        case 0x0045ed08u: goto L_0045ed08;
        default: cpu->eip = entry_eip; return;
    }
L_0045ec50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_BE(cpu)) {
            goto L_0045ed08;
        }
L_0045ec70: ;
        cpu->ebx = (uint32_t)((cpu->edx + 0x4u));
L_0045ec73: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_0045ecbb;
        }
L_0045ec7d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045ecb1;
        }
L_0045ec91: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045ec93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ec98u;
        fn_0042d7b0(cpu, 0x0042d7b0u);
        if (__builtin_expect(cpu->eip != 0x0045ec98u, 0)) cpu_run_trampoline(cpu, 0x0045ec98u);
L_0045ec98: ;
        cpu->edx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045ecff;
        }
L_0045eca1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        goto L_0045ece5;
L_0045ecb1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        goto L_0045ece5;
L_0045ecbb: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0045ece2;
        }
L_0045ecc3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
L_0045ecd3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0045ecd3;
        }
L_0045ece0: ;
        goto L_0045ece5;
L_0045ece2: ;
        { uint32_t _a = (cpu->esi + cpu->ecx); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0045ece5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_B(cpu)) {
            goto L_0045ec73;
        }
L_0045ecf3: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ecff: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045ed08: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045f9b0u: goto L_0045f9b0;
        case 0x0045f9beu: goto L_0045f9be;
        case 0x0045f9c4u: goto L_0045f9c4;
        case 0x0045f9cbu: goto L_0045f9cb;
        case 0x0045f9d6u: goto L_0045f9d6;
        case 0x0045f9e6u: goto L_0045f9e6;
        case 0x0045f9edu: goto L_0045f9ed;
        case 0x0045f9feu: goto L_0045f9fe;
        case 0x0045fa08u: goto L_0045fa08;
        case 0x0045fa0eu: goto L_0045fa0e;
        case 0x0045fa17u: goto L_0045fa17;
        case 0x0045fa1bu: goto L_0045fa1b;
        case 0x0045fa24u: goto L_0045fa24;
        case 0x0045fa2fu: goto L_0045fa2f;
        case 0x0045fa39u: goto L_0045fa39;
        case 0x0045fa4bu: goto L_0045fa4b;
        default: cpu->eip = entry_eip; return;
    }
L_0045f9b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(0x4f06d8u);
L_0045f9be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045f9cb;
        }
L_0045f9c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045f9c4;
        }
L_0045f9cb: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x44u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4f093cu));
        if (CC_L(cpu)) {
            goto L_0045f9be;
        }
L_0045f9d6: ;
        cpu->eax = (uint32_t)(((cpu->esi * 8u) + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045f9e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045f9e6u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0045f9e6u, 0)) cpu_run_trampoline(cpu, 0x0045f9e6u);
L_0045f9e6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045f9fe;
        }
L_0045f9ed: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bba70u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045f9fe: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)((cpu->eax + 0x4u));
        cpu->edi = (uint32_t)(0x4f06d8u);
L_0045fa08: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045fa24;
        }
L_0045fa0e: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045fa12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045fa17u;
        fn_0045f940(cpu, 0x0045f940u);
        if (__builtin_expect(cpu->eip != 0x0045fa17u, 0)) cpu_run_trampoline(cpu, 0x0045fa17u);
L_0045fa17: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045fa39;
        }
L_0045fa1b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045fa0e;
        }
L_0045fa24: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x44u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f093cu));
        if (CC_L(cpu)) {
            goto L_0045fa08;
        }
L_0045fa2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fa39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bba3cu);
        cpu->last_call_va = 0x0045fa46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045fa4bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0045fa4bu, 0)) cpu_run_trampoline(cpu, 0x0045fa4bu);
L_0045fa4b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004608d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004608d0u: goto L_004608d0;
        case 0x004608f6u: goto L_004608f6;
        case 0x004608fau: goto L_004608fa;
        case 0x00460903u: goto L_00460903;
        case 0x00460914u: goto L_00460914;
        case 0x00460918u: goto L_00460918;
        case 0x00460921u: goto L_00460921;
        case 0x0046092cu: goto L_0046092c;
        case 0x00460936u: goto L_00460936;
        case 0x0046093fu: goto L_0046093f;
        case 0x0046094au: goto L_0046094a;
        case 0x00460954u: goto L_00460954;
        case 0x0046095du: goto L_0046095d;
        case 0x00460968u: goto L_00460968;
        case 0x00460972u: goto L_00460972;
        case 0x0046097bu: goto L_0046097b;
        case 0x0046099du: goto L_0046099d;
        case 0x004609a4u: goto L_004609a4;
        case 0x004609b1u: goto L_004609b1;
        case 0x004609c6u: goto L_004609c6;
        case 0x004609d1u: goto L_004609d1;
        case 0x004609dbu: goto L_004609db;
        case 0x004609e4u: goto L_004609e4;
        case 0x004609efu: goto L_004609ef;
        case 0x004609f9u: goto L_004609f9;
        case 0x00460a02u: goto L_00460a02;
        case 0x00460a13u: goto L_00460a13;
        case 0x00460a17u: goto L_00460a17;
        case 0x00460a20u: goto L_00460a20;
        case 0x00460a31u: goto L_00460a31;
        case 0x00460a35u: goto L_00460a35;
        case 0x00460a3eu: goto L_00460a3e;
        case 0x00460a4fu: goto L_00460a4f;
        case 0x00460a53u: goto L_00460a53;
        case 0x00460a5cu: goto L_00460a5c;
        case 0x00460aa2u: goto L_00460aa2;
        case 0x00460abfu: goto L_00460abf;
        case 0x00460ac2u: goto L_00460ac2;
        case 0x00460b26u: goto L_00460b26;
        case 0x00460b2cu: goto L_00460b2c;
        case 0x00460b2eu: goto L_00460b2e;
        case 0x00460b3fu: goto L_00460b3f;
        case 0x00460b45u: goto L_00460b45;
        case 0x00460b47u: goto L_00460b47;
        case 0x00460b58u: goto L_00460b58;
        case 0x00460b5eu: goto L_00460b5e;
        case 0x00460b60u: goto L_00460b60;
        case 0x00460baau: goto L_00460baa;
        case 0x00460bb5u: goto L_00460bb5;
        case 0x00460bc0u: goto L_00460bc0;
        case 0x00460be8u: goto L_00460be8;
        case 0x00460becu: goto L_00460bec;
        case 0x00460bf6u: goto L_00460bf6;
        case 0x00460c02u: goto L_00460c02;
        case 0x00460c11u: goto L_00460c11;
        case 0x00460c16u: goto L_00460c16;
        case 0x00460c47u: goto L_00460c47;
        case 0x00460c5cu: goto L_00460c5c;
        case 0x00460c6fu: goto L_00460c6f;
        case 0x00460c7au: goto L_00460c7a;
        case 0x00460c85u: goto L_00460c85;
        case 0x00460cadu: goto L_00460cad;
        case 0x00460cb1u: goto L_00460cb1;
        case 0x00460cbbu: goto L_00460cbb;
        case 0x00460cc7u: goto L_00460cc7;
        case 0x00460cd6u: goto L_00460cd6;
        case 0x00460cdbu: goto L_00460cdb;
        case 0x00460d0cu: goto L_00460d0c;
        case 0x00460d21u: goto L_00460d21;
        case 0x00460d34u: goto L_00460d34;
        case 0x00460d3fu: goto L_00460d3f;
        case 0x00460d4au: goto L_00460d4a;
        case 0x00460d72u: goto L_00460d72;
        case 0x00460d76u: goto L_00460d76;
        case 0x00460d80u: goto L_00460d80;
        case 0x00460d8cu: goto L_00460d8c;
        case 0x00460d9bu: goto L_00460d9b;
        case 0x00460da0u: goto L_00460da0;
        case 0x00460dd1u: goto L_00460dd1;
        case 0x00460de6u: goto L_00460de6;
        case 0x00460df9u: goto L_00460df9;
        case 0x00460e04u: goto L_00460e04;
        case 0x00460e0fu: goto L_00460e0f;
        case 0x00460e37u: goto L_00460e37;
        case 0x00460e3bu: goto L_00460e3b;
        case 0x00460e45u: goto L_00460e45;
        case 0x00460e51u: goto L_00460e51;
        case 0x00460e60u: goto L_00460e60;
        case 0x00460e65u: goto L_00460e65;
        case 0x00460e96u: goto L_00460e96;
        case 0x00460eabu: goto L_00460eab;
        case 0x00460ebeu: goto L_00460ebe;
        case 0x00460ec9u: goto L_00460ec9;
        case 0x00460ed4u: goto L_00460ed4;
        case 0x00460efcu: goto L_00460efc;
        case 0x00460f00u: goto L_00460f00;
        case 0x00460f0au: goto L_00460f0a;
        case 0x00460f16u: goto L_00460f16;
        case 0x00460f25u: goto L_00460f25;
        case 0x00460f2au: goto L_00460f2a;
        case 0x00460f5bu: goto L_00460f5b;
        case 0x00460f70u: goto L_00460f70;
        case 0x00461002u: goto L_00461002;
        case 0x00461012u: goto L_00461012;
        case 0x0046102du: goto L_0046102d;
        case 0x00461030u: goto L_00461030;
        case 0x00461040u: goto L_00461040;
        case 0x0046105bu: goto L_0046105b;
        case 0x0046105eu: goto L_0046105e;
        case 0x0046106eu: goto L_0046106e;
        case 0x00461089u: goto L_00461089;
        case 0x0046108cu: goto L_0046108c;
        case 0x0046109cu: goto L_0046109c;
        case 0x004610b7u: goto L_004610b7;
        case 0x004610bau: goto L_004610ba;
        case 0x004610ceu: goto L_004610ce;
        case 0x004610e2u: goto L_004610e2;
        case 0x004610f2u: goto L_004610f2;
        case 0x004610fau: goto L_004610fa;
        case 0x004610fcu: goto L_004610fc;
        case 0x0046110du: goto L_0046110d;
        case 0x00461115u: goto L_00461115;
        case 0x00461117u: goto L_00461117;
        case 0x00461128u: goto L_00461128;
        case 0x00461130u: goto L_00461130;
        case 0x00461132u: goto L_00461132;
        case 0x00461147u: goto L_00461147;
        case 0x00461248u: goto L_00461248;
        case 0x00461257u: goto L_00461257;
        case 0x004612a0u: goto L_004612a0;
        case 0x004612d8u: goto L_004612d8;
        case 0x004614feu: goto L_004614fe;
        case 0x00461512u: goto L_00461512;
        case 0x0046158bu: goto L_0046158b;
        case 0x00461592u: goto L_00461592;
        case 0x004615a3u: goto L_004615a3;
        case 0x004615b5u: goto L_004615b5;
        case 0x004615bfu: goto L_004615bf;
        case 0x004615c9u: goto L_004615c9;
        case 0x004615d2u: goto L_004615d2;
        case 0x004615d7u: goto L_004615d7;
        case 0x004615e2u: goto L_004615e2;
        case 0x004615ecu: goto L_004615ec;
        case 0x004615f8u: goto L_004615f8;
        case 0x0046160du: goto L_0046160d;
        default: cpu->eip = entry_eip; return;
    }
L_004608d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        MEM16(cpu, (cpu->edi + 0x4u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x8u));
        cpu->last_call_va = 0x004608f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004608f6u;
        fn_00436ef0(cpu, 0x00436ef0u);
        if (__builtin_expect(cpu->eip != 0x004608f6u, 0)) cpu_run_trampoline(cpu, 0x004608f6u);
L_004608f6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00460903;
        }
L_004608fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00460903: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->last_call_va = 0x0046090fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460914u;
        fn_00460500(cpu, 0x00460500u);
        if (__builtin_expect(cpu->eip != 0x00460914u, 0)) cpu_run_trampoline(cpu, 0x00460914u);
L_00460914: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00460921;
        }
L_00460918: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00460921: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x90u)));
        cpu->last_call_va = 0x00460927u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046092cu;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x0046092cu, 0)) cpu_run_trampoline(cpu, 0x0046092cu);
L_0046092c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0xacu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046093f;
        }
L_00460936: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046093f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x94u)));
        cpu->last_call_va = 0x00460945u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046094au;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x0046094au, 0)) cpu_run_trampoline(cpu, 0x0046094au);
L_0046094a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0xb0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046095d;
        }
L_00460954: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046095d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        cpu->last_call_va = 0x00460963u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460968u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x00460968u, 0)) cpu_run_trampoline(cpu, 0x00460968u);
L_00460968: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0xb4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046097b;
        }
L_00460972: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046097b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        cpu->ecx = (uint32_t)((cpu->edi + 0xbcu));
        MEM32(cpu, (cpu->edi + 0xb8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((cpu->esi + 0xa0u));
L_0046099d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->last_call_va = 0x0046099fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004609a4u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x004609a4u, 0)) cpu_run_trampoline(cpu, 0x004609a4u);
L_004609a4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004615d7;
        }
L_004609b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0046099d;
        }
L_004609c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xbcu)));
        cpu->last_call_va = 0x004609ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004609d1u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x004609d1u, 0)) cpu_run_trampoline(cpu, 0x004609d1u);
L_004609d1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0xd4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004609e4;
        }
L_004609db: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004609e4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc0u)));
        cpu->last_call_va = 0x004609eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004609efu;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x004609efu, 0)) cpu_run_trampoline(cpu, 0x004609efu);
L_004609ef: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0xd8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00460a02;
        }
L_004609f9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00460a02: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)((cpu->edi + 0xdcu));
        cpu->last_call_va = 0x00460a0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460a13u;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00460a13u, 0)) cpu_run_trampoline(cpu, 0x00460a13u);
L_00460a13: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00460a20;
        }
L_00460a17: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00460a20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x148u));
        cpu->last_call_va = 0x00460a2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460a31u;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00460a31u, 0)) cpu_run_trampoline(cpu, 0x00460a31u);
L_00460a31: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00460a3e;
        }
L_00460a35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00460a3e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->edx = (uint32_t)((cpu->edi + 0x1b4u));
        cpu->last_call_va = 0x00460a4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460a4fu;
        fn_0045ff40(cpu, 0x0045ff40u);
        if (__builtin_expect(cpu->eip != 0x00460a4fu, 0)) cpu_run_trampoline(cpu, 0x00460a4fu);
L_00460a4f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00460a5c;
        }
L_00460a53: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00460a5c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->edi + 0x220u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        MEM32(cpu, (cpu->edi + 0x224u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe4u)));
        MEM32(cpu, (cpu->edi + 0x228u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe8u)));
        MEM32(cpu, (cpu->edi + 0x22cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        MEM32(cpu, (cpu->edi + 0x230u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460abf;
        }
L_00460aa2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x555100u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x83993053u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        goto L_00460ac2;
L_00460abf: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
L_00460ac2: ;
        MEM32(cpu, (cpu->edi + 0x234u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf4u)));
        MEM32(cpu, (cpu->edi + 0x238u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf8u)));
        MEM32(cpu, (cpu->edi + 0x23cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        MEM32(cpu, (cpu->edi + 0x240u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        MEM32(cpu, (cpu->edi + 0x244u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        MEM32(cpu, (cpu->edi + 0x248u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x108u)));
        MEM32(cpu, (cpu->edi + 0x24cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10cu)));
        MEM32(cpu, (cpu->edi + 0x250u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x110u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460b2c;
        }
L_00460b26: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        goto L_00460b2e;
L_00460b2c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00460b2e: ;
        MEM16(cpu, (cpu->edi + 0x254u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460b45;
        }
L_00460b3f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        goto L_00460b47;
L_00460b45: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00460b47: ;
        MEM16(cpu, (cpu->edi + 0x256u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x118u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460b5e;
        }
L_00460b58: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        goto L_00460b60;
L_00460b5e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00460b60: ;
        MEM16(cpu, (cpu->edi + 0x258u)) = (uint16_t)(AX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        MEM32(cpu, (cpu->edi + 0x25cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->edi + 0x260u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        MEM32(cpu, (cpu->edi + 0x268u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x144u));
        MEM32(cpu, (cpu->edi + 0x26cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->edi + 0x270u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00460ba5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460baau;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00460baau, 0)) cpu_run_trampoline(cpu, 0x00460baau);
L_00460baa: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00460c5c;
        }
L_00460bb5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00460be8;
        }
L_00460bc0: ;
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
            goto L_00460c5c;
        }
L_00460be8: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00460c11;
        }
L_00460bec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460c11;
        }
L_00460bf6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00460c11;
        }
L_00460c02: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00460c5c;
        }
L_00460c11: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00460c47;
        }
L_00460c16: ;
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
            goto L_00460c5c;
        }
L_00460c47: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi + 0x270u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x274u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x278u)) = (uint32_t)(cpu->eax);
L_00460c5c: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x154u));
        cpu->ecx = (uint32_t)((cpu->edi + 0x280u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00460c6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460c6fu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00460c6fu, 0)) cpu_run_trampoline(cpu, 0x00460c6fu);
L_00460c6f: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00460d21;
        }
L_00460c7a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00460cad;
        }
L_00460c85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00460d21;
        }
L_00460cad: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00460cd6;
        }
L_00460cb1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460cd6;
        }
L_00460cbb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00460cd6;
        }
L_00460cc7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00460d21;
        }
L_00460cd6: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00460d0c;
        }
L_00460cdb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x15cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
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
            goto L_00460d21;
        }
L_00460d0c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi + 0x280u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x284u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x288u)) = (uint32_t)(cpu->eax);
L_00460d21: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x164u));
        cpu->ecx = (uint32_t)((cpu->edi + 0x290u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00460d2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460d34u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00460d34u, 0)) cpu_run_trampoline(cpu, 0x00460d34u);
L_00460d34: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00460de6;
        }
L_00460d3f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00460d72;
        }
L_00460d4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00460de6;
        }
L_00460d72: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00460d9b;
        }
L_00460d76: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460d9b;
        }
L_00460d80: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00460d9b;
        }
L_00460d8c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00460de6;
        }
L_00460d9b: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00460dd1;
        }
L_00460da0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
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
            goto L_00460de6;
        }
L_00460dd1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi + 0x290u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x294u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x298u)) = (uint32_t)(cpu->eax);
L_00460de6: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x174u));
        cpu->ecx = (uint32_t)((cpu->edi + 0x2a0u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00460df4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460df9u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00460df9u, 0)) cpu_run_trampoline(cpu, 0x00460df9u);
L_00460df9: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00460eab;
        }
L_00460e04: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00460e37;
        }
L_00460e0f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00460eab;
        }
L_00460e37: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00460e60;
        }
L_00460e3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460e60;
        }
L_00460e45: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00460e60;
        }
L_00460e51: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00460eab;
        }
L_00460e60: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00460e96;
        }
L_00460e65: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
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
            goto L_00460eab;
        }
L_00460e96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi + 0x2a0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x2a4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x2a8u)) = (uint32_t)(cpu->eax);
L_00460eab: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x184u));
        cpu->ecx = (uint32_t)((cpu->edi + 0x2b0u));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00460eb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460ebeu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00460ebeu, 0)) cpu_run_trampoline(cpu, 0x00460ebeu);
L_00460ebe: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00460f70;
        }
L_00460ec9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00460efc;
        }
L_00460ed4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x188u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00460f70;
        }
L_00460efc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00460f25;
        }
L_00460f00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x188u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00460f25;
        }
L_00460f0a: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00460f25;
        }
L_00460f16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00460f70;
        }
L_00460f25: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00460f5b;
        }
L_00460f2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x188u)));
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
            goto L_00460f70;
        }
L_00460f5b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->edi + 0x2b0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x2b4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x2b8u)) = (uint32_t)(cpu->eax);
L_00460f70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->edi + 0x2c0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        MEM32(cpu, (cpu->edi + 0x2c4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        MEM32(cpu, (cpu->edi + 0x2c8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a0u)));
        MEM32(cpu, (cpu->edi + 0x2ccu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a4u)));
        MEM32(cpu, (cpu->edi + 0x2d0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        MEM32(cpu, (cpu->edi + 0x2d4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1acu)));
        MEM32(cpu, (cpu->edi + 0x2d8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b0u)));
        MEM32(cpu, (cpu->edi + 0x2dcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b4u)));
        MEM32(cpu, (cpu->edi + 0x2e0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1b8u)));
        MEM32(cpu, (cpu->edi + 0x2e4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1bcu)));
        MEM32(cpu, (cpu->edi + 0x2e8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1c8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x00460ffdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461002u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x00461002u, 0)) cpu_run_trampoline(cpu, 0x00461002u);
L_00461002: ;
        MEM32(cpu, (cpu->edi + 0x2ecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046102d;
        }
L_00461012: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c8u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x2e8ba2e9u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_00461030;
L_0046102d: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
L_00461030: ;
        MEM32(cpu, (cpu->edi + 0x2f0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046105b;
        }
L_00461040: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c8u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x2e8ba2e9u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        goto L_0046105e;
L_0046105b: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
L_0046105e: ;
        MEM32(cpu, (cpu->edi + 0x2f4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00461089;
        }
L_0046106e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c8u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x2e8ba2e9u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_0046108c;
L_00461089: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
L_0046108c: ;
        MEM32(cpu, (cpu->edi + 0x2f8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004610b7;
        }
L_0046109c: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c8u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x2e8ba2e9u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        goto L_004610ba;
L_004610b7: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
L_004610ba: ;
        MEM32(cpu, (cpu->edi + 0x2fcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004610c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004610ceu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x004610ceu, 0)) cpu_run_trampoline(cpu, 0x004610ceu);
L_004610ce: ;
        MEM32(cpu, (cpu->edi + 0x300u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1ecu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004610ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004610e2u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x004610e2u, 0)) cpu_run_trampoline(cpu, 0x004610e2u);
L_004610e2: ;
        MEM32(cpu, (cpu->edi + 0x304u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004610fa;
        }
L_004610f2: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        goto L_004610fc;
L_004610fa: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004610fc: ;
        MEM16(cpu, (cpu->edi + 0x308u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00461115;
        }
L_0046110d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        goto L_00461117;
L_00461115: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00461117: ;
        MEM16(cpu, (cpu->edi + 0x30au)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00461130;
        }
L_00461128: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        goto L_00461132;
L_00461130: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00461132: ;
        MEM16(cpu, (cpu->edi + 0x30cu)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x00461142u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461147u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x00461147u, 0)) cpu_run_trampoline(cpu, 0x00461147u);
L_00461147: ;
        MEM32(cpu, (cpu->edi + 0x310u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x200u)));
        MEM32(cpu, (cpu->edi + 0x314u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x204u)));
        MEM32(cpu, (cpu->edi + 0x318u)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x208u))));
        MEM16(cpu, (cpu->edi + 0x31cu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20au))));
        MEM16(cpu, (cpu->edi + 0x31eu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        MEM16(cpu, (cpu->edi + 0x320u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20eu))));
        MEM16(cpu, (cpu->edi + 0x322u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x210u))));
        MEM16(cpu, (cpu->edi + 0x324u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x214u))));
        MEM16(cpu, (cpu->edi + 0x326u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x216u))));
        MEM16(cpu, (cpu->edi + 0x328u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x218u))));
        MEM16(cpu, (cpu->edi + 0x32au)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x21au))));
        MEM16(cpu, (cpu->edi + 0x32cu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x21cu))));
        MEM16(cpu, (cpu->edi + 0x32eu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x21eu))));
        MEM16(cpu, (cpu->edi + 0x330u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x220u))));
        MEM16(cpu, (cpu->edi + 0x332u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x222u))));
        MEM16(cpu, (cpu->edi + 0x334u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x224u))));
        MEM16(cpu, (cpu->edi + 0x336u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x226u))));
        MEM16(cpu, (cpu->edi + 0x338u)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)((cpu->edi + 0x33au));
        cpu->eax = (uint32_t)((cpu->esi + 0x228u));
        cpu->edx = (uint32_t)(0x9u);
L_00461248: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(BX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00461248;
        }
L_00461257: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x23au))));
        MEM16(cpu, (cpu->edi + 0x34cu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x23cu))));
        MEM16(cpu, (cpu->edi + 0x34eu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x23eu))));
        MEM16(cpu, (cpu->edi + 0x350u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x240u))));
        MEM16(cpu, (cpu->edi + 0x352u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)((cpu->edi + 0x368u));
        cpu->eax = (uint32_t)((cpu->esi + 0x256u));
        cpu->edx = (uint32_t)(0xau);
L_004612a0: ;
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
            goto L_004612a0;
        }
L_004612d8: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bau))));
        MEM16(cpu, (cpu->edi + 0x3ccu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2bcu))));
        MEM16(cpu, (cpu->edi + 0x3ceu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2beu))));
        MEM16(cpu, (cpu->edi + 0x3d0u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c0u))));
        MEM16(cpu, (cpu->edi + 0x3d2u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c2u))));
        MEM16(cpu, (cpu->edi + 0x3d4u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c4u))));
        MEM16(cpu, (cpu->edi + 0x3d6u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c6u))));
        MEM16(cpu, (cpu->edi + 0x3d8u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2c8u))));
        MEM16(cpu, (cpu->edi + 0x3dau)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2cau))));
        MEM16(cpu, (cpu->edi + 0x3dcu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2ccu))));
        MEM16(cpu, (cpu->edi + 0x3deu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2ceu))));
        MEM16(cpu, (cpu->edi + 0x3e0u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d0u))));
        MEM16(cpu, (cpu->edi + 0x3e2u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d2u))));
        MEM16(cpu, (cpu->edi + 0x3e4u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d4u))));
        MEM16(cpu, (cpu->edi + 0x3e6u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d6u))));
        MEM16(cpu, (cpu->edi + 0x3e8u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2d8u))));
        MEM16(cpu, (cpu->edi + 0x3eau)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2dau))));
        MEM16(cpu, (cpu->edi + 0x3ecu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2dcu))));
        MEM16(cpu, (cpu->edi + 0x3eeu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2deu))));
        MEM16(cpu, (cpu->edi + 0x3f0u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e0u))));
        MEM16(cpu, (cpu->edi + 0x3f2u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e2u))));
        MEM16(cpu, (cpu->edi + 0x3f4u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e4u))));
        MEM16(cpu, (cpu->edi + 0x3f6u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        MEM16(cpu, (cpu->edi + 0x3f8u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        MEM16(cpu, (cpu->edi + 0x3fau)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2eau))));
        MEM16(cpu, (cpu->edi + 0x3fcu)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2ecu))));
        MEM16(cpu, (cpu->edi + 0x3feu)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2eeu))));
        MEM16(cpu, (cpu->edi + 0x400u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2f0u))));
        MEM16(cpu, (cpu->edi + 0x402u)) = (uint16_t)(CX(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f2u))));
        MEM8(cpu, (cpu->edi + 0x404u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f3u))));
        MEM8(cpu, (cpu->edi + 0x405u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f4u))));
        MEM8(cpu, (cpu->edi + 0x406u)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f5u))));
        MEM8(cpu, (cpu->edi + 0x407u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f6u))));
        MEM8(cpu, (cpu->edi + 0x408u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        MEM8(cpu, (cpu->edi + 0x409u)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f8u))));
        MEM8(cpu, (cpu->edi + 0x40au)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2f9u))));
        MEM8(cpu, (cpu->edi + 0x40bu)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fau))));
        MEM8(cpu, (cpu->edi + 0x40cu)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fbu))));
        MEM8(cpu, (cpu->edi + 0x40du)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM8(cpu, (cpu->edi + 0x40eu)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fdu))));
        MEM8(cpu, (cpu->edi + 0x40fu)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2feu))));
        MEM8(cpu, (cpu->edi + 0x410u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004614fe: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->esi + 0x2ffu))));
        MEM8(cpu, (cpu->eax + cpu->edi + 0x411u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_004614fe;
        }
L_00461512: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x308u))));
        MEM8(cpu, (cpu->edi + 0x41au)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x309u))));
        MEM8(cpu, (cpu->edi + 0x41bu)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30au))));
        MEM8(cpu, (cpu->edi + 0x41cu)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30bu))));
        MEM8(cpu, (cpu->edi + 0x41du)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        MEM8(cpu, (cpu->edi + 0x41eu)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        MEM8(cpu, (cpu->edi + 0x41fu)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30eu))));
        MEM8(cpu, (cpu->edi + 0x420u)) = (uint8_t)(DL(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        MEM8(cpu, (cpu->edi + 0x421u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x310u))));
        MEM8(cpu, (cpu->edi + 0x422u)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)((cpu->edi + 0x424u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00461586u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046158bu;
        fn_004608a0(cpu, 0x004608a0u);
        if (__builtin_expect(cpu->eip != 0x0046158bu, 0)) cpu_run_trampoline(cpu, 0x0046158bu);
L_0046158b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046158du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461592u;
        fn_00460820(cpu, 0x00460820u);
        if (__builtin_expect(cpu->eip != 0x00461592u, 0)) cpu_run_trampoline(cpu, 0x00461592u);
L_00461592: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + 0x424u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0046159eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004615a3u;
        fn_00460820(cpu, 0x00460820u);
        if (__builtin_expect(cpu->eip != 0x004615a3u, 0)) cpu_run_trampoline(cpu, 0x004615a3u);
L_004615a3: ;
        MEM32(cpu, (cpu->edi + 0x264u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004615e2;
        }
L_004615b5: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_004615c9;
        }
L_004615bf: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004615e2;
        }
L_004615c9: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004615cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004615d2u;
        fn_00404fd0(cpu, 0x00404fd0u);
        if (__builtin_expect(cpu->eip != 0x004615d2u, 0)) cpu_run_trampoline(cpu, 0x004615d2u);
L_004615d2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004615e2;
        }
L_004615d7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004615e2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046160d;
        }
L_004615ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0046160d;
        }
L_004615f8: ;
        MEM8(cpu, (cpu->edi + 0x423u)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046160d: ;
        MEM8(cpu, (cpu->edi + 0x423u)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004634e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004634e0u: goto L_004634e0;
        case 0x004634ffu: goto L_004634ff;
        case 0x00463505u: goto L_00463505;
        case 0x00463509u: goto L_00463509;
        case 0x00463514u: goto L_00463514;
        case 0x00463518u: goto L_00463518;
        case 0x00463522u: goto L_00463522;
        case 0x0046352bu: goto L_0046352b;
        default: cpu->eip = entry_eip; return;
    }
L_004634e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54ec40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4634a0u);
        cpu->last_call_va = 0x004634fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004634ffu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x004634ffu, 0)) cpu_run_trampoline(cpu, 0x004634ffu);
L_004634ff: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0046352b;
        }
L_00463505: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00463522;
        }
L_00463509: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0046350fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463514u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00463514u, 0)) cpu_run_trampoline(cpu, 0x00463514u);
L_00463514: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463522;
        }
L_00463518: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00463522: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->ecx);
L_0046352b: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004644b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004644b0u: goto L_004644b0;
        case 0x004644beu: goto L_004644be;
        case 0x004644c4u: goto L_004644c4;
        case 0x004644d0u: goto L_004644d0;
        case 0x004644ddu: goto L_004644dd;
        case 0x004644eau: goto L_004644ea;
        case 0x004644f2u: goto L_004644f2;
        case 0x00464502u: goto L_00464502;
        case 0x00464532u: goto L_00464532;
        case 0x00464536u: goto L_00464536;
        case 0x0046453du: goto L_0046453d;
        case 0x00464543u: goto L_00464543;
        case 0x0046454au: goto L_0046454a;
        case 0x00464550u: goto L_00464550;
        case 0x00464567u: goto L_00464567;
        case 0x0046456eu: goto L_0046456e;
        case 0x00464578u: goto L_00464578;
        case 0x00464584u: goto L_00464584;
        case 0x00464586u: goto L_00464586;
        case 0x00464593u: goto L_00464593;
        case 0x0046459cu: goto L_0046459c;
        case 0x004645adu: goto L_004645ad;
        case 0x004645afu: goto L_004645af;
        case 0x004645bfu: goto L_004645bf;
        case 0x004645c3u: goto L_004645c3;
        case 0x004645c7u: goto L_004645c7;
        case 0x004645d3u: goto L_004645d3;
        default: cpu->eip = entry_eip; return;
    }
L_004644b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->edi = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004644c4;
        }
L_004644be: ;
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x0u);
L_004644c4: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x54ee20u))));
        if (CC_G(cpu)) {
            goto L_004645d3;
        }
L_004644d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004645d3;
        }
L_004644dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee34u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004645d3;
        }
L_004644ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x004644edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004644f2u;
        fn_00464360(cpu, 0x00464360u);
        if (__builtin_expect(cpu->eip != 0x004644f2u, 0)) cpu_run_trampoline(cpu, 0x004644f2u);
L_004644f2: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x54ee24u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_004645d3;
        }
L_00464502: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0xfffffffeu);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046452du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464532u;
        fn_004645e0(cpu, 0x004645e0u);
        if (__builtin_expect(cpu->eip != 0x00464532u, 0)) cpu_run_trampoline(cpu, 0x00464532u);
L_00464532: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00464567;
        }
L_00464536: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464543;
        }
L_0046453d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        MEM32(cpu, (cpu->eax + 0x48u)) = (uint32_t)(cpu->ecx);
L_00464543: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464550;
        }
L_0046454a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x44u)));
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->edx);
L_00464550: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee28u)));
        MEM32(cpu, (cpu->esi + 0x44u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00464567: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464593;
        }
L_0046456e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x3cu));
          cpu->last_call_va = 0x00464575u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464578u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464578u, 0)) cpu_run_trampoline(cpu, 0x00464578u); }
L_00464578: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        if (CC_E(cpu)) {
            goto L_00464586;
        }
L_00464584: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00464586: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x40u));
          cpu->last_call_va = 0x00464590u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464593u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464593u, 0)) cpu_run_trampoline(cpu, 0x00464593u); }
L_00464593: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004645af;
        }
L_0046459c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x30u));
          cpu->last_call_va = 0x004645aau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004645adu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004645adu, 0)) cpu_run_trampoline(cpu, 0x004645adu); }
L_004645ad: ;
        goto L_004645bf;
L_004645af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
L_004645bf: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004645c7;
        }
L_004645c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
L_004645c7: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_004645d3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_004656b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004656b0u: goto L_004656b0;
        case 0x004656bau: goto L_004656ba;
        case 0x004656c4u: goto L_004656c4;
        case 0x004656c9u: goto L_004656c9;
        case 0x004656cdu: goto L_004656cd;
        case 0x004656d7u: goto L_004656d7;
        case 0x004656e1u: goto L_004656e1;
        case 0x004656ebu: goto L_004656eb;
        case 0x004656f5u: goto L_004656f5;
        case 0x00465704u: goto L_00465704;
        case 0x0046570eu: goto L_0046570e;
        case 0x00465714u: goto L_00465714;
        case 0x00465719u: goto L_00465719;
        default: cpu->eip = entry_eip; return;
    }
L_004656b0: ;
        cpu->ecx = (uint32_t)(0x54ee60u);
        cpu->last_call_va = 0x004656b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656bau;
        fn_00465720(cpu, 0x00465720u);
        if (__builtin_expect(cpu->eip != 0x004656bau, 0)) cpu_run_trampoline(cpu, 0x004656bau);
L_004656ba: ;
        cpu->ecx = (uint32_t)(0x54ee50u);
        cpu->last_call_va = 0x004656bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656c4u;
        fn_00465720(cpu, 0x00465720u);
        if (__builtin_expect(cpu->eip != 0x004656c4u, 0)) cpu_run_trampoline(cpu, 0x004656c4u);
L_004656c4: ;
        cpu->last_call_va = 0x004656c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656c9u;
        fn_0042f5c0(cpu, 0x0042f5c0u);
        if (__builtin_expect(cpu->eip != 0x004656c9u, 0)) cpu_run_trampoline(cpu, 0x004656c9u);
L_004656c9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465714;
        }
L_004656cd: ;
        cpu->ecx = (uint32_t)(0x54ee50u);
        cpu->last_call_va = 0x004656d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656d7u;
        fn_00465770(cpu, 0x00465770u);
        if (__builtin_expect(cpu->eip != 0x004656d7u, 0)) cpu_run_trampoline(cpu, 0x004656d7u);
L_004656d7: ;
        cpu->ecx = (uint32_t)(0x54ee50u);
        cpu->last_call_va = 0x004656dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656e1u;
        fn_004657b0(cpu, 0x004657b0u);
        if (__builtin_expect(cpu->eip != 0x004656e1u, 0)) cpu_run_trampoline(cpu, 0x004656e1u);
L_004656e1: ;
        cpu->ecx = (uint32_t)(0x54ee60u);
        cpu->last_call_va = 0x004656e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656ebu;
        fn_00465770(cpu, 0x00465770u);
        if (__builtin_expect(cpu->eip != 0x004656ebu, 0)) cpu_run_trampoline(cpu, 0x004656ebu);
L_004656eb: ;
        cpu->ecx = (uint32_t)(0x54ee60u);
        cpu->last_call_va = 0x004656f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004656f5u;
        fn_004657b0(cpu, 0x004657b0u);
        if (__builtin_expect(cpu->eip != 0x004656f5u, 0)) cpu_run_trampoline(cpu, 0x004656f5u);
L_004656f5: ;
        cpu->edx = (uint32_t)(0x54ee50u);
        cpu->ecx = (uint32_t)(0x54ee60u);
        cpu->last_call_va = 0x004656ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465704u;
        fn_00465810(cpu, 0x00465810u);
        if (__builtin_expect(cpu->eip != 0x00465704u, 0)) cpu_run_trampoline(cpu, 0x00465704u);
L_00465704: ;
        cpu->ecx = (uint32_t)(0x54ee50u);
        cpu->last_call_va = 0x00465709u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046570eu;
        fn_0042f6f0(cpu, 0x0042f6f0u);
        if (__builtin_expect(cpu->eip != 0x0046570eu, 0)) cpu_run_trampoline(cpu, 0x0046570eu);
L_0046570e: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465714: ;
        cpu->last_call_va = 0x00465714u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465719u;
        fn_0042fd50(cpu, 0x0042fd50u);
        if (__builtin_expect(cpu->eip != 0x00465719u, 0)) cpu_run_trampoline(cpu, 0x00465719u);
L_00465719: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467080u: goto L_00467080;
        case 0x00467088u: goto L_00467088;
        case 0x00467095u: goto L_00467095;
        case 0x004670a4u: goto L_004670a4;
        case 0x004670abu: goto L_004670ab;
        case 0x004670b2u: goto L_004670b2;
        case 0x004670b9u: goto L_004670b9;
        case 0x004670c0u: goto L_004670c0;
        case 0x004670c7u: goto L_004670c7;
        case 0x004670ceu: goto L_004670ce;
        case 0x004670d5u: goto L_004670d5;
        case 0x004670dcu: goto L_004670dc;
        case 0x004670e3u: goto L_004670e3;
        default: cpu->eip = entry_eip; return;
    }
L_00467080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00467083u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467088u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00467088u, 0)) cpu_run_trampoline(cpu, 0x00467088u);
L_00467088: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1du));
        if (CC_A(cpu)) {
            goto L_004670e3;
        }
L_00467095: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x46711cu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4670ecu))) {
            case 0x004670a4u: goto L_004670a4;
            case 0x004670abu: goto L_004670ab;
            case 0x004670b2u: goto L_004670b2;
            case 0x004670b9u: goto L_004670b9;
            case 0x004670c0u: goto L_004670c0;
            case 0x004670c7u: goto L_004670c7;
            case 0x004670ceu: goto L_004670ce;
            case 0x004670d5u: goto L_004670d5;
            case 0x004670dcu: goto L_004670dc;
            case 0x004670e3u: goto L_004670e3;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4670ecu))); return;
        }
L_004670a4: ;
        cpu->eax = (uint32_t)(0x486190u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670ab: ;
        cpu->eax = (uint32_t)(0x485a30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670b2: ;
        cpu->eax = (uint32_t)(0x486780u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670b9: ;
        cpu->eax = (uint32_t)(0x467140u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670c0: ;
        cpu->eax = (uint32_t)(0x484130u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670c7: ;
        cpu->eax = (uint32_t)(0x487820u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670ce: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670d5: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670dc: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004670e3: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046a9d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046a9d0u: goto L_0046a9d0;
        case 0x0046a9e5u: goto L_0046a9e5;
        case 0x0046a9efu: goto L_0046a9ef;
        case 0x0046a9fau: goto L_0046a9fa;
        case 0x0046aa07u: goto L_0046aa07;
        case 0x0046aa16u: goto L_0046aa16;
        case 0x0046aa20u: goto L_0046aa20;
        default: cpu->eip = entry_eip; return;
    }
L_0046a9d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046aa20;
        }
L_0046a9e5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046aa16;
        }
L_0046a9ef: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0046aa16;
        }
L_0046a9fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_0046aa16;
        }
L_0046aa07: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046aa11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046aa16u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046aa16u, 0)) cpu_run_trampoline(cpu, 0x0046aa16u);
L_0046aa16: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046a9e5;
        }
L_0046aa20: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ce70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ce70u: goto L_0046ce70;
        case 0x0046ce79u: goto L_0046ce79;
        case 0x0046ce89u: goto L_0046ce89;
        default: cpu->eip = entry_eip; return;
    }
L_0046ce70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ce89;
        }
L_0046ce79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x12u);
        cpu->last_call_va = 0x0046ce84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ce89u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046ce89u, 0)) cpu_run_trampoline(cpu, 0x0046ce89u);
L_0046ce89: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e560u: goto L_0046e560;
        case 0x0046e56au: goto L_0046e56a;
        case 0x0046e574u: goto L_0046e574;
        case 0x0046e5a0u: goto L_0046e5a0;
        default: cpu->eip = entry_eip; return;
    }
L_0046e560: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x2e6u)), (uint16_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_0046e5a0;
        }
L_0046e56a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0046e5a0;
        }
L_0046e574: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->ecx + 0x2e6u)) = (uint16_t)(0x24u);
        MEM8(cpu, (cpu->ecx + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ecx + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0046e59bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e5a0u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046e5a0u, 0)) cpu_run_trampoline(cpu, 0x0046e5a0u);
L_0046e5a0: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f480(CPU* cpu, uint32_t entry_eip) {
L_0046f480: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x56u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470290(CPU* cpu, uint32_t entry_eip) {
L_00470290: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x21u);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_00471980(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471980u: goto L_00471980;
        case 0x00471987u: goto L_00471987;
        case 0x004719c1u: goto L_004719c1;
        default: cpu->eip = entry_eip; return;
    }
L_00471980: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004719c1;
        }
L_00471987: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004719c1: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472910(CPU* cpu, uint32_t entry_eip) {
L_00472910: ;
        { uint32_t _a = (cpu->edx + 0x194u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000000u)); MEM32(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473b10(CPU* cpu, uint32_t entry_eip) {
L_00473b10: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0xfu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475640u: goto L_00475640;
        case 0x00475653u: goto L_00475653;
        case 0x0047565bu: goto L_0047565b;
        case 0x00475668u: goto L_00475668;
        case 0x00475672u: goto L_00475672;
        case 0x00475684u: goto L_00475684;
        case 0x00475698u: goto L_00475698;
        case 0x004756a3u: goto L_004756a3;
        case 0x004756acu: goto L_004756ac;
        case 0x004756bcu: goto L_004756bc;
        case 0x004756d0u: goto L_004756d0;
        case 0x004756f8u: goto L_004756f8;
        default: cpu->eip = entry_eip; return;
    }
L_00475640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x300u)));
        cpu->ecx = (uint32_t)(0x400u);
        cpu->last_call_va = 0x0047564eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475653u;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x00475653u, 0)) cpu_run_trampoline(cpu, 0x00475653u);
L_00475653: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004756f8;
        }
L_0047565b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551e5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004756f8;
        }
L_00475668: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6d78u);
        cpu->last_call_va = 0x0047566du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475672u;
        fn_004334f0(cpu, 0x004334f0u);
        if (__builtin_expect(cpu->eip != 0x00475672u, 0)) cpu_run_trampoline(cpu, 0x00475672u);
L_00475672: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffd00u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4cc770u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047567fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475684u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00475684u, 0)) cpu_run_trampoline(cpu, 0x00475684u);
L_00475684: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffd00u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff00u));
        cpu->last_call_va = 0x00475693u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475698u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00475698u, 0)) cpu_run_trampoline(cpu, 0x00475698u);
L_00475698: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff00u));
        cpu->last_call_va = 0x0047569eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004756a3u;
        fn_0041d550(cpu, 0x0041d550u);
        if (__builtin_expect(cpu->eip != 0x004756a3u, 0)) cpu_run_trampoline(cpu, 0x004756a3u);
L_004756a3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x551a6cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004756f8;
        }
L_004756ac: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x54ebfcu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004756b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004756bcu;
        fn_0041d610(cpu, 0x0041d610u);
        if (__builtin_expect(cpu->eip != 0x004756bcu, 0)) cpu_run_trampoline(cpu, 0x004756bcu);
L_004756bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->edx = (uint32_t)(0x54ebf8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004756cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004756d0u;
        fn_0041d610(cpu, 0x0041d610u);
        if (__builtin_expect(cpu->eip != 0x004756d0u, 0)) cpu_run_trampoline(cpu, 0x004756d0u);
L_004756d0: ;
        MEM32(cpu, (0x551a64u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x551a68u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x551e60u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x551e5cu)) = (uint32_t)(0x1u);
L_004756f8: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c4a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c4a0u: goto L_0047c4a0;
        case 0x0047c4c0u: goto L_0047c4c0;
        case 0x0047c4ccu: goto L_0047c4cc;
        case 0x0047c4d2u: goto L_0047c4d2;
        case 0x0047c4eeu: goto L_0047c4ee;
        case 0x0047c4f2u: goto L_0047c4f2;
        case 0x0047c4f9u: goto L_0047c4f9;
        case 0x0047c500u: goto L_0047c500;
        case 0x0047c507u: goto L_0047c507;
        case 0x0047c50cu: goto L_0047c50c;
        case 0x0047c531u: goto L_0047c531;
        case 0x0047c54bu: goto L_0047c54b;
        case 0x0047c550u: goto L_0047c550;
        case 0x0047c55cu: goto L_0047c55c;
        case 0x0047c565u: goto L_0047c565;
        case 0x0047c56au: goto L_0047c56a;
        default: cpu->eip = entry_eip; return;
    }
L_0047c4a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0047c565;
        }
L_0047c4c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x552a28u);
L_0047c4cc: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047c531;
        }
L_0047c4d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->esi * 8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047c4e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c4eeu;
        fn_0047c470(cpu, 0x0047c470u);
        if (__builtin_expect(cpu->eip != 0x0047c4eeu, 0)) cpu_run_trampoline(cpu, 0x0047c4eeu);
L_0047c4ee: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047c55c;
        }
L_0047c4f2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x5u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x55u));
        if (CC_NE(cpu)) {
            goto L_0047c507;
        }
L_0047c4f9: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x4u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047c507;
        }
L_0047c500: ;
        cpu->eax = (uint32_t)(0x80u);
        goto L_0047c50c;
L_0047c507: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
L_0047c50c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552dacu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 4u))));
        MEM32(cpu, (cpu->ecx + (cpu->esi * 4u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0047c4d2;
        }
L_0047c531: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0047c4cc;
        }
L_0047c54b: ;
        cpu->last_call_va = 0x0047c54bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c550u;
        fn_00476820(cpu, 0x00476820u);
        if (__builtin_expect(cpu->eip != 0x0047c550u, 0)) cpu_run_trampoline(cpu, 0x0047c550u);
L_0047c550: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c55c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c565: ;
        cpu->last_call_va = 0x0047c565u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c56au;
        fn_00476820(cpu, 0x00476820u);
        if (__builtin_expect(cpu->eip != 0x0047c56au, 0)) cpu_run_trampoline(cpu, 0x0047c56au);
L_0047c56a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047e3a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e3a0u: goto L_0047e3a0;
        case 0x0047e3bdu: goto L_0047e3bd;
        case 0x0047e3cdu: goto L_0047e3cd;
        case 0x0047e3e0u: goto L_0047e3e0;
        case 0x0047e405u: goto L_0047e405;
        case 0x0047e41au: goto L_0047e41a;
        case 0x0047e430u: goto L_0047e430;
        case 0x0047e438u: goto L_0047e438;
        case 0x0047e43du: goto L_0047e43d;
        case 0x0047e442u: goto L_0047e442;
        case 0x0047e449u: goto L_0047e449;
        case 0x0047e44bu: goto L_0047e44b;
        case 0x0047e450u: goto L_0047e450;
        case 0x0047e455u: goto L_0047e455;
        case 0x0047e45cu: goto L_0047e45c;
        case 0x0047e463u: goto L_0047e463;
        case 0x0047e468u: goto L_0047e468;
        case 0x0047e472u: goto L_0047e472;
        case 0x0047e474u: goto L_0047e474;
        case 0x0047e479u: goto L_0047e479;
        case 0x0047e47du: goto L_0047e47d;
        case 0x0047e491u: goto L_0047e491;
        case 0x0047e4a3u: goto L_0047e4a3;
        case 0x0047e4a8u: goto L_0047e4a8;
        case 0x0047e4c2u: goto L_0047e4c2;
        case 0x0047e4cbu: goto L_0047e4cb;
        case 0x0047e4ddu: goto L_0047e4dd;
        case 0x0047e4dfu: goto L_0047e4df;
        case 0x0047e4efu: goto L_0047e4ef;
        case 0x0047e4f2u: goto L_0047e4f2;
        case 0x0047e4fdu: goto L_0047e4fd;
        case 0x0047e505u: goto L_0047e505;
        case 0x0047e511u: goto L_0047e511;
        case 0x0047e517u: goto L_0047e517;
        case 0x0047e541u: goto L_0047e541;
        case 0x0047e54bu: goto L_0047e54b;
        case 0x0047e559u: goto L_0047e559;
        case 0x0047e566u: goto L_0047e566;
        case 0x0047e57du: goto L_0047e57d;
        case 0x0047e589u: goto L_0047e589;
        case 0x0047e593u: goto L_0047e593;
        case 0x0047e598u: goto L_0047e598;
        case 0x0047e5a8u: goto L_0047e5a8;
        case 0x0047e5aeu: goto L_0047e5ae;
        default: cpu->eip = entry_eip; return;
    }
L_0047e3a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0047e5ae;
        }
L_0047e3bd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047e3c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e3cdu;
        fn_0046f690(cpu, 0x0046f690u);
        if (__builtin_expect(cpu->eip != 0x0047e3cdu, 0)) cpu_run_trampoline(cpu, 0x0047e3cdu);
L_0047e3cd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047e405;
        }
L_0047e3e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        goto L_0047e41a;
L_0047e405: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xa0u)));
L_0047e41a: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->esi + 0xffffffc0u));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)((cpu->edi + 0xffffffe0u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0047e438;
        }
L_0047e430: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(cpu->edi);
L_0047e438: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0047e442;
        }
L_0047e43d: ;
        cpu->ecx = (uint32_t)(0x2u);
L_0047e442: ;
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffe0u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047e44b;
        }
L_0047e449: ;
        cpu->edx = (uint32_t)(cpu->eax);
L_0047e44b: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_0047e455;
        }
L_0047e450: ;
        cpu->edx = (uint32_t)(0x8u);
L_0047e455: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e4a3;
        }
L_0047e45c: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(0x554c90u);
L_0047e463: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0047e474;
        }
L_0047e468: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x554ca4u));
        if (CC_L(cpu)) {
            goto L_0047e463;
        }
L_0047e472: ;
        goto L_0047e479;
L_0047e474: ;
        cpu->esi = (uint32_t)(0x1u);
L_0047e479: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0047e491;
        }
L_0047e47d: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x5550c8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        goto L_0047e4a8;
L_0047e491: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5550c8u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        goto L_0047e4a8;
L_0047e4a3: ;
        cpu->edi = (uint32_t)(0x5u);
L_0047e4a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000005u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047e4bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e4c2u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0047e4c2u, 0)) cpu_run_trampoline(cpu, 0x0047e4c2u);
L_0047e4c2: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e4df;
        }
L_0047e4cb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047e4d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e4ddu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0047e4ddu, 0)) cpu_run_trampoline(cpu, 0x0047e4ddu);
L_0047e4dd: ;
        goto L_0047e4f2;
L_0047e4df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047e4eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e4efu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x0047e4efu, 0)) cpu_run_trampoline(cpu, 0x0047e4efu);
L_0047e4ef: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0047e4f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x554c90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e511;
        }
L_0047e4fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->last_call_va = 0x0047e500u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e505u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0047e505u, 0)) cpu_run_trampoline(cpu, 0x0047e505u);
L_0047e505: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x554c90u)));
        cpu->last_call_va = 0x0047e50cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e511u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0047e511u, 0)) cpu_run_trampoline(cpu, 0x0047e511u);
L_0047e511: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047e512u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e517u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x0047e517u, 0)) cpu_run_trampoline(cpu, 0x0047e517u);
L_0047e517: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(0x10624dd3u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        op_mul32(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x6u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1eu));
        MEM32(cpu, (0x554704u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_0047e54b;
        }
L_0047e541: ;
        MEM32(cpu, (0x554704u)) = (uint32_t)(0x1eu);
L_0047e54b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x47e2b0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0047e554u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e559u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0047e559u, 0)) cpu_run_trampoline(cpu, 0x0047e559u);
L_0047e559: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, ((cpu->edi * 4u) + 0x554c90u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047e5ae;
        }
L_0047e566: ;
        { uint32_t _a = (cpu->eax + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffcu)); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x554c90u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->edx + 0x3cu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047e589;
        }
L_0047e57d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x554c90u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ebx);
        goto L_0047e593;
L_0047e589: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x554c90u)));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->ecx);
L_0047e593: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff0u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047e5ae;
        }
L_0047e598: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550c8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        MEM32(cpu, (0x5550c8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0047e5ae;
        }
L_0047e5a8: ;
        MEM32(cpu, (0x5550c8u)) = (uint32_t)(cpu->ecx);
L_0047e5ae: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f1e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f1e0u: goto L_0047f1e0;
        case 0x0047f1e5u: goto L_0047f1e5;
        case 0x0047f1eau: goto L_0047f1ea;
        case 0x0047f1f6u: goto L_0047f1f6;
        case 0x0047f1fbu: goto L_0047f1fb;
        case 0x0047f205u: goto L_0047f205;
        case 0x0047f210u: goto L_0047f210;
        case 0x0047f22bu: goto L_0047f22b;
        default: cpu->eip = entry_eip; return;
    }
L_0047f1e0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f1f6;
        }
L_0047f1e5: ;
        cpu->last_call_va = 0x0047f1e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f1eau;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f1eau, 0)) cpu_run_trampoline(cpu, 0x0047f1eau);
L_0047f1ea: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7648u)));
        goto L_0047f205;
L_0047f1f6: ;
        cpu->last_call_va = 0x0047f1f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f1fbu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f1fbu, 0)) cpu_run_trampoline(cpu, 0x0047f1fbu);
L_0047f1fb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7638u)));
L_0047f205: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f20bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f210u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f210u, 0)) cpu_run_trampoline(cpu, 0x0047f210u);
L_0047f210: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047f226u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f22bu;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f22bu, 0)) cpu_run_trampoline(cpu, 0x0047f22bu);
L_0047f22b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481610u: goto L_00481610;
        case 0x0048162du: goto L_0048162d;
        case 0x00481637u: goto L_00481637;
        case 0x0048163cu: goto L_0048163c;
        case 0x00481646u: goto L_00481646;
        case 0x0048164bu: goto L_0048164b;
        case 0x0048164du: goto L_0048164d;
        case 0x00481661u: goto L_00481661;
        case 0x00481665u: goto L_00481665;
        case 0x00481672u: goto L_00481672;
        case 0x00481679u: goto L_00481679;
        case 0x00481680u: goto L_00481680;
        case 0x00481690u: goto L_00481690;
        case 0x0048169au: goto L_0048169a;
        case 0x0048169fu: goto L_0048169f;
        case 0x004816a9u: goto L_004816a9;
        case 0x004816aeu: goto L_004816ae;
        case 0x004816b0u: goto L_004816b0;
        case 0x004816c4u: goto L_004816c4;
        case 0x004816cau: goto L_004816ca;
        case 0x004816d1u: goto L_004816d1;
        case 0x004816e1u: goto L_004816e1;
        case 0x004816ebu: goto L_004816eb;
        case 0x004816f0u: goto L_004816f0;
        case 0x004816fau: goto L_004816fa;
        case 0x004816ffu: goto L_004816ff;
        case 0x00481701u: goto L_00481701;
        case 0x0048170fu: goto L_0048170f;
        case 0x00481713u: goto L_00481713;
        case 0x00481715u: goto L_00481715;
        case 0x00481720u: goto L_00481720;
        case 0x00481727u: goto L_00481727;
        case 0x0048172eu: goto L_0048172e;
        case 0x00481735u: goto L_00481735;
        default: cpu->eip = entry_eip; return;
    }
L_00481610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0048163c;
        }
L_0048162d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048164b;
        }
L_00481637: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048164d;
L_0048163c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048164b;
        }
L_00481646: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048164d;
L_0048164b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048164d: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048165cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481661u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00481661u, 0)) cpu_run_trampoline(cpu, 0x00481661u);
L_00481661: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00481680;
        }
L_00481665: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048166du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481672u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00481672u, 0)) cpu_run_trampoline(cpu, 0x00481672u);
L_00481672: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481674u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481679u;
        fn_0048ac30(cpu, 0x0048ac30u);
        if (__builtin_expect(cpu->eip != 0x00481679u, 0)) cpu_run_trampoline(cpu, 0x00481679u);
L_00481679: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481680: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0048169f;
        }
L_00481690: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004816ae;
        }
L_0048169a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004816b0;
L_0048169f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004816ae;
        }
L_004816a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004816b0;
L_004816ae: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004816b0: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004816bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004816c4u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004816c4u, 0)) cpu_run_trampoline(cpu, 0x004816c4u);
L_004816c4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00481715;
        }
L_004816ca: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004816ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004816d1u;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x004816d1u, 0)) cpu_run_trampoline(cpu, 0x004816d1u);
L_004816d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004816f0;
        }
L_004816e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004816ff;
        }
L_004816eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00481701;
L_004816f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004816ff;
        }
L_004816fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00481701;
L_004816ff: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00481701: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048170au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048170fu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048170fu, 0)) cpu_run_trampoline(cpu, 0x0048170fu);
L_0048170f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048172e;
        }
L_00481713: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_00481715: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048171bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481720u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00481720u, 0)) cpu_run_trampoline(cpu, 0x00481720u);
L_00481720: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481722u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481727u;
        fn_0048ac30(cpu, 0x0048ac30u);
        if (__builtin_expect(cpu->eip != 0x00481727u, 0)) cpu_run_trampoline(cpu, 0x00481727u);
L_00481727: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048172e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481730u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481735u;
        fn_0048adf0(cpu, 0x0048adf0u);
        if (__builtin_expect(cpu->eip != 0x00481735u, 0)) cpu_run_trampoline(cpu, 0x00481735u);
L_00481735: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483670(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483670u: goto L_00483670;
        case 0x00483683u: goto L_00483683;
        case 0x0048368au: goto L_0048368a;
        case 0x004836a4u: goto L_004836a4;
        case 0x004836b8u: goto L_004836b8;
        case 0x004836c4u: goto L_004836c4;
        case 0x004836deu: goto L_004836de;
        case 0x004836e0u: goto L_004836e0;
        case 0x00483701u: goto L_00483701;
        case 0x0048370au: goto L_0048370a;
        case 0x0048370cu: goto L_0048370c;
        case 0x00483713u: goto L_00483713;
        case 0x0048371eu: goto L_0048371e;
        default: cpu->eip = entry_eip; return;
    }
L_00483670: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0048371e;
        }
L_00483683: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x483720u))) {
            case 0x0048368au: goto L_0048368a;
            case 0x004836c4u: goto L_004836c4;
            case 0x004836e0u: goto L_004836e0;
            case 0x0048370cu: goto L_0048370c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x483720u))); return;
        }
L_0048368a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004836e0;
        }
L_004836a4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004836e0;
        }
L_004836b8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x483280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004836c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x483280u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004836d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004836deu;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x004836deu, 0)) cpu_run_trampoline(cpu, 0x004836deu);
L_004836de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004836e0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048371e;
        }
L_00483701: ;
        cpu->edx = (uint32_t)(0x483280u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00483708u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048370au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048370au, 0)) cpu_run_trampoline(cpu, 0x0048370au); }
L_0048370a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048370c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048370eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483713u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00483713u, 0)) cpu_run_trampoline(cpu, 0x00483713u);
L_00483713: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00483718u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048371eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048371eu, 0)) cpu_run_trampoline(cpu, 0x0048371eu); }
L_0048371e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485bb0u: goto L_00485bb0;
        case 0x00485bd3u: goto L_00485bd3;
        case 0x00485be1u: goto L_00485be1;
        case 0x00485bf2u: goto L_00485bf2;
        case 0x00485c01u: goto L_00485c01;
        case 0x00485c10u: goto L_00485c10;
        case 0x00485c39u: goto L_00485c39;
        default: cpu->eip = entry_eip; return;
    }
L_00485bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffbu)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00485be1;
        }
L_00485bd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00485bf2;
L_00485be1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485bedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485bf2u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00485bf2u, 0)) cpu_run_trampoline(cpu, 0x00485bf2u);
L_00485bf2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485bfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485c01u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00485c01u, 0)) cpu_run_trampoline(cpu, 0x00485c01u);
L_00485c01: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00485c0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485c10u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00485c10u, 0)) cpu_run_trampoline(cpu, 0x00485c10u);
L_00485c10: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1eu)));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00485c34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485c39u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00485c39u, 0)) cpu_run_trampoline(cpu, 0x00485c39u);
L_00485c39: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x485c60u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffffbfu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x20u)));
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(DX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487b60(CPU* cpu, uint32_t entry_eip) {
L_00487b60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        cpu->edx = (uint32_t)(0x487b80u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x004889b0u; fn_004889b0(cpu, 0x004889b0u); return;
}

void fn_00489bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489bb0u: goto L_00489bb0;
        case 0x00489be0u: goto L_00489be0;
        case 0x00489beau: goto L_00489bea;
        case 0x00489bf6u: goto L_00489bf6;
        case 0x00489bffu: goto L_00489bff;
        case 0x00489c26u: goto L_00489c26;
        case 0x00489c2au: goto L_00489c2a;
        case 0x00489c2eu: goto L_00489c2e;
        case 0x00489c36u: goto L_00489c36;
        case 0x00489c3au: goto L_00489c3a;
        case 0x00489c3eu: goto L_00489c3e;
        case 0x00489c47u: goto L_00489c47;
        case 0x00489c4bu: goto L_00489c4b;
        case 0x00489c4fu: goto L_00489c4f;
        case 0x00489c51u: goto L_00489c51;
        case 0x00489c55u: goto L_00489c55;
        case 0x00489c64u: goto L_00489c64;
        case 0x00489c6du: goto L_00489c6d;
        case 0x00489c77u: goto L_00489c77;
        case 0x00489c83u: goto L_00489c83;
        case 0x00489c8cu: goto L_00489c8c;
        case 0x00489c99u: goto L_00489c99;
        case 0x00489ca0u: goto L_00489ca0;
        case 0x00489ca7u: goto L_00489ca7;
        case 0x00489cb2u: goto L_00489cb2;
        case 0x00489cb6u: goto L_00489cb6;
        case 0x00489cbau: goto L_00489cba;
        case 0x00489cc6u: goto L_00489cc6;
        case 0x00489ccfu: goto L_00489ccf;
        case 0x00489cecu: goto L_00489cec;
        case 0x00489d09u: goto L_00489d09;
        case 0x00489d19u: goto L_00489d19;
        case 0x00489d23u: goto L_00489d23;
        case 0x00489d34u: goto L_00489d34;
        case 0x00489d41u: goto L_00489d41;
        case 0x00489d4au: goto L_00489d4a;
        case 0x00489d57u: goto L_00489d57;
        case 0x00489daeu: goto L_00489dae;
        case 0x00489dbbu: goto L_00489dbb;
        case 0x00489dc8u: goto L_00489dc8;
        case 0x00489dccu: goto L_00489dcc;
        case 0x00489dd7u: goto L_00489dd7;
        case 0x00489defu: goto L_00489def;
        case 0x00489e00u: goto L_00489e00;
        case 0x00489e13u: goto L_00489e13;
        case 0x00489e18u: goto L_00489e18;
        case 0x00489e2bu: goto L_00489e2b;
        case 0x00489e32u: goto L_00489e32;
        case 0x00489e39u: goto L_00489e39;
        case 0x00489e44u: goto L_00489e44;
        default: cpu->eip = entry_eip; return;
    }
L_00489bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00489e44;
        }
L_00489be0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1c8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00489c64;
        }
L_00489bea: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00489c64;
        }
L_00489bf6: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x210u))));
        if (CC_NE(cpu)) {
            goto L_00489c64;
        }
L_00489bff: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xdcu)));
        SET_BL(cpu, (uint8_t)(op_and8(cpu, BL(cpu), (uint8_t)(0x3fu))));
        SET_BL(cpu, (uint8_t)(op_neg8(cpu, BL(cpu))));
        cpu->ebx = (uint32_t)(op_sbb32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x40u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00489c2a;
        }
L_00489c26: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        goto L_00489c2e;
L_00489c2a: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
L_00489c2e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x80u));
        if (CC_LE(cpu)) {
            goto L_00489c47;
        }
L_00489c36: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00489c3e;
        }
L_00489c3a: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00489c3e: ;
        cpu->eax = (uint32_t)(0xffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        goto L_00489c51;
L_00489c47: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00489c4f;
        }
L_00489c4b: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00489c51;
L_00489c4f: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_00489c51: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00489c64;
        }
L_00489c55: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489c5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489c64u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x00489c64u, 0)) cpu_run_trampoline(cpu, 0x00489c64u);
L_00489c64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x68u)), (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00489cec;
        }
L_00489c6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1c8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00489cec;
        }
L_00489c77: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00489cb6;
        }
L_00489c83: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x210u))));
        if (CC_NE(cpu)) {
            goto L_00489cb6;
        }
L_00489c8c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00489cb6;
        }
L_00489c99: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00489cb6;
        }
L_00489ca0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489ca2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489ca7u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00489ca7u, 0)) cpu_run_trampoline(cpu, 0x00489ca7u);
L_00489ca7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00489cacu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489cb2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00489cb2u, 0)) cpu_run_trampoline(cpu, 0x00489cb2u); }
L_00489cb2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489cb6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00489cec;
        }
L_00489cba: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00489cec;
        }
L_00489cc6: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x210u))));
        if (CC_NE(cpu)) {
            goto L_00489cec;
        }
L_00489ccf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00489e2b;
        }
L_00489cec: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esi + 0xdcu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00489d04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489d09u;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x00489d09u, 0)) cpu_run_trampoline(cpu, 0x00489d09u);
L_00489d09: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(0x800000u);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00489d23;
        }
L_00489d19: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_00489d34;
L_00489d23: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x00489d2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489d34u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x00489d34u, 0)) cpu_run_trampoline(cpu, 0x00489d34u);
L_00489d34: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489d3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489d41u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x00489d41u, 0)) cpu_run_trampoline(cpu, 0x00489d41u);
L_00489d41: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00489e13;
        }
L_00489d4a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489d52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489d57u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x00489d57u, 0)) cpu_run_trampoline(cpu, 0x00489d57u);
L_00489d57: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x220u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x21eu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e0u)));
        MEM16(cpu, (cpu->esi + 0x224u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM16(cpu, (cpu->esi + 0x222u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x1e0u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x13a0u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00489dcc;
        }
L_00489dae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00489dcc;
        }
L_00489dbb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xd8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489dc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489dc8u;
        fn_00489a30(cpu, 0x00489a30u);
        if (__builtin_expect(cpu->eip != 0x00489dc8u, 0)) cpu_run_trampoline(cpu, 0x00489dc8u);
L_00489dc8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489dcc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00489def;
        }
L_00489dd7: ;
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd8u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489def: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489dfbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489e00u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00489e00u, 0)) cpu_run_trampoline(cpu, 0x00489e00u);
L_00489e00: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd8u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489e13: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00489e32;
        }
L_00489e18: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00489e44;
        }
L_00489e2b: ;
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x3u);
L_00489e32: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489e34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489e39u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00489e39u, 0)) cpu_run_trampoline(cpu, 0x00489e39u);
L_00489e39: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xc8u));
          cpu->last_call_va = 0x00489e3eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489e44u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00489e44u, 0)) cpu_run_trampoline(cpu, 0x00489e44u); }
L_00489e44: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b5e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b5e0u: goto L_0048b5e0;
        case 0x0048b5f0u: goto L_0048b5f0;
        case 0x0048b609u: goto L_0048b609;
        default: cpu->eip = entry_eip; return;
    }
L_0048b5e0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2feu))));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0x2feu)) = (uint8_t)(AL(cpu));
        if (CC_NE(cpu)) {
            goto L_0048b609;
        }
L_0048b5f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        MEM32(cpu, (cpu->ecx + 0x98u)) = (uint32_t)(0x48b4d0u);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
L_0048b609: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048dcd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048dcd0u: goto L_0048dcd0;
        case 0x0048dce3u: goto L_0048dce3;
        case 0x0048dce7u: goto L_0048dce7;
        case 0x0048dcfcu: goto L_0048dcfc;
        case 0x0048dd15u: goto L_0048dd15;
        case 0x0048dd19u: goto L_0048dd19;
        case 0x0048dd27u: goto L_0048dd27;
        case 0x0048dd3au: goto L_0048dd3a;
        default: cpu->eip = entry_eip; return;
    }
L_0048dcd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5550f8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x320u)));
        if (CC_E(cpu)) {
            goto L_0048dd15;
        }
L_0048dce3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048dd3a;
        }
L_0048dce7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0048dd27;
        }
L_0048dcfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550f8u)));
        MEM32(cpu, (cpu->edx + 0x320u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048dd15: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048dd3a;
        }
L_0048dd19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
L_0048dd27: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550f8u)));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edx + 0x320u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048dd3a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048eeb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048eeb0u: goto L_0048eeb0;
        case 0x0048eeb9u: goto L_0048eeb9;
        case 0x0048eec5u: goto L_0048eec5;
        case 0x0048eee3u: goto L_0048eee3;
        case 0x0048eeecu: goto L_0048eeec;
        case 0x0048eefbu: goto L_0048eefb;
        default: cpu->eip = entry_eip; return;
    }
L_0048eeb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048eeb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eeb9u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048eeb9u, 0)) cpu_run_trampoline(cpu, 0x0048eeb9u);
L_0048eeb9: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x0048eec0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eec5u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048eec5u, 0)) cpu_run_trampoline(cpu, 0x0048eec5u);
L_0048eec5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048eefb;
        }
L_0048eee3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048eee7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eeecu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048eeecu, 0)) cpu_run_trampoline(cpu, 0x0048eeecu);
L_0048eeec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048eef6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eefbu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048eefbu, 0)) cpu_run_trampoline(cpu, 0x0048eefbu);
L_0048eefb: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48ef10u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049004d(CPU* cpu, uint32_t entry_eip) {
L_0049004d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eip = 0x00490050u; fn_00490050(cpu, 0x00490050u); return;
}

void fn_00490fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490fc0u: goto L_00490fc0;
        case 0x00490fcau: goto L_00490fca;
        case 0x00490fd0u: goto L_00490fd0;
        case 0x00490fe2u: goto L_00490fe2;
        default: cpu->eip = entry_eip; return;
    }
L_00490fc0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00490fe2;
        }
L_00490fca: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00490fe2;
        }
L_00490fd0: ;
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(AL(cpu))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490fd0;
        }
L_00490fe2: ;
        MEM16(cpu, (cpu->ecx + (cpu->esi * 2u))) = (uint16_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491aa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491aa0u: goto L_00491aa0;
        case 0x00491aadu: goto L_00491aad;
        case 0x00491ab6u: goto L_00491ab6;
        case 0x00491acbu: goto L_00491acb;
        case 0x00491ad7u: goto L_00491ad7;
        case 0x00491ae0u: goto L_00491ae0;
        default: cpu->eip = entry_eip; return;
    }
L_00491aa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491aa8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491aadu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x00491aadu, 0)) cpu_run_trampoline(cpu, 0x00491aadu);
L_00491aad: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491ab1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491ab6u;
        fn_00496b60(cpu, 0x00496b60u);
        if (__builtin_expect(cpu->eip != 0x00491ab6u, 0)) cpu_run_trampoline(cpu, 0x00491ab6u);
L_00491ab6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491ac6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491acbu;
        fn_00494320(cpu, 0x00494320u);
        if (__builtin_expect(cpu->eip != 0x00491acbu, 0)) cpu_run_trampoline(cpu, 0x00491acbu);
L_00491acb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00491ad2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491ad7u;
        fn_00496c20(cpu, 0x00496c20u);
        if (__builtin_expect(cpu->eip != 0x00491ad7u, 0)) cpu_run_trampoline(cpu, 0x00491ad7u);
L_00491ad7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491adbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491ae0u;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x00491ae0u, 0)) cpu_run_trampoline(cpu, 0x00491ae0u);
L_00491ae0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492c30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492c30u: goto L_00492c30;
        case 0x00492c3au: goto L_00492c3a;
        case 0x00492c46u: goto L_00492c46;
        case 0x00492c4du: goto L_00492c4d;
        case 0x00492c55u: goto L_00492c55;
        default: cpu->eip = entry_eip; return;
    }
L_00492c30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->last_call_va = 0x00492c35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492c3au;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00492c3au, 0)) cpu_run_trampoline(cpu, 0x00492c3au);
L_00492c3a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x556b78u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00492c55;
        }
L_00492c46: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x18u);
        cpu->last_call_va = 0x00492c48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492c4du;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x00492c4du, 0)) cpu_run_trampoline(cpu, 0x00492c4du);
L_00492c4d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b78u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00492c55: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b78u)));
        MEM32(cpu, (0x556b74u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493780u: goto L_00493780;
        case 0x00493789u: goto L_00493789;
        case 0x0049378eu: goto L_0049378e;
        case 0x00493798u: goto L_00493798;
        case 0x004937a6u: goto L_004937a6;
        default: cpu->eip = entry_eip; return;
    }
L_00493780: ;
        op_cmp32(cpu, MEM32(cpu, (0x5554c4u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049378e;
        }
L_00493789: ;
        cpu->last_call_va = 0x00493789u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049378eu;
        fn_0049a0e0(cpu, 0x0049a0e0u);
        if (__builtin_expect(cpu->eip != 0x0049378eu, 0)) cpu_run_trampoline(cpu, 0x0049378eu);
L_0049378e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00493793u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493798u;
        fn_0049a120(cpu, 0x0049a120u);
        if (__builtin_expect(cpu->eip != 0x00493798u, 0)) cpu_run_trampoline(cpu, 0x00493798u);
L_00493798: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        { uint32_t _t = MEM32(cpu, (0x4d79a0u));
          cpu->last_call_va = 0x004937a0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004937a6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004937a6u, 0)) cpu_run_trampoline(cpu, 0x004937a6u); }
L_004937a6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004954f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004954f0u: goto L_004954f0;
        case 0x00495506u: goto L_00495506;
        case 0x0049550du: goto L_0049550d;
        case 0x00495518u: goto L_00495518;
        case 0x00495523u: goto L_00495523;
        case 0x0049552du: goto L_0049552d;
        case 0x00495531u: goto L_00495531;
        case 0x00495544u: goto L_00495544;
        case 0x0049554cu: goto L_0049554c;
        default: cpu->eip = entry_eip; return;
    }
L_004954f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049554c;
        }
L_00495506: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x108u));
        if (CC_E(cpu)) {
            goto L_0049554c;
        }
L_0049550d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0049554c;
        }
L_00495518: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049551eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495523u;
        fn_00496c60(cpu, 0x00496c60u);
        if (__builtin_expect(cpu->eip != 0x00495523u, 0)) cpu_run_trampoline(cpu, 0x00495523u);
L_00495523: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        if (CC_NE(cpu)) {
            goto L_00495544;
        }
L_0049552d: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049554c;
        }
L_00495531: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfdu))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00495544: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
L_0049554c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497650u: goto L_00497650;
        case 0x00497659u: goto L_00497659;
        case 0x00497673u: goto L_00497673;
        case 0x00497677u: goto L_00497677;
        default: cpu->eip = entry_eip; return;
    }
L_00497650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00497677;
        }
L_00497659: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049766eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497673u;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x00497673u, 0)) cpu_run_trampoline(cpu, 0x00497673u);
L_00497673: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00497677: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498d2b(CPU* cpu, uint32_t entry_eip) {
L_00498d2b: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499ef0u: goto L_00499ef0;
        case 0x00499f09u: goto L_00499f09;
        case 0x00499f12u: goto L_00499f12;
        case 0x00499f16u: goto L_00499f16;
        case 0x00499f22u: goto L_00499f22;
        case 0x00499f2fu: goto L_00499f2f;
        case 0x00499f33u: goto L_00499f33;
        case 0x00499f40u: goto L_00499f40;
        case 0x00499f5au: goto L_00499f5a;
        case 0x00499f64u: goto L_00499f64;
        case 0x00499f8cu: goto L_00499f8c;
        case 0x00499fbeu: goto L_00499fbe;
        case 0x00499ff2u: goto L_00499ff2;
        case 0x0049a000u: goto L_0049a000;
        case 0x0049a008u: goto L_0049a008;
        case 0x0049a025u: goto L_0049a025;
        case 0x0049a02au: goto L_0049a02a;
        case 0x0049a048u: goto L_0049a048;
        case 0x0049a04fu: goto L_0049a04f;
        case 0x0049a05au: goto L_0049a05a;
        case 0x0049a064u: goto L_0049a064;
        case 0x0049a068u: goto L_0049a068;
        case 0x0049a06du: goto L_0049a06d;
        case 0x0049a072u: goto L_0049a072;
        case 0x0049a08du: goto L_0049a08d;
        case 0x0049a092u: goto L_0049a092;
        case 0x0049a097u: goto L_0049a097;
        case 0x0049a0b3u: goto L_0049a0b3;
        case 0x0049a0bau: goto L_0049a0ba;
        case 0x0049a0c2u: goto L_0049a0c2;
        default: cpu->eip = entry_eip; return;
    }
L_00499ef0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555888u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x514u)));
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab160u));
          cpu->last_call_va = 0x00499f03u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499f09u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499f09u, 0)) cpu_run_trampoline(cpu, 0x00499f09u); }
L_00499f09: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049a064;
        }
L_00499f12: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00499f16: ;
        MEM8(cpu, (cpu->esp + cpu->eax + 0x20u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_B(cpu)) {
            goto L_00499f16;
        }
L_00499f22: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x12u))));
        MEM8(cpu, (cpu->esp + 0x20u)) = (uint8_t)(0x20u);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499f64;
        }
L_00499f2f: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x13u));
L_00499f33: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_A(cpu)) {
            goto L_00499f5a;
        }
L_00499f40: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esp + cpu->eax + 0x20u));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x20202020u);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_00499f5a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x1u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00499f33;
        }
L_00499f64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x55588cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555888u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->esp + 0x30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00499f87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499f8cu;
        fn_0049aad0(cpu, 0x0049aad0u);
        if (__builtin_expect(cpu->eip != 0x00499f8cu, 0)) cpu_run_trampoline(cpu, 0x00499f8cu);
L_00499f8c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555888u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x120u));
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55588cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00499fb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499fbeu;
        fn_00497740(cpu, 0x00497740u);
        if (__builtin_expect(cpu->eip != 0x00499fbeu, 0)) cpu_run_trampoline(cpu, 0x00499fbeu);
L_00499fbe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555888u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x220u));
        cpu->eax = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x55588cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x200u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00499fedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499ff2u;
        fn_00497740(cpu, 0x00497740u);
        if (__builtin_expect(cpu->eip != 0x00499ff2u, 0)) cpu_run_trampoline(cpu, 0x00499ff2u);
L_00499ff2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->esp + 0x320u));
        SET_BL(cpu, (uint8_t)(0x10u));
L_0049a000: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049a025;
        }
L_0049a008: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x555681u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + 0x555681u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + cpu->eax + 0x120u))));
        MEM8(cpu, (cpu->eax + 0x555788u)) = (uint8_t)(CL(cpu));
        goto L_0049a04f;
L_0049a025: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0049a048;
        }
L_0049a02a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x555681u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x20u))));
        MEM8(cpu, (cpu->eax + 0x555681u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + cpu->eax + 0x220u))));
        MEM8(cpu, (cpu->eax + 0x555788u)) = (uint8_t)(CL(cpu));
        goto L_0049a04f;
L_0049a048: ;
        MEM8(cpu, (cpu->eax + 0x555788u)) = (uint8_t)(0x0u);
L_0049a04f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_B(cpu)) {
            goto L_0049a000;
        }
L_0049a05a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x514u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a064: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_BL(cpu, (uint8_t)(0x10u));
L_0049a068: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x41u));
        if (CC_B(cpu)) {
            goto L_0049a08d;
        }
L_0049a06d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5au));
        if (CC_A(cpu)) {
            goto L_0049a08d;
        }
L_0049a072: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x555681u))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax + 0x555681u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        SET_DL(cpu, (uint8_t)(op_add8(cpu, DL(cpu), (uint8_t)(0x20u))));
        MEM8(cpu, (cpu->eax + 0x555788u)) = (uint8_t)(DL(cpu));
        goto L_0049a0ba;
L_0049a08d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x61u));
        if (CC_B(cpu)) {
            goto L_0049a0b3;
        }
L_0049a092: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7au));
        if (CC_A(cpu)) {
            goto L_0049a0b3;
        }
L_0049a097: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x555681u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x20u))));
        MEM8(cpu, (cpu->eax + 0x555681u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        SET_CL(cpu, (uint8_t)(op_sub8(cpu, CL(cpu), (uint8_t)(0x20u))));
        MEM8(cpu, (cpu->eax + 0x555788u)) = (uint8_t)(CL(cpu));
        goto L_0049a0ba;
L_0049a0b3: ;
        MEM8(cpu, (cpu->eax + 0x555788u)) = (uint8_t)(0x0u);
L_0049a0ba: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_B(cpu)) {
            goto L_0049a068;
        }
L_0049a0c2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x514u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b5f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b5f0u: goto L_0049b5f0;
        case 0x0049b60fu: goto L_0049b60f;
        case 0x0049b61au: goto L_0049b61a;
        case 0x0049b627u: goto L_0049b627;
        case 0x0049b62cu: goto L_0049b62c;
        case 0x0049b631u: goto L_0049b631;
        case 0x0049b63du: goto L_0049b63d;
        case 0x0049b641u: goto L_0049b641;
        case 0x0049b64au: goto L_0049b64a;
        case 0x0049b64du: goto L_0049b64d;
        case 0x0049b654u: goto L_0049b654;
        case 0x0049b65eu: goto L_0049b65e;
        case 0x0049b668u: goto L_0049b668;
        case 0x0049b670u: goto L_0049b670;
        case 0x0049b680u: goto L_0049b680;
        case 0x0049b68fu: goto L_0049b68f;
        case 0x0049b693u: goto L_0049b693;
        case 0x0049b69au: goto L_0049b69a;
        case 0x0049b6a1u: goto L_0049b6a1;
        case 0x0049b6a6u: goto L_0049b6a6;
        case 0x0049b6b4u: goto L_0049b6b4;
        case 0x0049b6b6u: goto L_0049b6b6;
        case 0x0049b6bau: goto L_0049b6ba;
        case 0x0049b6bfu: goto L_0049b6bf;
        case 0x0049b6c6u: goto L_0049b6c6;
        case 0x0049b6cdu: goto L_0049b6cd;
        case 0x0049b6cfu: goto L_0049b6cf;
        case 0x0049b6d6u: goto L_0049b6d6;
        case 0x0049b6dbu: goto L_0049b6db;
        case 0x0049b6e2u: goto L_0049b6e2;
        case 0x0049b6e9u: goto L_0049b6e9;
        case 0x0049b6ebu: goto L_0049b6eb;
        case 0x0049b6f6u: goto L_0049b6f6;
        case 0x0049b6fdu: goto L_0049b6fd;
        case 0x0049b704u: goto L_0049b704;
        case 0x0049b70fu: goto L_0049b70f;
        case 0x0049b716u: goto L_0049b716;
        case 0x0049b71bu: goto L_0049b71b;
        case 0x0049b725u: goto L_0049b725;
        case 0x0049b737u: goto L_0049b737;
        case 0x0049b73cu: goto L_0049b73c;
        case 0x0049b741u: goto L_0049b741;
        case 0x0049b754u: goto L_0049b754;
        case 0x0049b759u: goto L_0049b759;
        case 0x0049b75fu: goto L_0049b75f;
        case 0x0049b764u: goto L_0049b764;
        case 0x0049b76cu: goto L_0049b76c;
        case 0x0049b771u: goto L_0049b771;
        case 0x0049b777u: goto L_0049b777;
        case 0x0049b77cu: goto L_0049b77c;
        case 0x0049b783u: goto L_0049b783;
        case 0x0049b788u: goto L_0049b788;
        case 0x0049b793u: goto L_0049b793;
        case 0x0049b7a3u: goto L_0049b7a3;
        case 0x0049b7bdu: goto L_0049b7bd;
        case 0x0049b7c4u: goto L_0049b7c4;
        case 0x0049b7cbu: goto L_0049b7cb;
        case 0x0049b7cfu: goto L_0049b7cf;
        case 0x0049b7d6u: goto L_0049b7d6;
        case 0x0049b7dcu: goto L_0049b7dc;
        case 0x0049b7e2u: goto L_0049b7e2;
        case 0x0049b7ebu: goto L_0049b7eb;
        case 0x0049b7f9u: goto L_0049b7f9;
        case 0x0049b7feu: goto L_0049b7fe;
        case 0x0049b806u: goto L_0049b806;
        case 0x0049b80bu: goto L_0049b80b;
        case 0x0049b811u: goto L_0049b811;
        case 0x0049b815u: goto L_0049b815;
        case 0x0049b81cu: goto L_0049b81c;
        case 0x0049b85fu: goto L_0049b85f;
        case 0x0049b867u: goto L_0049b867;
        case 0x0049b872u: goto L_0049b872;
        case 0x0049b87cu: goto L_0049b87c;
        case 0x0049b886u: goto L_0049b886;
        case 0x0049b88bu: goto L_0049b88b;
        case 0x0049b893u: goto L_0049b893;
        case 0x0049b895u: goto L_0049b895;
        case 0x0049b8a7u: goto L_0049b8a7;
        case 0x0049b8aeu: goto L_0049b8ae;
        case 0x0049b8b5u: goto L_0049b8b5;
        case 0x0049b8bcu: goto L_0049b8bc;
        case 0x0049b8c4u: goto L_0049b8c4;
        case 0x0049b8ceu: goto L_0049b8ce;
        case 0x0049b8d6u: goto L_0049b8d6;
        case 0x0049b8dcu: goto L_0049b8dc;
        case 0x0049b8e5u: goto L_0049b8e5;
        case 0x0049b8f3u: goto L_0049b8f3;
        case 0x0049b8fbu: goto L_0049b8fb;
        case 0x0049b902u: goto L_0049b902;
        case 0x0049b911u: goto L_0049b911;
        case 0x0049b917u: goto L_0049b917;
        case 0x0049b924u: goto L_0049b924;
        case 0x0049b929u: goto L_0049b929;
        case 0x0049b934u: goto L_0049b934;
        default: cpu->eip = entry_eip; return;
    }
L_0049b5f0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(0x80u));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test8(cpu, DL(cpu), (uint8_t)(CL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0xcu);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0049b61a;
        }
L_0049b60f: ;
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(0x10u);
        goto L_0049b627;
L_0049b61a: ;
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(0x1u);
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(0x0u);
L_0049b627: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0049b641;
        }
L_0049b62c: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0049b63d;
        }
L_0049b631: ;
        op_cmp32(cpu, MEM32(cpu, (0x5559e8u)), (uint32_t)(0x8000u));
        if (CC_E(cpu)) {
            goto L_0049b641;
        }
L_0049b63d: ;
        { uint32_t _a = (cpu->esp + 0x13u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(DL(cpu))); MEM8(cpu, _a) = _v; }
L_0049b641: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        if (CC_E(cpu)) {
            goto L_0049b668;
        }
L_0049b64a: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049b65e;
        }
L_0049b64d: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b924;
        }
L_0049b654: ;
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(0xc0000000u);
        goto L_0049b670;
L_0049b65e: ;
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(0x40000000u);
        goto L_0049b670;
L_0049b668: ;
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(0x80000000u);
L_0049b670: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x30u));
        if (CC_A(cpu)) {
            goto L_0049b924;
        }
L_0049b680: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x49b958u))));
        switch (MEM32(cpu, ((cpu->ebx * 4u) + 0x49b944u))) {
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            case 0x0049b68fu: goto L_0049b68f;
            case 0x0049b693u: goto L_0049b693;
            case 0x0049b69au: goto L_0049b69a;
            case 0x0049b6a1u: goto L_0049b6a1;
            case 0x0049b924u: goto L_0049b924;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ebx * 4u) + 0x49b944u))); return;
        }
L_0049b68f: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_0049b6a6;
L_0049b693: ;
        cpu->ebx = (uint32_t)(0x1u);
        goto L_0049b6a6;
L_0049b69a: ;
        cpu->ebx = (uint32_t)(0x2u);
        goto L_0049b6a6;
L_0049b6a1: ;
        cpu->ebx = (uint32_t)(0x3u);
L_0049b6a6: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x700u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_G(cpu)) {
            goto L_0049b6c6;
        }
L_0049b6b4: ;
        if (CC_E(cpu)) {
            goto L_0049b6bf;
        }
L_0049b6b6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049b6f6;
        }
L_0049b6ba: ;
        goto L_0049b924;
L_0049b6bf: ;
        cpu->ebp = (uint32_t)(0x4u);
        goto L_0049b71b;
L_0049b6c6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x300u));
        if (CC_G(cpu)) {
            goto L_0049b6e2;
        }
L_0049b6cd: ;
        if (CC_E(cpu)) {
            goto L_0049b6db;
        }
L_0049b6cf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x200u));
        if (CC_E(cpu)) {
            goto L_0049b716;
        }
L_0049b6d6: ;
        goto L_0049b924;
L_0049b6db: ;
        cpu->ebp = (uint32_t)(0x2u);
        goto L_0049b71b;
L_0049b6e2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x500u));
        if (CC_G(cpu)) {
            goto L_0049b6fd;
        }
L_0049b6e9: ;
        if (CC_E(cpu)) {
            goto L_0049b70f;
        }
L_0049b6eb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x400u));
        if (CC_NE(cpu)) {
            goto L_0049b924;
        }
L_0049b6f6: ;
        cpu->ebp = (uint32_t)(0x3u);
        goto L_0049b71b;
L_0049b6fd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x600u));
        if (CC_E(cpu)) {
            goto L_0049b716;
        }
L_0049b704: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x700u));
        if (CC_NE(cpu)) {
            goto L_0049b924;
        }
L_0049b70f: ;
        cpu->ebp = (uint32_t)(0x1u);
        goto L_0049b71b;
L_0049b716: ;
        cpu->ebp = (uint32_t)(0x5u);
L_0049b71b: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        cpu->edi = (uint32_t)(0x80u);
        if (CC_E(cpu)) {
            goto L_0049b73c;
        }
L_0049b725: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x555470u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->esi = (uint32_t)((uint32_t)(~(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        op_test8(cpu, DL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049b73c;
        }
L_0049b737: ;
        cpu->edi = (uint32_t)(0x1u);
L_0049b73c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0049b754;
        }
L_0049b741: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x4000000u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
L_0049b754: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0049b75f;
        }
L_0049b759: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x100u)));
L_0049b75f: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0049b76c;
        }
L_0049b764: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x8000000u)));
        goto L_0049b777;
L_0049b76c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0049b777;
        }
L_0049b771: ;
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x10000000u)));
L_0049b777: ;
        cpu->last_call_va = 0x0049b777u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b77cu;
        fn_0049ac10(cpu, 0x0049ac10u);
        if (__builtin_expect(cpu->eip != 0x0049b77cu, 0)) cpu_run_trampoline(cpu, 0x0049b77cu);
L_0049b77c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049b7a3;
        }
L_0049b783: ;
        cpu->last_call_va = 0x0049b783u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b788u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049b788u, 0)) cpu_run_trampoline(cpu, 0x0049b788u);
L_0049b788: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x18u);
        cpu->last_call_va = 0x0049b78eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b793u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049b793u, 0)) cpu_run_trampoline(cpu, 0x0049b793u);
L_0049b793: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b7a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x0049b7b7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b7bdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b7bdu, 0)) cpu_run_trampoline(cpu, 0x0049b7bdu); }
L_0049b7bd: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049b7d6;
        }
L_0049b7c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab14cu));
          cpu->last_call_va = 0x0049b7c5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b7cbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b7cbu, 0)) cpu_run_trampoline(cpu, 0x0049b7cbu); }
L_0049b7cb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b7f9;
        }
L_0049b7cf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x0049b7d0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b7d6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b7d6u, 0)) cpu_run_trampoline(cpu, 0x0049b7d6u); }
L_0049b7d6: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x0049b7d6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b7dcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049b7dcu, 0)) cpu_run_trampoline(cpu, 0x0049b7dcu); }
L_0049b7dc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049b7ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b7e2u;
        fn_00496ef0(cpu, 0x00496ef0u);
        if (__builtin_expect(cpu->eip != 0x0049b7e2u, 0)) cpu_run_trampoline(cpu, 0x0049b7e2u);
L_0049b7e2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b7e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b7ebu;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x0049b7ebu, 0)) cpu_run_trampoline(cpu, 0x0049b7ebu);
L_0049b7eb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b7f9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049b806;
        }
L_0049b7fe: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        goto L_0049b811;
L_0049b806: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0049b815;
        }
L_0049b80b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
L_0049b811: ;
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(AL(cpu));
L_0049b815: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b817u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b81cu;
        fn_0049ad80(cpu, 0x0049ad80u);
        if (__builtin_expect(cpu->eip != 0x0049b81cu, 0)) cpu_run_trampoline(cpu, 0x0049b81cu);
L_0049b81c: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(op_or8(cpu, BL(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        MEM8(cpu, (cpu->esp + 0x1bu)) = (uint8_t)(BL(cpu));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        cpu->ebx = (uint32_t)(((cpu->ecx * 4u) + 0x556a60u));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x48u))));
        MEM8(cpu, (cpu->edi + cpu->edx + 0x4u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x28u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0049b8f3;
        }
L_0049b85f: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049b8f3;
        }
L_0049b867: ;
        op_test8(cpu, MEM8(cpu, (cpu->esp + 0x2cu)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0049b8f3;
        }
L_0049b872: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b877u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b87cu;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049b87cu, 0)) cpu_run_trampoline(cpu, 0x0049b87cu);
L_0049b87c: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049b895;
        }
L_0049b886: ;
        cpu->last_call_va = 0x0049b886u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b88bu;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049b88bu, 0)) cpu_run_trampoline(cpu, 0x0049b88bu);
L_0049b88b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x83u));
        if (CC_E(cpu)) {
            goto L_0049b8f3;
        }
L_0049b893: ;
        goto L_0049b8d6;
L_0049b895: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esp + 0x3cu)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x0049b8a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b8a7u;
        fn_00496680(cpu, 0x00496680u);
        if (__builtin_expect(cpu->eip != 0x0049b8a7u, 0)) cpu_run_trampoline(cpu, 0x0049b8a7u);
L_0049b8a7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b8c4;
        }
L_0049b8ae: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esp + 0x30u)), (uint8_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_0049b8c4;
        }
L_0049b8b5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b8b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b8bcu;
        fn_0049df90(cpu, 0x0049df90u);
        if (__builtin_expect(cpu->eip != 0x0049b8bcu, 0)) cpu_run_trampoline(cpu, 0x0049b8bcu);
L_0049b8bc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049b8d6;
        }
L_0049b8c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b8c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b8ceu;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049b8ceu, 0)) cpu_run_trampoline(cpu, 0x0049b8ceu);
L_0049b8ce: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049b8f3;
        }
L_0049b8d6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b8d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b8dcu;
        fn_00495370(cpu, 0x00495370u);
        if (__builtin_expect(cpu->eip != 0x0049b8dcu, 0)) cpu_run_trampoline(cpu, 0x0049b8dcu);
L_0049b8dc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b8e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b8e5u;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x0049b8e5u, 0)) cpu_run_trampoline(cpu, 0x0049b8e5u);
L_0049b8e5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b8f3: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x28u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049b911;
        }
L_0049b8fb: ;
        op_test8(cpu, MEM8(cpu, (cpu->esp + 0x2cu)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049b911;
        }
L_0049b902: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->edi + cpu->ecx + 0x4u));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + cpu->ecx + 0x4u))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x20u))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
L_0049b911: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049b912u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b917u;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x0049b917u, 0)) cpu_run_trampoline(cpu, 0x0049b917u);
L_0049b917: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049b924: ;
        cpu->last_call_va = 0x0049b924u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b929u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049b929u, 0)) cpu_run_trampoline(cpu, 0x0049b929u);
L_0049b929: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        cpu->last_call_va = 0x0049b92fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b934u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049b934u, 0)) cpu_run_trampoline(cpu, 0x0049b934u);
L_0049b934: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d400(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d400u: goto L_0049d400;
        case 0x0049d413u: goto L_0049d413;
        case 0x0049d419u: goto L_0049d419;
        case 0x0049d429u: goto L_0049d429;
        case 0x0049d43cu: goto L_0049d43c;
        case 0x0049d44fu: goto L_0049d44f;
        case 0x0049d462u: goto L_0049d462;
        case 0x0049d475u: goto L_0049d475;
        case 0x0049d483u: goto L_0049d483;
        case 0x0049d494u: goto L_0049d494;
        case 0x0049d4a7u: goto L_0049d4a7;
        case 0x0049d4bau: goto L_0049d4ba;
        case 0x0049d4cdu: goto L_0049d4cd;
        case 0x0049d4e0u: goto L_0049d4e0;
        case 0x0049d4f3u: goto L_0049d4f3;
        case 0x0049d506u: goto L_0049d506;
        case 0x0049d519u: goto L_0049d519;
        case 0x0049d52cu: goto L_0049d52c;
        case 0x0049d53fu: goto L_0049d53f;
        default: cpu->eip = entry_eip; return;
    }
L_0049d400: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (0x5559a4u))));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049d419;
        }
L_0049d413: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d419: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->ebx + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x15u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d424u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d429u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d429u, 0)) cpu_run_trampoline(cpu, 0x0049d429u);
L_0049d429: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x10u));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d437u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d43cu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d43cu, 0)) cpu_run_trampoline(cpu, 0x0049d43cu);
L_0049d43c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0x14u));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x16u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d44au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d44fu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d44fu, 0)) cpu_run_trampoline(cpu, 0x0049d44fu);
L_0049d44f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x17u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d45du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d462u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d462u, 0)) cpu_run_trampoline(cpu, 0x0049d462u);
L_0049d462: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ebp = (uint32_t)((cpu->ebx + 0x1cu));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x18u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d470u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d475u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d475u, 0)) cpu_run_trampoline(cpu, 0x0049d475u);
L_0049d475: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d47eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d483u;
        fn_0049d550(cpu, 0x0049d550u);
        if (__builtin_expect(cpu->eip != 0x0049d483u, 0)) cpu_run_trampoline(cpu, 0x0049d483u);
L_0049d483: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x50u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d48fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d494u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d494u, 0)) cpu_run_trampoline(cpu, 0x0049d494u);
L_0049d494: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x24u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x51u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d4a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d4a7u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d4a7u, 0)) cpu_run_trampoline(cpu, 0x0049d4a7u);
L_0049d4a7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x28u));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d4b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d4bau;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d4bau, 0)) cpu_run_trampoline(cpu, 0x0049d4bau);
L_0049d4ba: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0x29u));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x19u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d4c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d4cdu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d4cdu, 0)) cpu_run_trampoline(cpu, 0x0049d4cdu);
L_0049d4cd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2au));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d4dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d4e0u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d4e0u, 0)) cpu_run_trampoline(cpu, 0x0049d4e0u);
L_0049d4e0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2bu));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x55u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d4eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d4f3u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d4f3u, 0)) cpu_run_trampoline(cpu, 0x0049d4f3u);
L_0049d4f3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0x2cu));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x56u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d501u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d506u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d506u, 0)) cpu_run_trampoline(cpu, 0x0049d506u);
L_0049d506: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2du));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x57u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d514u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d519u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d519u, 0)) cpu_run_trampoline(cpu, 0x0049d519u);
L_0049d519: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x2eu));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x52u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d527u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d52cu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d52cu, 0)) cpu_run_trampoline(cpu, 0x0049d52cu);
L_0049d52c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2fu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x53u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0049d53au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d53fu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d53fu, 0)) cpu_run_trampoline(cpu, 0x0049d53fu);
L_0049d53f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049f520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f520u: goto L_0049f520;
        case 0x0049f530u: goto L_0049f530;
        case 0x0049f536u: goto L_0049f536;
        case 0x0049f547u: goto L_0049f547;
        case 0x0049f54du: goto L_0049f54d;
        case 0x0049f553u: goto L_0049f553;
        case 0x0049f55cu: goto L_0049f55c;
        case 0x0049f56du: goto L_0049f56d;
        case 0x0049f571u: goto L_0049f571;
        case 0x0049f579u: goto L_0049f579;
        case 0x0049f586u: goto L_0049f586;
        case 0x0049f58bu: goto L_0049f58b;
        case 0x0049f593u: goto L_0049f593;
        default: cpu->eip = entry_eip; return;
    }
L_0049f520: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555498u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f593;
        }
L_0049f530: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x4ab0c8u)));
L_0049f536: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = cpu->ebp;
          cpu->last_call_va = 0x0049f545u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f547u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f547u, 0)) cpu_run_trampoline(cpu, 0x0049f547u); }
L_0049f547: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049f58b;
        }
L_0049f54d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049f54eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f553u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049f553u, 0)) cpu_run_trampoline(cpu, 0x0049f553u);
L_0049f553: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049f58b;
        }
L_0049f55c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = cpu->ebp;
          cpu->last_call_va = 0x0049f56bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f56du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f56du, 0)) cpu_run_trampoline(cpu, 0x0049f56du); }
L_0049f56d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f58b;
        }
L_0049f571: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049f574u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f579u;
        fn_0049fe60(cpu, 0x0049fe60u);
        if (__builtin_expect(cpu->eip != 0x0049f579u, 0)) cpu_run_trampoline(cpu, 0x0049f579u);
L_0049f579: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f536;
        }
L_0049f586: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f58b: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f593: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0e20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0e20u: goto L_004a0e20;
        case 0x004a0e2du: goto L_004a0e2d;
        case 0x004a0e3cu: goto L_004a0e3c;
        default: cpu->eip = entry_eip; return;
    }
L_004a0e20: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->last_call_va = 0x004a0e28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0e2du;
        fn_004a0e40(cpu, 0x004a0e40u);
        if (__builtin_expect(cpu->eip != 0x004a0e2du, 0)) cpu_run_trampoline(cpu, 0x004a0e2du);
L_004a0e2d: ;
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4acfd8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a0e37u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0e3cu;
        fn_004a8ad0(cpu, 0x004a8ad0u);
        if (__builtin_expect(cpu->eip != 0x004a0e3cu, 0)) cpu_run_trampoline(cpu, 0x004a0e3cu);
L_004a0e3c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a15af(CPU* cpu, uint32_t entry_eip) {
L_004a15af: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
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

void fn_004a2023(CPU* cpu, uint32_t entry_eip) {
L_004a2023: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2aa9(CPU* cpu, uint32_t entry_eip) {
L_004a2aa9: ;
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

void fn_004a356c(CPU* cpu, uint32_t entry_eip) {
L_004a356c: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a404f(CPU* cpu, uint32_t entry_eip) {
L_004a404f: ;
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

void fn_004a4a24(CPU* cpu, uint32_t entry_eip) {
L_004a4a24: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5602(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a5602u: goto L_004a5602;
        case 0x004a5629u: goto L_004a5629;
        case 0x004a5644u: goto L_004a5644;
        case 0x004a5650u: goto L_004a5650;
        case 0x004a565bu: goto L_004a565b;
        case 0x004a5678u: goto L_004a5678;
        case 0x004a567du: goto L_004a567d;
        case 0x004a5699u: goto L_004a5699;
        case 0x004a56aeu: goto L_004a56ae;
        case 0x004a56d5u: goto L_004a56d5;
        case 0x004a56dau: goto L_004a56da;
        case 0x004a56ffu: goto L_004a56ff;
        case 0x004a5702u: goto L_004a5702;
        case 0x004a5714u: goto L_004a5714;
        default: cpu->eip = entry_eip; return;
    }
L_004a5602: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xcu))));
        SET_CX(cpu, (uint16_t)(op_add16(cpu, CX(cpu), (uint16_t)(0x1u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->edx + 0xcu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0xau))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a5650;
        }
L_004a5629: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x338u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x334u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a563fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5644u;
        fn_004a5be5(cpu, 0x004a5be5u);
        if (__builtin_expect(cpu->eip != 0x004a5644u, 0)) cpu_run_trampoline(cpu, 0x004a5644u);
L_004a5644: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->edx + 0xcu)) = (uint16_t)(0x0u);
L_004a5650: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xcu))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004a567d;
        }
L_004a565b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x334u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x744u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a5673u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5678u;
        fn_004a5bd1(cpu, 0x004a5bd1u);
        if (__builtin_expect(cpu->eip != 0x004a5678u, 0)) cpu_run_trampoline(cpu, 0x004a5678u);
L_004a5678: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_004a5699;
L_004a567d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x744u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0x744u)));
        MEM32(cpu, (cpu->ecx + 0x744u)) = (uint32_t)(cpu->eax);
L_004a5699: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004a56da;
        }
L_004a56ae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x334u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x744u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x748u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a56d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a56d5u;
        fn_004a5bd1(cpu, 0x004a5bd1u);
        if (__builtin_expect(cpu->eip != 0x004a56d5u, 0)) cpu_run_trampoline(cpu, 0x004a56d5u);
L_004a56d5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_004a5702;
L_004a56da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x334u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x744u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x748u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004a56fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a56ffu;
        fn_004a5bd1(cpu, 0x004a5bd1u);
        if (__builtin_expect(cpu->eip != 0x004a56ffu, 0)) cpu_run_trampoline(cpu, 0x004a56ffu);
L_004a56ff: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_004a5702: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x744u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a570fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5714u;
        fn_004a5805(cpu, 0x004a5805u);
        if (__builtin_expect(cpu->eip != 0x004a5714u, 0)) cpu_run_trampoline(cpu, 0x004a5714u);
L_004a5714: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        SET_AX(cpu, (uint16_t)(op_xor16(cpu, AX(cpu), (uint16_t)(AX(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6286(CPU* cpu, uint32_t entry_eip) {
L_004a6286: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6a46(CPU* cpu, uint32_t entry_eip) {
L_004a6a46: ;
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
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a71ca(CPU* cpu, uint32_t entry_eip) {
L_004a71ca: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a799d(CPU* cpu, uint32_t entry_eip) {
L_004a799d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a807c(CPU* cpu, uint32_t entry_eip) {
L_004a807c: ;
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a86b9(CPU* cpu, uint32_t entry_eip) {
L_004a86b9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9b08(CPU* cpu, uint32_t entry_eip) {
L_004a9b08: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa0u));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9cc8(CPU* cpu, uint32_t entry_eip) {
L_004a9cc8: ;
        cpu->eax = (uint32_t)(0x4ac948u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9ec4(CPU* cpu, uint32_t entry_eip) {
L_004a9ec4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x9cu)));
        cpu->eip = 0x0044afe0u; fn_0044afe0(cpu, 0x0044afe0u); return;
}

void fn_004aa082(CPU* cpu, uint32_t entry_eip) {
L_004aa082: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x120u)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

