#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004018f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004018f0u: goto L_004018f0;
        case 0x00401915u: goto L_00401915;
        case 0x0040191bu: goto L_0040191b;
        case 0x00401929u: goto L_00401929;
        case 0x00401930u: goto L_00401930;
        case 0x0040195cu: goto L_0040195c;
        case 0x00401962u: goto L_00401962;
        case 0x0040196bu: goto L_0040196b;
        case 0x00401973u: goto L_00401973;
        case 0x0040197eu: goto L_0040197e;
        case 0x00401980u: goto L_00401980;
        case 0x00401983u: goto L_00401983;
        case 0x004019a8u: goto L_004019a8;
        case 0x004019b2u: goto L_004019b2;
        case 0x004019bdu: goto L_004019bd;
        case 0x004019c8u: goto L_004019c8;
        case 0x004019d8u: goto L_004019d8;
        case 0x004019deu: goto L_004019de;
        case 0x004019e6u: goto L_004019e6;
        case 0x004019f5u: goto L_004019f5;
        case 0x004019f9u: goto L_004019f9;
        case 0x004019fdu: goto L_004019fd;
        case 0x00401a0au: goto L_00401a0a;
        case 0x00401a0eu: goto L_00401a0e;
        case 0x00401a11u: goto L_00401a11;
        case 0x00401a16u: goto L_00401a16;
        case 0x00401a1bu: goto L_00401a1b;
        case 0x00401a48u: goto L_00401a48;
        case 0x00401a50u: goto L_00401a50;
        case 0x00401a53u: goto L_00401a53;
        case 0x00401a75u: goto L_00401a75;
        case 0x00401a7du: goto L_00401a7d;
        case 0x00401a9eu: goto L_00401a9e;
        case 0x00401aa5u: goto L_00401aa5;
        default: cpu->eip = entry_eip; return;
    }
L_004018f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->esi + 0x1f4u));
        cpu->eax = (uint32_t)((cpu->esi + 0x2eeu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00401910u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401915u;
        fn_004018a0(cpu, 0x004018a0u);
        if (__builtin_expect(cpu->eip != 0x00401915u, 0)) cpu_run_trampoline(cpu, 0x00401915u);
L_00401915: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00401930;
        }
L_0040191b: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x2eau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00401924u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401929u;
        fn_0045ec00(cpu, 0x0045ec00u);
        if (__builtin_expect(cpu->eip != 0x00401929u, 0)) cpu_run_trampoline(cpu, 0x00401929u);
L_00401929: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00401930: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x4dbc40u);
L_0040195c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00401973;
        }
L_00401962: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu))));
        if (CC_NE(cpu)) {
            goto L_00401973;
        }
L_0040196b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00401980;
        }
L_00401973: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dbe40u));
        if (CC_L(cpu)) {
            goto L_0040195c;
        }
L_0040197e: ;
        goto L_00401983;
L_00401980: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_00401983: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0xffffffffu);
        cpu->edi = (uint32_t)(0xf4240u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(((cpu->edx * 2u) + 0x4dbe40u));
        cpu->ebx = (uint32_t)(0x4dfe40u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_004019a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00401a53;
        }
L_004019b2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00401a53;
        }
L_004019bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401a53;
        }
L_004019c8: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00401a53;
        }
L_004019d8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004019e6;
        }
L_004019de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        goto L_00401a16;
L_004019e6: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004019f9;
        }
L_004019f5: ;
        cpu->esi = (uint32_t)(cpu->edx);
        goto L_004019fd;
L_004019f9: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(cpu->eax);
L_004019fd: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00401a0e;
        }
L_00401a0a: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_00401a11;
L_00401a0e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)))));
L_00401a11: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00401a16: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00401a53;
        }
L_00401a1b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x29u))));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_DL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x2aaaaaabu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00401a50;
        }
L_00401a48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
L_00401a50: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00401a53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x100u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4dff40u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_004019a8;
        }
L_00401a75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00401aa5;
        }
L_00401a7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4dfe40u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->esi + 0x2eau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4dfe40u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00401a99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401a9eu;
        fn_0045ec00(cpu, 0x0045ec00u);
        if (__builtin_expect(cpu->eip != 0x00401a9eu, 0)) cpu_run_trampoline(cpu, 0x00401a9eu);
L_00401a9e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00401aa5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM16(cpu, (cpu->esi + 0x2eau)) = (uint16_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004029e0(CPU* cpu, uint32_t entry_eip) {
L_004029e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004042c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004042c0u: goto L_004042c0;
        case 0x004042e0u: goto L_004042e0;
        case 0x004042ebu: goto L_004042eb;
        case 0x004042f3u: goto L_004042f3;
        case 0x00404316u: goto L_00404316;
        case 0x00404326u: goto L_00404326;
        case 0x00404329u: goto L_00404329;
        case 0x00404330u: goto L_00404330;
        case 0x00404333u: goto L_00404333;
        case 0x00404339u: goto L_00404339;
        case 0x0040433eu: goto L_0040433e;
        case 0x00404342u: goto L_00404342;
        case 0x0040434du: goto L_0040434d;
        case 0x00404356u: goto L_00404356;
        case 0x0040437au: goto L_0040437a;
        case 0x00404381u: goto L_00404381;
        case 0x0040438eu: goto L_0040438e;
        case 0x00404391u: goto L_00404391;
        case 0x0040439fu: goto L_0040439f;
        case 0x004043a4u: goto L_004043a4;
        case 0x004043d2u: goto L_004043d2;
        case 0x004043d8u: goto L_004043d8;
        case 0x004043e2u: goto L_004043e2;
        case 0x004043eeu: goto L_004043ee;
        case 0x004043f1u: goto L_004043f1;
        case 0x004043f6u: goto L_004043f6;
        case 0x004043fdu: goto L_004043fd;
        case 0x00404405u: goto L_00404405;
        case 0x00404419u: goto L_00404419;
        case 0x00404422u: goto L_00404422;
        case 0x00404424u: goto L_00404424;
        case 0x0040442bu: goto L_0040442b;
        case 0x00404433u: goto L_00404433;
        case 0x00404436u: goto L_00404436;
        case 0x00404445u: goto L_00404445;
        case 0x0040444cu: goto L_0040444c;
        case 0x00404454u: goto L_00404454;
        case 0x00404457u: goto L_00404457;
        case 0x00404461u: goto L_00404461;
        case 0x00404468u: goto L_00404468;
        case 0x00404470u: goto L_00404470;
        case 0x00404473u: goto L_00404473;
        case 0x0040447bu: goto L_0040447b;
        case 0x00404480u: goto L_00404480;
        case 0x00404485u: goto L_00404485;
        case 0x004044afu: goto L_004044af;
        default: cpu->eip = entry_eip; return;
    }
L_004042c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x6cu))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004044af;
        }
L_004042e0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->last_call_va = 0x004042e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004042ebu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004042ebu, 0)) cpu_run_trampoline(cpu, 0x004042ebu);
L_004042eb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004044af;
        }
L_004042f3: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)((cpu->esi + 0x2u));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2fffdu));
        if (CC_E(cpu)) {
            goto L_004044af;
        }
L_00404316: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        goto L_00404329;
L_00404326: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00404329: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0040433e;
        }
L_00404330: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404339;
        }
L_00404333: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        goto L_00404342;
L_00404339: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        goto L_00404342;
L_0040433e: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xfffffffeu))));
L_00404342: ;
        op_cmp16(cpu, DI(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00404485;
        }
L_0040434d: ;
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x3e8u));
        cpu->eax = (uint32_t)(cpu->edi);
        if (CC_BE(cpu)) {
            goto L_004043a4;
        }
L_00404356: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6988u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3e9u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4af398u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00404485;
        }
L_0040437a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404391;
        }
L_00404381: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00404389u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040438eu;
        fn_0043c3a0(cpu, 0x0043c3a0u);
        if (__builtin_expect(cpu->eip != 0x0040438eu, 0)) cpu_run_trampoline(cpu, 0x0040438eu);
L_0040438e: ;
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->eax);
L_00404391: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        cpu->edx = (uint32_t)((cpu->edi + 0xfffffc17u));
        cpu->last_call_va = 0x0040439au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040439fu;
        fn_0043c100(cpu, 0x0043c100u);
        if (__builtin_expect(cpu->eip != 0x0040439fu, 0)) cpu_run_trampoline(cpu, 0x0040439fu);
L_0040439f: ;
        goto L_00404485;
L_004043a4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6988u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4cca20u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xe4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe8u)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_004043d8;
        }
L_004043d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6984u)));
L_004043d8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404485;
        }
L_004043e2: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00404461;
        }
L_004043ee: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404445;
        }
L_004043f1: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_00404424;
        }
L_004043f6: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004043f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004043fdu;
        fn_004052b0(cpu, 0x004052b0u);
        if (__builtin_expect(cpu->eip != 0x004043fdu, 0)) cpu_run_trampoline(cpu, 0x004043fdu);
L_004043fd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404485;
        }
L_00404405: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xecu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xe4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00404414u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404419u;
        fn_0043b770(cpu, 0x0043b770u);
        if (__builtin_expect(cpu->eip != 0x00404419u, 0)) cpu_run_trampoline(cpu, 0x00404419u);
L_00404419: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040441du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404422u;
        fn_0043c280(cpu, 0x0043c280u);
        if (__builtin_expect(cpu->eip != 0x00404422u, 0)) cpu_run_trampoline(cpu, 0x00404422u);
L_00404422: ;
        goto L_00404485;
L_00404424: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404436;
        }
L_0040442b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0040442eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404433u;
        fn_0043c360(cpu, 0x0043c360u);
        if (__builtin_expect(cpu->eip != 0x00404433u, 0)) cpu_run_trampoline(cpu, 0x00404433u);
L_00404433: ;
        MEM32(cpu, (cpu->ebx + 0x28u)) = (uint32_t)(cpu->eax);
L_00404436: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xecu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        goto L_00404480;
L_00404445: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404457;
        }
L_0040444c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0040444fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404454u;
        fn_0043c360(cpu, 0x0043c360u);
        if (__builtin_expect(cpu->eip != 0x00404454u, 0)) cpu_run_trampoline(cpu, 0x00404454u);
L_00404454: ;
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->eax);
L_00404457: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xecu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        goto L_0040447b;
L_00404461: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404473;
        }
L_00404468: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0040446bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404470u;
        fn_0043c360(cpu, 0x0043c360u);
        if (__builtin_expect(cpu->eip != 0x00404470u, 0)) cpu_run_trampoline(cpu, 0x00404470u);
L_00404470: ;
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->eax);
L_00404473: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xecu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_0040447b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->edx = (uint32_t)(cpu->edi);
L_00404480: ;
        cpu->last_call_va = 0x00404480u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404485u;
        fn_0043c230(cpu, 0x0043c230u);
        if (__builtin_expect(cpu->eip != 0x00404485u, 0)) cpu_run_trampoline(cpu, 0x00404485u);
L_00404485: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xfffffffeu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2fffdu));
        if (CC_NE(cpu)) {
            goto L_00404326;
        }
L_004044af: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004058e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004058e0u: goto L_004058e0;
        case 0x004058f0u: goto L_004058f0;
        case 0x00405903u: goto L_00405903;
        case 0x00405911u: goto L_00405911;
        case 0x0040591du: goto L_0040591d;
        case 0x0040592eu: goto L_0040592e;
        case 0x00405936u: goto L_00405936;
        case 0x00405940u: goto L_00405940;
        case 0x00405945u: goto L_00405945;
        case 0x0040594cu: goto L_0040594c;
        case 0x00405953u: goto L_00405953;
        case 0x00405958u: goto L_00405958;
        case 0x0040595fu: goto L_0040595f;
        case 0x00405966u: goto L_00405966;
        case 0x0040596bu: goto L_0040596b;
        case 0x00405972u: goto L_00405972;
        case 0x00405982u: goto L_00405982;
        case 0x00405989u: goto L_00405989;
        case 0x0040598bu: goto L_0040598b;
        case 0x00405991u: goto L_00405991;
        case 0x00405998u: goto L_00405998;
        case 0x0040599cu: goto L_0040599c;
        case 0x004059a3u: goto L_004059a3;
        case 0x004059acu: goto L_004059ac;
        case 0x004059c9u: goto L_004059c9;
        case 0x004059d2u: goto L_004059d2;
        case 0x004059d6u: goto L_004059d6;
        case 0x004059dfu: goto L_004059df;
        case 0x004059e7u: goto L_004059e7;
        case 0x004059ecu: goto L_004059ec;
        case 0x004059f0u: goto L_004059f0;
        case 0x004059f5u: goto L_004059f5;
        case 0x004059f9u: goto L_004059f9;
        case 0x00405a06u: goto L_00405a06;
        case 0x00405a0du: goto L_00405a0d;
        case 0x00405a11u: goto L_00405a11;
        case 0x00405a1eu: goto L_00405a1e;
        case 0x00405a25u: goto L_00405a25;
        default: cpu->eip = entry_eip; return;
    }
L_004058e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405a25;
        }
L_004058f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_00405a25;
        }
L_00405903: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1cu));
        if (CC_E(cpu)) {
            goto L_00405a25;
        }
L_00405911: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x50u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00405a25;
        }
L_0040591d: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM16(cpu, (cpu->esi + 0x50u)) = (uint16_t)(AX(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->last_call_va = 0x00405929u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040592eu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0040592eu, 0)) cpu_run_trampoline(cpu, 0x0040592eu);
L_0040592e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00405a11;
        }
L_00405936: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040594c;
        }
L_00405940: ;
        cpu->last_call_va = 0x00405940u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405945u;
        fn_0043bf40(cpu, 0x0043bf40u);
        if (__builtin_expect(cpu->eip != 0x00405945u, 0)) cpu_run_trampoline(cpu, 0x00405945u);
L_00405945: ;
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x0u);
L_0040594c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040595f;
        }
L_00405953: ;
        cpu->last_call_va = 0x00405953u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405958u;
        fn_0043c4b0(cpu, 0x0043c4b0u);
        if (__builtin_expect(cpu->eip != 0x00405958u, 0)) cpu_run_trampoline(cpu, 0x00405958u);
L_00405958: ;
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(0x0u);
L_0040595f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405972;
        }
L_00405966: ;
        cpu->last_call_va = 0x00405966u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040596bu;
        fn_0043bf40(cpu, 0x0043bf40u);
        if (__builtin_expect(cpu->eip != 0x0040596bu, 0)) cpu_run_trampoline(cpu, 0x0040596bu);
L_0040596b: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(0x0u);
L_00405972: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xecu))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x1du));
        if (CC_NE(cpu)) {
            goto L_0040598b;
        }
L_00405982: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00405984u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405989u;
        fn_00450740(cpu, 0x00450740u);
        if (__builtin_expect(cpu->eip != 0x00405989u, 0)) cpu_run_trampoline(cpu, 0x00405989u);
L_00405989: ;
        goto L_00405998;
L_0040598b: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00405998;
        }
L_00405991: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00405993u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405998u;
        fn_004015f0(cpu, 0x004015f0u);
        if (__builtin_expect(cpu->eip != 0x00405998u, 0)) cpu_run_trampoline(cpu, 0x00405998u);
L_00405998: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004059c9;
        }
L_0040599c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040599eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004059a3u;
        fn_004055f0(cpu, 0x004055f0u);
        if (__builtin_expect(cpu->eip != 0x004059a3u, 0)) cpu_run_trampoline(cpu, 0x004059a3u);
L_004059a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004059c9;
        }
L_004059ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4dff9cu)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4dff9cu)) = (uint32_t)(cpu->ebx);
L_004059c9: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x5cu))));
        cpu->last_call_va = 0x004059cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004059d2u;
        fn_004052b0(cpu, 0x004052b0u);
        if (__builtin_expect(cpu->eip != 0x004059d2u, 0)) cpu_run_trampoline(cpu, 0x004059d2u);
L_004059d2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004059e7;
        }
L_004059d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5418acu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004059e7;
        }
L_004059df: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->last_call_va = 0x004059e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004059e7u;
        fn_004057f0(cpu, 0x004057f0u);
        if (__builtin_expect(cpu->eip != 0x004059e7u, 0)) cpu_run_trampoline(cpu, 0x004059e7u);
L_004059e7: ;
        cpu->last_call_va = 0x004059e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004059ecu;
        fn_004051d0(cpu, 0x004051d0u);
        if (__builtin_expect(cpu->eip != 0x004059ecu, 0)) cpu_run_trampoline(cpu, 0x004059ecu);
L_004059ec: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004059f9;
        }
L_004059f0: ;
        cpu->last_call_va = 0x004059f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004059f5u;
        fn_0043c5c0(cpu, 0x0043c5c0u);
        if (__builtin_expect(cpu->eip != 0x004059f5u, 0)) cpu_run_trampoline(cpu, 0x004059f5u);
L_004059f5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004059f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1du));
        if (CC_NE(cpu)) {
            goto L_00405a25;
        }
L_00405a06: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00405a08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405a0du;
        fn_00450780(cpu, 0x00450780u);
        if (__builtin_expect(cpu->eip != 0x00405a0du, 0)) cpu_run_trampoline(cpu, 0x00405a0du);
L_00405a0d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405a11: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00405a25;
        }
L_00405a1e: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00405a20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405a25u;
        fn_004015f0(cpu, 0x004015f0u);
        if (__builtin_expect(cpu->eip != 0x00405a25u, 0)) cpu_run_trampoline(cpu, 0x00405a25u);
L_00405a25: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004063d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004063d0u: goto L_004063d0;
        case 0x004063e9u: goto L_004063e9;
        case 0x004063f3u: goto L_004063f3;
        case 0x00406409u: goto L_00406409;
        case 0x00406410u: goto L_00406410;
        case 0x00406415u: goto L_00406415;
        case 0x0040641au: goto L_0040641a;
        case 0x00406423u: goto L_00406423;
        case 0x0040642au: goto L_0040642a;
        case 0x00406453u: goto L_00406453;
        case 0x00406467u: goto L_00406467;
        default: cpu->eip = entry_eip; return;
    }
L_004063d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x004063e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004063e9u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x004063e9u, 0)) cpu_run_trampoline(cpu, 0x004063e9u);
L_004063e9: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004063eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004063f3u;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x004063f3u, 0)) cpu_run_trampoline(cpu, 0x004063f3u);
L_004063f3: ;
        cpu->esi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4e0068u);
        cpu->edi = (uint32_t)(0x551b7cu);
L_00406409: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00406415;
        }
L_00406410: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00406453;
        }
L_00406415: ;
        cpu->last_call_va = 0x00406415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040641au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0040641au, 0)) cpu_run_trampoline(cpu, 0x0040641au);
L_0040641a: ;
        SET_AX(cpu, (uint16_t)((uint32_t)(AL(cpu))));
        op_cmp16(cpu, SI(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00406453;
        }
L_00406423: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00406425u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040642au;
        fn_00406360(cpu, 0x00406360u);
        if (__builtin_expect(cpu->eip != 0x0040642au, 0)) cpu_run_trampoline(cpu, 0x0040642au);
L_0040642a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405df0u);
        SET_DX(cpu, (uint16_t)(op_add16(cpu, DX(cpu), (uint16_t)(0x62u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405e10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040644eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406453u;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x00406453u, 0)) cpu_run_trampoline(cpu, 0x00406453u);
L_00406453: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00406409;
        }
L_00406467: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407350(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407350u: goto L_00407350;
        case 0x00407365u: goto L_00407365;
        case 0x00407377u: goto L_00407377;
        case 0x0040737au: goto L_0040737a;
        case 0x00407384u: goto L_00407384;
        case 0x0040738du: goto L_0040738d;
        case 0x0040738fu: goto L_0040738f;
        case 0x00407396u: goto L_00407396;
        case 0x0040739eu: goto L_0040739e;
        case 0x004073a8u: goto L_004073a8;
        case 0x004073c2u: goto L_004073c2;
        case 0x004073cbu: goto L_004073cb;
        case 0x004073d6u: goto L_004073d6;
        case 0x004073e0u: goto L_004073e0;
        case 0x004073e6u: goto L_004073e6;
        case 0x00407408u: goto L_00407408;
        case 0x00407416u: goto L_00407416;
        case 0x0040744eu: goto L_0040744e;
        case 0x00407457u: goto L_00407457;
        case 0x0040745eu: goto L_0040745e;
        case 0x00407473u: goto L_00407473;
        case 0x00407476u: goto L_00407476;
        default: cpu->eip = entry_eip; return;
    }
L_00407350: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00407360u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407365u;
        fn_0043b770(cpu, 0x0043b770u);
        if (__builtin_expect(cpu->eip != 0x00407365u, 0)) cpu_run_trampoline(cpu, 0x00407365u);
L_00407365: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0040739e;
        }
L_00407377: ;
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffffcu));
L_0040737a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00407396;
        }
L_00407384: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(0x406710u));
        if (CC_NE(cpu)) {
            goto L_0040738f;
        }
L_0040738d: ;
        { uint32_t _a = (cpu->edi); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
L_0040738f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00407384;
        }
L_00407396: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040737a;
        }
L_0040739e: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004073a8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + cpu->ecx + 0xfffffffcu))));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(((cpu->eax * 8u) + 0x8u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_004073a8;
        }
L_004073c2: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004073c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004073cbu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x004073cbu, 0)) cpu_run_trampoline(cpu, 0x004073cbu);
L_004073cb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00407476;
        }
L_004073d6: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00407476;
        }
L_004073e0: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_004073e6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x18u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040745e;
        }
L_00407408: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x406710u));
        if (CC_NE(cpu)) {
            goto L_00407457;
        }
L_00407416: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x12u))));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->edi + 0x18u));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00407449u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040744eu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0040744eu, 0)) cpu_run_trampoline(cpu, 0x0040744eu);
L_0040744e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x68u)));
L_00407457: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00407408;
        }
L_0040745e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004073e6;
        }
L_00407473: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00407476: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408180(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408180u: goto L_00408180;
        case 0x00408194u: goto L_00408194;
        case 0x004081aau: goto L_004081aa;
        case 0x004081afu: goto L_004081af;
        case 0x004081b7u: goto L_004081b7;
        case 0x004081c0u: goto L_004081c0;
        case 0x004081cdu: goto L_004081cd;
        case 0x004081ddu: goto L_004081dd;
        case 0x004081e4u: goto L_004081e4;
        case 0x004081f2u: goto L_004081f2;
        case 0x004081f9u: goto L_004081f9;
        case 0x004081fcu: goto L_004081fc;
        case 0x00408210u: goto L_00408210;
        default: cpu->eip = entry_eip; return;
    }
L_00408180: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_BE(cpu)) {
            goto L_00408210;
        }
L_00408194: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ebx * 8u)));
        cpu->eax = (uint32_t)(((cpu->ebx * 4u) + 0x4e0e50u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->ecx * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
L_004081aa: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xffffffb4u));
        if (CC_LE(cpu)) {
            goto L_00408210;
        }
L_004081af: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4e1ec0u))));
        if (CC_GE(cpu)) {
            goto L_00408210;
        }
L_004081b7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004081fc;
        }
L_004081c0: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edi + 0x4e0f50u))));
        if (CC_NE(cpu)) {
            goto L_004081fc;
        }
L_004081cd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_004081f9;
        }
L_004081dd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x10000000u));
        if (CC_NE(cpu)) {
            goto L_004081f9;
        }
L_004081e4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->last_call_va = 0x004081edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004081f2u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004081f2u, 0)) cpu_run_trampoline(cpu, 0x004081f2u);
L_004081f2: ;
        { uint32_t _a = (cpu->esi + 0x3cu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0x7fffffffu)); MEM32(cpu, _a) = _v; }
L_004081f9: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_004081fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_A(cpu)) {
            goto L_004081aa;
        }
L_00408210: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00409040(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409040u: goto L_00409040;
        case 0x0040904eu: goto L_0040904e;
        case 0x0040905bu: goto L_0040905b;
        case 0x00409062u: goto L_00409062;
        case 0x00409075u: goto L_00409075;
        case 0x00409093u: goto L_00409093;
        case 0x004090a4u: goto L_004090a4;
        case 0x004090beu: goto L_004090be;
        case 0x004090cau: goto L_004090ca;
        default: cpu->eip = entry_eip; return;
    }
L_00409040: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004090ca;
        }
L_0040904e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_G(cpu)) {
            goto L_004090ca;
        }
L_0040905b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004090ca;
        }
L_00409062: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x800u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x14u)), (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004090ca;
        }
L_00409075: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004090ca;
        }
L_00409093: ;
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_004090be;
        }
L_004090a4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x400000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
L_004090be: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004090ca: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040a8e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a8e0u: goto L_0040a8e0;
        case 0x0040a8fau: goto L_0040a8fa;
        case 0x0040a909u: goto L_0040a909;
        case 0x0040a918u: goto L_0040a918;
        case 0x0040a927u: goto L_0040a927;
        case 0x0040a93cu: goto L_0040a93c;
        case 0x0040a940u: goto L_0040a940;
        case 0x0040a942u: goto L_0040a942;
        case 0x0040a949u: goto L_0040a949;
        case 0x0040a964u: goto L_0040a964;
        case 0x0040a968u: goto L_0040a968;
        case 0x0040a96au: goto L_0040a96a;
        case 0x0040a971u: goto L_0040a971;
        case 0x0040a97cu: goto L_0040a97c;
        default: cpu->eip = entry_eip; return;
    }
L_0040a8e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4904u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->edx + 0xffff0000u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040a927;
        }
L_0040a8fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4908u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040a927;
        }
L_0040a909: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48fcu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040a927;
        }
L_0040a918: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4900u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040a971;
        }
L_0040a927: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4908u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0040a940;
        }
L_0040a93c: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0040a942;
L_0040a940: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_0040a942: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20000u));
        if (CC_G(cpu)) {
            goto L_0040a97c;
        }
L_0040a949: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4900u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x48fcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a968;
        }
L_0040a964: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0040a96a;
L_0040a968: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_0040a96a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20000u));
        if (CC_G(cpu)) {
            goto L_0040a97c;
        }
L_0040a971: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040a97c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0040fe90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040fe90u: goto L_0040fe90;
        case 0x0040fe9eu: goto L_0040fe9e;
        case 0x0040fea8u: goto L_0040fea8;
        case 0x0040feaau: goto L_0040feaa;
        case 0x0040feaeu: goto L_0040feae;
        case 0x0040fed0u: goto L_0040fed0;
        case 0x0040fed3u: goto L_0040fed3;
        case 0x0040fed8u: goto L_0040fed8;
        case 0x0040fedeu: goto L_0040fede;
        case 0x0040fef6u: goto L_0040fef6;
        default: cpu->eip = entry_eip; return;
    }
L_0040fe90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x32e8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040fea8;
        }
L_0040fe9e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x32e8u)) = (uint32_t)(cpu->eax);
        goto L_0040feaa;
L_0040fea8: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0040feaa: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040fef6;
        }
L_0040feae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x32c8u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040fede;
        }
L_0040fed0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
L_0040fed3: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u))));
        if (CC_G(cpu)) {
            goto L_0040fede;
        }
L_0040fed8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040fed3;
        }
L_0040fede: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x0u);
L_0040fef6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004113e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004113e0u: goto L_004113e0;
        case 0x004113f2u: goto L_004113f2;
        case 0x00411406u: goto L_00411406;
        default: cpu->eip = entry_eip; return;
    }
L_004113e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_00411406;
        }
L_004113f2: ;
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x411200u);
L_00411406: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00414eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414eb0u: goto L_00414eb0;
        case 0x00414ebau: goto L_00414eba;
        case 0x00414ec2u: goto L_00414ec2;
        case 0x00414ed4u: goto L_00414ed4;
        case 0x00414ed9u: goto L_00414ed9;
        case 0x00414ee6u: goto L_00414ee6;
        case 0x00414ef2u: goto L_00414ef2;
        case 0x00414f04u: goto L_00414f04;
        case 0x00414f0bu: goto L_00414f0b;
        case 0x00414f13u: goto L_00414f13;
        case 0x00414f3bu: goto L_00414f3b;
        case 0x00414f5bu: goto L_00414f5b;
        case 0x00414f62u: goto L_00414f62;
        case 0x00414f67u: goto L_00414f67;
        case 0x00414f6eu: goto L_00414f6e;
        case 0x00414f7au: goto L_00414f7a;
        case 0x00414f7eu: goto L_00414f7e;
        case 0x00414f97u: goto L_00414f97;
        case 0x00414fa7u: goto L_00414fa7;
        case 0x00414fb9u: goto L_00414fb9;
        case 0x00414fc9u: goto L_00414fc9;
        case 0x00414fd7u: goto L_00414fd7;
        case 0x00414fddu: goto L_00414fdd;
        case 0x00414fe3u: goto L_00414fe3;
        default: cpu->eip = entry_eip; return;
    }
L_00414eb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00414eb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414ebau;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00414ebau, 0)) cpu_run_trampoline(cpu, 0x00414ebau);
L_00414eba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00414fe3;
        }
L_00414ec2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00414fe3;
        }
L_00414ed4: ;
        cpu->ebx = (uint32_t)(0x46edd0u);
L_00414ed9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x5cu)), (uint32_t)(0x97u));
        if (CC_NE(cpu)) {
            goto L_00414fc9;
        }
L_00414ee6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x90u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00414fc9;
        }
L_00414ef2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x198u)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x7fu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xeu));
        if (CC_E(cpu)) {
            goto L_00414fc9;
        }
L_00414f04: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00414f06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414f0bu;
        fn_0046ec10(cpu, 0x0046ec10u);
        if (__builtin_expect(cpu->eip != 0x00414f0bu, 0)) cpu_run_trampoline(cpu, 0x00414f0bu);
L_00414f0b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00414fc9;
        }
L_00414f13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 8u) + 0x3a2u))));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x3bcu)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00414fc9;
        }
L_00414f3b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4cca20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00414f62;
        }
L_00414f5b: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_00414f7a;
L_00414f62: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00414f6e;
        }
L_00414f67: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_00414f7a;
L_00414f6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_00414f7a: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00414fc9;
        }
L_00414f7e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4904u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x3c000u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00414fc9;
        }
L_00414f97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4908u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3c000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00414fc9;
        }
L_00414fa7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48fcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3c000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00414fc9;
        }
L_00414fb9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4900u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3c000u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00414fdd;
        }
L_00414fc9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00414ed9;
        }
L_00414fd7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00414fdd: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00414fe3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419c70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419c70u: goto L_00419c70;
        case 0x00419ccbu: goto L_00419ccb;
        case 0x00419cd5u: goto L_00419cd5;
        case 0x00419ce6u: goto L_00419ce6;
        case 0x00419d38u: goto L_00419d38;
        case 0x00419d43u: goto L_00419d43;
        case 0x00419d4au: goto L_00419d4a;
        case 0x00419d67u: goto L_00419d67;
        case 0x00419d6fu: goto L_00419d6f;
        case 0x00419d7au: goto L_00419d7a;
        case 0x00419d92u: goto L_00419d92;
        case 0x00419d98u: goto L_00419d98;
        case 0x00419dbbu: goto L_00419dbb;
        case 0x00419dc3u: goto L_00419dc3;
        case 0x00419dccu: goto L_00419dcc;
        case 0x00419debu: goto L_00419deb;
        case 0x00419df1u: goto L_00419df1;
        case 0x00419e14u: goto L_00419e14;
        case 0x00419e1cu: goto L_00419e1c;
        case 0x00419e2bu: goto L_00419e2b;
        case 0x00419e48u: goto L_00419e48;
        case 0x00419e4eu: goto L_00419e4e;
        case 0x00419e71u: goto L_00419e71;
        case 0x00419e76u: goto L_00419e76;
        case 0x00419e81u: goto L_00419e81;
        case 0x00419e8bu: goto L_00419e8b;
        case 0x00419e8eu: goto L_00419e8e;
        default: cpu->eip = entry_eip; return;
    }
L_00419c70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->edx = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4cca20u)));
        cpu->last_call_va = 0x00419cc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419ccbu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00419ccbu, 0)) cpu_run_trampoline(cpu, 0x00419ccbu);
L_00419ccb: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00419e8e;
        }
L_00419cd5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        { uint32_t _a = (cpu->ebx + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00419ce1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419ce6u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00419ce6u, 0)) cpu_run_trampoline(cpu, 0x00419ce6u);
L_00419ce6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x800u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        MEM32(cpu, (cpu->ebx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xeu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebx + 0x74u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00419d6f;
        }
L_00419d38: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + cpu->esi + 0xffffffefu)), (uint8_t)(0x20u));
        cpu->edx = (uint32_t)((cpu->eax + cpu->esi + 0xffffffecu));
        if (CC_E(cpu)) {
            goto L_00419d6f;
        }
L_00419d43: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + cpu->esi + 0xfffffff0u)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419d6f;
        }
L_00419d4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0xffffffe4u)));
        { uint32_t _a = (cpu->eax + cpu->esi + 0x1bu); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->eax + cpu->esi + 0x18u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x4000000u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00419d62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419d67u;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419d67u, 0)) cpu_run_trampoline(cpu, 0x00419d67u);
L_00419d67: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00419d6f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00419dc3;
        }
L_00419d7a: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x18u)));
        op_test32(cpu, cpu->edi, (uint32_t)(0x20000000u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        if (CC_E(cpu)) {
            goto L_00419dc3;
        }
L_00419d92: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x1cu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419dc3;
        }
L_00419d98: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x4000000u)));
        MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x2000000u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00419db6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419dbbu;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419dbbu, 0)) cpu_run_trampoline(cpu, 0x00419dbbu);
L_00419dbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00419dc3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00419e1c;
        }
L_00419dcc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x18u)));
        op_test32(cpu, cpu->edi, (uint32_t)(0x20000000u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        if (CC_E(cpu)) {
            goto L_00419e1c;
        }
L_00419deb: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x1cu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419e1c;
        }
L_00419df1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00419e0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419e14u;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419e14u, 0)) cpu_run_trampoline(cpu, 0x00419e14u);
L_00419e14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00419e1c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00419e76;
        }
L_00419e2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x20000000u));
        if (CC_E(cpu)) {
            goto L_00419e76;
        }
L_00419e48: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x1cu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419e76;
        }
L_00419e4e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x8000000u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00419e6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419e71u;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419e71u, 0)) cpu_run_trampoline(cpu, 0x00419e71u);
L_00419e71: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00419e76: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00419e7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419e81u;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419e81u, 0)) cpu_run_trampoline(cpu, 0x00419e81u);
L_00419e81: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00419e86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419e8bu;
        fn_00419840(cpu, 0x00419840u);
        if (__builtin_expect(cpu->eip != 0x00419e8bu, 0)) cpu_run_trampoline(cpu, 0x00419e8bu);
L_00419e8b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00419e8e: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041ba70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ba70u: goto L_0041ba70;
        case 0x0041ba7fu: goto L_0041ba7f;
        case 0x0041ba85u: goto L_0041ba85;
        case 0x0041ba92u: goto L_0041ba92;
        case 0x0041ba9cu: goto L_0041ba9c;
        case 0x0041baaau: goto L_0041baaa;
        case 0x0041bab0u: goto L_0041bab0;
        default: cpu->eip = entry_eip; return;
    }
L_0041ba70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(0x4u);
L_0041ba7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041baaa;
        }
L_0041ba85: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0041ba9c;
        }
L_0041ba92: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041baaa;
        }
L_0041ba9c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x47u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041baa5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041baaau;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041baaau, 0)) cpu_run_trampoline(cpu, 0x0041baaau);
L_0041baaa: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041ba7f;
        }
L_0041bab0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041d4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d4f0u: goto L_0041d4f0;
        case 0x0041d4fau: goto L_0041d4fa;
        case 0x0041d4fdu: goto L_0041d4fd;
        default: cpu->eip = entry_eip; return;
    }
L_0041d4f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38c4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041d4fd;
        }
L_0041d4fa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d4fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->edx + 0x18u));
        MEM32(cpu, (0x4e38c4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38b8u)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x4e38a0u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38b8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38c8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4e38b8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4e38c8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041f000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f000u: goto L_0041f000;
        case 0x0041f014u: goto L_0041f014;
        case 0x0041f01eu: goto L_0041f01e;
        case 0x0041f026u: goto L_0041f026;
        case 0x0041f035u: goto L_0041f035;
        case 0x0041f03au: goto L_0041f03a;
        case 0x0041f03eu: goto L_0041f03e;
        case 0x0041f043u: goto L_0041f043;
        case 0x0041f047u: goto L_0041f047;
        case 0x0041f04fu: goto L_0041f04f;
        case 0x0041f053u: goto L_0041f053;
        case 0x0041f05bu: goto L_0041f05b;
        case 0x0041f05fu: goto L_0041f05f;
        case 0x0041f067u: goto L_0041f067;
        case 0x0041f06bu: goto L_0041f06b;
        case 0x0041f073u: goto L_0041f073;
        case 0x0041f077u: goto L_0041f077;
        case 0x0041f07fu: goto L_0041f07f;
        case 0x0041f083u: goto L_0041f083;
        case 0x0041f08bu: goto L_0041f08b;
        case 0x0041f08fu: goto L_0041f08f;
        case 0x0041f097u: goto L_0041f097;
        default: cpu->eip = entry_eip; return;
    }
L_0041f000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041f097;
        }
L_0041f014: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041f097;
        }
L_0041f01e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x50u));
        if (CC_A(cpu)) {
            goto L_0041f097;
        }
L_0041f026: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x41f0c4u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x41f09cu))) {
            case 0x0041f035u: goto L_0041f035;
            case 0x0041f03eu: goto L_0041f03e;
            case 0x0041f047u: goto L_0041f047;
            case 0x0041f053u: goto L_0041f053;
            case 0x0041f05fu: goto L_0041f05f;
            case 0x0041f06bu: goto L_0041f06b;
            case 0x0041f077u: goto L_0041f077;
            case 0x0041f083u: goto L_0041f083;
            case 0x0041f08fu: goto L_0041f08f;
            case 0x0041f097u: goto L_0041f097;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x41f09cu))); return;
        }
L_0041f035: ;
        cpu->last_call_va = 0x0041f035u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f03au;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x0041f03au, 0)) cpu_run_trampoline(cpu, 0x0041f03au);
L_0041f03a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f03e: ;
        cpu->last_call_va = 0x0041f03eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f043u;
        fn_0048cd50(cpu, 0x0048cd50u);
        if (__builtin_expect(cpu->eip != 0x0041f043u, 0)) cpu_run_trampoline(cpu, 0x0041f043u);
L_0041f043: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f047: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0041f04au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f04fu;
        fn_0048bb40(cpu, 0x0048bb40u);
        if (__builtin_expect(cpu->eip != 0x0041f04fu, 0)) cpu_run_trampoline(cpu, 0x0041f04fu);
L_0041f04f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f053: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0041f056u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f05bu;
        fn_0048bd60(cpu, 0x0048bd60u);
        if (__builtin_expect(cpu->eip != 0x0041f05bu, 0)) cpu_run_trampoline(cpu, 0x0041f05bu);
L_0041f05b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f05f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0041f062u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f067u;
        fn_0048ce20(cpu, 0x0048ce20u);
        if (__builtin_expect(cpu->eip != 0x0041f067u, 0)) cpu_run_trampoline(cpu, 0x0041f067u);
L_0041f067: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f06b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0041f06eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f073u;
        fn_0048cf30(cpu, 0x0048cf30u);
        if (__builtin_expect(cpu->eip != 0x0041f073u, 0)) cpu_run_trampoline(cpu, 0x0041f073u);
L_0041f073: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f077: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0041f07au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f07fu;
        fn_0048d050(cpu, 0x0048d050u);
        if (__builtin_expect(cpu->eip != 0x0041f07fu, 0)) cpu_run_trampoline(cpu, 0x0041f07fu);
L_0041f07f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f083: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0041f086u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f08bu;
        fn_0048d1b0(cpu, 0x0048d1b0u);
        if (__builtin_expect(cpu->eip != 0x0041f08bu, 0)) cpu_run_trampoline(cpu, 0x0041f08bu);
L_0041f08b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041f08f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0041f092u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f097u;
        fn_0048d240(cpu, 0x0048d240u);
        if (__builtin_expect(cpu->eip != 0x0041f097u, 0)) cpu_run_trampoline(cpu, 0x0041f097u);
L_0041f097: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004206b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004206b0u: goto L_004206b0;
        case 0x004206c1u: goto L_004206c1;
        case 0x004206c5u: goto L_004206c5;
        case 0x004206dcu: goto L_004206dc;
        case 0x004206f1u: goto L_004206f1;
        default: cpu->eip = entry_eip; return;
    }
L_004206b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004206bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004206c1u;
        fn_004700a0(cpu, 0x004700a0u);
        if (__builtin_expect(cpu->eip != 0x004206c1u, 0)) cpu_run_trampoline(cpu, 0x004206c1u);
L_004206c1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004206dc;
        }
L_004206c5: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        goto L_004206f1;
L_004206dc: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
L_004206f1: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x4e3c30u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420c60(CPU* cpu, uint32_t entry_eip) {
L_00420c60: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (0x4e49a0u)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (0x4e4a90u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421eb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421eb0u: goto L_00421eb0;
        case 0x00421ec0u: goto L_00421ec0;
        default: cpu->eip = entry_eip; return;
    }
L_00421eb0: ;
        goto L_00421ec0;
L_00421ec0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b363cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b3640u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3648u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffecu)));
        MEM32(cpu, (0x4f05b0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b364cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffecu)));
        MEM32(cpu, (0x4f05bcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (0x4f05b4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f05b8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f05c0u)) = (uint32_t)(0x2000000au);
        MEM32(cpu, (0x4f05c4u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f05c8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f05ccu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f05d0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f05d4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f05d8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f05dcu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423bb0u: goto L_00423bb0;
        case 0x00423be2u: goto L_00423be2;
        case 0x00423be7u: goto L_00423be7;
        case 0x00423bf0u: goto L_00423bf0;
        case 0x00423c22u: goto L_00423c22;
        case 0x00423c37u: goto L_00423c37;
        case 0x00423c49u: goto L_00423c49;
        case 0x00423c84u: goto L_00423c84;
        case 0x00423c97u: goto L_00423c97;
        case 0x00423c9cu: goto L_00423c9c;
        case 0x00423ca4u: goto L_00423ca4;
        case 0x00423ca9u: goto L_00423ca9;
        case 0x00423cb1u: goto L_00423cb1;
        case 0x00423cb4u: goto L_00423cb4;
        case 0x00423cb8u: goto L_00423cb8;
        case 0x00423cbcu: goto L_00423cbc;
        case 0x00423cc0u: goto L_00423cc0;
        case 0x00423cd0u: goto L_00423cd0;
        case 0x00423cddu: goto L_00423cdd;
        case 0x00423ce3u: goto L_00423ce3;
        case 0x00423ce5u: goto L_00423ce5;
        case 0x00423ce7u: goto L_00423ce7;
        case 0x00423cefu: goto L_00423cef;
        case 0x00423cf7u: goto L_00423cf7;
        case 0x00423cffu: goto L_00423cff;
        case 0x00423d04u: goto L_00423d04;
        default: cpu->eip = entry_eip; return;
    }
L_00423bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x6u);
        cpu->esi = (uint32_t)(0x4b3730u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffdcu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00423bddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423be2u;
        fn_00408360(cpu, 0x00408360u);
        if (__builtin_expect(cpu->eip != 0x00423be2u, 0)) cpu_run_trampoline(cpu, 0x00423be2u);
L_00423be2: ;
        cpu->last_call_va = 0x00423be2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423be7u;
        fn_004082b0(cpu, 0x004082b0u);
        if (__builtin_expect(cpu->eip != 0x00423be7u, 0)) cpu_run_trampoline(cpu, 0x00423be7u);
L_00423be7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00423bebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423bf0u;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x00423bf0u, 0)) cpu_run_trampoline(cpu, 0x00423bf0u);
L_00423bf0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000012u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffe20u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00423c1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423c22u;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x00423c22u, 0)) cpu_run_trampoline(cpu, 0x00423c22u);
L_00423c22: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00423c32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423c37u;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x00423c37u, 0)) cpu_run_trampoline(cpu, 0x00423c37u);
L_00423c37: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00423c44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423c49u;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x00423c49u, 0)) cpu_run_trampoline(cpu, 0x00423c49u);
L_00423c49: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000014u);
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00423c7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423c84u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00423c84u, 0)) cpu_run_trampoline(cpu, 0x00423c84u);
L_00423c84: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x32u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00423c92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423c97u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00423c97u, 0)) cpu_run_trampoline(cpu, 0x00423c97u);
L_00423c97: ;
        cpu->last_call_va = 0x00423c97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423c9cu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00423c9cu, 0)) cpu_run_trampoline(cpu, 0x00423c9cu);
L_00423c9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x00423c9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423ca4u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00423ca4u, 0)) cpu_run_trampoline(cpu, 0x00423ca4u);
L_00423ca4: ;
        cpu->last_call_va = 0x00423ca4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423ca9u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00423ca9u, 0)) cpu_run_trampoline(cpu, 0x00423ca9u);
L_00423ca9: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00423cacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423cb1u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00423cb1u, 0)) cpu_run_trampoline(cpu, 0x00423cb1u);
L_00423cb1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_00423cb4: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00423cc0;
        }
L_00423cb8: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00423cbau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423cbcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00423cbcu, 0)) cpu_run_trampoline(cpu, 0x00423cbcu); }
L_00423cbc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00423ce5;
        }
L_00423cc0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00423ccbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423cd0u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00423cd0u, 0)) cpu_run_trampoline(cpu, 0x00423cd0u);
L_00423cd0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00423cd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423cddu;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00423cddu, 0)) cpu_run_trampoline(cpu, 0x00423cddu);
L_00423cdd: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00423ce7;
        }
L_00423ce3: ;
        goto L_00423cb4;
L_00423ce5: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00423ce7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x00423ceau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423cefu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00423cefu, 0)) cpu_run_trampoline(cpu, 0x00423cefu);
L_00423cef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x00423cf2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423cf7u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00423cf7u, 0)) cpu_run_trampoline(cpu, 0x00423cf7u);
L_00423cf7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00423cfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423cffu;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x00423cffu, 0)) cpu_run_trampoline(cpu, 0x00423cffu);
L_00423cff: ;
        cpu->last_call_va = 0x00423cffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423d04u;
        fn_00408310(cpu, 0x00408310u);
        if (__builtin_expect(cpu->eip != 0x00423d04u, 0)) cpu_run_trampoline(cpu, 0x00423d04u);
L_00423d04: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00425070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425070u: goto L_00425070;
        case 0x00446aa0u: goto L_00446aa0;
        case 0x00446aaeu: goto L_00446aae;
        case 0x00446ac1u: goto L_00446ac1;
        default: cpu->eip = entry_eip; return;
    }
L_00425070: ;
        goto L_00446aa0;
L_00446aa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->last_call_va = 0x00446aa9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446aaeu;
        fn_00446a80(cpu, 0x00446a80u);
        if (__builtin_expect(cpu->eip != 0x00446aaeu, 0)) cpu_run_trampoline(cpu, 0x00446aaeu);
L_00446aae: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x2bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffd4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00446abcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446ac1u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00446ac1u, 0)) cpu_run_trampoline(cpu, 0x00446ac1u);
L_00446ac1: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426be0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426be0u: goto L_00426be0;
        case 0x00426c09u: goto L_00426c09;
        case 0x00426c0eu: goto L_00426c0e;
        case 0x00426c15u: goto L_00426c15;
        case 0x00426c1du: goto L_00426c1d;
        case 0x00426c2fu: goto L_00426c2f;
        case 0x00426c36u: goto L_00426c36;
        case 0x00426c3cu: goto L_00426c3c;
        case 0x00426c46u: goto L_00426c46;
        case 0x00426c4eu: goto L_00426c4e;
        case 0x00426c58u: goto L_00426c58;
        case 0x00426c5du: goto L_00426c5d;
        case 0x00426c71u: goto L_00426c71;
        case 0x00426c79u: goto L_00426c79;
        case 0x00426c87u: goto L_00426c87;
        case 0x00426c8fu: goto L_00426c8f;
        case 0x00426c95u: goto L_00426c95;
        case 0x00426ca7u: goto L_00426ca7;
        case 0x00426caeu: goto L_00426cae;
        case 0x00426cb4u: goto L_00426cb4;
        case 0x00426cbeu: goto L_00426cbe;
        case 0x00426cc8u: goto L_00426cc8;
        case 0x00426ccdu: goto L_00426ccd;
        case 0x00426cd1u: goto L_00426cd1;
        case 0x00426cddu: goto L_00426cdd;
        case 0x00426cdfu: goto L_00426cdf;
        case 0x00426ce8u: goto L_00426ce8;
        case 0x00426cedu: goto L_00426ced;
        case 0x00426cf1u: goto L_00426cf1;
        case 0x00426cf6u: goto L_00426cf6;
        case 0x00426d02u: goto L_00426d02;
        case 0x00426d04u: goto L_00426d04;
        case 0x00426d09u: goto L_00426d09;
        case 0x00426d0du: goto L_00426d0d;
        case 0x00426d12u: goto L_00426d12;
        case 0x00426d17u: goto L_00426d17;
        case 0x00426d23u: goto L_00426d23;
        case 0x00426d25u: goto L_00426d25;
        case 0x00426d2du: goto L_00426d2d;
        case 0x00426d39u: goto L_00426d39;
        case 0x00426d41u: goto L_00426d41;
        case 0x00426d47u: goto L_00426d47;
        case 0x00426d59u: goto L_00426d59;
        case 0x00426d60u: goto L_00426d60;
        case 0x00426d66u: goto L_00426d66;
        case 0x00426d70u: goto L_00426d70;
        case 0x00426d77u: goto L_00426d77;
        case 0x00426d7fu: goto L_00426d7f;
        case 0x00426d84u: goto L_00426d84;
        default: cpu->eip = entry_eip; return;
    }
L_00426be0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7234u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x529e20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b5404u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4b53d8u);
        MEM32(cpu, (0x4b5400u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426c04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c09u;
        fn_00407d20(cpu, 0x00407d20u);
        if (__builtin_expect(cpu->eip != 0x00426c09u, 0)) cpu_run_trampoline(cpu, 0x00426c09u);
L_00426c09: ;
        cpu->last_call_va = 0x00426c09u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c0eu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00426c0eu, 0)) cpu_run_trampoline(cpu, 0x00426c0eu);
L_00426c0e: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426c10u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c15u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00426c15u, 0)) cpu_run_trampoline(cpu, 0x00426c15u);
L_00426c15: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00426c3c;
        }
L_00426c1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x529e20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b38u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426c2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c2fu;
        fn_00426d90(cpu, 0x00426d90u);
        if (__builtin_expect(cpu->eip != 0x00426c2fu, 0)) cpu_run_trampoline(cpu, 0x00426c2fu);
L_00426c2f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426c31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c36u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00426c36u, 0)) cpu_run_trampoline(cpu, 0x00426c36u);
L_00426c36: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00426c1d;
        }
L_00426c3c: ;
        cpu->ecx = (uint32_t)(0x4b5490u);
        cpu->last_call_va = 0x00426c41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c46u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00426c46u, 0)) cpu_run_trampoline(cpu, 0x00426c46u);
L_00426c46: ;
        op_cmp32(cpu, MEM32(cpu, (0x551b1cu)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00426c58;
        }
L_00426c4e: ;
        cpu->ecx = (uint32_t)(0x4b5438u);
        cpu->last_call_va = 0x00426c53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c58u;
        fn_00407e80(cpu, 0x00407e80u);
        if (__builtin_expect(cpu->eip != 0x00426c58u, 0)) cpu_run_trampoline(cpu, 0x00426c58u);
L_00426c58: ;
        cpu->last_call_va = 0x00426c58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c5du;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00426c5du, 0)) cpu_run_trampoline(cpu, 0x00426c5du);
L_00426c5d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00426c6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c71u;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00426c71u, 0)) cpu_run_trampoline(cpu, 0x00426c71u);
L_00426c71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->last_call_va = 0x00426c74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c79u;
        fn_00408470(cpu, 0x00408470u);
        if (__builtin_expect(cpu->eip != 0x00426c79u, 0)) cpu_run_trampoline(cpu, 0x00426c79u);
L_00426c79: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x426820u));
        if (CC_NE(cpu)) {
            goto L_00426d2d;
        }
L_00426c87: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00426c8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426c8fu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00426c8fu, 0)) cpu_run_trampoline(cpu, 0x00426c8fu);
L_00426c8f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00426cb4;
        }
L_00426c95: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x529e20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b38u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426ca2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ca7u;
        fn_00426df0(cpu, 0x00426df0u);
        if (__builtin_expect(cpu->eip != 0x00426ca7u, 0)) cpu_run_trampoline(cpu, 0x00426ca7u);
L_00426ca7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426ca9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426caeu;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00426caeu, 0)) cpu_run_trampoline(cpu, 0x00426caeu);
L_00426cae: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00426c95;
        }
L_00426cb4: ;
        cpu->ecx = (uint32_t)(0x4e4af0u);
        cpu->last_call_va = 0x00426cb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426cbeu;
        fn_00449640(cpu, 0x00449640u);
        if (__builtin_expect(cpu->eip != 0x00426cbeu, 0)) cpu_run_trampoline(cpu, 0x00426cbeu);
L_00426cbe: ;
        cpu->ecx = (uint32_t)(0x4e4b38u);
        cpu->last_call_va = 0x00426cc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426cc8u;
        fn_00449650(cpu, 0x00449650u);
        if (__builtin_expect(cpu->eip != 0x00426cc8u, 0)) cpu_run_trampoline(cpu, 0x00426cc8u);
L_00426cc8: ;
        cpu->last_call_va = 0x00426cc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ccdu;
        fn_00449360(cpu, 0x00449360u);
        if (__builtin_expect(cpu->eip != 0x00426ccdu, 0)) cpu_run_trampoline(cpu, 0x00426ccdu);
L_00426ccd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00426cdf;
        }
L_00426cd1: ;
        cpu->edx = (uint32_t)(0x4c7d18u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426cd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426cddu;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00426cddu, 0)) cpu_run_trampoline(cpu, 0x00426cddu);
L_00426cdd: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00426cdf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426d25;
        }
L_00426ce8: ;
        cpu->last_call_va = 0x00426ce8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426cedu;
        fn_00449450(cpu, 0x00449450u);
        if (__builtin_expect(cpu->eip != 0x00426cedu, 0)) cpu_run_trampoline(cpu, 0x00426cedu);
L_00426ced: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00426d04;
        }
L_00426cf1: ;
        cpu->last_call_va = 0x00426cf1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426cf6u;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00426cf6u, 0)) cpu_run_trampoline(cpu, 0x00426cf6u);
L_00426cf6: ;
        cpu->edx = (uint32_t)(0x4c7cc8u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426cfdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d02u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00426d02u, 0)) cpu_run_trampoline(cpu, 0x00426d02u);
L_00426d02: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00426d04: ;
        cpu->last_call_va = 0x00426d04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d09u;
        fn_00449520(cpu, 0x00449520u);
        if (__builtin_expect(cpu->eip != 0x00426d09u, 0)) cpu_run_trampoline(cpu, 0x00426d09u);
L_00426d09: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00426d25;
        }
L_00426d0d: ;
        cpu->last_call_va = 0x00426d0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d12u;
        fn_004497d0(cpu, 0x004497d0u);
        if (__builtin_expect(cpu->eip != 0x00426d12u, 0)) cpu_run_trampoline(cpu, 0x00426d12u);
L_00426d12: ;
        cpu->last_call_va = 0x00426d12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d17u;
        fn_004498b0(cpu, 0x004498b0u);
        if (__builtin_expect(cpu->eip != 0x00426d17u, 0)) cpu_run_trampoline(cpu, 0x00426d17u);
L_00426d17: ;
        cpu->edx = (uint32_t)(0x4c7c98u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00426d1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d23u;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00426d23u, 0)) cpu_run_trampoline(cpu, 0x00426d23u);
L_00426d23: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00426d25: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x426820u));
        if (CC_E(cpu)) {
            goto L_00426d39;
        }
L_00426d2d: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x423750u));
        if (CC_NE(cpu)) {
            goto L_00426c71;
        }
L_00426d39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00426d3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d41u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00426d41u, 0)) cpu_run_trampoline(cpu, 0x00426d41u);
L_00426d41: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00426d66;
        }
L_00426d47: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x529e20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4b38u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426d54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d59u;
        fn_00426df0(cpu, 0x00426df0u);
        if (__builtin_expect(cpu->eip != 0x00426d59u, 0)) cpu_run_trampoline(cpu, 0x00426d59u);
L_00426d59: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00426d5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d60u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00426d60u, 0)) cpu_run_trampoline(cpu, 0x00426d60u);
L_00426d60: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00426d47;
        }
L_00426d66: ;
        cpu->ecx = (uint32_t)(0x4e4af0u);
        cpu->last_call_va = 0x00426d6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d70u;
        fn_00426e20(cpu, 0x00426e20u);
        if (__builtin_expect(cpu->eip != 0x00426d70u, 0)) cpu_run_trampoline(cpu, 0x00426d70u);
L_00426d70: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00426d72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d77u;
        fn_00420ad0(cpu, 0x00420ad0u);
        if (__builtin_expect(cpu->eip != 0x00426d77u, 0)) cpu_run_trampoline(cpu, 0x00426d77u);
L_00426d77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00426d7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d7fu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00426d7fu, 0)) cpu_run_trampoline(cpu, 0x00426d7fu);
L_00426d7f: ;
        cpu->last_call_va = 0x00426d7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426d84u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00426d84u, 0)) cpu_run_trampoline(cpu, 0x00426d84u);
L_00426d84: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428f90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428f90u: goto L_00428f90;
        case 0x00428f9du: goto L_00428f9d;
        case 0x00428fb7u: goto L_00428fb7;
        case 0x00428fc9u: goto L_00428fc9;
        case 0x00428fcdu: goto L_00428fcd;
        case 0x00428fd6u: goto L_00428fd6;
        default: cpu->eip = entry_eip; return;
    }
L_00428f90: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0548u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00428fd6;
        }
L_00428f9d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(0xbfffffffu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00428fc9;
        }
L_00428fb7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00428fb7;
        }
L_00428fc9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00428fd6;
        }
L_00428fcd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_00428fd6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042b3b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042b3b0u: goto L_0042b3b0;
        case 0x0042b3cau: goto L_0042b3ca;
        case 0x0042b3d1u: goto L_0042b3d1;
        case 0x0042b3d7u: goto L_0042b3d7;
        case 0x0042b3e6u: goto L_0042b3e6;
        case 0x0042b3f2u: goto L_0042b3f2;
        case 0x0042b3fbu: goto L_0042b3fb;
        case 0x0042b403u: goto L_0042b403;
        case 0x0042b410u: goto L_0042b410;
        case 0x0042b41cu: goto L_0042b41c;
        case 0x0042b424u: goto L_0042b424;
        case 0x0042b42du: goto L_0042b42d;
        case 0x0042b436u: goto L_0042b436;
        case 0x0042b43fu: goto L_0042b43f;
        case 0x0042b450u: goto L_0042b450;
        case 0x0042b45au: goto L_0042b45a;
        case 0x0042b460u: goto L_0042b460;
        case 0x0042b46bu: goto L_0042b46b;
        case 0x0042b474u: goto L_0042b474;
        case 0x0042b481u: goto L_0042b481;
        case 0x0042b490u: goto L_0042b490;
        case 0x0042b49fu: goto L_0042b49f;
        case 0x0042b4abu: goto L_0042b4ab;
        case 0x0042b4b4u: goto L_0042b4b4;
        case 0x0042b4bcu: goto L_0042b4bc;
        case 0x0042b4c9u: goto L_0042b4c9;
        case 0x0042b4d5u: goto L_0042b4d5;
        case 0x0042b4dbu: goto L_0042b4db;
        case 0x0042b4e7u: goto L_0042b4e7;
        case 0x0042b4efu: goto L_0042b4ef;
        case 0x0042b4fcu: goto L_0042b4fc;
        case 0x0042b500u: goto L_0042b500;
        case 0x0042b51eu: goto L_0042b51e;
        case 0x0042b525u: goto L_0042b525;
        case 0x0042b543u: goto L_0042b543;
        case 0x0042b54au: goto L_0042b54a;
        case 0x0042b568u: goto L_0042b568;
        case 0x0042b56fu: goto L_0042b56f;
        case 0x0042b58du: goto L_0042b58d;
        case 0x0042b599u: goto L_0042b599;
        case 0x0042b5b7u: goto L_0042b5b7;
        case 0x0042b5bcu: goto L_0042b5bc;
        case 0x0042b5c0u: goto L_0042b5c0;
        case 0x0042b5d9u: goto L_0042b5d9;
        case 0x0042b5eeu: goto L_0042b5ee;
        case 0x0042b5f5u: goto L_0042b5f5;
        case 0x0042b5fbu: goto L_0042b5fb;
        case 0x0042b600u: goto L_0042b600;
        case 0x0042b608u: goto L_0042b608;
        case 0x0042b615u: goto L_0042b615;
        case 0x0042b624u: goto L_0042b624;
        case 0x0042b637u: goto L_0042b637;
        case 0x0042b644u: goto L_0042b644;
        case 0x0042b64du: goto L_0042b64d;
        case 0x0042b656u: goto L_0042b656;
        case 0x0042b65fu: goto L_0042b65f;
        case 0x0042b669u: goto L_0042b669;
        case 0x0042b66du: goto L_0042b66d;
        case 0x0042b68fu: goto L_0042b68f;
        case 0x0042b696u: goto L_0042b696;
        case 0x0042b6b8u: goto L_0042b6b8;
        case 0x0042b6bfu: goto L_0042b6bf;
        case 0x0042b6e1u: goto L_0042b6e1;
        case 0x0042b6e8u: goto L_0042b6e8;
        case 0x0042b70au: goto L_0042b70a;
        case 0x0042b71au: goto L_0042b71a;
        case 0x0042b71fu: goto L_0042b71f;
        case 0x0042b72fu: goto L_0042b72f;
        case 0x0042b735u: goto L_0042b735;
        case 0x0042b753u: goto L_0042b753;
        case 0x0042b75au: goto L_0042b75a;
        case 0x0042b778u: goto L_0042b778;
        case 0x0042b77fu: goto L_0042b77f;
        case 0x0042b79du: goto L_0042b79d;
        case 0x0042b7a4u: goto L_0042b7a4;
        case 0x0042b7c2u: goto L_0042b7c2;
        case 0x0042b7cau: goto L_0042b7ca;
        case 0x0042b7d0u: goto L_0042b7d0;
        case 0x0042b7d4u: goto L_0042b7d4;
        case 0x0042b7e0u: goto L_0042b7e0;
        case 0x0042b7e9u: goto L_0042b7e9;
        case 0x0042b7f0u: goto L_0042b7f0;
        case 0x0042b802u: goto L_0042b802;
        case 0x0042b822u: goto L_0042b822;
        case 0x0042b824u: goto L_0042b824;
        case 0x0042b829u: goto L_0042b829;
        case 0x0042b835u: goto L_0042b835;
        case 0x0042b849u: goto L_0042b849;
        default: cpu->eip = entry_eip; return;
    }
L_0042b3b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042b849;
        }
L_0042b3ca: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42b854u))) {
            case 0x0042b3d1u: goto L_0042b3d1;
            case 0x0042b450u: goto L_0042b450;
            case 0x0042b490u: goto L_0042b490;
            case 0x0042b49fu: goto L_0042b49f;
            case 0x0042b5b7u: goto L_0042b5b7;
            case 0x0042b849u: goto L_0042b849;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42b854u))); return;
        }
L_0042b3d1: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x2au)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0042b3e6;
        }
L_0042b3d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042b849;
        }
L_0042b3e6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0042b829;
        }
L_0042b3f2: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042b829;
        }
L_0042b3fb: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042b849;
        }
L_0042b403: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x20u))));
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0042b41c;
        }
L_0042b410: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b41c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042b58d;
        }
L_0042b424: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x4u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042b58d;
        }
L_0042b42d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x8u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042b58d;
        }
L_0042b436: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042b58d;
        }
L_0042b43f: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xf0u))));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b450: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042b474;
        }
L_0042b45a: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edx + 0x2au)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0042b49f;
        }
L_0042b460: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0042b49f;
        }
L_0042b46b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b474: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2au))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_0042b49f;
        }
L_0042b481: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x42b874u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x42b864u))) {
            case 0x0042b3d1u: goto L_0042b3d1;
            case 0x0042b450u: goto L_0042b450;
            case 0x0042b490u: goto L_0042b490;
            case 0x0042b49fu: goto L_0042b49f;
            case 0x0042b5b7u: goto L_0042b5b7;
            case 0x0042b849u: goto L_0042b849;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x42b864u))); return;
        }
L_0042b490: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042b849;
        }
L_0042b49f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0042b829;
        }
L_0042b4ab: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042b829;
        }
L_0042b4b4: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042b849;
        }
L_0042b4bc: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x20u))));
        SET_BL(cpu, (uint8_t)(CL(cpu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0042b4d5;
        }
L_0042b4c9: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b4d5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042b4e7;
        }
L_0042b4db: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b4e7: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0042b599;
        }
L_0042b4ef: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x98u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042b599;
        }
L_0042b4fc: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042b51e;
        }
L_0042b500: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b599;
        }
L_0042b51e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042b543;
        }
L_0042b525: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b599;
        }
L_0042b543: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042b568;
        }
L_0042b54a: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b599;
        }
L_0042b568: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042b58d;
        }
L_0042b56f: ;
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0042b599;
        }
L_0042b58d: ;
        cpu->eax = (uint32_t)(0x2u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b599: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xf0u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b5b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0042b5c0;
        }
L_0042b5bc: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0042b5d9;
L_0042b5c0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(0x3u);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
L_0042b5d9: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0042b824;
        }
L_0042b5ee: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
L_0042b5f5: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0042b608;
        }
L_0042b5fb: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0042b608;
        }
L_0042b600: ;
        { uint32_t _a = (cpu->eax + 0x1cu); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xf7u)); MEM8(cpu, _a) = _v; }
        MEM8(cpu, (cpu->eax + 0x20u)) = (uint8_t)(0x0u);
L_0042b608: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2au))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1fu));
        if (CC_A(cpu)) {
            goto L_0042b637;
        }
L_0042b615: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x42b8a4u))));
        switch (MEM32(cpu, ((cpu->ebx * 4u) + 0x42b894u))) {
            case 0x0042b624u: goto L_0042b624;
            case 0x0042b637u: goto L_0042b637;
            case 0x0042b849u: goto L_0042b849;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ebx * 4u) + 0x42b894u))); return;
        }
L_0042b624: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x4000u));
        if (CC_E(cpu)) {
            goto L_0042b849;
        }
L_0042b637: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        op_test8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042b849;
        }
L_0042b644: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0042b7e9;
        }
L_0042b64d: ;
        op_test8(cpu, DH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042b7e9;
        }
L_0042b656: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0042b71f;
        }
L_0042b65f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042b7f0;
        }
L_0042b669: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042b68f;
        }
L_0042b66d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b7c2;
        }
L_0042b68f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b6b8;
        }
L_0042b696: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b7c2;
        }
L_0042b6b8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b6e1;
        }
L_0042b6bf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b7c2;
        }
L_0042b6e1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b70a;
        }
L_0042b6e8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b7c2;
        }
L_0042b70a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x98u)), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0042b7f0;
        }
L_0042b71a: ;
        goto L_0042b7c2;
L_0042b71f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x98u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0042b7c2;
        }
L_0042b72f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b753;
        }
L_0042b735: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b7c2;
        }
L_0042b753: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b778;
        }
L_0042b75a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b7c2;
        }
L_0042b778: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b79d;
        }
L_0042b77f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042b7c2;
        }
L_0042b79d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b7f0;
        }
L_0042b7a4: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b7f0;
        }
L_0042b7c2: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x20u))));
        op_test8(cpu, BL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0042b7f0;
        }
L_0042b7ca: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0042b7d4;
        }
L_0042b7d0: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042b7f0;
        }
L_0042b7d4: ;
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        SET_DL(cpu, (uint8_t)(op_sar8(cpu, DL(cpu), (uint8_t)(0x4u))));
        SET_DL(cpu, (uint8_t)(op_xor8(cpu, DL(cpu), (uint8_t)(BL(cpu)))));
        op_test8(cpu, DL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_0042b7e9;
        }
L_0042b7e0: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        goto L_0042b7f0;
L_0042b7e9: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_0042b7f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0042b5f5;
        }
L_0042b802: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        if (CC_L(cpu)) {
            goto L_0042b5ee;
        }
L_0042b822: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0042b824: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042b835;
        }
L_0042b829: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b835: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042b849: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042cf70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042cf70u: goto L_0042cf70;
        case 0x0042cf80u: goto L_0042cf80;
        case 0x0042cf8fu: goto L_0042cf8f;
        case 0x0042cf93u: goto L_0042cf93;
        case 0x0042cf97u: goto L_0042cf97;
        case 0x0042cf9eu: goto L_0042cf9e;
        case 0x0042cfc3u: goto L_0042cfc3;
        case 0x0042cfdau: goto L_0042cfda;
        case 0x0042cfe4u: goto L_0042cfe4;
        case 0x0042cfedu: goto L_0042cfed;
        default: cpu->eip = entry_eip; return;
    }
L_0042cf70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x110u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042cf9e;
        }
L_0042cf80: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2e4u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        if (CC_NE(cpu)) {
            goto L_0042cf93;
        }
L_0042cf8f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042cfda;
        }
L_0042cf93: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042cf9e;
        }
L_0042cf97: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042cf99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042cf9eu;
        fn_0042d080(cpu, 0x0042d080u);
        if (__builtin_expect(cpu->eip != 0x0042cf9eu, 0)) cpu_run_trampoline(cpu, 0x0042cf9eu);
L_0042cf9e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + 0x110u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM16(cpu, (cpu->edi + 0x2e4u)) = (uint16_t)(DX(cpu));
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042cfda;
        }
L_0042cfc3: ;
        { uint32_t _a = (cpu->eax + 0xcu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0xeu); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->eax + 0x10u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0042cfc3;
        }
L_0042cfda: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x114u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042cfed;
        }
L_0042cfe4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->edi + 0x114u)) = (uint32_t)(cpu->eax);
L_0042cfed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042df40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042df40u: goto L_0042df40;
        case 0x0042df52u: goto L_0042df52;
        case 0x0042df57u: goto L_0042df57;
        case 0x0042df59u: goto L_0042df59;
        case 0x0042df5eu: goto L_0042df5e;
        case 0x0042df67u: goto L_0042df67;
        case 0x0042df6eu: goto L_0042df6e;
        default: cpu->eip = entry_eip; return;
    }
L_0042df40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0042df59;
        }
L_0042df52: ;
        cpu->last_call_va = 0x0042df52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042df57u;
        fn_0042dd70(cpu, 0x0042dd70u);
        if (__builtin_expect(cpu->eip != 0x0042df57u, 0)) cpu_run_trampoline(cpu, 0x0042df57u);
L_0042df57: ;
        goto L_0042df5e;
L_0042df59: ;
        cpu->last_call_va = 0x0042df59u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042df5eu;
        fn_0042de40(cpu, 0x0042de40u);
        if (__builtin_expect(cpu->eip != 0x0042df5eu, 0)) cpu_run_trampoline(cpu, 0x0042df5eu);
L_0042df5e: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x198u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0042df6e;
        }
L_0042df67: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042df69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042df6eu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x0042df6eu, 0)) cpu_run_trampoline(cpu, 0x0042df6eu);
L_0042df6e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f5a0(CPU* cpu, uint32_t entry_eip) {
L_0042f5a0: ;
        MEM32(cpu, (0x4f0d3cu)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430f90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00430f90u: goto L_00430f90;
        case 0x00430f9fu: goto L_00430f9f;
        case 0x00430fa2u: goto L_00430fa2;
        case 0x00430fa9u: goto L_00430fa9;
        case 0x00430fb0u: goto L_00430fb0;
        case 0x00430fb7u: goto L_00430fb7;
        case 0x00430fc3u: goto L_00430fc3;
        case 0x00430fcau: goto L_00430fca;
        case 0x00430fcfu: goto L_00430fcf;
        case 0x00430fddu: goto L_00430fdd;
        case 0x00430febu: goto L_00430feb;
        case 0x00430ff6u: goto L_00430ff6;
        case 0x00430fffu: goto L_00430fff;
        case 0x00431007u: goto L_00431007;
        case 0x0043101fu: goto L_0043101f;
        case 0x00431026u: goto L_00431026;
        case 0x00431029u: goto L_00431029;
        case 0x00431032u: goto L_00431032;
        case 0x0043104eu: goto L_0043104e;
        case 0x00431054u: goto L_00431054;
        case 0x0043105bu: goto L_0043105b;
        case 0x00431062u: goto L_00431062;
        case 0x00431082u: goto L_00431082;
        case 0x00431088u: goto L_00431088;
        case 0x004310a4u: goto L_004310a4;
        case 0x004310aau: goto L_004310aa;
        case 0x004310c6u: goto L_004310c6;
        default: cpu->eip = entry_eip; return;
    }
L_00430f90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        if (CC_E(cpu)) {
            goto L_00430fb7;
        }
L_00430f9f: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00430fb0;
        }
L_00430fa2: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004310c6;
        }
L_00430fa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430fb0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00430fb7: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_004310c6;
        }
L_00430fc3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00430fcf;
        }
L_00430fca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
L_00430fcf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004310c6;
        }
L_00430fdd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_004310c6;
        }
L_00430feb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        if (CC_E(cpu)) {
            goto L_004310c6;
        }
L_00430ff6: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)))));
        if (CC_E(cpu)) {
            goto L_004310c6;
        }
L_00430fff: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0d6cu))));
        if (CC_E(cpu)) {
            goto L_0043101f;
        }
L_00431007: ;
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->last_call_va = 0x0043101au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043101fu;
        fn_00456660(cpu, 0x00456660u);
        if (__builtin_expect(cpu->eip != 0x0043101fu, 0)) cpu_run_trampoline(cpu, 0x0043101fu);
L_0043101f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00431029;
        }
L_00431026: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
L_00431029: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x1c0000u));
        if (CC_E(cpu)) {
            goto L_00431054;
        }
L_00431032: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00431049u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043104eu;
        fn_004573c0(cpu, 0x004573c0u);
        if (__builtin_expect(cpu->eip != 0x0043104eu, 0)) cpu_run_trampoline(cpu, 0x0043104eu);
L_0043104e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431054: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x20000u));
        if (CC_E(cpu)) {
            goto L_004310aa;
        }
L_0043105b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x200000u));
        if (CC_E(cpu)) {
            goto L_00431088;
        }
L_00431062: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043107du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431082u;
        fn_004573f0(cpu, 0x004573f0u);
        if (__builtin_expect(cpu->eip != 0x00431082u, 0)) cpu_run_trampoline(cpu, 0x00431082u);
L_00431082: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431088: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->last_call_va = 0x0043109fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004310a4u;
        fn_00457390(cpu, 0x00457390u);
        if (__builtin_expect(cpu->eip != 0x004310a4u, 0)) cpu_run_trampoline(cpu, 0x004310a4u);
L_004310a4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004310aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004310c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004310c6u;
        fn_004569a0(cpu, 0x004569a0u);
        if (__builtin_expect(cpu->eip != 0x004310c6u, 0)) cpu_run_trampoline(cpu, 0x004310c6u);
L_004310c6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432650u: goto L_00432650;
        case 0x0043265cu: goto L_0043265c;
        default: cpu->eip = entry_eip; return;
    }
L_00432650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00432657u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043265cu;
        fn_004323b0(cpu, 0x004323b0u);
        if (__builtin_expect(cpu->eip != 0x0043265cu, 0)) cpu_run_trampoline(cpu, 0x0043265cu);
L_0043265c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00433b70(CPU* cpu, uint32_t entry_eip) {
L_00433b70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f263cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434e00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434e00u: goto L_00434e00;
        case 0x00434e10u: goto L_00434e10;
        case 0x00434e14u: goto L_00434e14;
        case 0x00434e1cu: goto L_00434e1c;
        case 0x00434e20u: goto L_00434e20;
        case 0x00434e29u: goto L_00434e29;
        case 0x00434e2du: goto L_00434e2d;
        case 0x00434e39u: goto L_00434e39;
        case 0x00434e3du: goto L_00434e3d;
        case 0x00434ea3u: goto L_00434ea3;
        default: cpu->eip = entry_eip; return;
    }
L_00434e00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00434e0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e10u;
        fn_00434eb0(cpu, 0x00434eb0u);
        if (__builtin_expect(cpu->eip != 0x00434e10u, 0)) cpu_run_trampoline(cpu, 0x00434e10u);
L_00434e10: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434e1c;
        }
L_00434e14: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00434e1c: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            cpu->eip = 0x00434e45u; fn_00434e45(cpu, 0x00434e45u); return;
        }
L_00434e20: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434e24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e29u;
        fn_00434eb0(cpu, 0x00434eb0u);
        if (__builtin_expect(cpu->eip != 0x00434e29u, 0)) cpu_run_trampoline(cpu, 0x00434e29u);
L_00434e29: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00434e3d;
        }
L_00434e2d: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434e34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e39u;
        fn_00434eb0(cpu, 0x00434eb0u);
        if (__builtin_expect(cpu->eip != 0x00434e39u, 0)) cpu_run_trampoline(cpu, 0x00434e39u);
L_00434e39: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434ea3;
        }
L_00434e3d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00434ea3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004371c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004371c0u: goto L_004371c0;
        case 0x004371ecu: goto L_004371ec;
        case 0x004371fau: goto L_004371fa;
        case 0x00437204u: goto L_00437204;
        case 0x0043721bu: goto L_0043721b;
        case 0x0043722fu: goto L_0043722f;
        case 0x00437242u: goto L_00437242;
        case 0x00437260u: goto L_00437260;
        case 0x0043726cu: goto L_0043726c;
        case 0x00437274u: goto L_00437274;
        case 0x0043727cu: goto L_0043727c;
        case 0x00437280u: goto L_00437280;
        case 0x0043728au: goto L_0043728a;
        case 0x00437294u: goto L_00437294;
        case 0x00437298u: goto L_00437298;
        case 0x0043729du: goto L_0043729d;
        case 0x004372a7u: goto L_004372a7;
        case 0x004372b8u: goto L_004372b8;
        case 0x004372c4u: goto L_004372c4;
        case 0x004372d2u: goto L_004372d2;
        case 0x004372e0u: goto L_004372e0;
        case 0x004372ecu: goto L_004372ec;
        case 0x004372f9u: goto L_004372f9;
        case 0x00437305u: goto L_00437305;
        case 0x00437310u: goto L_00437310;
        case 0x00437315u: goto L_00437315;
        case 0x0043731fu: goto L_0043731f;
        case 0x00437327u: goto L_00437327;
        case 0x00437331u: goto L_00437331;
        case 0x00437341u: goto L_00437341;
        case 0x0043734fu: goto L_0043734f;
        case 0x0043735bu: goto L_0043735b;
        case 0x00437363u: goto L_00437363;
        case 0x0043736bu: goto L_0043736b;
        case 0x00437372u: goto L_00437372;
        case 0x00437379u: goto L_00437379;
        case 0x00437387u: goto L_00437387;
        case 0x0043738cu: goto L_0043738c;
        case 0x004373a2u: goto L_004373a2;
        case 0x004373b4u: goto L_004373b4;
        case 0x004373c6u: goto L_004373c6;
        case 0x004373d8u: goto L_004373d8;
        case 0x004373eau: goto L_004373ea;
        case 0x004373f9u: goto L_004373f9;
        case 0x0043740cu: goto L_0043740c;
        case 0x00437413u: goto L_00437413;
        case 0x00437426u: goto L_00437426;
        case 0x0043742du: goto L_0043742d;
        case 0x00437434u: goto L_00437434;
        case 0x00437447u: goto L_00437447;
        case 0x0043744eu: goto L_0043744e;
        case 0x00437455u: goto L_00437455;
        case 0x00437468u: goto L_00437468;
        case 0x00437475u: goto L_00437475;
        case 0x0043747eu: goto L_0043747e;
        case 0x00437493u: goto L_00437493;
        default: cpu->eip = entry_eip; return;
    }
L_004371c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x80u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6804u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff80u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xffffffe8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004371e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004371ecu;
        fn_00436c00(cpu, 0x00436c00u);
        if (__builtin_expect(cpu->eip != 0x004371ecu, 0)) cpu_run_trampoline(cpu, 0x004371ecu);
L_004371ec: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004371f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004371fau;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x004371fau, 0)) cpu_run_trampoline(cpu, 0x004371fau);
L_004371fa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043721b;
        }
L_00437204: ;
        MEM32(cpu, (0x4f680cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b79a4u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043721b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64f0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f64f0u));
        cpu->ebx = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00437475;
        }
L_0043722f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b76c8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f66f8u);
        cpu->last_call_va = 0x0043723du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437242u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00437242u, 0)) cpu_run_trampoline(cpu, 0x00437242u);
L_00437242: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffe4u));
        MEM32(cpu, (0x4b7478u)) = (uint32_t)(0x4f66f8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043725bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437260u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00437260u, 0)) cpu_run_trampoline(cpu, 0x00437260u);
L_00437260: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0043738c;
        }
L_0043726c: ;
        cpu->esi = (uint32_t)(0x4b7480u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffe4u));
L_00437274: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi))));
        if (CC_NE(cpu)) {
            goto L_00437298;
        }
L_0043727c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00437294;
        }
L_00437280: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        if (CC_NE(cpu)) {
            goto L_00437298;
        }
L_0043728a: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00437274;
        }
L_00437294: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0043729d;
L_00437298: ;
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0043729d: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004373a2;
        }
L_004372a7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004372b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004372b8u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x004372b8u, 0)) cpu_run_trampoline(cpu, 0x004372b8u);
L_004372b8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_004373b4;
        }
L_004372c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004373c6;
        }
L_004372d2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004372dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004372e0u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x004372e0u, 0)) cpu_run_trampoline(cpu, 0x004372e0u);
L_004372e0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_004373d8;
        }
L_004372ec: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004372f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004372f9u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x004372f9u, 0)) cpu_run_trampoline(cpu, 0x004372f9u);
L_004372f9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_004373ea;
        }
L_00437305: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00437468;
        }
L_00437310: ;
        cpu->last_call_va = 0x00437310u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437315u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00437315u, 0)) cpu_run_trampoline(cpu, 0x00437315u);
L_00437315: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004373f9;
        }
L_0043731f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x00437322u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437327u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00437327u, 0)) cpu_run_trampoline(cpu, 0x00437327u);
L_00437327: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043740c;
        }
L_00437331: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043733cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437341u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x00437341u, 0)) cpu_run_trampoline(cpu, 0x00437341u);
L_00437341: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00437426;
        }
L_0043734f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437356u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043735bu;
        fn_00432360(cpu, 0x00432360u);
        if (__builtin_expect(cpu->eip != 0x0043735bu, 0)) cpu_run_trampoline(cpu, 0x0043735bu);
L_0043735b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->ebx + 0x10u));
          cpu->last_call_va = 0x00437360u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437363u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00437363u, 0)) cpu_run_trampoline(cpu, 0x00437363u); }
L_00437363: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00437447;
        }
L_0043736b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043736du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437372u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00437372u, 0)) cpu_run_trampoline(cpu, 0x00437372u);
L_00437372: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437374u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437379u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00437379u, 0)) cpu_run_trampoline(cpu, 0x00437379u);
L_00437379: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f64f0u));
        if (CC_NE(cpu)) {
            goto L_0043722f;
        }
L_00437387: ;
        goto L_00437475;
L_0043738c: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b7978u);
        goto L_00437475;
L_004373a2: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b7954u);
        goto L_00437475;
L_004373b4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b7930u);
        goto L_00437475;
L_004373c6: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b78f4u);
        goto L_00437475;
L_004373d8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b78b4u);
        goto L_00437475;
L_004373ea: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b7874u);
        goto L_00437475;
L_004373f9: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b7834u);
        goto L_00437475;
L_0043740c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043740eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437413u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00437413u, 0)) cpu_run_trampoline(cpu, 0x00437413u);
L_00437413: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b77f0u);
        goto L_00437475;
L_00437426: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437428u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043742du;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043742du, 0)) cpu_run_trampoline(cpu, 0x0043742du);
L_0043742d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043742fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437434u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00437434u, 0)) cpu_run_trampoline(cpu, 0x00437434u);
L_00437434: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b77bcu);
        goto L_00437475;
L_00437447: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00437449u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043744eu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043744eu, 0)) cpu_run_trampoline(cpu, 0x0043744eu);
L_0043744e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00437450u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437455u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00437455u, 0)) cpu_run_trampoline(cpu, 0x00437455u);
L_00437455: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b7790u);
        goto L_00437475;
L_00437468: ;
        MEM32(cpu, (0x4b7474u)) = (uint32_t)(0x4b7730u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_00437475: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00437479u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043747eu;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0043747eu, 0)) cpu_run_trampoline(cpu, 0x0043747eu);
L_0043747e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (0x4f680cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043748eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437493u;
        fn_00475530(cpu, 0x00475530u);
        if (__builtin_expect(cpu->eip != 0x00437493u, 0)) cpu_run_trampoline(cpu, 0x00437493u);
L_00437493: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00439420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00439420u: goto L_00439420;
        case 0x00439425u: goto L_00439425;
        case 0x0043942au: goto L_0043942a;
        case 0x0043942fu: goto L_0043942f;
        case 0x00439434u: goto L_00439434;
        case 0x00439439u: goto L_00439439;
        case 0x0043943eu: goto L_0043943e;
        case 0x00439448u: goto L_00439448;
        case 0x0043944du: goto L_0043944d;
        case 0x00439457u: goto L_00439457;
        case 0x00439461u: goto L_00439461;
        case 0x00439466u: goto L_00439466;
        case 0x00439470u: goto L_00439470;
        case 0x0043947au: goto L_0043947a;
        case 0x0043947fu: goto L_0043947f;
        case 0x00439489u: goto L_00439489;
        case 0x00439493u: goto L_00439493;
        default: cpu->eip = entry_eip; return;
    }
L_00439420: ;
        cpu->last_call_va = 0x00439420u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439425u;
        fn_004344e0(cpu, 0x004344e0u);
        if (__builtin_expect(cpu->eip != 0x00439425u, 0)) cpu_run_trampoline(cpu, 0x00439425u);
L_00439425: ;
        cpu->last_call_va = 0x00439425u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043942au;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x0043942au, 0)) cpu_run_trampoline(cpu, 0x0043942au);
L_0043942a: ;
        cpu->last_call_va = 0x0043942au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043942fu;
        fn_00407830(cpu, 0x00407830u);
        if (__builtin_expect(cpu->eip != 0x0043942fu, 0)) cpu_run_trampoline(cpu, 0x0043942fu);
L_0043942f: ;
        cpu->last_call_va = 0x0043942fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439434u;
        fn_00438fd0(cpu, 0x00438fd0u);
        if (__builtin_expect(cpu->eip != 0x00439434u, 0)) cpu_run_trampoline(cpu, 0x00439434u);
L_00439434: ;
        cpu->last_call_va = 0x00439434u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439439u;
        fn_00432790(cpu, 0x00432790u);
        if (__builtin_expect(cpu->eip != 0x00439439u, 0)) cpu_run_trampoline(cpu, 0x00439439u);
L_00439439: ;
        cpu->last_call_va = 0x00439439u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043943eu;
        fn_00464fe0(cpu, 0x00464fe0u);
        if (__builtin_expect(cpu->eip != 0x0043943eu, 0)) cpu_run_trampoline(cpu, 0x0043943eu);
L_0043943e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00439457;
        }
L_00439448: ;
        cpu->last_call_va = 0x00439448u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043944du;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x0043944du, 0)) cpu_run_trampoline(cpu, 0x0043944du);
L_0043944d: ;
        MEM32(cpu, (0x4f6848u)) = (uint32_t)(0x0u);
L_00439457: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00439470;
        }
L_00439461: ;
        cpu->last_call_va = 0x00439461u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439466u;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x00439466u, 0)) cpu_run_trampoline(cpu, 0x00439466u);
L_00439466: ;
        MEM32(cpu, (0x4f684cu)) = (uint32_t)(0x0u);
L_00439470: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6850u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00439489;
        }
L_0043947a: ;
        cpu->last_call_va = 0x0043947au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043947fu;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x0043947fu, 0)) cpu_run_trampoline(cpu, 0x0043947fu);
L_0043947f: ;
        MEM32(cpu, (0x4f6850u)) = (uint32_t)(0x0u);
L_00439489: ;
        cpu->ecx = (uint32_t)(0x4f0590u);
        cpu->last_call_va = 0x0043948eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439493u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x00439493u, 0)) cpu_run_trampoline(cpu, 0x00439493u);
L_00439493: ;
        cpu->ecx = (uint32_t)(0x4f0420u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_0043b780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b780u: goto L_0043b780;
        case 0x0043b78cu: goto L_0043b78c;
        case 0x0043b791u: goto L_0043b791;
        case 0x0043b798u: goto L_0043b798;
        case 0x0043b79cu: goto L_0043b79c;
        case 0x0043b7a7u: goto L_0043b7a7;
        case 0x0043b7a9u: goto L_0043b7a9;
        case 0x0043b7aeu: goto L_0043b7ae;
        case 0x0043b7b6u: goto L_0043b7b6;
        case 0x0043b7c0u: goto L_0043b7c0;
        case 0x0043b7c5u: goto L_0043b7c5;
        default: cpu->eip = entry_eip; return;
    }
L_0043b780: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0043b791;
        }
L_0043b78c: ;
        cpu->edx = (uint32_t)(0xfu);
L_0043b791: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x4b8c8cu);
L_0043b798: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0043b7a9;
        }
L_0043b79c: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x18u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4b8df4u));
        if (CC_L(cpu)) {
            goto L_0043b798;
        }
L_0043b7a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043b7a9: ;
        cpu->last_call_va = 0x0043b7a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b7aeu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0043b7aeu, 0)) cpu_run_trampoline(cpu, 0x0043b7aeu);
L_0043b7ae: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043b7c5;
        }
L_0043b7b6: ;
        cpu->ecx = (uint32_t)(0xa5u);
        cpu->last_call_va = 0x0043b7bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b7c0u;
        fn_004228e0(cpu, 0x004228e0u);
        if (__builtin_expect(cpu->eip != 0x0043b7c0u, 0)) cpu_run_trampoline(cpu, 0x0043b7c0u);
L_0043b7c0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x1cu));
          cpu->last_call_va = 0x0043b7c2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b7c5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043b7c5u, 0)) cpu_run_trampoline(cpu, 0x0043b7c5u); }
L_0043b7c5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c4f0u: goto L_0043c4f0;
        case 0x0043c507u: goto L_0043c507;
        case 0x0043c50cu: goto L_0043c50c;
        case 0x0043c510u: goto L_0043c510;
        case 0x0043c517u: goto L_0043c517;
        case 0x0043c51eu: goto L_0043c51e;
        case 0x0043c524u: goto L_0043c524;
        case 0x0043c52bu: goto L_0043c52b;
        case 0x0043c532u: goto L_0043c532;
        case 0x0043c539u: goto L_0043c539;
        default: cpu->eip = entry_eip; return;
    }
L_0043c4f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f6918u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x12u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        cpu->edi = (uint32_t)(cpu->esi);
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043c50c;
        }
L_0043c507: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebx + 0x20u));
          cpu->last_call_va = 0x0043c509u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c50cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043c50cu, 0)) cpu_run_trampoline(cpu, 0x0043c50cu); }
L_0043c50c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043c532;
        }
L_0043c510: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c52b;
        }
L_0043c517: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c52b;
        }
L_0043c51e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c52b;
        }
L_0043c524: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043c526u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c52bu;
        fn_0043c090(cpu, 0x0043c090u);
        if (__builtin_expect(cpu->eip != 0x0043c52bu, 0)) cpu_run_trampoline(cpu, 0x0043c52bu);
L_0043c52b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043c510;
        }
L_0043c532: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043c534u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c539u;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x0043c539u, 0)) cpu_run_trampoline(cpu, 0x0043c539u);
L_0043c539: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d790(CPU* cpu, uint32_t entry_eip) {
L_0043d790: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x75u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ecb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ecb0u: goto L_0043ecb0;
        case 0x0043eccfu: goto L_0043eccf;
        case 0x0043ecd3u: goto L_0043ecd3;
        case 0x0043ecd6u: goto L_0043ecd6;
        case 0x0043ece2u: goto L_0043ece2;
        case 0x0043ece7u: goto L_0043ece7;
        case 0x0043ecedu: goto L_0043eced;
        case 0x0043ecefu: goto L_0043ecef;
        case 0x0043ecf6u: goto L_0043ecf6;
        case 0x0043ed0bu: goto L_0043ed0b;
        case 0x0043ed31u: goto L_0043ed31;
        case 0x0043ed52u: goto L_0043ed52;
        case 0x0043ed57u: goto L_0043ed57;
        case 0x0043ed5bu: goto L_0043ed5b;
        case 0x0043ed62u: goto L_0043ed62;
        case 0x0043ed69u: goto L_0043ed69;
        case 0x0043ed73u: goto L_0043ed73;
        case 0x0043ed82u: goto L_0043ed82;
        case 0x0043ed89u: goto L_0043ed89;
        case 0x0043ed8fu: goto L_0043ed8f;
        case 0x0043ed9du: goto L_0043ed9d;
        case 0x0043ed9fu: goto L_0043ed9f;
        default: cpu->eip = entry_eip; return;
    }
L_0043ecb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043ed9f;
        }
L_0043eccf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        goto L_0043ecd6;
L_0043ecd3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0043ecd6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043ed57;
        }
L_0043ece2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x14u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ecef;
        }
L_0043ece7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043ece2;
        }
L_0043eced: ;
        goto L_0043ed57;
L_0043ecef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043ed0b;
        }
L_0043ecf6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x28u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x44u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_DX(cpu, (uint16_t)(op_sub16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))))));
        cpu->last_call_va = 0x0043ed06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ed0bu;
        fn_0043edb0(cpu, 0x0043edb0u);
        if (__builtin_expect(cpu->eip != 0x0043ed0bu, 0)) cpu_run_trampoline(cpu, 0x0043ed0bu);
L_0043ed0b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6b08u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6b08u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043ed52;
        }
L_0043ed31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ad4u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6ad4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_0043ed57;
L_0043ed52: ;
        cpu->ebx = (uint32_t)(0x1u);
L_0043ed57: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043ed8f;
        }
L_0043ed5b: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x42u)), (uint16_t)(0x0u));
        if (CC_L(cpu)) {
            goto L_0043ed8f;
        }
L_0043ed62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043ed8f;
        }
L_0043ed69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)((cpu->edi + 0x8u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043ed8f;
        }
L_0043ed73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->edi + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0043ed89;
        }
L_0043ed82: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(0x14u);
L_0043ed89: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043ed73;
        }
L_0043ed8f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        if (CC_NE(cpu)) {
            goto L_0043ecd3;
        }
L_0043ed9d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0043ed9f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044005f(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044005fu: goto L_0044005f;
        case 0x00440076u: goto L_00440076;
        case 0x00440079u: goto L_00440079;
        case 0x00440080u: goto L_00440080;
        case 0x00440086u: goto L_00440086;
        case 0x00440090u: goto L_00440090;
        case 0x00440095u: goto L_00440095;
        case 0x004400a8u: goto L_004400a8;
        case 0x004400b2u: goto L_004400b2;
        case 0x004400b7u: goto L_004400b7;
        case 0x004400cau: goto L_004400ca;
        case 0x004400cfu: goto L_004400cf;
        case 0x004400d7u: goto L_004400d7;
        case 0x004400eau: goto L_004400ea;
        case 0x004400fau: goto L_004400fa;
        case 0x0044010fu: goto L_0044010f;
        case 0x0044011cu: goto L_0044011c;
        case 0x0044012bu: goto L_0044012b;
        case 0x0044013eu: goto L_0044013e;
        case 0x00440170u: goto L_00440170;
        case 0x00440175u: goto L_00440175;
        case 0x00440188u: goto L_00440188;
        case 0x0044019du: goto L_0044019d;
        case 0x004401a6u: goto L_004401a6;
        case 0x004401b5u: goto L_004401b5;
        case 0x004401c8u: goto L_004401c8;
        case 0x004401f8u: goto L_004401f8;
        case 0x004401fdu: goto L_004401fd;
        case 0x00440203u: goto L_00440203;
        case 0x00440208u: goto L_00440208;
        case 0x00440211u: goto L_00440211;
        case 0x00440238u: goto L_00440238;
        default: cpu->eip = entry_eip; return;
    }
L_0044005f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xe4u))));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_00440170;
        }
L_00440076: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004400cf;
        }
L_00440079: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00440208;
        }
L_00440080: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_004400b2;
        }
L_00440086: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004400b2;
        }
L_00440090: ;
        cpu->last_call_va = 0x00440090u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440095u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00440095u, 0)) cpu_run_trampoline(cpu, 0x00440095u);
L_00440095: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004400a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004400a8u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x004400a8u, 0)) cpu_run_trampoline(cpu, 0x004400a8u);
L_004400a8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        goto L_004401fd;
L_004400b2: ;
        cpu->last_call_va = 0x004400b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004400b7u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004400b7u, 0)) cpu_run_trampoline(cpu, 0x004400b7u);
L_004400b7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004400c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004400cau;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x004400cau, 0)) cpu_run_trampoline(cpu, 0x004400cau);
L_004400ca: ;
        goto L_004401f8;
L_004400cf: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->last_call_va = 0x004400d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004400d7u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004400d7u, 0)) cpu_run_trampoline(cpu, 0x004400d7u);
L_004400d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004400e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004400eau;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x004400eau, 0)) cpu_run_trampoline(cpu, 0x004400eau);
L_004400ea: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004400f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004400fau;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x004400fau, 0)) cpu_run_trampoline(cpu, 0x004400fau);
L_004400fa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044010au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044010fu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0044010fu, 0)) cpu_run_trampoline(cpu, 0x0044010fu);
L_0044010f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f70d4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00440208;
        }
L_0044011c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471a50u);
        cpu->last_call_va = 0x00440126u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044012bu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0044012bu, 0)) cpu_run_trampoline(cpu, 0x0044012bu);
L_0044012b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00440139u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044013eu;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x0044013eu, 0)) cpu_run_trampoline(cpu, 0x0044013eu);
L_0044013e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x100000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(0x3u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        goto L_00440203;
L_00440170: ;
        cpu->last_call_va = 0x00440170u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440175u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00440175u, 0)) cpu_run_trampoline(cpu, 0x00440175u);
L_00440175: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x00440183u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440188u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00440188u, 0)) cpu_run_trampoline(cpu, 0x00440188u);
L_00440188: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00440198u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044019du;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x0044019du, 0)) cpu_run_trampoline(cpu, 0x0044019du);
L_0044019d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f70d4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00440208;
        }
L_004401a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471a50u);
        cpu->last_call_va = 0x004401b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004401b5u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004401b5u, 0)) cpu_run_trampoline(cpu, 0x004401b5u);
L_004401b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x004401c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004401c8u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x004401c8u, 0)) cpu_run_trampoline(cpu, 0x004401c8u);
L_004401c8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x100000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(0x3u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x34u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->last_call_va = 0x004401f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004401f8u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004401f8u, 0)) cpu_run_trampoline(cpu, 0x004401f8u);
L_004401f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
L_004401fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
L_00440203: ;
        cpu->last_call_va = 0x00440203u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440208u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00440208u, 0)) cpu_run_trampoline(cpu, 0x00440208u);
L_00440208: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440238;
        }
L_00440211: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471a50u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x100000u)); MEM32(cpu, _a) = _v; }
L_00440238: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00443d60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00443d60u: goto L_00443d60;
        case 0x00443d6du: goto L_00443d6d;
        case 0x00443d81u: goto L_00443d81;
        case 0x00443d88u: goto L_00443d88;
        case 0x00443d93u: goto L_00443d93;
        case 0x00443da3u: goto L_00443da3;
        case 0x00443db3u: goto L_00443db3;
        case 0x00443dbeu: goto L_00443dbe;
        case 0x00443dc6u: goto L_00443dc6;
        case 0x00443dd4u: goto L_00443dd4;
        case 0x00443ddcu: goto L_00443ddc;
        case 0x00443debu: goto L_00443deb;
        case 0x00443df2u: goto L_00443df2;
        case 0x00443dfau: goto L_00443dfa;
        case 0x00443e19u: goto L_00443e19;
        case 0x00443e1bu: goto L_00443e1b;
        case 0x00443e1fu: goto L_00443e1f;
        case 0x00443e2bu: goto L_00443e2b;
        case 0x00443e32u: goto L_00443e32;
        case 0x00443e36u: goto L_00443e36;
        case 0x00443e67u: goto L_00443e67;
        case 0x00443e69u: goto L_00443e69;
        case 0x00443e75u: goto L_00443e75;
        case 0x00443e7cu: goto L_00443e7c;
        case 0x00443e85u: goto L_00443e85;
        case 0x00443e8au: goto L_00443e8a;
        case 0x00443e96u: goto L_00443e96;
        default: cpu->eip = entry_eip; return;
    }
L_00443d60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00443d88;
        }
L_00443d6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x00443d7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443d81u;
        fn_0042c730(cpu, 0x0042c730u);
        if (__builtin_expect(cpu->eip != 0x00443d81u, 0)) cpu_run_trampoline(cpu, 0x00443d81u);
L_00443d81: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x00443d83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443d88u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00443d88u, 0)) cpu_run_trampoline(cpu, 0x00443d88u);
L_00443d88: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00443e1b;
        }
L_00443d93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00443e7c;
        }
L_00443da3: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x200000u));
        if (CC_NE(cpu)) {
            goto L_00443e7c;
        }
L_00443db3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->last_call_va = 0x00443db9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443dbeu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00443dbeu, 0)) cpu_run_trampoline(cpu, 0x00443dbeu);
L_00443dbe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443e7c;
        }
L_00443dc6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00443dcfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443dd4u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00443dd4u, 0)) cpu_run_trampoline(cpu, 0x00443dd4u);
L_00443dd4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443e7c;
        }
L_00443ddc: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(0x15cu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443de6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443debu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00443debu, 0)) cpu_run_trampoline(cpu, 0x00443debu);
L_00443deb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443dedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443df2u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00443df2u, 0)) cpu_run_trampoline(cpu, 0x00443df2u);
L_00443df2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443e7c;
        }
L_00443dfa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x17u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7041u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00443e14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e19u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00443e19u, 0)) cpu_run_trampoline(cpu, 0x00443e19u);
L_00443e19: ;
        goto L_00443e7c;
L_00443e1b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443e69;
        }
L_00443e1f: ;
        cpu->edx = (uint32_t)(0x15cu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443e26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e2bu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00443e2bu, 0)) cpu_run_trampoline(cpu, 0x00443e2bu);
L_00443e2b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443e2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e32u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00443e32u, 0)) cpu_run_trampoline(cpu, 0x00443e32u);
L_00443e32: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443e7c;
        }
L_00443e36: ;
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0x18u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM16(cpu, (0x4f7043u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(0x4f7040u);
        cpu->last_call_va = 0x00443e62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e67u;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x00443e67u, 0)) cpu_run_trampoline(cpu, 0x00443e67u);
L_00443e67: ;
        goto L_00443e7c;
L_00443e69: ;
        cpu->edx = (uint32_t)(0x288u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443e70u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e75u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00443e75u, 0)) cpu_run_trampoline(cpu, 0x00443e75u);
L_00443e75: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443e77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e7cu;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00443e7cu, 0)) cpu_run_trampoline(cpu, 0x00443e7cu);
L_00443e7c: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00443e96;
        }
L_00443e85: ;
        cpu->last_call_va = 0x00443e85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e8au;
        fn_00407640(cpu, 0x00407640u);
        if (__builtin_expect(cpu->eip != 0x00443e8au, 0)) cpu_run_trampoline(cpu, 0x00443e8au);
L_00443e8a: ;
        cpu->edx = (uint32_t)(0x1000u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443e91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443e96u;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x00443e96u, 0)) cpu_run_trampoline(cpu, 0x00443e96u);
L_00443e96: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445e90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445e90u: goto L_00445e90;
        case 0x00445e98u: goto L_00445e98;
        case 0x00445e9cu: goto L_00445e9c;
        case 0x00445ea1u: goto L_00445ea1;
        case 0x00445ea8u: goto L_00445ea8;
        case 0x00445eb0u: goto L_00445eb0;
        case 0x00445eb7u: goto L_00445eb7;
        default: cpu->eip = entry_eip; return;
    }
L_00445e90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00445e93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445e98u;
        fn_00445770(cpu, 0x00445770u);
        if (__builtin_expect(cpu->eip != 0x00445e98u, 0)) cpu_run_trampoline(cpu, 0x00445e98u);
L_00445e98: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445ea8;
        }
L_00445e9c: ;
        cpu->last_call_va = 0x00445e9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445ea1u;
        fn_00445690(cpu, 0x00445690u);
        if (__builtin_expect(cpu->eip != 0x00445ea1u, 0)) cpu_run_trampoline(cpu, 0x00445ea1u);
L_00445ea1: ;
        MEM8(cpu, (0x4f7108u)) = (uint8_t)(0x0u);
L_00445ea8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x00445eabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445eb0u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00445eb0u, 0)) cpu_run_trampoline(cpu, 0x00445eb0u);
L_00445eb0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00445eb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445eb7u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00445eb7u, 0)) cpu_run_trampoline(cpu, 0x00445eb7u);
L_00445eb7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446b90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446b90u: goto L_00446b90;
        case 0x00446ba7u: goto L_00446ba7;
        case 0x00446bb0u: goto L_00446bb0;
        case 0x00446bc5u: goto L_00446bc5;
        case 0x00446bcau: goto L_00446bca;
        default: cpu->eip = entry_eip; return;
    }
L_00446b90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f7930u);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->last_call_va = 0x00446ba2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446ba7u;
        fn_0040a210(cpu, 0x0040a210u);
        if (__builtin_expect(cpu->eip != 0x00446ba7u, 0)) cpu_run_trampoline(cpu, 0x00446ba7u);
L_00446ba7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7930u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446bc5;
        }
L_00446bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0xc6u);
        cpu->esi = (uint32_t)(0x4f7934u);
        cpu->edi = (uint32_t)(0x54eed0u);
        op_rep_movsd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00446bc5: ;
        cpu->last_call_va = 0x00446bc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446bcau;
        fn_00425d40(cpu, 0x00425d40u);
        if (__builtin_expect(cpu->eip != 0x00446bcau, 0)) cpu_run_trampoline(cpu, 0x00446bcau);
L_00446bca: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449520(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449520u: goto L_00449520;
        case 0x00449533u: goto L_00449533;
        case 0x00449542u: goto L_00449542;
        case 0x0044954du: goto L_0044954d;
        case 0x0044955bu: goto L_0044955b;
        case 0x00449562u: goto L_00449562;
        case 0x0044956cu: goto L_0044956c;
        case 0x0044958bu: goto L_0044958b;
        case 0x00449592u: goto L_00449592;
        case 0x004495aeu: goto L_004495ae;
        case 0x004495ceu: goto L_004495ce;
        case 0x004495d7u: goto L_004495d7;
        case 0x004495e6u: goto L_004495e6;
        case 0x004495f2u: goto L_004495f2;
        case 0x004495fcu: goto L_004495fc;
        case 0x0044960eu: goto L_0044960e;
        case 0x00449616u: goto L_00449616;
        case 0x0044961cu: goto L_0044961c;
        default: cpu->eip = entry_eip; return;
    }
L_00449520: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044954d;
        }
L_00449533: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0044954d;
        }
L_00449542: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0044954d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541078u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00449562;
        }
L_0044955b: ;
        cpu->esi = (uint32_t)(0x1u);
        goto L_004495ce;
L_00449562: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93f8u);
        cpu->last_call_va = 0x00449567u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044956cu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0044956cu, 0)) cpu_run_trampoline(cpu, 0x0044956cu);
L_0044956c: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(((cpu->ecx * 4u) + 0x551b64u));
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00449586u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044958bu;
        fn_0044d5d0(cpu, 0x0044d5d0u);
        if (__builtin_expect(cpu->eip != 0x0044958bu, 0)) cpu_run_trampoline(cpu, 0x0044958bu);
L_0044958b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044958du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00449592u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00449592u, 0)) cpu_run_trampoline(cpu, 0x00449592u);
L_00449592: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4f99f8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004495a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004495aeu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004495aeu, 0)) cpu_run_trampoline(cpu, 0x004495aeu);
L_004495ae: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x7u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f99f8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->esi = (uint32_t)(cpu->eax);
L_004495ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004495f2;
        }
L_004495d7: ;
        MEM32(cpu, (0x541068u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004495e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004495e6u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004495e6u, 0)) cpu_run_trampoline(cpu, 0x004495e6u);
L_004495e6: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (0x53ec20u)) = (uint32_t)(cpu->eax);
        goto L_004495fc;
L_004495f2: ;
        MEM32(cpu, (0x53ec20u)) = (uint32_t)(0xffffffffu);
L_004495fc: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0044961c;
        }
L_0044960e: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0044961c;
        }
L_00449616: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0044961c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044adf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044adf0u: goto L_0044adf0;
        case 0x0044ae17u: goto L_0044ae17;
        case 0x0044ae1cu: goto L_0044ae1c;
        case 0x0044ae2fu: goto L_0044ae2f;
        case 0x0044ae3eu: goto L_0044ae3e;
        case 0x0044ae48u: goto L_0044ae48;
        case 0x0044ae50u: goto L_0044ae50;
        case 0x0044ae68u: goto L_0044ae68;
        case 0x0044ae6cu: goto L_0044ae6c;
        case 0x0044ae79u: goto L_0044ae79;
        case 0x0044ae7bu: goto L_0044ae7b;
        case 0x0044ae84u: goto L_0044ae84;
        case 0x0044ae95u: goto L_0044ae95;
        case 0x0044ae99u: goto L_0044ae99;
        case 0x0044aeaau: goto L_0044aeaa;
        case 0x0044aeafu: goto L_0044aeaf;
        case 0x0044aec6u: goto L_0044aec6;
        case 0x0044aecdu: goto L_0044aecd;
        case 0x0044aedcu: goto L_0044aedc;
        default: cpu->eip = entry_eip; return;
    }
L_0044adf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9b58u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x6cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ae2f;
        }
L_0044ae17: ;
        cpu->last_call_va = 0x0044ae17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ae1cu;
        fn_0044a890(cpu, 0x0044a890u);
        if (__builtin_expect(cpu->eip != 0x0044ae1cu, 0)) cpu_run_trampoline(cpu, 0x0044ae1cu);
L_0044ae1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044ae2f: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab09cu));
          cpu->last_call_va = 0x0044ae38u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ae3eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ae3eu, 0)) cpu_run_trampoline(cpu, 0x0044ae3eu); }
L_0044ae3e: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044aedc;
        }
L_0044ae48: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->last_call_va = 0x0044ae4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ae50u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044ae50u, 0)) cpu_run_trampoline(cpu, 0x0044ae50u);
L_0044ae50: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x9cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ae63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ae68u;
        fn_0044b110(cpu, 0x0044b110u);
        if (__builtin_expect(cpu->eip != 0x0044ae68u, 0)) cpu_run_trampoline(cpu, 0x0044ae68u);
L_0044ae68: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044ae7b;
        }
L_0044ae6c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b9658u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->last_call_va = 0x0044ae74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ae79u;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044ae79u, 0)) cpu_run_trampoline(cpu, 0x0044ae79u);
L_0044ae79: ;
        goto L_0044ae84;
L_0044ae7b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->last_call_va = 0x0044ae7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ae84u;
        fn_0044f540(cpu, 0x0044f540u);
        if (__builtin_expect(cpu->eip != 0x0044ae84u, 0)) cpu_run_trampoline(cpu, 0x0044ae84u);
L_0044ae84: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x28u));
          cpu->last_call_va = 0x0044ae92u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ae95u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ae95u, 0)) cpu_run_trampoline(cpu, 0x0044ae95u); }
L_0044ae95: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044aeaf;
        }
L_0044ae99: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b95ecu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xa4u));
          cpu->last_call_va = 0x0044aea4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044aeaau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044aeaau, 0)) cpu_run_trampoline(cpu, 0x0044aeaau); }
L_0044aeaa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_0044aec6;
L_0044aeaf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044aec1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044aec6u;
        fn_0044acd0(cpu, 0x0044acd0u);
        if (__builtin_expect(cpu->eip != 0x0044aec6u, 0)) cpu_run_trampoline(cpu, 0x0044aec6u);
L_0044aec6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x0044aec7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044aecdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044aecdu, 0)) cpu_run_trampoline(cpu, 0x0044aecdu); }
L_0044aecd: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044aed7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044aedcu;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044aedcu, 0)) cpu_run_trampoline(cpu, 0x0044aedcu);
L_0044aedc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044b8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b8d0u: goto L_0044b8d0;
        case 0x0044b8dcu: goto L_0044b8dc;
        case 0x0044b8e0u: goto L_0044b8e0;
        case 0x0044b8eau: goto L_0044b8ea;
        case 0x0044b8f3u: goto L_0044b8f3;
        default: cpu->eip = entry_eip; return;
    }
L_0044b8d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b8d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b8dcu;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044b8dcu, 0)) cpu_run_trampoline(cpu, 0x0044b8dcu);
L_0044b8dc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044b8f3;
        }
L_0044b8e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0044b8f3;
        }
L_0044b8ea: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044b8f3: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044c2c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c2c0u: goto L_0044c2c0;
        case 0x0044c2e7u: goto L_0044c2e7;
        default: cpu->eip = entry_eip; return;
    }
L_0044c2c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9e4bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044c2e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c2e7u;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044c2e7u, 0)) cpu_run_trampoline(cpu, 0x0044c2e7u);
L_0044c2e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d260u: goto L_0044d260;
        case 0x0044d26fu: goto L_0044d26f;
        case 0x0044d27bu: goto L_0044d27b;
        case 0x0044d282u: goto L_0044d282;
        case 0x0044d289u: goto L_0044d289;
        case 0x0044d292u: goto L_0044d292;
        case 0x0044d29fu: goto L_0044d29f;
        case 0x0044d2a7u: goto L_0044d2a7;
        case 0x0044d2feu: goto L_0044d2fe;
        case 0x0044d30du: goto L_0044d30d;
        case 0x0044d34au: goto L_0044d34a;
        case 0x0044d353u: goto L_0044d353;
        case 0x0044d355u: goto L_0044d355;
        case 0x0044d367u: goto L_0044d367;
        case 0x0044d371u: goto L_0044d371;
        case 0x0044d375u: goto L_0044d375;
        case 0x0044d380u: goto L_0044d380;
        default: cpu->eip = entry_eip; return;
    }
L_0044d260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044d27b;
        }
L_0044d26f: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 44u; cpu->eip = _ra; return; }
L_0044d27b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d27du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d282u;
        fn_0044dc40(cpu, 0x0044dc40u);
        if (__builtin_expect(cpu->eip != 0x0044d282u, 0)) cpu_run_trampoline(cpu, 0x0044d282u);
L_0044d282: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x28u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d292;
        }
L_0044d289: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->eax);
L_0044d292: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x1d0u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d29au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d29fu;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044d29fu, 0)) cpu_run_trampoline(cpu, 0x0044d29fu);
L_0044d29f: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x4u));
        cpu->last_call_va = 0x0044d2a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d2a7u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044d2a7u, 0)) cpu_run_trampoline(cpu, 0x0044d2a7u);
L_0044d2a7: ;
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x8u));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)((cpu->esi + 0x1c0u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x1f0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x1d8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x50u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x200u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d2f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d2feu;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044d2feu, 0)) cpu_run_trampoline(cpu, 0x0044d2feu);
L_0044d2fe: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x1d4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d308u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d30du;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044d30du, 0)) cpu_run_trampoline(cpu, 0x0044d30du);
L_0044d30d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x21cu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x28u))));
        MEM32(cpu, (cpu->esi + 0x208u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x218u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x24u)));
        MEM32(cpu, (cpu->esi + 0x20cu)) = (uint32_t)(cpu->ebx);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x220u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x224u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0044d355;
        }
L_0044d34a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x60u));
          cpu->last_call_va = 0x0044d350u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d353u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d353u, 0)) cpu_run_trampoline(cpu, 0x0044d353u); }
L_0044d353: ;
        goto L_0044d367;
L_0044d355: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x9cu));
          cpu->last_call_va = 0x0044d361u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d367u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d367u, 0)) cpu_run_trampoline(cpu, 0x0044d367u); }
L_0044d367: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044d36cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d371u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044d371u, 0)) cpu_run_trampoline(cpu, 0x0044d371u);
L_0044d371: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d380;
        }
L_0044d375: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        MEM8(cpu, (cpu->esi + 0x74u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x88u)) = (uint8_t)(AL(cpu));
L_0044d380: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 44u; cpu->eip = _ra; return; }
}

void fn_0044e000(CPU* cpu, uint32_t entry_eip) {
L_0044e000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044edf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044edf0u: goto L_0044edf0;
        case 0x0044ee06u: goto L_0044ee06;
        case 0x0044ee0au: goto L_0044ee0a;
        case 0x0044ee14u: goto L_0044ee14;
        case 0x0044ee27u: goto L_0044ee27;
        case 0x0044ee30u: goto L_0044ee30;
        case 0x0044ee3bu: goto L_0044ee3b;
        case 0x0044ee3fu: goto L_0044ee3f;
        case 0x0044ee47u: goto L_0044ee47;
        case 0x0044ee49u: goto L_0044ee49;
        case 0x0044ee50u: goto L_0044ee50;
        case 0x0044ee57u: goto L_0044ee57;
        case 0x0044ee6bu: goto L_0044ee6b;
        case 0x0044ee75u: goto L_0044ee75;
        case 0x0044ee7du: goto L_0044ee7d;
        case 0x0044ee80u: goto L_0044ee80;
        case 0x0044ee84u: goto L_0044ee84;
        case 0x0044ee8cu: goto L_0044ee8c;
        default: cpu->eip = entry_eip; return;
    }
L_0044edf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x28u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044ee01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ee06u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044ee06u, 0)) cpu_run_trampoline(cpu, 0x0044ee06u);
L_0044ee06: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044ee14;
        }
L_0044ee0a: ;
        cpu->eax = (uint32_t)(0x80004005u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044ee14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x80004005u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0044ee80;
        }
L_0044ee27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_0044ee50;
        }
L_0044ee30: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x14u));
          cpu->last_call_va = 0x0044ee38u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ee3bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ee3bu, 0)) cpu_run_trampoline(cpu, 0x0044ee3bu); }
L_0044ee3b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044ee49;
        }
L_0044ee3f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_0044ee30;
        }
L_0044ee47: ;
        goto L_0044ee50;
L_0044ee49: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0044ee50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044ee7d;
        }
L_0044ee57: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044ee66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ee6bu;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044ee6bu, 0)) cpu_run_trampoline(cpu, 0x0044ee6bu);
L_0044ee6b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edi + 0x18u));
          cpu->last_call_va = 0x0044ee72u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ee75u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ee75u, 0)) cpu_run_trampoline(cpu, 0x0044ee75u); }
L_0044ee75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_0044ee27;
        }
L_0044ee7d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044ee80: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0044ee8c;
        }
L_0044ee84: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x0044ee87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ee8cu;
        fn_0044fc60(cpu, 0x0044fc60u);
        if (__builtin_expect(cpu->eip != 0x0044ee8cu, 0)) cpu_run_trampoline(cpu, 0x0044ee8cu);
L_0044ee8c: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044faf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044faf0u: goto L_0044faf0;
        case 0x0044fb05u: goto L_0044fb05;
        case 0x0044fb1cu: goto L_0044fb1c;
        case 0x0044fb1fu: goto L_0044fb1f;
        case 0x0044fb23u: goto L_0044fb23;
        case 0x0044fb36u: goto L_0044fb36;
        case 0x0044fb3eu: goto L_0044fb3e;
        case 0x0044fb47u: goto L_0044fb47;
        default: cpu->eip = entry_eip; return;
    }
L_0044faf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044fb47;
        }
L_0044fb05: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_DL(cpu, (uint8_t)(op_neg8(cpu, DL(cpu))));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044fb47;
        }
L_0044fb1c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0044fb1f: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044fb3e;
        }
L_0044fb23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_DL(cpu, (uint8_t)(op_neg8(cpu, DL(cpu))));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044fb1f;
        }
L_0044fb36: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044fb3e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044fb47: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00450450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450450u: goto L_00450450;
        case 0x0045047eu: goto L_0045047e;
        case 0x00450482u: goto L_00450482;
        default: cpu->eip = entry_eip; return;
    }
L_00450450: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x200u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00450482;
        }
L_0045047e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00450482: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00451e50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451e50u: goto L_00451e50;
        case 0x00451e60u: goto L_00451e60;
        case 0x00451e68u: goto L_00451e68;
        case 0x00451e72u: goto L_00451e72;
        case 0x00451e7cu: goto L_00451e7c;
        case 0x00451e80u: goto L_00451e80;
        case 0x00451e8bu: goto L_00451e8b;
        case 0x00451e9fu: goto L_00451e9f;
        case 0x00451ea9u: goto L_00451ea9;
        case 0x00451eadu: goto L_00451ead;
        case 0x00451eb8u: goto L_00451eb8;
        case 0x00451eccu: goto L_00451ecc;
        case 0x00451edbu: goto L_00451edb;
        case 0x00451f02u: goto L_00451f02;
        case 0x00451f13u: goto L_00451f13;
        case 0x00451f1au: goto L_00451f1a;
        default: cpu->eip = entry_eip; return;
    }
L_00451e50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x208u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00451e68;
        }
L_00451e60: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
L_00451e68: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00451ecc;
        }
L_00451e72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00451e9f;
        }
L_00451e7c: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00451e9f;
        }
L_00451e80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00451e85u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451e8bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00451e8bu, 0)) cpu_run_trampoline(cpu, 0x00451e8bu); }
L_00451e8b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfdu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_00451e9f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00451ecc;
        }
L_00451ea9: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00451ecc;
        }
L_00451ead: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x00451eb2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451eb8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00451eb8u, 0)) cpu_run_trampoline(cpu, 0x00451eb8u); }
L_00451eb8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xbfu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_00451ecc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x4000000u));
        if (CC_E(cpu)) {
            goto L_00451f1a;
        }
L_00451edb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00451f1a;
        }
L_00451f02: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00451f1a;
        }
L_00451f13: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451f15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451f1au;
        fn_0041ea70(cpu, 0x0041ea70u);
        if (__builtin_expect(cpu->eip != 0x00451f1au, 0)) cpu_run_trampoline(cpu, 0x00451f1au);
L_00451f1a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004539d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004539d0u: goto L_004539d0;
        case 0x004539eau: goto L_004539ea;
        case 0x004539f5u: goto L_004539f5;
        case 0x00453a1du: goto L_00453a1d;
        case 0x00453a21u: goto L_00453a21;
        case 0x00453a2bu: goto L_00453a2b;
        case 0x00453a37u: goto L_00453a37;
        case 0x00453a46u: goto L_00453a46;
        case 0x00453a4bu: goto L_00453a4b;
        case 0x00453a7cu: goto L_00453a7c;
        case 0x00453a85u: goto L_00453a85;
        case 0x00453a8bu: goto L_00453a8b;
        case 0x00453a96u: goto L_00453a96;
        case 0x00453a9bu: goto L_00453a9b;
        case 0x00453ac3u: goto L_00453ac3;
        case 0x00453ac7u: goto L_00453ac7;
        case 0x00453ad1u: goto L_00453ad1;
        case 0x00453addu: goto L_00453add;
        case 0x00453aecu: goto L_00453aec;
        case 0x00453af1u: goto L_00453af1;
        case 0x00453b22u: goto L_00453b22;
        case 0x00453b2bu: goto L_00453b2b;
        case 0x00453b31u: goto L_00453b31;
        case 0x00453b3cu: goto L_00453b3c;
        case 0x00453b41u: goto L_00453b41;
        case 0x00453b69u: goto L_00453b69;
        case 0x00453b6du: goto L_00453b6d;
        case 0x00453b77u: goto L_00453b77;
        case 0x00453b83u: goto L_00453b83;
        case 0x00453b92u: goto L_00453b92;
        case 0x00453b97u: goto L_00453b97;
        case 0x00453bc8u: goto L_00453bc8;
        case 0x00453bd4u: goto L_00453bd4;
        case 0x00453bd8u: goto L_00453bd8;
        default: cpu->eip = entry_eip; return;
    }
L_004539d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453a85;
        }
L_004539ea: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453a1d;
        }
L_004539f5: ;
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
            goto L_00453a8b;
        }
L_00453a1d: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453a46;
        }
L_00453a21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453a46;
        }
L_00453a2b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453a46;
        }
L_00453a37: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00453a8b;
        }
L_00453a46: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453a7c;
        }
L_00453a4b: ;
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
            goto L_00453a8b;
        }
L_00453a7c: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453a80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453a85u;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x00453a85u, 0)) cpu_run_trampoline(cpu, 0x00453a85u);
L_00453a85: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00453a8b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453b31;
        }
L_00453a96: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453ac3;
        }
L_00453a9b: ;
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
            goto L_00453b31;
        }
L_00453ac3: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453aec;
        }
L_00453ac7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453aec;
        }
L_00453ad1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453aec;
        }
L_00453add: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00453b31;
        }
L_00453aec: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453b22;
        }
L_00453af1: ;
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
            goto L_00453b31;
        }
L_00453b22: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453b26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453b2bu;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00453b2bu, 0)) cpu_run_trampoline(cpu, 0x00453b2bu);
L_00453b2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00453b31: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453bd8;
        }
L_00453b3c: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453b69;
        }
L_00453b41: ;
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
            goto L_00453bd8;
        }
L_00453b69: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453b92;
        }
L_00453b6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453b92;
        }
L_00453b77: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453b92;
        }
L_00453b83: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00453bd8;
        }
L_00453b92: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453bc8;
        }
L_00453b97: ;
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
            goto L_00453bd8;
        }
L_00453bc8: ;
        cpu->edx = (uint32_t)(0x453bf0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453bcfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453bd4u;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x00453bd4u, 0)) cpu_run_trampoline(cpu, 0x00453bd4u);
L_00453bd4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00453bd8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x453e30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456440u: goto L_00456440;
        case 0x00456450u: goto L_00456450;
        case 0x00456458u: goto L_00456458;
        case 0x00456467u: goto L_00456467;
        case 0x0045646cu: goto L_0045646c;
        case 0x00456470u: goto L_00456470;
        case 0x00456478u: goto L_00456478;
        case 0x0045647cu: goto L_0045647c;
        case 0x00456484u: goto L_00456484;
        case 0x00456488u: goto L_00456488;
        case 0x00456490u: goto L_00456490;
        case 0x00456494u: goto L_00456494;
        case 0x0045649cu: goto L_0045649c;
        default: cpu->eip = entry_eip; return;
    }
L_00456440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045649c;
        }
L_00456450: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x30u));
        if (CC_A(cpu)) {
            goto L_0045649c;
        }
L_00456458: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4564b8u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4564a0u))) {
            case 0x00456467u: goto L_00456467;
            case 0x00456470u: goto L_00456470;
            case 0x0045647cu: goto L_0045647c;
            case 0x00456488u: goto L_00456488;
            case 0x00456494u: goto L_00456494;
            case 0x0045649cu: goto L_0045649c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4564a0u))); return;
        }
L_00456467: ;
        cpu->last_call_va = 0x00456467u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045646cu;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x0045646cu, 0)) cpu_run_trampoline(cpu, 0x0045646cu);
L_0045646c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00456470: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x00456473u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456478u;
        fn_004564f0(cpu, 0x004564f0u);
        if (__builtin_expect(cpu->eip != 0x00456478u, 0)) cpu_run_trampoline(cpu, 0x00456478u);
L_00456478: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045647c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0045647fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456484u;
        fn_00456580(cpu, 0x00456580u);
        if (__builtin_expect(cpu->eip != 0x00456484u, 0)) cpu_run_trampoline(cpu, 0x00456484u);
L_00456484: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00456488: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0045648bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456490u;
        fn_0048bb40(cpu, 0x0048bb40u);
        if (__builtin_expect(cpu->eip != 0x00456490u, 0)) cpu_run_trampoline(cpu, 0x00456490u);
L_00456490: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00456494: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x00456497u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045649cu;
        fn_0048bca0(cpu, 0x0048bca0u);
        if (__builtin_expect(cpu->eip != 0x0045649cu, 0)) cpu_run_trampoline(cpu, 0x0045649cu);
L_0045649c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00458000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458000u: goto L_00458000;
        case 0x00458016u: goto L_00458016;
        case 0x00458026u: goto L_00458026;
        case 0x0045802eu: goto L_0045802e;
        case 0x00458043u: goto L_00458043;
        case 0x00458056u: goto L_00458056;
        case 0x00458063u: goto L_00458063;
        case 0x00458076u: goto L_00458076;
        case 0x00458085u: goto L_00458085;
        case 0x0045808fu: goto L_0045808f;
        case 0x0045809au: goto L_0045809a;
        case 0x004580a8u: goto L_004580a8;
        case 0x004580b1u: goto L_004580b1;
        case 0x004580bdu: goto L_004580bd;
        case 0x004580c7u: goto L_004580c7;
        case 0x004580ceu: goto L_004580ce;
        case 0x004580d1u: goto L_004580d1;
        case 0x004580f2u: goto L_004580f2;
        case 0x004580fau: goto L_004580fa;
        case 0x00458100u: goto L_00458100;
        case 0x00458112u: goto L_00458112;
        case 0x00458118u: goto L_00458118;
        case 0x00458130u: goto L_00458130;
        case 0x0045813fu: goto L_0045813f;
        case 0x0045814fu: goto L_0045814f;
        case 0x00458153u: goto L_00458153;
        case 0x0045816au: goto L_0045816a;
        case 0x00458173u: goto L_00458173;
        case 0x0045817bu: goto L_0045817b;
        case 0x00458183u: goto L_00458183;
        case 0x00458186u: goto L_00458186;
        case 0x0045819fu: goto L_0045819f;
        case 0x004581a5u: goto L_004581a5;
        case 0x004581b3u: goto L_004581b3;
        case 0x004581b7u: goto L_004581b7;
        case 0x004581d4u: goto L_004581d4;
        case 0x004581e2u: goto L_004581e2;
        case 0x004581f3u: goto L_004581f3;
        case 0x00458203u: goto L_00458203;
        case 0x0045820du: goto L_0045820d;
        case 0x00458220u: goto L_00458220;
        case 0x00458224u: goto L_00458224;
        case 0x00458226u: goto L_00458226;
        case 0x0045822bu: goto L_0045822b;
        case 0x00458233u: goto L_00458233;
        case 0x0045824fu: goto L_0045824f;
        case 0x00458258u: goto L_00458258;
        case 0x00458260u: goto L_00458260;
        case 0x00458263u: goto L_00458263;
        case 0x00458278u: goto L_00458278;
        case 0x0045827eu: goto L_0045827e;
        case 0x0045828cu: goto L_0045828c;
        case 0x0045829eu: goto L_0045829e;
        case 0x004582a8u: goto L_004582a8;
        case 0x004582b3u: goto L_004582b3;
        case 0x004582beu: goto L_004582be;
        case 0x004582c2u: goto L_004582c2;
        case 0x004582c4u: goto L_004582c4;
        case 0x004582d4u: goto L_004582d4;
        case 0x004582d9u: goto L_004582d9;
        case 0x004582deu: goto L_004582de;
        case 0x004582fau: goto L_004582fa;
        default: cpu->eip = entry_eip; return;
    }
L_00458000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00458056;
        }
L_00458016: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00458043;
        }
L_00458026: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004582fa;
        }
L_0045802e: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_00458085;
L_00458043: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_00458085;
L_00458056: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004582fa;
        }
L_00458063: ;
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00458085;
        }
L_00458076: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->esi + 0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_00458076;
        }
L_00458085: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004580bd;
        }
L_0045808f: ;
        cpu->edi = (uint32_t)((cpu->esi + cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424e0u))));
        if (CC_L(cpu)) {
            goto L_004580b1;
        }
L_0045809a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_004582fa;
        }
L_004580a8: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        goto L_004580ce;
L_004580b1: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(0x0u);
        goto L_004580d1;
L_004580bd: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004582fa;
        }
L_004580c7: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
L_004580ce: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
L_004580d1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00458173;
        }
L_004580f2: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004582fa;
        }
L_004580fa: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
L_00458100: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00458153;
        }
L_00458112: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045813f;
        }
L_00458118: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0045812eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00458130u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00458130u, 0)) cpu_run_trampoline(cpu, 0x00458130u); }
L_00458130: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045814f;
L_0045813f: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
L_0045814f: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00458112;
        }
L_00458153: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00458100;
        }
L_0045816a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00458173: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00458258;
        }
L_0045817b: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004582fa;
        }
L_00458183: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
L_00458186: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00458233;
        }
L_0045819f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045820d;
        }
L_004581a5: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004581f3;
        }
L_004581b3: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004581e2;
        }
L_004581b7: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x004581d1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004581d4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004581d4u, 0)) cpu_run_trampoline(cpu, 0x004581d4u); }
L_004581d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_0045822b;
L_004581e2: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->esi * 2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        goto L_0045822b;
L_004581f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x00458200u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00458203u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00458203u, 0)) cpu_run_trampoline(cpu, 0x00458203u); }
L_00458203: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        goto L_0045822b;
L_0045820d: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00458224;
        }
L_00458220: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        goto L_00458226;
L_00458224: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00458226: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0045822b: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045819f;
        }
L_00458233: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00458186;
        }
L_0045824f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00458258: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004582fa;
        }
L_00458260: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
L_00458263: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004582de;
        }
L_00458278: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_004582a8;
        }
L_0045827e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_004582c4;
        }
L_0045828c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045829bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045829eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045829eu, 0)) cpu_run_trampoline(cpu, 0x0045829eu); }
L_0045829e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        goto L_004582be;
L_004582a8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_004582d9;
        }
L_004582b3: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_004582be: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00458278;
        }
L_004582c2: ;
        goto L_004582de;
L_004582c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x004582d1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004582d4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004582d4u, 0)) cpu_run_trampoline(cpu, 0x004582d4u); }
L_004582d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
L_004582d9: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_004582de: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00458263;
        }
L_004582fa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0045ac20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ac20u: goto L_0045ac20;
        case 0x0045ac48u: goto L_0045ac48;
        case 0x0045ac57u: goto L_0045ac57;
        case 0x0045acadu: goto L_0045acad;
        case 0x0045acb0u: goto L_0045acb0;
        case 0x0045acc4u: goto L_0045acc4;
        case 0x0045accbu: goto L_0045accb;
        case 0x0045acceu: goto L_0045acce;
        case 0x0045aceeu: goto L_0045acee;
        case 0x0045acf7u: goto L_0045acf7;
        case 0x0045ad96u: goto L_0045ad96;
        case 0x0045add5u: goto L_0045add5;
        case 0x0045addau: goto L_0045adda;
        case 0x0045ae1au: goto L_0045ae1a;
        case 0x0045ae37u: goto L_0045ae37;
        case 0x0045ae39u: goto L_0045ae39;
        case 0x0045ae3du: goto L_0045ae3d;
        case 0x0045ae40u: goto L_0045ae40;
        case 0x0045ae4bu: goto L_0045ae4b;
        case 0x0045ae54u: goto L_0045ae54;
        case 0x0045ae5bu: goto L_0045ae5b;
        case 0x0045ae5eu: goto L_0045ae5e;
        case 0x0045ae8au: goto L_0045ae8a;
        case 0x0045ae93u: goto L_0045ae93;
        case 0x0045af32u: goto L_0045af32;
        case 0x0045af72u: goto L_0045af72;
        case 0x0045af77u: goto L_0045af77;
        case 0x0045afb8u: goto L_0045afb8;
        case 0x0045afccu: goto L_0045afcc;
        case 0x0045afcfu: goto L_0045afcf;
        case 0x0045afd3u: goto L_0045afd3;
        case 0x0045afdfu: goto L_0045afdf;
        default: cpu->eip = entry_eip; return;
    }
L_0045ac20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045ae4b;
        }
L_0045ac48: ;
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shr8(cpu, DL(cpu), (uint8_t)(0x4u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(cpu->edx);
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045acad;
        }
L_0045ac57: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        SET_SI(cpu, (uint16_t)(op_or16(cpu, SI(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(SI(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_0045acb0;
L_0045acad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0045acb0: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0045ae39;
        }
L_0045acc4: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        goto L_0045acce;
L_0045accb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0045acce: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        SET_CX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->esi)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(op_shr8(cpu, CL(cpu), (uint8_t)(0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045add5;
        }
L_0045acee: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045ad96;
        }
L_0045acf7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)((cpu->ebx + cpu->edi));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edi * 2u) + 0x54cbe8u))));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 2u) + 0x54cbe8u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        goto L_0045ae1a;
L_0045ad96: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        goto L_0045ae1a;
L_0045add5: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045ae1a;
        }
L_0045adda: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2u))));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(CX(cpu));
L_0045ae1a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045accb;
        }
L_0045ae37: ;
        cpu->ecx = (uint32_t)(cpu->esi);
L_0045ae39: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045ae40;
        }
L_0045ae3d: ;
        { uint32_t _a = (cpu->ebx); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(0x2u)); MEM32(cpu, _a) = _v; }
L_0045ae40: ;
        { uint32_t _a = (cpu->edi); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045ae4b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045afcf;
        }
L_0045ae54: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        goto L_0045ae5e;
L_0045ae5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_0045ae5e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff4u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x4u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045af72;
        }
L_0045ae8a: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045af32;
        }
L_0045ae93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)((cpu->ebx + cpu->edi));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edi * 2u) + 0x54cbe8u))));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->ebx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 2u) + 0x54cbe8u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        goto L_0045afb8;
L_0045af32: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 2u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))))));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
        goto L_0045afb8;
L_0045af72: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045afb8;
        }
L_0045af77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->esi * 2u)))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        SET_AX(cpu, (uint16_t)(op_or16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))))));
        MEM16(cpu, (cpu->edx + 0x2u)) = (uint16_t)(AX(cpu));
L_0045afb8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045ae5b;
        }
L_0045afcc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0045afcf: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045afdf;
        }
L_0045afd3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
L_0045afdf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d940(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d940u: goto L_0045d940;
        case 0x0045d948u: goto L_0045d948;
        case 0x0045d94cu: goto L_0045d94c;
        case 0x0045d967u: goto L_0045d967;
        case 0x0045d96cu: goto L_0045d96c;
        case 0x0045d970u: goto L_0045d970;
        case 0x0045d980u: goto L_0045d980;
        case 0x0045d984u: goto L_0045d984;
        case 0x0045d997u: goto L_0045d997;
        case 0x0045d999u: goto L_0045d999;
        case 0x0045d9a0u: goto L_0045d9a0;
        default: cpu->eip = entry_eip; return;
    }
L_0045d940: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045d943u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d948u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0045d948u, 0)) cpu_run_trampoline(cpu, 0x0045d948u);
L_0045d948: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d999;
        }
L_0045d94c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(CL(cpu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0045d999;
        }
L_0045d967: ;
        cpu->last_call_va = 0x0045d967u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d96cu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0045d96cu, 0)) cpu_run_trampoline(cpu, 0x0045d96cu);
L_0045d96c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d9a0;
        }
L_0045d970: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(0x96u);
        cpu->last_call_va = 0x0045d97bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d980u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0045d980u, 0)) cpu_run_trampoline(cpu, 0x0045d980u);
L_0045d980: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d9a0;
        }
L_0045d984: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(0x52u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0045d992u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d997u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0045d997u, 0)) cpu_run_trampoline(cpu, 0x0045d997u);
L_0045d997: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045d999: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045d99bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d9a0u;
        fn_0045d890(cpu, 0x0045d890u);
        if (__builtin_expect(cpu->eip != 0x0045d9a0u, 0)) cpu_run_trampoline(cpu, 0x0045d9a0u);
L_0045d9a0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ee80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ee80u: goto L_0045ee80;
        case 0x0045ee8du: goto L_0045ee8d;
        case 0x0045ee92u: goto L_0045ee92;
        case 0x0045ee99u: goto L_0045ee99;
        default: cpu->eip = entry_eip; return;
    }
L_0045ee80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045ee92;
        }
L_0045ee8d: ;
        cpu->last_call_va = 0x0045ee8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ee92u;
        fn_0045ead0(cpu, 0x0045ead0u);
        if (__builtin_expect(cpu->eip != 0x0045ee92u, 0)) cpu_run_trampoline(cpu, 0x0045ee92u);
L_0045ee92: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045ee94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ee99u;
        fn_00404190(cpu, 0x00404190u);
        if (__builtin_expect(cpu->eip != 0x0045ee99u, 0)) cpu_run_trampoline(cpu, 0x0045ee99u);
L_0045ee99: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045fee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045fee0u: goto L_0045fee0;
        case 0x0045fee7u: goto L_0045fee7;
        case 0x0045feebu: goto L_0045feeb;
        case 0x0045fef7u: goto L_0045fef7;
        case 0x0045fef9u: goto L_0045fef9;
        default: cpu->eip = entry_eip; return;
    }
L_0045fee0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x4bb988u);
L_0045fee7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045fef9;
        }
L_0045feeb: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4bb9dcu));
        if (CC_L(cpu)) {
            goto L_0045fee7;
        }
L_0045fef7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0045fef9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462430(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462430u: goto L_00462430;
        case 0x0046243eu: goto L_0046243e;
        case 0x00462448u: goto L_00462448;
        case 0x00462451u: goto L_00462451;
        case 0x00462453u: goto L_00462453;
        case 0x00462457u: goto L_00462457;
        case 0x0046247bu: goto L_0046247b;
        case 0x0046247fu: goto L_0046247f;
        case 0x00462487u: goto L_00462487;
        case 0x00462490u: goto L_00462490;
        case 0x00462496u: goto L_00462496;
        default: cpu->eip = entry_eip; return;
    }
L_00462430: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x4u));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00462496;
        }
L_0046243e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54cbd8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00462451;
        }
L_00462448: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (0x54cbd8u)) = (uint32_t)(cpu->eax);
        goto L_00462453;
L_00462451: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00462453: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00462490;
        }
L_00462457: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(0x54cba8u);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x54cba8u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00462476u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046247bu;
        fn_004606d0(cpu, 0x004606d0u);
        if (__builtin_expect(cpu->eip != 0x0046247bu, 0)) cpu_run_trampoline(cpu, 0x0046247bu);
L_0046247b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462490;
        }
L_0046247f: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0046243e;
        }
L_00462487: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462490: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00462496: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463690(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463690u: goto L_00463690;
        case 0x00463698u: goto L_00463698;
        case 0x004636a1u: goto L_004636a1;
        case 0x004636acu: goto L_004636ac;
        case 0x004636b3u: goto L_004636b3;
        case 0x004636b8u: goto L_004636b8;
        case 0x004636bbu: goto L_004636bb;
        default: cpu->eip = entry_eip; return;
    }
L_00463690: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00463693u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463698u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00463698u, 0)) cpu_run_trampoline(cpu, 0x00463698u);
L_00463698: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004636b8;
        }
L_004636a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_004636bb;
        }
L_004636ac: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4636c0u))) {
            case 0x004636b3u: goto L_004636b3;
            case 0x004636b8u: goto L_004636b8;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4636c0u))); return;
        }
L_004636b3: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004636b8: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
L_004636bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464c00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464c00u: goto L_00464c00;
        case 0x00464c06u: goto L_00464c06;
        default: cpu->eip = entry_eip; return;
    }
L_00464c00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00464c01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464c06u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x00464c06u, 0)) cpu_run_trampoline(cpu, 0x00464c06u);
L_00464c06: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465890(CPU* cpu, uint32_t entry_eip) {
L_00465890: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x54eec8u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (0x54ee80u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (0x54eec4u)) = (uint8_t)(AL(cpu));
        cpu->ecx = (uint32_t)(0xfu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x54ee88u);
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004673d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004673d0u: goto L_004673d0;
        case 0x004673dau: goto L_004673da;
        case 0x004673f4u: goto L_004673f4;
        default: cpu->eip = entry_eip; return;
    }
L_004673d0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30eu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_LE(cpu)) {
            goto L_004673f4;
        }
L_004673da: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xb8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffcu)));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM32(cpu, (cpu->ecx + 0xb8u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ecx + 0x30eu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004673f4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b200(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b200u: goto L_0046b200;
        case 0x0046b21cu: goto L_0046b21c;
        case 0x0046b220u: goto L_0046b220;
        case 0x0046b22eu: goto L_0046b22e;
        case 0x0046b235u: goto L_0046b235;
        default: cpu->eip = entry_eip; return;
    }
L_0046b200: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0046b220;
        }
L_0046b21c: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(cpu->ecx);
L_0046b220: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0046b235;
        }
L_0046b22e: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b235: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046d070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d070u: goto L_0046d070;
        case 0x0046d0b4u: goto L_0046d0b4;
        case 0x0046d0b6u: goto L_0046d0b6;
        case 0x0046d0b9u: goto L_0046d0b9;
        case 0x0046d0c7u: goto L_0046d0c7;
        case 0x0046d0cbu: goto L_0046d0cb;
        case 0x0046d0d7u: goto L_0046d0d7;
        case 0x0046d0eeu: goto L_0046d0ee;
        case 0x0046d0f2u: goto L_0046d0f2;
        case 0x0046d0f4u: goto L_0046d0f4;
        case 0x0046d106u: goto L_0046d106;
        case 0x0046d10au: goto L_0046d10a;
        case 0x0046d10du: goto L_0046d10d;
        case 0x0046d116u: goto L_0046d116;
        case 0x0046d11cu: goto L_0046d11c;
        case 0x0046d126u: goto L_0046d126;
        case 0x0046d12cu: goto L_0046d12c;
        case 0x0046d134u: goto L_0046d134;
        case 0x0046d148u: goto L_0046d148;
        default: cpu->eip = entry_eip; return;
    }
L_0046d070: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x53494cu);
        if (CC_E(cpu)) {
            goto L_0046d12c;
        }
L_0046d0b4: ;
        goto L_0046d0b9;
L_0046d0b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0046d0b9: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046d0c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d0c7u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x0046d0c7u, 0)) cpu_run_trampoline(cpu, 0x0046d0c7u);
L_0046d0c7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046d11c;
        }
L_0046d0cb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046d11c;
        }
L_0046d0d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0046d0f2;
        }
L_0046d0ee: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0046d0f4;
L_0046d0f2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
L_0046d0f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0046d10a;
        }
L_0046d106: ;
        cpu->edx = (uint32_t)(cpu->esi);
        goto L_0046d10d;
L_0046d10a: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
L_0046d10d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0046d11c;
        }
L_0046d116: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
L_0046d11c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046d0b6;
        }
L_0046d126: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0046d12c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_0046d148;
        }
L_0046d134: ;
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d148: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e850u: goto L_0046e850;
        case 0x0046e85fu: goto L_0046e85f;
        case 0x0046e866u: goto L_0046e866;
        case 0x0046e86cu: goto L_0046e86c;
        case 0x0046e873u: goto L_0046e873;
        case 0x0046e897u: goto L_0046e897;
        case 0x0046e89fu: goto L_0046e89f;
        default: cpu->eip = entry_eip; return;
    }
L_0046e850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        { uint32_t _a = (cpu->edi + 0x1du); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x80u)); MEM8(cpu, _a) = _v; }
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046e86c;
        }
L_0046e85f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->last_call_va = 0x0046e861u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e866u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0046e866u, 0)) cpu_run_trampoline(cpu, 0x0046e866u);
L_0046e866: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0046e85f;
        }
L_0046e86c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046e86eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e873u;
        fn_0043cde0(cpu, 0x0043cde0u);
        if (__builtin_expect(cpu->eip != 0x0046e873u, 0)) cpu_run_trampoline(cpu, 0x0046e873u);
L_0046e873: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551470u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x551470u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046e89f;
        }
L_0046e897: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        cpu->last_call_va = 0x0046e89au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e89fu;
        fn_004028d0(cpu, 0x004028d0u);
        if (__builtin_expect(cpu->eip != 0x0046e89fu, 0)) cpu_run_trampoline(cpu, 0x0046e89fu);
L_0046e89f: ;
        MEM32(cpu, (cpu->edi + 0x40u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f5a0(CPU* cpu, uint32_t entry_eip) {
L_0046f5a0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x59u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470450u: goto L_00470450;
        case 0x00470462u: goto L_00470462;
        case 0x0047046au: goto L_0047046a;
        case 0x0047046fu: goto L_0047046f;
        case 0x00470479u: goto L_00470479;
        case 0x0047047fu: goto L_0047047f;
        case 0x00470489u: goto L_00470489;
        default: cpu->eip = entry_eip; return;
    }
L_00470450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470489;
        }
L_00470462: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2du));
        if (CC_E(cpu)) {
            goto L_00470489;
        }
L_0047046a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x30u));
        if (CC_E(cpu)) {
            goto L_0047047f;
        }
L_0047046f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470474u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470479u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x00470479u, 0)) cpu_run_trampoline(cpu, 0x00470479u);
L_00470479: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0047047f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00470484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470489u;
        fn_004703d0(cpu, 0x004703d0u);
        if (__builtin_expect(cpu->eip != 0x00470489u, 0)) cpu_run_trampoline(cpu, 0x00470489u);
L_00470489: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00471c70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471c70u: goto L_00471c70;
        case 0x00471c77u: goto L_00471c77;
        case 0x00471cd1u: goto L_00471cd1;
        default: cpu->eip = entry_eip; return;
    }
L_00471c70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471cd1;
        }
L_00471c77: ;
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
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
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
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471cd1: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004729e0(CPU* cpu, uint32_t entry_eip) {
L_004729e0: ;
        MEM16(cpu, (cpu->ecx + 0x2d4u)) = (uint16_t)(0x23u);
        MEM32(cpu, (cpu->ecx + 0x94u)) = (uint32_t)(0x4729a0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004740e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004740e0u: goto L_004740e0;
        case 0x0047413eu: goto L_0047413e;
        case 0x00474145u: goto L_00474145;
        case 0x0047414fu: goto L_0047414f;
        default: cpu->eip = entry_eip; return;
    }
L_004740e0: ;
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
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00474145;
        }
L_0047413e: ;
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x2u);
L_00474145: ;
        cpu->edx = (uint32_t)(0x481960u);
        cpu->last_call_va = 0x0047414au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047414fu;
        fn_00474150(cpu, 0x00474150u);
        if (__builtin_expect(cpu->eip != 0x0047414fu, 0)) cpu_run_trampoline(cpu, 0x0047414fu);
L_0047414f: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00476720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00476720u: goto L_00476720;
        case 0x00476751u: goto L_00476751;
        case 0x00476756u: goto L_00476756;
        case 0x00476764u: goto L_00476764;
        case 0x00476769u: goto L_00476769;
        case 0x0047676du: goto L_0047676d;
        case 0x00476774u: goto L_00476774;
        case 0x00476778u: goto L_00476778;
        case 0x00476780u: goto L_00476780;
        case 0x0047678fu: goto L_0047678f;
        case 0x004767acu: goto L_004767ac;
        case 0x004767b2u: goto L_004767b2;
        case 0x004767cau: goto L_004767ca;
        case 0x004767ddu: goto L_004767dd;
        case 0x004767e6u: goto L_004767e6;
        default: cpu->eip = entry_eip; return;
    }
L_00476720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x126u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x551528u);
        op_rep_stosd(cpu);
        op_stosw(cpu);
        op_stosb(cpu);
        cpu->ecx = (uint32_t)(0x20u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x551a70u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_rep_stosd(cpu);
        op_stosw(cpu);
        op_stosb(cpu);
        cpu->esi = (uint32_t)(0x551af8u);
        cpu->edi = (uint32_t)(0x551b20u);
L_00476751: ;
        cpu->last_call_va = 0x00476751u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476756u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00476756u, 0)) cpu_run_trampoline(cpu, 0x00476756u);
L_00476756: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476780;
        }
L_00476764: ;
        cpu->last_call_va = 0x00476764u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476769u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00476769u, 0)) cpu_run_trampoline(cpu, 0x00476769u);
L_00476769: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476778;
        }
L_0047676d: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x0047676fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476774u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00476774u, 0)) cpu_run_trampoline(cpu, 0x00476774u);
L_00476774: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00476780;
        }
L_00476778: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        goto L_004767ca;
L_00476780: ;
        cpu->edx = (uint32_t)(0x4759b0u);
        cpu->ecx = (uint32_t)(0x9876u);
        cpu->last_call_va = 0x0047678au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047678fu;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x0047678fu, 0)) cpu_run_trampoline(cpu, 0x0047678fu);
L_0047678f: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        { uint32_t _a = (cpu->eax + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffeu)); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x4754f0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(0x20u);
        cpu->last_call_va = 0x004767a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004767acu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x004767acu, 0)) cpu_run_trampoline(cpu, 0x004767acu);
L_004767ac: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004767e6;
        }
L_004767b2: ;
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x3cu)) = (uint32_t)(cpu->eax);
L_004767ca: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00476751;
        }
L_004767dd: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004767e6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c800u: goto L_0047c800;
        case 0x0047c828u: goto L_0047c828;
        case 0x0047c82du: goto L_0047c82d;
        case 0x0047c841u: goto L_0047c841;
        case 0x0047c846u: goto L_0047c846;
        case 0x0047c84bu: goto L_0047c84b;
        case 0x0047c85fu: goto L_0047c85f;
        case 0x0047c86eu: goto L_0047c86e;
        case 0x0047c878u: goto L_0047c878;
        case 0x0047c879u: goto L_0047c879;
        default: cpu->eip = entry_eip; return;
    }
L_0047c800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552dc8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4d73e8u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xecu)))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x13u));
        if (CC_B(cpu)) {
            goto L_0047c841;
        }
L_0047c828: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1au));
        if (CC_A(cpu)) {
            goto L_0047c841;
        }
L_0047c82d: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7520u)));
        goto L_0047c86e;
L_0047c841: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1bu));
        if (CC_B(cpu)) {
            goto L_0047c85f;
        }
L_0047c846: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x22u));
        if (CC_A(cpu)) {
            goto L_0047c85f;
        }
L_0047c84b: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7540u)));
        goto L_0047c86e;
L_0047c85f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7488u)));
L_0047c86e: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0047c879;
        }
L_0047c878: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0047c879: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047e910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e910u: goto L_0047e910;
        case 0x0047e92du: goto L_0047e92d;
        case 0x0047e931u: goto L_0047e931;
        case 0x0047e935u: goto L_0047e935;
        case 0x0047e93au: goto L_0047e93a;
        case 0x0047e93fu: goto L_0047e93f;
        case 0x0047e946u: goto L_0047e946;
        case 0x0047e954u: goto L_0047e954;
        case 0x0047e960u: goto L_0047e960;
        case 0x0047e983u: goto L_0047e983;
        case 0x0047e986u: goto L_0047e986;
        case 0x0047e989u: goto L_0047e989;
        case 0x0047e994u: goto L_0047e994;
        case 0x0047e99fu: goto L_0047e99f;
        case 0x0047e9a5u: goto L_0047e9a5;
        default: cpu->eip = entry_eip; return;
    }
L_0047e910: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x4ccab8u)), (uint32_t)(0x10000000u));
        if (CC_NE(cpu)) {
            goto L_0047e9a5;
        }
L_0047e92d: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0047e9a5;
        }
L_0047e931: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0047e9a5;
        }
L_0047e935: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_0047e9a5;
        }
L_0047e93a: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x9u));
        if (CC_GE(cpu)) {
            goto L_0047e9a5;
        }
L_0047e93f: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        if (CC_E(cpu)) {
            goto L_0047e954;
        }
L_0047e946: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x551b44u));
        goto L_0047e960;
L_0047e954: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x551b48u));
L_0047e960: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b40u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0x551b40u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047e99f;
        }
L_0047e983: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047e994;
        }
L_0047e986: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047e9a5;
        }
L_0047e989: ;
        { uint32_t _a = (cpu->eax + 0x551b50u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0047e994: ;
        { uint32_t _a = (cpu->eax + 0x551b4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0047e99f: ;
        { uint32_t _a = (cpu->eax + 0x551b54u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0047e9a5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0047f3a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f3a0u: goto L_0047f3a0;
        case 0x0047f3acu: goto L_0047f3ac;
        case 0x0047f3b2u: goto L_0047f3b2;
        case 0x0047f3ccu: goto L_0047f3cc;
        default: cpu->eip = entry_eip; return;
    }
L_0047f3a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f3a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f3acu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f3acu, 0)) cpu_run_trampoline(cpu, 0x0047f3acu);
L_0047f3ac: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047f3adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f3b2u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f3b2u, 0)) cpu_run_trampoline(cpu, 0x0047f3b2u);
L_0047f3b2: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x5u);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d7700u)));
        cpu->last_call_va = 0x0047f3c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f3ccu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0047f3ccu, 0)) cpu_run_trampoline(cpu, 0x0047f3ccu);
L_0047f3cc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481820u: goto L_00481820;
        case 0x00481828u: goto L_00481828;
        default: cpu->eip = entry_eip; return;
    }
L_00481820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00481823u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481828u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00481828u, 0)) cpu_run_trampoline(cpu, 0x00481828u);
L_00481828: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xefffffffu)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x481850u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483f10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483f10u: goto L_00483f10;
        case 0x00483f23u: goto L_00483f23;
        case 0x00483f2au: goto L_00483f2a;
        case 0x00483f44u: goto L_00483f44;
        case 0x00483f58u: goto L_00483f58;
        case 0x00483f64u: goto L_00483f64;
        case 0x00483f7eu: goto L_00483f7e;
        case 0x00483f80u: goto L_00483f80;
        case 0x00483fa1u: goto L_00483fa1;
        case 0x00483faau: goto L_00483faa;
        case 0x00483facu: goto L_00483fac;
        case 0x00483fb3u: goto L_00483fb3;
        case 0x00483fbeu: goto L_00483fbe;
        default: cpu->eip = entry_eip; return;
    }
L_00483f10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00483fbe;
        }
L_00483f23: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x483fc0u))) {
            case 0x00483f2au: goto L_00483f2a;
            case 0x00483f64u: goto L_00483f64;
            case 0x00483f80u: goto L_00483f80;
            case 0x00483facu: goto L_00483fac;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x483fc0u))); return;
        }
L_00483f2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483f80;
        }
L_00483f44: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483f80;
        }
L_00483f58: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x483bf0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483f64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x483bf0u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00483f79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483f7eu;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x00483f7eu, 0)) cpu_run_trampoline(cpu, 0x00483f7eu);
L_00483f7e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483f80: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483fbe;
        }
L_00483fa1: ;
        cpu->edx = (uint32_t)(0x483bf0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00483fa8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483faau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00483faau, 0)) cpu_run_trampoline(cpu, 0x00483faau); }
L_00483faa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483fac: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00483faeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483fb3u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00483fb3u, 0)) cpu_run_trampoline(cpu, 0x00483fb3u);
L_00483fb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00483fb8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483fbeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00483fbeu, 0)) cpu_run_trampoline(cpu, 0x00483fbeu); }
L_00483fbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004862e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004862e0u: goto L_004862e0;
        case 0x004862f9u: goto L_004862f9;
        case 0x00486300u: goto L_00486300;
        case 0x0048631eu: goto L_0048631e;
        case 0x00486336u: goto L_00486336;
        case 0x00486346u: goto L_00486346;
        case 0x00486350u: goto L_00486350;
        case 0x00486357u: goto L_00486357;
        case 0x0048635cu: goto L_0048635c;
        case 0x0048637eu: goto L_0048637e;
        case 0x00486391u: goto L_00486391;
        case 0x004863a4u: goto L_004863a4;
        case 0x004863a6u: goto L_004863a6;
        case 0x004863b3u: goto L_004863b3;
        case 0x004863c6u: goto L_004863c6;
        case 0x004863cau: goto L_004863ca;
        case 0x004863e0u: goto L_004863e0;
        case 0x00486402u: goto L_00486402;
        case 0x00486411u: goto L_00486411;
        case 0x00486420u: goto L_00486420;
        case 0x0048643au: goto L_0048643a;
        case 0x0048643fu: goto L_0048643f;
        case 0x0048644eu: goto L_0048644e;
        case 0x0048646fu: goto L_0048646f;
        case 0x00486478u: goto L_00486478;
        case 0x0048647du: goto L_0048647d;
        case 0x00486484u: goto L_00486484;
        case 0x0048648fu: goto L_0048648f;
        default: cpu->eip = entry_eip; return;
    }
L_004862e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0048648f;
        }
L_004862f9: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x486494u))) {
            case 0x00486300u: goto L_00486300;
            case 0x0048635cu: goto L_0048635c;
            case 0x004863a6u: goto L_004863a6;
            case 0x0048644eu: goto L_0048644e;
            case 0x0048647du: goto L_0048647d;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x486494u))); return;
        }
L_00486300: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048644e;
        }
L_0048631e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048644e;
        }
L_00486336: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        if (CC_NE(cpu)) {
            goto L_0048643f;
        }
L_00486346: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->edx + 0x1eu))));
        if (CC_NE(cpu)) {
            goto L_0048643f;
        }
L_00486350: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486352u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486357u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00486357u, 0)) cpu_run_trampoline(cpu, 0x00486357u);
L_00486357: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048635c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486379u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048637eu;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x0048637eu, 0)) cpu_run_trampoline(cpu, 0x0048637eu);
L_0048637e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_0048644e;
        }
L_00486391: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_NE(cpu)) {
            goto L_0048644e;
        }
L_004863a4: ;
        goto L_00486420;
L_004863a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x1cu));
        if (CC_NE(cpu)) {
            goto L_004863e0;
        }
L_004863b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->last_call_va = 0x004863c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004863c6u;
        fn_00450410(cpu, 0x00450410u);
        if (__builtin_expect(cpu->eip != 0x004863c6u, 0)) cpu_run_trampoline(cpu, 0x004863c6u);
L_004863c6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004863e0;
        }
L_004863ca: ;
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x4u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004863e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004863fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486402u;
        fn_0041d780(cpu, 0x0041d780u);
        if (__builtin_expect(cpu->eip != 0x00486402u, 0)) cpu_run_trampoline(cpu, 0x00486402u);
L_00486402: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_0048643f;
        }
L_00486411: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_NE(cpu)) {
            goto L_0048643f;
        }
L_00486420: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x481960u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00486435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048643au;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x0048643au, 0)) cpu_run_trampoline(cpu, 0x0048643au);
L_0048643a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048643f: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048644e: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048648f;
        }
L_0048646f: ;
        cpu->edx = (uint32_t)(0x4861f0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00486476u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486478u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00486478u, 0)) cpu_run_trampoline(cpu, 0x00486478u); }
L_00486478: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048647d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048647fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486484u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00486484u, 0)) cpu_run_trampoline(cpu, 0x00486484u);
L_00486484: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00486489u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048648fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048648fu, 0)) cpu_run_trampoline(cpu, 0x0048648fu); }
L_0048648f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488090u: goto L_00488090;
        case 0x004880c2u: goto L_004880c2;
        default: cpu->eip = entry_eip; return;
    }
L_00488090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffdffffu)));
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004880bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004880c2u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004880c2u, 0)) cpu_run_trampoline(cpu, 0x004880c2u);
L_004880c2: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4880d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a320u: goto L_0048a320;
        case 0x0048a344u: goto L_0048a344;
        case 0x0048a34fu: goto L_0048a34f;
        case 0x0048a368u: goto L_0048a368;
        case 0x0048a371u: goto L_0048a371;
        case 0x0048a3a3u: goto L_0048a3a3;
        case 0x0048a3bcu: goto L_0048a3bc;
        default: cpu->eip = entry_eip; return;
    }
L_0048a320: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x48a320u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x800u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0048a34f;
        }
L_0048a344: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1a8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->esi);
L_0048a34f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x800u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0048a371;
        }
L_0048a368: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1a8u)))));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
L_0048a371: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1a4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1a0u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x3000u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0048a3bc;
        }
L_0048a3a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x48a3c0u);
L_0048a3bc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b890(CPU* cpu, uint32_t entry_eip) {
L_0048b890: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x79u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048de50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048de50u: goto L_0048de50;
        case 0x0048de57u: goto L_0048de57;
        case 0x0048de61u: goto L_0048de61;
        case 0x0048de68u: goto L_0048de68;
        default: cpu->eip = entry_eip; return;
    }
L_0048de50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048de68;
        }
L_0048de57: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048de68;
        }
L_0048de61: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eip = 0x0046e9c0u; fn_0046e9c0(cpu, 0x0046e9c0u); return;
L_0048de68: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f220(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f220u: goto L_0048f220;
        case 0x0048f235u: goto L_0048f235;
        case 0x0048f239u: goto L_0048f239;
        case 0x0048f243u: goto L_0048f243;
        case 0x0048f24eu: goto L_0048f24e;
        case 0x0048f257u: goto L_0048f257;
        case 0x0048f266u: goto L_0048f266;
        case 0x0048f26bu: goto L_0048f26b;
        case 0x0048f275u: goto L_0048f275;
        case 0x0048f280u: goto L_0048f280;
        case 0x0048f289u: goto L_0048f289;
        case 0x0048f295u: goto L_0048f295;
        case 0x0048f2d4u: goto L_0048f2d4;
        case 0x0048f2eau: goto L_0048f2ea;
        case 0x0048f2ecu: goto L_0048f2ec;
        case 0x0048f2f7u: goto L_0048f2f7;
        case 0x0048f2ffu: goto L_0048f2ff;
        case 0x0048f304u: goto L_0048f304;
        case 0x0048f309u: goto L_0048f309;
        case 0x0048f313u: goto L_0048f313;
        case 0x0048f318u: goto L_0048f318;
        case 0x0048f31du: goto L_0048f31d;
        case 0x0048f324u: goto L_0048f324;
        case 0x0048f34fu: goto L_0048f34f;
        case 0x0048f354u: goto L_0048f354;
        case 0x0048f35eu: goto L_0048f35e;
        case 0x0048f372u: goto L_0048f372;
        default: cpu->eip = entry_eip; return;
    }
L_0048f220: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048f239;
        }
L_0048f235: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0048f257;
L_0048f239: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048f24e;
        }
L_0048f243: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048f257;
L_0048f24e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048f257: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0048f26b;
        }
L_0048f266: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048f289;
L_0048f26b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048f280;
        }
L_0048f275: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048f289;
L_0048f280: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048f289: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)))));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048f290u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f295u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048f295u, 0)) cpu_run_trampoline(cpu, 0x0048f295u);
L_0048f295: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554910u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x554710u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048f2ec;
        }
L_0048f2d4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f2e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f2eau;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048f2eau, 0)) cpu_run_trampoline(cpu, 0x0048f2eau);
L_0048f2ea: ;
        goto L_0048f2f7;
L_0048f2ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f2f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f2f7u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048f2f7u, 0)) cpu_run_trampoline(cpu, 0x0048f2f7u);
L_0048f2f7: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048f304;
        }
L_0048f2ff: ;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        goto L_0048f309;
L_0048f304: ;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_neg32(cpu, cpu->ebx));
L_0048f309: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048f318;
        }
L_0048f313: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        goto L_0048f31d;
L_0048f318: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0048f31d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048f31fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f324u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0048f324u, 0)) cpu_run_trampoline(cpu, 0x0048f324u);
L_0048f324: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x4u)));
        op_idiv32(cpu, cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        MEM32(cpu, (cpu->eax + 0x44u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        if (CC_GE(cpu)) {
            goto L_0048f354;
        }
L_0048f34f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        goto L_0048f35e;
L_0048f354: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        op_idiv32(cpu, cpu->ebx);
L_0048f35e: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0048f36du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f372u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048f372u, 0)) cpu_run_trampoline(cpu, 0x0048f372u);
L_0048f372: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f390u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490054(CPU* cpu, uint32_t entry_eip) {
L_00490054: ;
        cpu->cf = 1;
        SET_DH(cpu, (uint8_t)(op_add8(cpu, DH(cpu), (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff0u))))));
        cpu->eip = 0x00490058u; fn_0049004f(cpu, 0x00490058u); return;
}

void fn_00491250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491250u: goto L_00491250;
        case 0x0049125du: goto L_0049125d;
        case 0x00491266u: goto L_00491266;
        case 0x0049127cu: goto L_0049127c;
        case 0x0049128du: goto L_0049128d;
        default: cpu->eip = entry_eip; return;
    }
L_00491250: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00491266;
        }
L_0049125d: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049125d;
        }
L_00491266: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0049128d;
        }
L_0049127c: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049127c;
        }
L_0049128d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491ed0u: goto L_00491ed0;
        case 0x00491ee6u: goto L_00491ee6;
        case 0x00491eeau: goto L_00491eea;
        case 0x00491ef0u: goto L_00491ef0;
        case 0x00491ef8u: goto L_00491ef8;
        case 0x00491f07u: goto L_00491f07;
        case 0x00491f0cu: goto L_00491f0c;
        case 0x00491f1cu: goto L_00491f1c;
        case 0x00491f21u: goto L_00491f21;
        case 0x00491f31u: goto L_00491f31;
        case 0x00491f36u: goto L_00491f36;
        case 0x00491f46u: goto L_00491f46;
        case 0x00491f6du: goto L_00491f6d;
        case 0x00491f7du: goto L_00491f7d;
        case 0x00491f8du: goto L_00491f8d;
        default: cpu->eip = entry_eip; return;
    }
L_00491ed0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x140u)));
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab10cu));
          cpu->last_call_va = 0x00491ee0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491ee6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491ee6u, 0)) cpu_run_trampoline(cpu, 0x00491ee6u); }
L_00491ee6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00491f46;
        }
L_00491eea: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x00491eeau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491ef0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491ef0u, 0)) cpu_run_trampoline(cpu, 0x00491ef0u); }
L_00491ef0: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_A(cpu)) {
            goto L_00491f31;
        }
L_00491ef8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x491fdcu))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x491fccu))) {
            case 0x00491f07u: goto L_00491f07;
            case 0x00491f1cu: goto L_00491f1c;
            case 0x00491f31u: goto L_00491f31;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x491fccu))); return;
        }
L_00491f07: ;
        cpu->last_call_va = 0x00491f07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491f0cu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00491f0cu, 0)) cpu_run_trampoline(cpu, 0x00491f0cu);
L_00491f0c: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491f1c: ;
        cpu->last_call_va = 0x00491f1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491f21u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00491f21u, 0)) cpu_run_trampoline(cpu, 0x00491f21u);
L_00491f21: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0xcu);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491f31: ;
        cpu->last_call_va = 0x00491f31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491f36u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00491f36u, 0)) cpu_run_trampoline(cpu, 0x00491f36u);
L_00491f36: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491f46: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x150u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x80u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->esp + 0xcu));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00491f68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491f6du;
        fn_00492020(cpu, 0x00492020u);
        if (__builtin_expect(cpu->eip != 0x00491f6du, 0)) cpu_run_trampoline(cpu, 0x00491f6du);
L_00491f6d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491f78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491f7du;
        fn_00492020(cpu, 0x00492020u);
        if (__builtin_expect(cpu->eip != 0x00491f7du, 0)) cpu_run_trampoline(cpu, 0x00491f7du);
L_00491f7d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00491f88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491f8du;
        fn_00492020(cpu, 0x00492020u);
        if (__builtin_expect(cpu->eip != 0x00491f8du, 0)) cpu_run_trampoline(cpu, 0x00491f8du);
L_00491f8d: ;
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esp + 0x38u));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->esi + 0x14u));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x140u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492df0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492df0u: goto L_00492df0;
        case 0x00492e7fu: goto L_00492e7f;
        case 0x00492e82u: goto L_00492e82;
        default: cpu->eip = entry_eip; return;
    }
L_00492df0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(0x492ec0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x20u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x492e8cu);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esp);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffd8u));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffd0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00492e7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492e7fu;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00492e7fu, 0)) cpu_run_trampoline(cpu, 0x00492e7fu);
L_00492e7f: ;
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x68u));
          cpu->last_call_va = 0x00492e7fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492e82u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00492e82u, 0)) cpu_run_trampoline(cpu, 0x00492e82u); }
L_00492e82: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(0x0u);
        cpu->eip = 0x00492e8cu; fn_00492e8c(cpu, 0x00492e8cu); return;
}

void fn_004942e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004942e0u: goto L_004942e0;
        case 0x004942efu: goto L_004942ef;
        case 0x004942fbu: goto L_004942fb;
        case 0x00494309u: goto L_00494309;
        case 0x00494313u: goto L_00494313;
        case 0x0049431au: goto L_0049431a;
        default: cpu->eip = entry_eip; return;
    }
L_004942e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0049431a;
        }
L_004942ef: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
L_004942fb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->last_call_va = 0x00494304u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494309u;
        fn_00494270(cpu, 0x00494270u);
        if (__builtin_expect(cpu->eip != 0x00494309u, 0)) cpu_run_trampoline(cpu, 0x00494309u);
L_00494309: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049431a;
        }
L_00494313: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004942fb;
        }
L_0049431a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496590(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496590u: goto L_00496590;
        case 0x0049659au: goto L_0049659a;
        case 0x004965a5u: goto L_004965a5;
        case 0x004965a8u: goto L_004965a8;
        default: cpu->eip = entry_eip; return;
    }
L_00496590: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_004965a8;
        }
L_0049659a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004965a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004965a5u;
        fn_0049b4d0(cpu, 0x0049b4d0u);
        if (__builtin_expect(cpu->eip != 0x004965a5u, 0)) cpu_run_trampoline(cpu, 0x004965a5u);
L_004965a5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_004965a8: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497990u: goto L_00497990;
        case 0x0049799fu: goto L_0049799f;
        case 0x004979a8u: goto L_004979a8;
        case 0x004979a9u: goto L_004979a9;
        case 0x004979aeu: goto L_004979ae;
        case 0x004979b2u: goto L_004979b2;
        case 0x004979beu: goto L_004979be;
        case 0x004979c1u: goto L_004979c1;
        default: cpu->eip = entry_eip; return;
    }
L_00497990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab12cu));
          cpu->last_call_va = 0x00497999u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049799fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049799fu, 0)) cpu_run_trampoline(cpu, 0x0049799fu); }
L_0049799f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x556b64u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004979a9;
        }
L_004979a8: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004979a9: ;
        cpu->last_call_va = 0x004979a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004979aeu;
        fn_004979d0(cpu, 0x004979d0u);
        if (__builtin_expect(cpu->eip != 0x004979aeu, 0)) cpu_run_trampoline(cpu, 0x004979aeu);
L_004979ae: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004979c1;
        }
L_004979b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab128u));
          cpu->last_call_va = 0x004979b8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004979beu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004979beu, 0)) cpu_run_trampoline(cpu, 0x004979beu); }
L_004979be: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004979c1: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498e10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498e10u: goto L_00498e10;
        case 0x00498e33u: goto L_00498e33;
        case 0x00498e37u: goto L_00498e37;
        case 0x00498e4au: goto L_00498e4a;
        case 0x00498e4fu: goto L_00498e4f;
        case 0x00498e55u: goto L_00498e55;
        default: cpu->eip = entry_eip; return;
    }
L_00498e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00498e2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498e33u;
        fn_0049309d(cpu, 0x0049309du);
        if (__builtin_expect(cpu->eip != 0x00498e33u, 0)) cpu_run_trampoline(cpu, 0x00498e33u);
L_00498e33: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00498e35u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498e37u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00498e37u, 0)) cpu_run_trampoline(cpu, 0x00498e37u); }
L_00498e37: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ebx = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x100u));
        if (CC_NE(cpu)) {
            goto L_00498e4f;
        }
L_00498e4a: ;
        cpu->ecx = (uint32_t)(0x2u);
L_00498e4f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00498e50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498e55u;
        fn_0049309d(cpu, 0x0049309du);
        if (__builtin_expect(cpu->eip != 0x00498e55u, 0)) cpu_run_trampoline(cpu, 0x00498e55u);
L_00498e55: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = cpu->ebp; cpu->ebp = MEM32(cpu, cpu->esp); cpu->esp += 4u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0049a390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a390u: goto L_0049a390;
        case 0x0049a39au: goto L_0049a39a;
        case 0x0049a3a1u: goto L_0049a3a1;
        case 0x0049a3a6u: goto L_0049a3a6;
        case 0x0049a3abu: goto L_0049a3ab;
        case 0x0049a3b0u: goto L_0049a3b0;
        case 0x0049a3b8u: goto L_0049a3b8;
        case 0x0049a3c4u: goto L_0049a3c4;
        case 0x0049a3d7u: goto L_0049a3d7;
        case 0x0049a3e3u: goto L_0049a3e3;
        case 0x0049a3eau: goto L_0049a3ea;
        case 0x0049a3f2u: goto L_0049a3f2;
        case 0x0049a3fbu: goto L_0049a3fb;
        case 0x0049a400u: goto L_0049a400;
        case 0x0049a411u: goto L_0049a411;
        case 0x0049a418u: goto L_0049a418;
        case 0x0049a434u: goto L_0049a434;
        case 0x0049a438u: goto L_0049a438;
        case 0x0049a43eu: goto L_0049a43e;
        case 0x0049a44au: goto L_0049a44a;
        default: cpu->eip = entry_eip; return;
    }
L_0049a390: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a3a1;
        }
L_0049a39a: ;
        cpu->eax = (uint32_t)(0x200u);
        goto L_0049a3ab;
L_0049a3a1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        if (CC_GE(cpu)) {
            goto L_0049a3b0;
        }
L_0049a3a6: ;
        cpu->eax = (uint32_t)(0x14u);
L_0049a3ab: ;
        MEM32(cpu, (0x556a40u)) = (uint32_t)(cpu->eax);
L_0049a3b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049a3b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a3b8u;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x0049a3b8u, 0)) cpu_run_trampoline(cpu, 0x0049a3b8u);
L_0049a3b8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x555a28u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a3f2;
        }
L_0049a3c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        MEM32(cpu, (0x556a40u)) = (uint32_t)(0x14u);
        cpu->last_call_va = 0x0049a3d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a3d7u;
        fn_00498f80(cpu, 0x00498f80u);
        if (__builtin_expect(cpu->eip != 0x0049a3d7u, 0)) cpu_run_trampoline(cpu, 0x0049a3d7u);
L_0049a3d7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x555a28u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a3f2;
        }
L_0049a3e3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1au);
        cpu->last_call_va = 0x0049a3e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a3eau;
        fn_00493780(cpu, 0x00493780u);
        if (__builtin_expect(cpu->eip != 0x0049a3eau, 0)) cpu_run_trampoline(cpu, 0x0049a3eau);
L_0049a3ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049a3f2: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4da1f0u);
        goto L_0049a400;
L_0049a3fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a28u)));
L_0049a400: ;
        MEM32(cpu, (cpu->eax + cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4da470u));
        if (CC_L(cpu)) {
            goto L_0049a3fb;
        }
L_0049a411: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(0x4da200u);
L_0049a418: ;
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049a438;
        }
L_0049a434: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a43e;
        }
L_0049a438: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0xffffffffu);
L_0049a43e: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4da260u));
        if (CC_L(cpu)) {
            goto L_0049a418;
        }
L_0049a44a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c0f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c0f0u: goto L_0049c0f0;
        case 0x0049c102u: goto L_0049c102;
        case 0x0049c11bu: goto L_0049c11b;
        default: cpu->eip = entry_eip; return;
    }
L_0049c0f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(cpu->fpu_cw);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049c0fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c102u;
        fn_0049c150(cpu, 0x0049c150u);
        if (__builtin_expect(cpu->eip != 0x0049c102u, 0)) cpu_run_trampoline(cpu, 0x0049c102u);
L_0049c102: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049c116u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c11bu;
        fn_0049c1f0(cpu, 0x0049c1f0u);
        if (__builtin_expect(cpu->eip != 0x0049c11bu, 0)) cpu_run_trampoline(cpu, 0x0049c11bu);
L_0049c11b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->fpu_cw = (uint16_t)(MEM16(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049daa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049daa0u: goto L_0049daa0;
        case 0x0049daabu: goto L_0049daab;
        default: cpu->eip = entry_eip; return;
    }
L_0049daa0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x49da40u);
        { uint32_t _t = MEM32(cpu, (0x4ab058u));
          cpu->last_call_va = 0x0049daa5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049daabu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049daabu, 0)) cpu_run_trampoline(cpu, 0x0049daabu); }
L_0049daab: ;
        MEM32(cpu, (0x5559d8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049fe30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049fe30u: goto L_0049fe30;
        case 0x0049fe43u: goto L_0049fe43;
        case 0x0049fe48u: goto L_0049fe48;
        case 0x0049fe50u: goto L_0049fe50;
        case 0x0049fe55u: goto L_0049fe55;
        case 0x0049fe5au: goto L_0049fe5a;
        default: cpu->eip = entry_eip; return;
    }
L_0049fe30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->edx + 0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049fe50;
        }
L_0049fe43: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049fe50;
        }
L_0049fe48: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049fe43;
        }
L_0049fe50: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0049fe5a;
        }
L_0049fe55: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fe5a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a1070u: goto L_004a1070;
        case 0x004a107au: goto L_004a107a;
        default: cpu->eip = entry_eip; return;
    }
L_004a1070: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x004a1075u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a107au;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x004a107au, 0)) cpu_run_trampoline(cpu, 0x004a107au);
L_004a107a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1793(CPU* cpu, uint32_t entry_eip) {
L_004a1793: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a220f(CPU* cpu, uint32_t entry_eip) {
L_004a220f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2cb6(CPU* cpu, uint32_t entry_eip) {
L_004a2cb6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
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

void fn_004a3765(CPU* cpu, uint32_t entry_eip) {
L_004a3765: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4229(CPU* cpu, uint32_t entry_eip) {
L_004a4229: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a4bfa(CPU* cpu, uint32_t entry_eip) {
L_004a4bfa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5bea(CPU* cpu, uint32_t entry_eip) {
L_004a5bea: ;
        cpu->eip = 0x00493340u; fn_00493340(cpu, 0x00493340u); return;
}

void fn_004a63fa(CPU* cpu, uint32_t entry_eip) {
L_004a63fa: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6bba(CPU* cpu, uint32_t entry_eip) {
L_004a6bba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7346(CPU* cpu, uint32_t entry_eip) {
L_004a7346: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7b1f(CPU* cpu, uint32_t entry_eip) {
L_004a7b1f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a81a0(CPU* cpu, uint32_t entry_eip) {
L_004a81a0: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8812(CPU* cpu, uint32_t entry_eip) {
L_004a8812: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9b50(CPU* cpu, uint32_t entry_eip) {
L_004a9b50: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9d28(CPU* cpu, uint32_t entry_eip) {
L_004a9d28: ;
        cpu->eax = (uint32_t)(0x4ac9c0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9f18(CPU* cpu, uint32_t entry_eip) {
L_004a9f18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xe0u)));
        cpu->eip = 0x0044b620u; fn_0044b620(cpu, 0x0044b620u); return;
}

void fn_004aa0d6(CPU* cpu, uint32_t entry_eip) {
L_004aa0d6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

