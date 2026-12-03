#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401ac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401ac0u: goto L_00401ac0;
        case 0x00401ae5u: goto L_00401ae5;
        case 0x00401aebu: goto L_00401aeb;
        case 0x00401af9u: goto L_00401af9;
        case 0x00401b00u: goto L_00401b00;
        case 0x00401b2cu: goto L_00401b2c;
        case 0x00401b32u: goto L_00401b32;
        case 0x00401b3au: goto L_00401b3a;
        case 0x00401b42u: goto L_00401b42;
        case 0x00401b4du: goto L_00401b4d;
        case 0x00401b4fu: goto L_00401b4f;
        case 0x00401b52u: goto L_00401b52;
        case 0x00401b6au: goto L_00401b6a;
        case 0x00401b6du: goto L_00401b6d;
        case 0x00401b77u: goto L_00401b77;
        case 0x00401b81u: goto L_00401b81;
        case 0x00401b8cu: goto L_00401b8c;
        case 0x00401b9du: goto L_00401b9d;
        case 0x00401ba5u: goto L_00401ba5;
        case 0x00401bb4u: goto L_00401bb4;
        case 0x00401bc0u: goto L_00401bc0;
        case 0x00401bc4u: goto L_00401bc4;
        case 0x00401bc8u: goto L_00401bc8;
        case 0x00401bd5u: goto L_00401bd5;
        case 0x00401bd9u: goto L_00401bd9;
        case 0x00401bdcu: goto L_00401bdc;
        case 0x00401bdeu: goto L_00401bde;
        case 0x00401be3u: goto L_00401be3;
        case 0x00401c10u: goto L_00401c10;
        case 0x00401c15u: goto L_00401c15;
        case 0x00401c2au: goto L_00401c2a;
        case 0x00401c32u: goto L_00401c32;
        case 0x00401c54u: goto L_00401c54;
        case 0x00401c5bu: goto L_00401c5b;
        default: cpu->eip = entry_eip; return;
    }
L_00401ac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->esi + 0x1f8u));
        cpu->eax = (uint32_t)((cpu->esi + 0x2f0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00401ae0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401ae5u;
        fn_004018a0(cpu, 0x004018a0u);
        if (__builtin_expect(cpu->eip != 0x00401ae5u, 0)) cpu_run_trampoline(cpu, 0x00401ae5u);
L_00401ae5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00401b00;
        }
L_00401aeb: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x2ecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00401af4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401af9u;
        fn_0045ec00(cpu, 0x0045ec00u);
        if (__builtin_expect(cpu->eip != 0x00401af9u, 0)) cpu_run_trampoline(cpu, 0x00401af9u);
L_00401af9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00401b00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x4dfe40u);
L_00401b2c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00401b42;
        }
L_00401b32: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00401b42;
        }
L_00401b3a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00401b4f;
        }
L_00401b42: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff40u));
        if (CC_L(cpu)) {
            goto L_00401b2c;
        }
L_00401b4d: ;
        goto L_00401b52;
L_00401b4f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
L_00401b52: ;
        cpu->eax = (uint32_t)(0x4dbc40u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0xffffffffu);
        cpu->edi = (uint32_t)(0xf4240u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        goto L_00401b6d;
L_00401b6a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00401b6d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00401c15;
        }
L_00401b77: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ecx + 0x12u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00401c15;
        }
L_00401b81: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401c15;
        }
L_00401b8c: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        if (CC_NE(cpu)) {
            goto L_00401c15;
        }
L_00401b9d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00401bb4;
        }
L_00401ba5: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4dbe40u))));
        goto L_00401bde;
L_00401bb4: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x14u))));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00401bc4;
        }
L_00401bc0: ;
        cpu->esi = (uint32_t)(cpu->edx);
        goto L_00401bc8;
L_00401bc4: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(cpu->eax);
L_00401bc8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x16u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00401bd9;
        }
L_00401bd5: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_00401bdc;
L_00401bd9: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)))));
L_00401bdc: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_00401bde: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00401c15;
        }
L_00401be3: ;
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
            goto L_00401c15;
        }
L_00401c10: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(cpu->edx);
L_00401c15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dbe40u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00401b6a;
        }
L_00401c2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00401c5b;
        }
L_00401c32: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4dbc40u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x2ecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4dbc40u)));
        cpu->last_call_va = 0x00401c4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401c54u;
        fn_0045ec00(cpu, 0x0045ec00u);
        if (__builtin_expect(cpu->eip != 0x00401c54u, 0)) cpu_run_trampoline(cpu, 0x00401c54u);
L_00401c54: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00401c5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->ecx + 0x2ecu)) = (uint16_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004029f0(CPU* cpu, uint32_t entry_eip) {
L_004029f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x50u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004044c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004044c0u: goto L_004044c0;
        case 0x004044d4u: goto L_004044d4;
        case 0x004044dfu: goto L_004044df;
        case 0x004044e7u: goto L_004044e7;
        case 0x00404506u: goto L_00404506;
        case 0x0040450cu: goto L_0040450c;
        case 0x00404513u: goto L_00404513;
        case 0x00404516u: goto L_00404516;
        case 0x0040451cu: goto L_0040451c;
        case 0x00404521u: goto L_00404521;
        case 0x00404525u: goto L_00404525;
        case 0x00404543u: goto L_00404543;
        case 0x0040454fu: goto L_0040454f;
        case 0x00404558u: goto L_00404558;
        case 0x00404578u: goto L_00404578;
        default: cpu->eip = entry_eip; return;
    }
L_004044c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x6cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00404578;
        }
L_004044d4: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->last_call_va = 0x004044dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004044dfu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x004044dfu, 0)) cpu_run_trampoline(cpu, 0x004044dfu);
L_004044df: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404578;
        }
L_004044e7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)((cpu->esi + 0x2u));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2fffdu));
        if (CC_E(cpu)) {
            goto L_00404578;
        }
L_00404506: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
L_0040450c: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_00404521;
        }
L_00404513: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040451c;
        }
L_00404516: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        goto L_00404525;
L_0040451c: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        goto L_00404525;
L_00404521: ;
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xfffffffeu))));
L_00404525: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4cca20u)));
        op_cmp16(cpu, SI(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00404558;
        }
L_00404543: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xe4u))));
        cpu->last_call_va = 0x0040454au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040454fu;
        fn_0043b770(cpu, 0x0043b770u);
        if (__builtin_expect(cpu->eip != 0x0040454fu, 0)) cpu_run_trampoline(cpu, 0x0040454fu);
L_0040454f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404553u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404558u;
        fn_0043c2d0(cpu, 0x0043c2d0u);
        if (__builtin_expect(cpu->eip != 0x00404558u, 0)) cpu_run_trampoline(cpu, 0x00404558u);
L_00404558: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xfffffffeu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2fffdu));
        if (CC_NE(cpu)) {
            goto L_0040450c;
        }
L_00404578: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405a30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405a30u: goto L_00405a30;
        case 0x00405a3fu: goto L_00405a3f;
        case 0x00405a43u: goto L_00405a43;
        case 0x00405a4fu: goto L_00405a4f;
        case 0x00405a56u: goto L_00405a56;
        case 0x00405a5du: goto L_00405a5d;
        case 0x00405a62u: goto L_00405a62;
        case 0x00405a65u: goto L_00405a65;
        case 0x00405a6fu: goto L_00405a6f;
        case 0x00405a71u: goto L_00405a71;
        case 0x00405a7cu: goto L_00405a7c;
        case 0x00405a87u: goto L_00405a87;
        default: cpu->eip = entry_eip; return;
    }
L_00405a30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00405a71;
        }
L_00405a3f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00405a43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00405a65;
        }
L_00405a4f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00405a65;
        }
L_00405a56: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00405a65;
        }
L_00405a5d: ;
        cpu->last_call_va = 0x00405a5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405a62u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00405a62u, 0)) cpu_run_trampoline(cpu, 0x00405a62u);
L_00405a62: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ebx);
L_00405a65: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00405a43;
        }
L_00405a6f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00405a71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dff98u)));
        cpu->last_call_va = 0x00405a77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405a7cu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00405a7cu, 0)) cpu_run_trampoline(cpu, 0x00405a7cu);
L_00405a7c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dffacu)));
        cpu->last_call_va = 0x00405a82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405a87u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00405a87u, 0)) cpu_run_trampoline(cpu, 0x00405a87u);
L_00405a87: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406470u: goto L_00406470;
        case 0x00406487u: goto L_00406487;
        case 0x00406491u: goto L_00406491;
        case 0x004064a3u: goto L_004064a3;
        case 0x004064a9u: goto L_004064a9;
        case 0x004064aeu: goto L_004064ae;
        case 0x004064b7u: goto L_004064b7;
        case 0x004064dcu: goto L_004064dc;
        case 0x004064e0u: goto L_004064e0;
        case 0x004064e7u: goto L_004064e7;
        case 0x004064f4u: goto L_004064f4;
        case 0x00406518u: goto L_00406518;
        case 0x0040653eu: goto L_0040653e;
        case 0x00406561u: goto L_00406561;
        default: cpu->eip = entry_eip; return;
    }
L_00406470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00406482u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406487u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00406487u, 0)) cpu_run_trampoline(cpu, 0x00406487u);
L_00406487: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x0040648cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406491u;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x00406491u, 0)) cpu_run_trampoline(cpu, 0x00406491u);
L_00406491: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(0x551b80u);
        cpu->ebx = (uint32_t)(0x4e0068u);
L_004064a3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0xfffffffcu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004064e7;
        }
L_004064a9: ;
        cpu->last_call_va = 0x004064a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004064aeu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004064aeu, 0)) cpu_run_trampoline(cpu, 0x004064aeu);
L_004064ae: ;
        SET_AX(cpu, (uint16_t)((uint32_t)(AL(cpu))));
        op_cmp16(cpu, SI(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004064e7;
        }
L_004064b7: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405df0u);
        SET_CX(cpu, (uint16_t)(op_add16(cpu, CX(cpu), (uint16_t)(0x68u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405e00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004064d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004064dcu;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x004064dcu, 0)) cpu_run_trampoline(cpu, 0x004064dcu);
L_004064dc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004064e7;
        }
L_004064e0: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004064e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004064e7u;
        fn_00405e00(cpu, 0x00405e00u);
        if (__builtin_expect(cpu->eip != 0x004064e7u, 0)) cpu_run_trampoline(cpu, 0x004064e7u);
L_004064e7: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_004064a3;
        }
L_004064f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c6900u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405df0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405e60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x65u);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x00406513u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406518u;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x00406518u, 0)) cpu_run_trampoline(cpu, 0x00406518u);
L_00406518: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c6918u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405df0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405ef0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x66u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406539u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040653eu;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0040653eu, 0)) cpu_run_trampoline(cpu, 0x0040653eu);
L_0040653e: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af920u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405df0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x405ea0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x67u);
        cpu->last_call_va = 0x0040655cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406561u;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x00406561u, 0)) cpu_run_trampoline(cpu, 0x00406561u);
L_00406561: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407480u: goto L_00407480;
        case 0x00407494u: goto L_00407494;
        case 0x004074a4u: goto L_004074a4;
        case 0x004074a5u: goto L_004074a5;
        case 0x004074b5u: goto L_004074b5;
        case 0x004074bdu: goto L_004074bd;
        case 0x004074c6u: goto L_004074c6;
        case 0x004074e1u: goto L_004074e1;
        case 0x004074e4u: goto L_004074e4;
        case 0x004074ecu: goto L_004074ec;
        case 0x004074eeu: goto L_004074ee;
        case 0x004074f6u: goto L_004074f6;
        case 0x004074fdu: goto L_004074fd;
        case 0x00407502u: goto L_00407502;
        case 0x0040757fu: goto L_0040757f;
        case 0x004075a2u: goto L_004075a2;
        case 0x004075afu: goto L_004075af;
        case 0x004075c3u: goto L_004075c3;
        case 0x004075c4u: goto L_004075c4;
        default: cpu->eip = entry_eip; return;
    }
L_00407480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0040748fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407494u;
        fn_0043b770(cpu, 0x0043b770u);
        if (__builtin_expect(cpu->eip != 0x00407494u, 0)) cpu_run_trampoline(cpu, 0x00407494u);
L_00407494: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004075c4;
        }
L_004074a4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_004074a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004074b5: ;
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004074c6;
        }
L_004074bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        if (CC_L(cpu)) {
            goto L_004074b5;
        }
L_004074c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x16u))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x3u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + 0xfffffff4u)) = (uint8_t)(AL(cpu));
        if (CC_BE(cpu)) {
            goto L_004075af;
        }
L_004074e1: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
L_004074e4: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004075a2;
        }
L_004074ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
L_004074ee: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00407502;
        }
L_004074f6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004074ee;
        }
L_004074fd: ;
        goto L_004075a2;
L_00407502: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        MEM16(cpu, (cpu->ecx + 0x8u)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x8u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM16(cpu, (cpu->ecx + 0xau)) = (uint16_t)(DX(cpu));
        MEM16(cpu, (cpu->ecx + 0xcu)) = (uint16_t)(BX(cpu));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        MEM16(cpu, (cpu->ecx + 0xeu)) = (uint16_t)(BX(cpu));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        MEM16(cpu, (cpu->ecx + 0x10u)) = (uint16_t)(AX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xcu))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffu)));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x10u))));
        cpu->eax = (uint32_t)((cpu->edi + 0x18u));
        cpu->ebx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        MEM16(cpu, (cpu->esi + 0x14u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x14u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->esi + 0x16u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(0x406710u);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x406880u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4e01a0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0040757au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040757fu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0040757fu, 0)) cpu_run_trampoline(cpu, 0x0040757fu);
L_0040757f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x68u)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4e01a0u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_004075a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004074e4;
        }
L_004075af: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004074a5;
        }
L_004075c3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004075c4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408220(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408220u: goto L_00408220;
        case 0x00408239u: goto L_00408239;
        case 0x00408250u: goto L_00408250;
        case 0x00408259u: goto L_00408259;
        case 0x00408264u: goto L_00408264;
        case 0x0040826au: goto L_0040826a;
        case 0x0040827au: goto L_0040827a;
        case 0x00408281u: goto L_00408281;
        case 0x0040828fu: goto L_0040828f;
        case 0x00408296u: goto L_00408296;
        case 0x004082a7u: goto L_004082a7;
        default: cpu->eip = entry_eip; return;
    }
L_00408220: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(CX(cpu));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_004082a7;
        }
L_00408239: ;
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edi * 8u)));
        cpu->ecx = (uint32_t)(((cpu->edi * 4u) + 0x4e0e50u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edx * 2u)));
        cpu->ebx = (uint32_t)(((cpu->eax * 4u) + 0x4e0f50u));
L_00408250: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004082a7;
        }
L_00408259: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00408296;
        }
L_00408264: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffffeu)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00408296;
        }
L_0040826a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_00408296;
        }
L_0040827a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x10000000u));
        if (CC_NE(cpu)) {
            goto L_00408296;
        }
L_00408281: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0040828au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040828fu;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x0040828fu, 0)) cpu_run_trampoline(cpu, 0x0040828fu);
L_0040828f: ;
        { uint32_t _a = (cpu->esi + 0x3cu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0x7fffffffu)); MEM32(cpu, _a) = _v; }
L_00408296: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x4cu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_00408250;
        }
L_004082a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004090e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004090e0u: goto L_004090e0;
        case 0x004090edu: goto L_004090ed;
        case 0x004090fau: goto L_004090fa;
        case 0x00409101u: goto L_00409101;
        case 0x00409114u: goto L_00409114;
        case 0x00409132u: goto L_00409132;
        case 0x00409143u: goto L_00409143;
        case 0x0040915du: goto L_0040915d;
        case 0x00409169u: goto L_00409169;
        default: cpu->eip = entry_eip; return;
    }
L_004090e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00409169;
        }
L_004090ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_G(cpu)) {
            goto L_00409169;
        }
L_004090fa: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00409169;
        }
L_00409101: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x800u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x14u)), (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00409169;
        }
L_00409114: ;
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
            goto L_00409169;
        }
L_00409132: ;
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0040915d;
        }
L_00409143: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x400000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
L_0040915d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409169: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040a990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a990u: goto L_0040a990;
        case 0x0040a9b7u: goto L_0040a9b7;
        case 0x0040a9bdu: goto L_0040a9bd;
        case 0x0040a9e3u: goto L_0040a9e3;
        case 0x0040a9e6u: goto L_0040a9e6;
        case 0x0040a9f0u: goto L_0040a9f0;
        case 0x0040a9fdu: goto L_0040a9fd;
        case 0x0040aa0cu: goto L_0040aa0c;
        case 0x0040aa14u: goto L_0040aa14;
        case 0x0040aa1bu: goto L_0040aa1b;
        case 0x0040aa24u: goto L_0040aa24;
        case 0x0040aa30u: goto L_0040aa30;
        case 0x0040aa38u: goto L_0040aa38;
        case 0x0040aa4au: goto L_0040aa4a;
        case 0x0040aa62u: goto L_0040aa62;
        case 0x0040aa89u: goto L_0040aa89;
        case 0x0040aa92u: goto L_0040aa92;
        case 0x0040aac4u: goto L_0040aac4;
        case 0x0040aaceu: goto L_0040aace;
        case 0x0040aad5u: goto L_0040aad5;
        case 0x0040aadbu: goto L_0040aadb;
        case 0x0040aae7u: goto L_0040aae7;
        case 0x0040aaeau: goto L_0040aaea;
        case 0x0040aaeeu: goto L_0040aaee;
        case 0x0040aaf1u: goto L_0040aaf1;
        default: cpu->eip = entry_eip; return;
    }
L_0040a990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x1094u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x10c0u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0040a9f0;
        }
L_0040a9b7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x6cu)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040a9e6;
        }
L_0040a9bd: ;
        MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x6cu)) = (uint32_t)(0x0u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4844u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4840u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040a9deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a9e3u;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x0040a9e3u, 0)) cpu_run_trampoline(cpu, 0x0040a9e3u);
L_0040a9e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0040a9e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040a9b7;
        }
L_0040a9f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4914u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x58u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040aa14;
        }
L_0040a9fd: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x4910u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040aa07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040aa0cu;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x0040aa0cu, 0)) cpu_run_trampoline(cpu, 0x0040aa0cu);
L_0040aa0c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(0x0u);
L_0040aa14: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040aa38;
        }
L_0040aa1b: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x48u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        if (CC_LE(cpu)) {
            goto L_0040aa38;
        }
L_0040aa24: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040aa2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040aa30u;
        fn_0043ecb0(cpu, 0x0043ecb0u);
        if (__builtin_expect(cpu->eip != 0x0040aa30u, 0)) cpu_run_trampoline(cpu, 0x0040aa30u);
L_0040aa30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(0x0u);
L_0040aa38: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040aaf1;
        }
L_0040aa4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x462cu)));
        cpu->edx = (uint32_t)((cpu->edi + 0x4630u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0040aaea;
        }
L_0040aa62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4700u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        goto L_0040aa92;
L_0040aa89: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040aa92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0040aace;
        }
L_0040aac4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040aadb;
        }
L_0040aace: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040aadb;
        }
L_0040aad5: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0xffffff9cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0040aadb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x6cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040aa89;
        }
L_0040aae7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040aaea: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_BE(cpu)) {
            goto L_0040aaf1;
        }
L_0040aaee: ;
        { uint32_t _a = (cpu->edx + 0x68u); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
L_0040aaf1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040ff00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040ff00u: goto L_0040ff00;
        case 0x0040ff0eu: goto L_0040ff0e;
        case 0x0040ff18u: goto L_0040ff18;
        case 0x0040ff1au: goto L_0040ff1a;
        case 0x0040ff1eu: goto L_0040ff1e;
        case 0x0040ff40u: goto L_0040ff40;
        case 0x0040ff43u: goto L_0040ff43;
        case 0x0040ff48u: goto L_0040ff48;
        case 0x0040ff4eu: goto L_0040ff4e;
        case 0x0040ff66u: goto L_0040ff66;
        default: cpu->eip = entry_eip; return;
    }
L_0040ff00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x32e8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040ff18;
        }
L_0040ff0e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x32e8u)) = (uint32_t)(cpu->eax);
        goto L_0040ff1a;
L_0040ff18: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0040ff1a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040ff66;
        }
L_0040ff1e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x32c8u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040ff4e;
        }
L_0040ff40: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
L_0040ff43: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u))));
        if (CC_G(cpu)) {
            goto L_0040ff4e;
        }
L_0040ff48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040ff43;
        }
L_0040ff4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x0u);
L_0040ff66: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00411410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00411410u: goto L_00411410;
        case 0x0041141au: goto L_0041141a;
        case 0x00411421u: goto L_00411421;
        case 0x00411431u: goto L_00411431;
        case 0x00411436u: goto L_00411436;
        case 0x0041144eu: goto L_0041144e;
        case 0x00411466u: goto L_00411466;
        default: cpu->eip = entry_eip; return;
    }
L_00411410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00411415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041141au;
        fn_00411350(cpu, 0x00411350u);
        if (__builtin_expect(cpu->eip != 0x0041141au, 0)) cpu_run_trampoline(cpu, 0x0041141au);
L_0041141a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041141cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411421u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x00411421u, 0)) cpu_run_trampoline(cpu, 0x00411421u);
L_00411421: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x7fffu));
        if (CC_E(cpu)) {
            goto L_00411466;
        }
L_00411431: ;
        cpu->last_call_va = 0x00411431u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00411436u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00411436u, 0)) cpu_run_trampoline(cpu, 0x00411436u);
L_00411436: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x4cca8cu)), (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00411466;
        }
L_0041144e: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4113e0u);
        { uint32_t _a = (cpu->ebx + 0x50u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x411390u);
L_00411466: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00414ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414ff0u: goto L_00414ff0;
        case 0x00415071u: goto L_00415071;
        case 0x00415081u: goto L_00415081;
        case 0x00415088u: goto L_00415088;
        case 0x00415093u: goto L_00415093;
        case 0x004150a9u: goto L_004150a9;
        case 0x0041510du: goto L_0041510d;
        case 0x00415115u: goto L_00415115;
        case 0x0041511au: goto L_0041511a;
        case 0x0041511fu: goto L_0041511f;
        case 0x0041512cu: goto L_0041512c;
        case 0x0041513du: goto L_0041513d;
        case 0x00415142u: goto L_00415142;
        case 0x0041514du: goto L_0041514d;
        case 0x00415155u: goto L_00415155;
        case 0x0041515eu: goto L_0041515e;
        case 0x00415160u: goto L_00415160;
        case 0x00415163u: goto L_00415163;
        case 0x0041516au: goto L_0041516a;
        case 0x0041517eu: goto L_0041517e;
        case 0x00415180u: goto L_00415180;
        case 0x0041518cu: goto L_0041518c;
        case 0x00415192u: goto L_00415192;
        case 0x00415194u: goto L_00415194;
        case 0x0041519au: goto L_0041519a;
        case 0x004151a1u: goto L_004151a1;
        case 0x004151afu: goto L_004151af;
        case 0x004151cau: goto L_004151ca;
        case 0x004151cdu: goto L_004151cd;
        case 0x004151d5u: goto L_004151d5;
        case 0x004151dbu: goto L_004151db;
        case 0x004151ddu: goto L_004151dd;
        case 0x004151e3u: goto L_004151e3;
        case 0x004151eau: goto L_004151ea;
        case 0x004151f9u: goto L_004151f9;
        case 0x00415214u: goto L_00415214;
        case 0x00415227u: goto L_00415227;
        case 0x00415242u: goto L_00415242;
        case 0x0041524bu: goto L_0041524b;
        case 0x00415255u: goto L_00415255;
        case 0x0041525du: goto L_0041525d;
        case 0x0041527cu: goto L_0041527c;
        case 0x0041529bu: goto L_0041529b;
        case 0x004152a2u: goto L_004152a2;
        case 0x004152a9u: goto L_004152a9;
        case 0x004152b0u: goto L_004152b0;
        case 0x004152b7u: goto L_004152b7;
        case 0x004152cdu: goto L_004152cd;
        case 0x004152e9u: goto L_004152e9;
        case 0x004152eeu: goto L_004152ee;
        case 0x004152f5u: goto L_004152f5;
        case 0x004152f8u: goto L_004152f8;
        case 0x004152fdu: goto L_004152fd;
        case 0x00415307u: goto L_00415307;
        case 0x00415320u: goto L_00415320;
        case 0x0041533bu: goto L_0041533b;
        case 0x0041533eu: goto L_0041533e;
        case 0x00415359u: goto L_00415359;
        case 0x0041535fu: goto L_0041535f;
        case 0x0041536au: goto L_0041536a;
        case 0x0041536fu: goto L_0041536f;
        case 0x0041537cu: goto L_0041537c;
        case 0x00415392u: goto L_00415392;
        case 0x004153a8u: goto L_004153a8;
        case 0x004153b3u: goto L_004153b3;
        case 0x004153c8u: goto L_004153c8;
        case 0x004153e5u: goto L_004153e5;
        case 0x004153f0u: goto L_004153f0;
        case 0x004153ffu: goto L_004153ff;
        case 0x00415416u: goto L_00415416;
        case 0x00415424u: goto L_00415424;
        case 0x00415432u: goto L_00415432;
        case 0x00415462u: goto L_00415462;
        case 0x00415496u: goto L_00415496;
        case 0x004154a0u: goto L_004154a0;
        case 0x004154abu: goto L_004154ab;
        case 0x004154b9u: goto L_004154b9;
        case 0x004154c0u: goto L_004154c0;
        case 0x004154c5u: goto L_004154c5;
        case 0x004154ccu: goto L_004154cc;
        case 0x004154d8u: goto L_004154d8;
        case 0x004154e0u: goto L_004154e0;
        case 0x004154e5u: goto L_004154e5;
        case 0x004154f3u: goto L_004154f3;
        case 0x004154f5u: goto L_004154f5;
        case 0x00415503u: goto L_00415503;
        case 0x00415521u: goto L_00415521;
        case 0x0041553du: goto L_0041553d;
        case 0x00415547u: goto L_00415547;
        case 0x00415549u: goto L_00415549;
        case 0x0041555du: goto L_0041555d;
        case 0x00415564u: goto L_00415564;
        case 0x0041556bu: goto L_0041556b;
        case 0x00415574u: goto L_00415574;
        case 0x0041557bu: goto L_0041557b;
        case 0x00415582u: goto L_00415582;
        case 0x00415596u: goto L_00415596;
        case 0x0041559du: goto L_0041559d;
        case 0x004155a6u: goto L_004155a6;
        case 0x004155bbu: goto L_004155bb;
        case 0x004155c0u: goto L_004155c0;
        case 0x004155c7u: goto L_004155c7;
        case 0x004155ccu: goto L_004155cc;
        case 0x004155d6u: goto L_004155d6;
        case 0x004155e5u: goto L_004155e5;
        case 0x004155fau: goto L_004155fa;
        case 0x00415601u: goto L_00415601;
        case 0x0041562eu: goto L_0041562e;
        case 0x0041564au: goto L_0041564a;
        case 0x00415656u: goto L_00415656;
        case 0x0041565fu: goto L_0041565f;
        case 0x00415669u: goto L_00415669;
        case 0x00415677u: goto L_00415677;
        case 0x0041567eu: goto L_0041567e;
        case 0x00415689u: goto L_00415689;
        case 0x004156a5u: goto L_004156a5;
        case 0x004156acu: goto L_004156ac;
        case 0x004156c9u: goto L_004156c9;
        case 0x004156cdu: goto L_004156cd;
        case 0x004156e1u: goto L_004156e1;
        case 0x004156e3u: goto L_004156e3;
        case 0x004156ebu: goto L_004156eb;
        case 0x004156edu: goto L_004156ed;
        case 0x0041570bu: goto L_0041570b;
        case 0x00415726u: goto L_00415726;
        case 0x00415744u: goto L_00415744;
        case 0x00415749u: goto L_00415749;
        case 0x00415757u: goto L_00415757;
        case 0x0041576cu: goto L_0041576c;
        case 0x00415775u: goto L_00415775;
        case 0x0041577fu: goto L_0041577f;
        case 0x004157a3u: goto L_004157a3;
        case 0x004157aau: goto L_004157aa;
        case 0x004157b5u: goto L_004157b5;
        case 0x004157d1u: goto L_004157d1;
        case 0x004157d8u: goto L_004157d8;
        case 0x004157f5u: goto L_004157f5;
        case 0x004157f9u: goto L_004157f9;
        case 0x0041580du: goto L_0041580d;
        case 0x0041580fu: goto L_0041580f;
        case 0x00415817u: goto L_00415817;
        case 0x00415819u: goto L_00415819;
        case 0x00415837u: goto L_00415837;
        case 0x00415865u: goto L_00415865;
        case 0x00415883u: goto L_00415883;
        case 0x0041588du: goto L_0041588d;
        case 0x004158a1u: goto L_004158a1;
        case 0x004158afu: goto L_004158af;
        case 0x004158b9u: goto L_004158b9;
        case 0x004158c3u: goto L_004158c3;
        case 0x004158c5u: goto L_004158c5;
        case 0x004158dcu: goto L_004158dc;
        case 0x004158e5u: goto L_004158e5;
        case 0x004158f1u: goto L_004158f1;
        case 0x004158f5u: goto L_004158f5;
        case 0x004158fdu: goto L_004158fd;
        case 0x00415902u: goto L_00415902;
        case 0x00415911u: goto L_00415911;
        case 0x0041591cu: goto L_0041591c;
        case 0x00415923u: goto L_00415923;
        case 0x0041592du: goto L_0041592d;
        case 0x00415940u: goto L_00415940;
        case 0x00415957u: goto L_00415957;
        case 0x00415960u: goto L_00415960;
        case 0x0041596cu: goto L_0041596c;
        case 0x00415970u: goto L_00415970;
        case 0x00415978u: goto L_00415978;
        case 0x0041597du: goto L_0041597d;
        case 0x004159b5u: goto L_004159b5;
        case 0x004159d8u: goto L_004159d8;
        case 0x00415a02u: goto L_00415a02;
        case 0x00415a08u: goto L_00415a08;
        case 0x00415a16u: goto L_00415a16;
        case 0x00415a2eu: goto L_00415a2e;
        case 0x00415a45u: goto L_00415a45;
        case 0x00415a53u: goto L_00415a53;
        case 0x00415a6bu: goto L_00415a6b;
        case 0x00415a79u: goto L_00415a79;
        case 0x00415a95u: goto L_00415a95;
        case 0x00415ab0u: goto L_00415ab0;
        case 0x00415ab5u: goto L_00415ab5;
        case 0x00415abcu: goto L_00415abc;
        case 0x00415abfu: goto L_00415abf;
        case 0x00415ac4u: goto L_00415ac4;
        case 0x00415aceu: goto L_00415ace;
        case 0x00415ae4u: goto L_00415ae4;
        case 0x00415af8u: goto L_00415af8;
        case 0x00415b13u: goto L_00415b13;
        case 0x00415b19u: goto L_00415b19;
        case 0x00415b1fu: goto L_00415b1f;
        case 0x00415b24u: goto L_00415b24;
        case 0x00415b31u: goto L_00415b31;
        case 0x00415b4bu: goto L_00415b4b;
        case 0x00415b68u: goto L_00415b68;
        case 0x00415b6bu: goto L_00415b6b;
        case 0x00415b80u: goto L_00415b80;
        case 0x00415b9au: goto L_00415b9a;
        case 0x00415b9eu: goto L_00415b9e;
        case 0x00415baeu: goto L_00415bae;
        case 0x00415bb7u: goto L_00415bb7;
        case 0x00415bbbu: goto L_00415bbb;
        case 0x00415bcau: goto L_00415bca;
        case 0x00415bceu: goto L_00415bce;
        case 0x00415be8u: goto L_00415be8;
        case 0x00415bffu: goto L_00415bff;
        case 0x00415c05u: goto L_00415c05;
        case 0x00415c18u: goto L_00415c18;
        case 0x00415c30u: goto L_00415c30;
        case 0x00415c4au: goto L_00415c4a;
        case 0x00415c57u: goto L_00415c57;
        case 0x00415c75u: goto L_00415c75;
        case 0x00415c90u: goto L_00415c90;
        case 0x00415c99u: goto L_00415c99;
        case 0x00415ca0u: goto L_00415ca0;
        case 0x00415ca3u: goto L_00415ca3;
        case 0x00415ca8u: goto L_00415ca8;
        case 0x00415cb2u: goto L_00415cb2;
        case 0x00415cc8u: goto L_00415cc8;
        case 0x00415cdcu: goto L_00415cdc;
        case 0x00415cf7u: goto L_00415cf7;
        case 0x00415cfdu: goto L_00415cfd;
        case 0x00415d03u: goto L_00415d03;
        case 0x00415d08u: goto L_00415d08;
        case 0x00415d15u: goto L_00415d15;
        case 0x00415d2fu: goto L_00415d2f;
        case 0x00415d4cu: goto L_00415d4c;
        case 0x00415d4fu: goto L_00415d4f;
        case 0x00415d64u: goto L_00415d64;
        case 0x00415d7fu: goto L_00415d7f;
        case 0x00415d83u: goto L_00415d83;
        case 0x00415d88u: goto L_00415d88;
        case 0x00415d92u: goto L_00415d92;
        case 0x00415dadu: goto L_00415dad;
        case 0x00415dc1u: goto L_00415dc1;
        case 0x00415dcfu: goto L_00415dcf;
        case 0x00415dedu: goto L_00415ded;
        case 0x00415e08u: goto L_00415e08;
        case 0x00415e0du: goto L_00415e0d;
        case 0x00415e14u: goto L_00415e14;
        case 0x00415e17u: goto L_00415e17;
        case 0x00415e1cu: goto L_00415e1c;
        case 0x00415e26u: goto L_00415e26;
        case 0x00415e42u: goto L_00415e42;
        case 0x00415e5eu: goto L_00415e5e;
        case 0x00415e61u: goto L_00415e61;
        case 0x00415e76u: goto L_00415e76;
        case 0x00415e7cu: goto L_00415e7c;
        case 0x00415e87u: goto L_00415e87;
        case 0x00415e8cu: goto L_00415e8c;
        case 0x00415e99u: goto L_00415e99;
        case 0x00415eb2u: goto L_00415eb2;
        case 0x00415ec9u: goto L_00415ec9;
        case 0x00415eccu: goto L_00415ecc;
        case 0x00415ee1u: goto L_00415ee1;
        case 0x00415efcu: goto L_00415efc;
        case 0x00415f00u: goto L_00415f00;
        case 0x00415f06u: goto L_00415f06;
        case 0x00415f10u: goto L_00415f10;
        case 0x00415f27u: goto L_00415f27;
        case 0x00415f37u: goto L_00415f37;
        case 0x00415f3au: goto L_00415f3a;
        case 0x00415f41u: goto L_00415f41;
        case 0x00415f48u: goto L_00415f48;
        case 0x00415f5cu: goto L_00415f5c;
        case 0x00415f6eu: goto L_00415f6e;
        case 0x00415f81u: goto L_00415f81;
        case 0x00415f8fu: goto L_00415f8f;
        case 0x00415f96u: goto L_00415f96;
        case 0x00415f9bu: goto L_00415f9b;
        case 0x00415fa2u: goto L_00415fa2;
        case 0x00415faeu: goto L_00415fae;
        case 0x00415fb8u: goto L_00415fb8;
        case 0x00415fc0u: goto L_00415fc0;
        case 0x00415fc2u: goto L_00415fc2;
        case 0x00415fd0u: goto L_00415fd0;
        case 0x00415fdeu: goto L_00415fde;
        case 0x00415ff1u: goto L_00415ff1;
        case 0x00415ff7u: goto L_00415ff7;
        case 0x00416005u: goto L_00416005;
        case 0x00416012u: goto L_00416012;
        case 0x0041601cu: goto L_0041601c;
        case 0x0041602du: goto L_0041602d;
        case 0x0041603fu: goto L_0041603f;
        case 0x0041604du: goto L_0041604d;
        case 0x00416053u: goto L_00416053;
        case 0x00416066u: goto L_00416066;
        case 0x00416068u: goto L_00416068;
        case 0x0041606bu: goto L_0041606b;
        case 0x0041607fu: goto L_0041607f;
        case 0x00416090u: goto L_00416090;
        case 0x0041609eu: goto L_0041609e;
        case 0x004160b2u: goto L_004160b2;
        case 0x004160c3u: goto L_004160c3;
        case 0x004160cdu: goto L_004160cd;
        case 0x004160deu: goto L_004160de;
        case 0x004160e6u: goto L_004160e6;
        case 0x004160e8u: goto L_004160e8;
        case 0x004160feu: goto L_004160fe;
        case 0x0041611du: goto L_0041611d;
        case 0x00416130u: goto L_00416130;
        case 0x0041613bu: goto L_0041613b;
        case 0x00416146u: goto L_00416146;
        case 0x00416153u: goto L_00416153;
        case 0x00416157u: goto L_00416157;
        case 0x00416159u: goto L_00416159;
        case 0x00416162u: goto L_00416162;
        case 0x00416172u: goto L_00416172;
        case 0x0041617cu: goto L_0041617c;
        case 0x00416193u: goto L_00416193;
        case 0x004161a9u: goto L_004161a9;
        case 0x004161bcu: goto L_004161bc;
        case 0x004161cbu: goto L_004161cb;
        case 0x0041628fu: goto L_0041628f;
        case 0x00416296u: goto L_00416296;
        case 0x0041629fu: goto L_0041629f;
        case 0x004162a7u: goto L_004162a7;
        case 0x004162b5u: goto L_004162b5;
        case 0x004162ccu: goto L_004162cc;
        case 0x004162dau: goto L_004162da;
        case 0x004162e4u: goto L_004162e4;
        case 0x004162edu: goto L_004162ed;
        case 0x004162f6u: goto L_004162f6;
        case 0x004162feu: goto L_004162fe;
        case 0x0041631du: goto L_0041631d;
        case 0x00416341u: goto L_00416341;
        case 0x00416367u: goto L_00416367;
        case 0x0041638bu: goto L_0041638b;
        case 0x004163aeu: goto L_004163ae;
        case 0x004163c6u: goto L_004163c6;
        case 0x004163dcu: goto L_004163dc;
        case 0x004163e6u: goto L_004163e6;
        case 0x00416406u: goto L_00416406;
        case 0x00416428u: goto L_00416428;
        case 0x0041642fu: goto L_0041642f;
        case 0x00416447u: goto L_00416447;
        case 0x0041644du: goto L_0041644d;
        case 0x00416453u: goto L_00416453;
        case 0x00416458u: goto L_00416458;
        case 0x00416465u: goto L_00416465;
        case 0x0041647fu: goto L_0041647f;
        case 0x00416499u: goto L_00416499;
        case 0x004164a7u: goto L_004164a7;
        case 0x004164bcu: goto L_004164bc;
        case 0x004164d4u: goto L_004164d4;
        case 0x004164dcu: goto L_004164dc;
        case 0x004164e3u: goto L_004164e3;
        case 0x004164f1u: goto L_004164f1;
        case 0x00416517u: goto L_00416517;
        case 0x00416521u: goto L_00416521;
        case 0x00416540u: goto L_00416540;
        case 0x00416557u: goto L_00416557;
        case 0x00416564u: goto L_00416564;
        case 0x00416572u: goto L_00416572;
        case 0x0041657au: goto L_0041657a;
        case 0x00416585u: goto L_00416585;
        case 0x0041658au: goto L_0041658a;
        case 0x00416595u: goto L_00416595;
        case 0x0041659du: goto L_0041659d;
        case 0x004165adu: goto L_004165ad;
        case 0x004165b5u: goto L_004165b5;
        case 0x004165c0u: goto L_004165c0;
        case 0x004165ddu: goto L_004165dd;
        case 0x00416601u: goto L_00416601;
        case 0x0041663eu: goto L_0041663e;
        case 0x00416662u: goto L_00416662;
        case 0x00416688u: goto L_00416688;
        case 0x004166a0u: goto L_004166a0;
        case 0x004166bcu: goto L_004166bc;
        case 0x004166cau: goto L_004166ca;
        case 0x004166e3u: goto L_004166e3;
        case 0x004166feu: goto L_004166fe;
        case 0x00416705u: goto L_00416705;
        case 0x00416729u: goto L_00416729;
        case 0x0041672fu: goto L_0041672f;
        case 0x00416735u: goto L_00416735;
        case 0x0041673au: goto L_0041673a;
        case 0x00416747u: goto L_00416747;
        case 0x0041675du: goto L_0041675d;
        case 0x00416776u: goto L_00416776;
        case 0x00416781u: goto L_00416781;
        case 0x00416799u: goto L_00416799;
        case 0x004167b1u: goto L_004167b1;
        case 0x004167bau: goto L_004167ba;
        case 0x004167c7u: goto L_004167c7;
        case 0x004167d8u: goto L_004167d8;
        case 0x004167eau: goto L_004167ea;
        case 0x004167f2u: goto L_004167f2;
        case 0x00416821u: goto L_00416821;
        case 0x00416835u: goto L_00416835;
        case 0x0041683bu: goto L_0041683b;
        case 0x0041684bu: goto L_0041684b;
        case 0x00416875u: goto L_00416875;
        case 0x00416879u: goto L_00416879;
        case 0x00416882u: goto L_00416882;
        case 0x00416889u: goto L_00416889;
        case 0x00416892u: goto L_00416892;
        case 0x004168a2u: goto L_004168a2;
        case 0x004168a8u: goto L_004168a8;
        case 0x004168b2u: goto L_004168b2;
        case 0x004168e0u: goto L_004168e0;
        case 0x004168f0u: goto L_004168f0;
        case 0x004168fau: goto L_004168fa;
        case 0x0041690bu: goto L_0041690b;
        case 0x00416917u: goto L_00416917;
        case 0x0041691eu: goto L_0041691e;
        case 0x00416924u: goto L_00416924;
        case 0x00416938u: goto L_00416938;
        case 0x00416944u: goto L_00416944;
        case 0x00416957u: goto L_00416957;
        case 0x00416959u: goto L_00416959;
        case 0x0041695du: goto L_0041695d;
        case 0x00416993u: goto L_00416993;
        case 0x00416999u: goto L_00416999;
        case 0x004169b8u: goto L_004169b8;
        case 0x004169bfu: goto L_004169bf;
        case 0x004169dcu: goto L_004169dc;
        case 0x004169deu: goto L_004169de;
        case 0x004169eeu: goto L_004169ee;
        case 0x00416a01u: goto L_00416a01;
        default: cpu->eip = entry_eip; return;
    }
L_00414ff0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x478u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffff74u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0xcu);
        cpu->ebx = (uint32_t)((cpu->esi + 0x4898u));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->ebx);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x48b0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x48b4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x48b8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x48bcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x48c0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + 0x48c4u)) = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->esi + 0x48e8u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x2cbcu)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2c90u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00415180;
        }
L_00415071: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x98u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041510d;
        }
L_00415081: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00415083u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415088u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00415088u, 0)) cpu_run_trampoline(cpu, 0x00415088u);
L_00415088: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00415093: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ebx + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00415093;
        }
L_004150a9: ;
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
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        { uint32_t _a = (cpu->ebp + 0xfffffff0u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0041510d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6du));
        if (CC_E(cpu)) {
            goto L_00415160;
        }
L_00415115: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6eu));
        if (CC_E(cpu)) {
            goto L_00415160;
        }
L_0041511a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6fu));
        if (CC_E(cpu)) {
            goto L_00415160;
        }
L_0041511f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00415142;
        }
L_0041512c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3fu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x54u))));
        if (CC_NE(cpu)) {
            goto L_00415142;
        }
L_0041513d: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0041516a;
L_00415142: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00415155;
        }
L_0041514d: ;
        { uint32_t _a = (cpu->esi + 0x48e8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0041516a;
L_00415155: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0041516a;
        }
L_0041515e: ;
        goto L_00415163;
L_00415160: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_00415163: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
L_0041516a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->esi + 0x2c90u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00415071;
        }
L_0041517e: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00415180: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x5u);
L_0041518c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00415194;
        }
L_00415192: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00415194: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0041518c;
        }
L_0041519a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_004151cd;
        }
L_004151a1: ;
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x5u);
L_004151af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_004151af;
        }
L_004151ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_004151cd: ;
        cpu->edi = (uint32_t)((cpu->ebx + 0x18u));
        cpu->ecx = (uint32_t)(0x5u);
L_004151d5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004151dd;
        }
L_004151db: ;
        cpu->eax = (uint32_t)(cpu->edx);
L_004151dd: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004151d5;
        }
L_004151e3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00415214;
        }
L_004151ea: ;
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebx + 0x18u));
        cpu->edi = (uint32_t)(0x5u);
L_004151f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_004151f9;
        }
L_00415214: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00415255;
        }
L_00415227: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4624u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3b4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0041524b;
        }
L_00415242: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x48e4u)), (uint32_t)(0x7u));
        if (CC_E(cpu)) {
            goto L_00415255;
        }
L_0041524b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        goto L_0041525d;
L_00415255: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
L_0041525d: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x48dcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0041529b;
        }
L_0041527c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffb64u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0041527c;
        }
L_0041529b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041529du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004152a2u;
        fn_00418970(cpu, 0x00418970u);
        if (__builtin_expect(cpu->eip != 0x004152a2u, 0)) cpu_run_trampoline(cpu, 0x004152a2u);
L_004152a2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004152a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004152a9u;
        fn_00416b10(cpu, 0x00416b10u);
        if (__builtin_expect(cpu->eip != 0x004152a9u, 0)) cpu_run_trampoline(cpu, 0x004152a9u);
L_004152a9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004152abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004152b0u;
        fn_00417ea0(cpu, 0x00417ea0u);
        if (__builtin_expect(cpu->eip != 0x004152b0u, 0)) cpu_run_trampoline(cpu, 0x004152b0u);
L_004152b0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004152b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004152b7u;
        fn_00418be0(cpu, 0x00418be0u);
        if (__builtin_expect(cpu->eip != 0x004152b7u, 0)) cpu_run_trampoline(cpu, 0x004152b7u);
L_004152b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x30u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004152e9;
        }
L_004152cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xc8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff9cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        goto L_004153e5;
L_004152e9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x18u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004152f5;
        }
L_004152ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        goto L_004152f8;
L_004152f5: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
L_004152f8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041533b;
        }
L_004152fd: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415320;
        }
L_00415307: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ebx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0041533e;
L_00415320: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0041533e;
L_0041533b: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_0041533e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x4u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)((cpu->eax + 0x1cu));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
L_00415359: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0041536a;
        }
L_0041535f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_0041536a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004153b3;
        }
L_0041536f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415392;
        }
L_0041537c: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        goto L_004153a8;
L_00415392: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_004153a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_004153b3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00415359;
        }
L_004153c8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
L_004153e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x44u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004153ff;
        }
L_004153f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
L_004153ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xd78u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0xda4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041555d;
        }
L_00415416: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x34u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00415549;
        }
L_00415424: ;
        op_cmp32(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4f0940u)), (uint32_t)(0x5u));
        if (CC_LE(cpu)) {
            goto L_00415549;
        }
L_00415432: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)));
        cpu->ecx = (uint32_t)(((cpu->eax * 4u) + 0x2cu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        MEM32(cpu, (cpu->edx + cpu->ecx)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00415496;
        }
L_00415462: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((cpu->esi + 0x740u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x76cu)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x76cu)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x76cu)) = (uint32_t)(cpu->edi);
        goto L_00415547;
L_00415496: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xb8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004154f5;
        }
L_004154a0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004154f5;
        }
L_004154ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004154c0;
        }
L_004154b9: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_004154d8;
L_004154c0: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004154cc;
        }
L_004154c5: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_004154d8;
L_004154cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_004154d8: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x48e4u)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004154f5;
        }
L_004154e0: ;
        op_test8(cpu, DH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004154f5;
        }
L_004154e5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x461cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004154eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004154f3u;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x004154f3u, 0)) cpu_run_trampoline(cpu, 0x004154f3u);
L_004154f3: ;
        goto L_00415547;
L_004154f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004154feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415503u;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x00415503u, 0)) cpu_run_trampoline(cpu, 0x00415503u);
L_00415503: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x64u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x60u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041551cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415521u;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x00415521u, 0)) cpu_run_trampoline(cpu, 0x00415521u);
L_00415521: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        MEM32(cpu, (cpu->ecx + 0x334u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x334u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00415547;
        }
L_0041553d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM32(cpu, (cpu->eax + 0x3b0u)) = (uint32_t)(cpu->edx);
L_00415547: ;
        cpu->edi = (uint32_t)(cpu->ebx);
L_00415549: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + 0xd78u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00415416;
        }
L_0041555d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041555fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415564u;
        fn_0040c9e0(cpu, 0x0040c9e0u);
        if (__builtin_expect(cpu->eip != 0x00415564u, 0)) cpu_run_trampoline(cpu, 0x00415564u);
L_00415564: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00415566u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041556bu;
        fn_00417c50(cpu, 0x00417c50u);
        if (__builtin_expect(cpu->eip != 0x0041556bu, 0)) cpu_run_trampoline(cpu, 0x0041556bu);
L_0041556b: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xfcu)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0041557b;
        }
L_00415574: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00415576u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041557bu;
        fn_004175b0(cpu, 0x004175b0u);
        if (__builtin_expect(cpu->eip != 0x0041557bu, 0)) cpu_run_trampoline(cpu, 0x0041557bu);
L_0041557b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041557du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415582u;
        fn_00417690(cpu, 0x00417690u);
        if (__builtin_expect(cpu->eip != 0x00415582u, 0)) cpu_run_trampoline(cpu, 0x00415582u);
L_00415582: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x4e36c8u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_004155fa;
        }
L_00415596: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004155fa;
        }
L_0041559d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x48e4u)), (uint32_t)(0x7u));
        if (CC_E(cpu)) {
            goto L_004155fa;
        }
L_004155a6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xa4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x1u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x6u));
        if (CC_LE(cpu)) {
            goto L_004155c0;
        }
L_004155bb: ;
        cpu->edi = (uint32_t)(0x6u);
L_004155c0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004155c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004155c7u;
        fn_0040fe10(cpu, 0x0040fe10u);
        if (__builtin_expect(cpu->eip != 0x004155c7u, 0)) cpu_run_trampoline(cpu, 0x004155c7u);
L_004155c7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_004155fa;
        }
L_004155cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xb8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_004155fa;
        }
L_004155d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004155fa;
        }
L_004155e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x28u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004155f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004155fau;
        fn_0040ff00(cpu, 0x0040ff00u);
        if (__builtin_expect(cpu->eip != 0x004155fau, 0)) cpu_run_trampoline(cpu, 0x004155fau);
L_004155fa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004155fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415601u;
        fn_0040fff0(cpu, 0x0040fff0u);
        if (__builtin_expect(cpu->eip != 0x00415601u, 0)) cpu_run_trampoline(cpu, 0x00415601u);
L_00415601: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x740u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x44u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xecu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x64u)));
        MEM32(cpu, (cpu->esi + 0x4860u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x76cu)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004158a1;
        }
L_0041562e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48d8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi + 0x48d8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x76cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004158a1;
        }
L_0041564a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00415749;
        }
L_00415656: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041565au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041565fu;
        fn_00417080(cpu, 0x00417080u);
        if (__builtin_expect(cpu->eip != 0x0041565fu, 0)) cpu_run_trampoline(cpu, 0x0041565fu);
L_0041565f: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00415726;
        }
L_00415669: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004156ed;
        }
L_00415677: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00415679u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041567eu;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x0041567eu, 0)) cpu_run_trampoline(cpu, 0x0041567eu);
L_0041567e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0041570b;
        }
L_00415689: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004156a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004156a5u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x004156a5u, 0)) cpu_run_trampoline(cpu, 0x004156a5u);
L_004156a5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004156e3;
        }
L_004156ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x64u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x60u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004156c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004156c9u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x004156c9u, 0)) cpu_run_trampoline(cpu, 0x004156c9u);
L_004156c9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004156e3;
        }
L_004156cd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004156dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004156e1u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004156e1u, 0)) cpu_run_trampoline(cpu, 0x004156e1u);
L_004156e1: ;
        goto L_0041570b;
L_004156e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->last_call_va = 0x004156e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004156ebu;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x004156ebu, 0)) cpu_run_trampoline(cpu, 0x004156ebu);
L_004156eb: ;
        goto L_0041570b;
L_004156ed: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00415706u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041570bu;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x0041570bu, 0)) cpu_run_trampoline(cpu, 0x0041570bu);
L_0041570b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM8(cpu, (cpu->ebx + (cpu->eax * 8u) + 0x3a1u)) = (uint8_t)(0x1u);
        goto L_0041588d;
L_00415726: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x64u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x60u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041573fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415744u;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x00415744u, 0)) cpu_run_trampoline(cpu, 0x00415744u);
L_00415744: ;
        goto L_0041588d;
L_00415749: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041588d;
        }
L_00415757: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0x390u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041588d;
        }
L_0041576c: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00415770u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415775u;
        fn_00417080(cpu, 0x00417080u);
        if (__builtin_expect(cpu->eip != 0x00415775u, 0)) cpu_run_trampoline(cpu, 0x00415775u);
L_00415775: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00415865;
        }
L_0041577f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM8(cpu, (cpu->edx + (cpu->ecx * 8u) + 0x3a1u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00415819;
        }
L_004157a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x004157a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004157aau;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x004157aau, 0)) cpu_run_trampoline(cpu, 0x004157aau);
L_004157aa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00415837;
        }
L_004157b5: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004157ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004157d1u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x004157d1u, 0)) cpu_run_trampoline(cpu, 0x004157d1u);
L_004157d1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0041580f;
        }
L_004157d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x64u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x60u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004157f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004157f5u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x004157f5u, 0)) cpu_run_trampoline(cpu, 0x004157f5u);
L_004157f5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041580f;
        }
L_004157f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00415808u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041580du;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041580du, 0)) cpu_run_trampoline(cpu, 0x0041580du);
L_0041580d: ;
        goto L_00415837;
L_0041580f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x00415812u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415817u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x00415817u, 0)) cpu_run_trampoline(cpu, 0x00415817u);
L_00415817: ;
        goto L_00415837;
L_00415819: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00415832u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415837u;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x00415837u, 0)) cpu_run_trampoline(cpu, 0x00415837u);
L_00415837: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM8(cpu, (cpu->edx + (cpu->ecx * 8u) + 0x3a1u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM8(cpu, (cpu->ebx + (cpu->ecx * 8u) + 0x3a1u)) = (uint8_t)(0x1u);
        goto L_0041588d;
L_00415865: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x64u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x60u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0041587eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415883u;
        fn_0042d450(cpu, 0x0042d450u);
        if (__builtin_expect(cpu->eip != 0x00415883u, 0)) cpu_run_trampoline(cpu, 0x00415883u);
L_00415883: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(0x0u);
L_0041588d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x740u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041564a;
        }
L_004158a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xb0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00415a2e;
        }
L_004158af: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4854u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041591c;
        }
L_004158b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004158c5;
        }
L_004158c3: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_004158c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((cpu->esi + 0x1094u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x10c0u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00415a2e;
        }
L_004158dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x34u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004158f5;
        }
L_004158e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00415a2e;
        }
L_004158f1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00415902;
        }
L_004158f5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004158dc;
        }
L_004158fd: ;
        goto L_00415a2e;
L_00415902: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041590cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415911u;
        fn_0042d4d0(cpu, 0x0042d4d0u);
        if (__builtin_expect(cpu->eip != 0x00415911u, 0)) cpu_run_trampoline(cpu, 0x00415911u);
L_00415911: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
        goto L_00415a2e;
L_0041591c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041591eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415923u;
        fn_00414eb0(cpu, 0x00414eb0u);
        if (__builtin_expect(cpu->eip != 0x00415923u, 0)) cpu_run_trampoline(cpu, 0x00415923u);
L_00415923: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00415a2e;
        }
L_0041592d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x3b4u)), (uint32_t)(0x4u));
        if (CC_LE(cpu)) {
            goto L_00415a2e;
        }
L_00415940: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)((cpu->esi + 0x1094u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x10c0u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00415a2e;
        }
L_00415957: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x34u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00415970;
        }
L_00415960: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x6cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00415a2e;
        }
L_0041596c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041597d;
        }
L_00415970: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00415957;
        }
L_00415978: ;
        goto L_00415a2e;
L_0041597d: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffa8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004159b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004159b5u;
        fn_0042d4d0(cpu, 0x0042d4d0u);
        if (__builtin_expect(cpu->eip != 0x004159b5u, 0)) cpu_run_trampoline(cpu, 0x004159b5u);
L_004159b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004159d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004159d8u;
        fn_00416a10(cpu, 0x00416a10u);
        if (__builtin_expect(cpu->eip != 0x004159d8u, 0)) cpu_run_trampoline(cpu, 0x004159d8u);
L_004159d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xf0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 8u) + 0x3a2u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004159fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415a02u;
        fn_0040b5b0(cpu, 0x0040b5b0u);
        if (__builtin_expect(cpu->eip != 0x00415a02u, 0)) cpu_run_trampoline(cpu, 0x00415a02u);
L_00415a02: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00415a2e;
        }
L_00415a08: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00415a11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415a16u;
        fn_0040bfa0(cpu, 0x0040bfa0u);
        if (__builtin_expect(cpu->eip != 0x00415a16u, 0)) cpu_run_trampoline(cpu, 0x00415a16u);
L_00415a16: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4228u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4228u));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
L_00415a2e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00415c30;
        }
L_00415a45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00415be8;
        }
L_00415a53: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00415a79;
        }
L_00415a6b: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3d4u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00415be8;
        }
L_00415a79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x4868u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x340u));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x2cu)), (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00415ab0;
        }
L_00415a95: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xc8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff9cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00415b9a;
L_00415ab0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x18u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00415abc;
        }
L_00415ab5: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        goto L_00415abf;
L_00415abc: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_00415abf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00415af8;
        }
L_00415ac4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415ae4;
        }
L_00415ace: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_00415af8;
L_00415ae4: ;
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_00415af8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->edi + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)((cpu->eax + 0x1cu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
L_00415b13: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00415b1f;
        }
L_00415b19: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0xffffffe8u)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_00415b1f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00415b6b;
        }
L_00415b24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415b4b;
        }
L_00415b31: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)))));
        goto L_00415b68;
L_00415b4b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00415b68: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_00415b6b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00415b13;
        }
L_00415b80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
L_00415b9a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00415bae;
        }
L_00415b9e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x354u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4864u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00415bbb;
        }
L_00415bae: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00415bb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415bb7u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x00415bb7u, 0)) cpu_run_trampoline(cpu, 0x00415bb7u);
L_00415bb7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00415c30;
        }
L_00415bbb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00415bc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415bcau;
        fn_0040baa0(cpu, 0x0040baa0u);
        if (__builtin_expect(cpu->eip != 0x00415bcau, 0)) cpu_run_trampoline(cpu, 0x00415bcau);
L_00415bca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00415c30;
        }
L_00415bce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3a50u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x3a50u));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        goto L_00415c30;
L_00415be8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00415bfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415bffu;
        fn_0040b5b0(cpu, 0x0040b5b0u);
        if (__builtin_expect(cpu->eip != 0x00415bffu, 0)) cpu_run_trampoline(cpu, 0x00415bffu);
L_00415bff: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00415c30;
        }
L_00415c05: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00415c13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415c18u;
        fn_0040be70(cpu, 0x0040be70u);
        if (__builtin_expect(cpu->eip != 0x00415c18u, 0)) cpu_run_trampoline(cpu, 0x00415c18u);
L_00415c18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3a50u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x3a50u));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
L_00415c30: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4624u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00415f48;
        }
L_00415c4a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x324u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00415dcf;
        }
L_00415c57: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x4894u)), (uint32_t)(0x0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edi = (uint32_t)((cpu->esi + 0x4868u));
        cpu->eax = (uint32_t)((cpu->ebx + 0x340u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00415c90;
        }
L_00415c75: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xc8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff9cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00415d7f;
L_00415c90: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00415ca0;
        }
L_00415c99: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        goto L_00415ca3;
L_00415ca0: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_00415ca3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00415cdc;
        }
L_00415ca8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415cc8;
        }
L_00415cb2: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        goto L_00415cdc;
L_00415cc8: ;
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_00415cdc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->edi + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)((cpu->eax + 0x1cu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
L_00415cf7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00415d03;
        }
L_00415cfd: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebx + 0xffffffe8u)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_00415d03: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00415d4f;
        }
L_00415d08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415d2f;
        }
L_00415d15: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)))));
        goto L_00415d4c;
L_00415d2f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00415d4c: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_00415d4f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00415cf7;
        }
L_00415d64: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)((cpu->eax + cpu->ecx + 0x1u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
L_00415d7f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00415d88;
        }
L_00415d83: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_00415dc1;
        }
L_00415d88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00415dc1;
        }
L_00415d92: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00415f48;
        }
L_00415dad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x3d4u)))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00415f48;
        }
L_00415dc1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x384u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        goto L_00415f41;
L_00415dcf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x39cu)));
        cpu->ebx = (uint32_t)((cpu->edx + 0x370u));
        cpu->eax = (uint32_t)((cpu->edx + 0x340u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00415e08;
        }
L_00415ded: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edi));
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xc8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff9cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00415efc;
L_00415e08: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x18u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00415e14;
        }
L_00415e0d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        goto L_00415e17;
L_00415e14: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
L_00415e17: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00415e5e;
        }
L_00415e1c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415e42;
        }
L_00415e26: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00415e61;
L_00415e42: ;
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_00415e61;
L_00415e5e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_00415e61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->eax + 0x1cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
L_00415e76: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00415e87;
        }
L_00415e7c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_00415e87: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00415ecc;
        }
L_00415e8c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00415eb2;
        }
L_00415e99: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        goto L_00415ec9;
L_00415eb2: ;
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_00415ec9: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_00415ecc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00415e76;
        }
L_00415ee1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00415efc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00415f06;
        }
L_00415f00: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe4u)), (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_00415f3a;
        }
L_00415f06: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00415f3a;
        }
L_00415f10: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00415f48;
        }
L_00415f27: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x3d4u)))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00415f48;
        }
L_00415f37: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00415f3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x384u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_00415f41: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00415f43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415f48u;
        fn_0040be70(cpu, 0x0040be70u);
        if (__builtin_expect(cpu->eip != 0x00415f48u, 0)) cpu_run_trampoline(cpu, 0x00415f48u);
L_00415f48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4628u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416162;
        }
L_00415f5c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x0u);
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00415fde;
        }
L_00415f6e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ebx * 4u) + 0x34u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00415fde;
        }
L_00415f81: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00415f96;
        }
L_00415f8f: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_00415fae;
L_00415f96: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00415fa2;
        }
L_00415f9b: ;
        cpu->eax = (uint32_t)(0x3u);
        goto L_00415fae;
L_00415fa2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5u)));
L_00415fae: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48e4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00415fc2;
        }
L_00415fb8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ebx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00415f81;
        }
L_00415fc0: ;
        goto L_00415fde;
L_00415fc2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00415fcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415fd0u;
        fn_0040b360(cpu, 0x0040b360u);
        if (__builtin_expect(cpu->eip != 0x00415fd0u, 0)) cpu_run_trampoline(cpu, 0x00415fd0u);
L_00415fd0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x461cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00415fd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00415fdeu;
        fn_0040af00(cpu, 0x0040af00u);
        if (__builtin_expect(cpu->eip != 0x00415fdeu, 0)) cpu_run_trampoline(cpu, 0x00415fdeu);
L_00415fde: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4628u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x34u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041606b;
        }
L_00415ff1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
L_00415ff7: ;
        cpu->eax = (uint32_t)(0x1u);
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x2e6u)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00416068;
        }
L_00416005: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0041603f;
        }
L_00416012: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041603f;
        }
L_0041601c: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00416053;
        }
L_0041602d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x3d4u)))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00416053;
        }
L_0041603f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xfu);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00416048u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041604du;
        fn_0042d550(cpu, 0x0042d550u);
        if (__builtin_expect(cpu->eip != 0x0041604du, 0)) cpu_run_trampoline(cpu, 0x0041604du);
L_0041604d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
L_00416053: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4628u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00415ff7;
        }
L_00416066: ;
        goto L_0041606b;
L_00416068: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
L_0041606b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x461cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3b4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004161cb;
        }
L_0041607f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x44u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004161cb;
        }
L_00416090: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3d8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00416159;
        }
L_0041609e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416130;
        }
L_004160b2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4628u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x34u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0041611d;
        }
L_004160c3: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x2e6u)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004160de;
        }
L_004160cd: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xacu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x204u))));
        if (CC_LE(cpu)) {
            goto L_004160e8;
        }
L_004160de: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004160c3;
        }
L_004160e6: ;
        goto L_0041611d;
L_004160e8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0xdu);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004160f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004160feu;
        fn_0042d4d0(cpu, 0x0042d4d0u);
        if (__builtin_expect(cpu->eip != 0x004160feu, 0)) cpu_run_trampoline(cpu, 0x004160feu);
L_004160fe: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x461cu)));
        MEM32(cpu, (cpu->edx + 0x3d8u)) = (uint32_t)(0x8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
L_0041611d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x461cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004160b2;
        }
L_00416130: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004161cb;
        }
L_0041613b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004161cb;
        }
L_00416146: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4628u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041614eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416153u;
        fn_0040c460(cpu, 0x0040c460u);
        if (__builtin_expect(cpu->eip != 0x00416153u, 0)) cpu_run_trampoline(cpu, 0x00416153u);
L_00416153: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004161cb;
        }
L_00416157: ;
        goto L_004161bc;
L_00416159: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0x3d8u)) = (uint32_t)(cpu->ecx);
        goto L_004161cb;
L_00416162: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x461cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3b4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004161cb;
        }
L_00416172: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4850u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004161a9;
        }
L_0041617c: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004161cb;
        }
L_00416193: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->edx + 0x3d4u)))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004161cb;
        }
L_004161a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x44u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004161b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004161bcu;
        fn_0040be70(cpu, 0x0040be70u);
        if (__builtin_expect(cpu->eip != 0x004161bcu, 0)) cpu_run_trampoline(cpu, 0x004161bcu);
L_004161bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esi + 0xfcu)) = (uint32_t)(cpu->eax);
L_004161cb: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffee0u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffee4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffec8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffee8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffef8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffeecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffeccu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffef0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff10u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffefcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffed0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff00u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff18u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffed4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff04u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff1cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffed8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffedcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffef4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff08u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff0cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffff6cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffb88u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffb88u));
        cpu->eax = (uint32_t)((cpu->esi + 0x3a50u));
        MEM32(cpu, (cpu->ebp + 0xfffffb88u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffb8cu)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004168a8;
        }
L_0041628f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004162a7;
        }
L_00416296: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041629au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041629fu;
        fn_004195a0(cpu, 0x004195a0u);
        if (__builtin_expect(cpu->eip != 0x0041629fu, 0)) cpu_run_trampoline(cpu, 0x0041629fu);
L_0041629f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416882;
        }
L_004162a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x384u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004165c0;
        }
L_004162b5: ;
        cpu->eax = (uint32_t)(0xf000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004162da;
        }
L_004162cc: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x3d4u)))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004165c0;
        }
L_004162da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x324u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004162ed;
        }
L_004162e4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00416892;
        }
L_004162ed: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004162f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004162f6u;
        fn_004195a0(cpu, 0x004195a0u);
        if (__builtin_expect(cpu->eip != 0x004162f6u, 0)) cpu_run_trampoline(cpu, 0x004162f6u);
L_004162f6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041658a;
        }
L_004162fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ebx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x340u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffc0u));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x5u);
L_0041631d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ecx + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->ecx + 0xfffffffcu)));
        MEM32(cpu, (cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0041631d;
        }
L_00416341: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edi + 0x340u));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffc0u));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x5u);
L_00416367: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        { uint32_t _a = (cpu->eax + 0xffffffe4u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0xfffffffcu)));
        { uint32_t _a = (cpu->eax + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_00416367;
        }
L_0041638b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x4868u));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004163c6;
        }
L_004163ae: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xc8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff9cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_004164d4;
L_004163c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00416428;
        }
L_004163dc: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_00416406;
        }
L_004163e6: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ebx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        goto L_0041642f;
L_00416406: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        goto L_0041642f;
L_00416428: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_0041642f: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x4u));
        cpu->ebx = (uint32_t)((cpu->ebp + 0xffffffc4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
L_00416447: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00416453;
        }
L_0041644d: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebx + 0xffffffe8u)))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_00416453: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004164a7;
        }
L_00416458: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_0041647f;
        }
L_00416465: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)))));
        goto L_00416499;
L_0041647f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
L_00416499: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004164a7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00416447;
        }
L_004164bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
L_004164d4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00416879;
        }
L_004164dc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x004164deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004164e3u;
        fn_0042d1f0(cpu, 0x0042d1f0u);
        if (__builtin_expect(cpu->eip != 0x004164e3u, 0)) cpu_run_trampoline(cpu, 0x004164e3u);
L_004164e3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0x334u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00416892;
        }
L_004164f1: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM32(cpu, (cpu->edi + 0x3b0u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x64u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x60u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00416512u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416517u;
        fn_0042d290(cpu, 0x0042d290u);
        if (__builtin_expect(cpu->eip != 0x00416517u, 0)) cpu_run_trampoline(cpu, 0x00416517u);
L_00416517: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi + 0x338u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0041657a;
        }
L_00416521: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416564;
        }
L_00416540: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x334u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x30u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00416552u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416557u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00416557u, 0)) cpu_run_trampoline(cpu, 0x00416557u);
L_00416557: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416540;
        }
L_00416564: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041656du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416572u;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x00416572u, 0)) cpu_run_trampoline(cpu, 0x00416572u);
L_00416572: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        goto L_00416892;
L_0041657a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x334u)));
        cpu->last_call_va = 0x00416580u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416585u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x00416585u, 0)) cpu_run_trampoline(cpu, 0x00416585u);
L_00416585: ;
        goto L_00416892;
L_0041658a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00416590u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416595u;
        fn_0040baa0(cpu, 0x0040baa0u);
        if (__builtin_expect(cpu->eip != 0x00416595u, 0)) cpu_run_trampoline(cpu, 0x00416595u);
L_00416595: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416892;
        }
L_0041659d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x384u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004165a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004165adu;
        fn_0040be70(cpu, 0x0040be70u);
        if (__builtin_expect(cpu->eip != 0x004165adu, 0)) cpu_run_trampoline(cpu, 0x004165adu);
L_004165ad: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416892;
        }
L_004165b5: ;
        MEM32(cpu, (cpu->edi + 0x324u)) = (uint32_t)(cpu->eax);
        goto L_00416892;
L_004165c0: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x340u));
        cpu->ebx = (uint32_t)((cpu->ebp + 0xffffff78u));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff90u));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x5u);
L_004165dd: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0xfffffffcu)));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_004165dd;
        }
L_00416601: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        MEM32(cpu, (cpu->ebp + 0xffffff8cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffa4u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((cpu->ebp + 0xffffff78u));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x33cu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff90u));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x330u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
L_0041663e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        { uint32_t _a = (cpu->eax + 0xffffffe4u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->eax + 0xfffffffcu)));
        { uint32_t _a = (cpu->eax + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0041663e;
        }
L_00416662: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff8cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x39cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffff8cu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        MEM32(cpu, (cpu->ebp + 0xffffffa4u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004166a0;
        }
L_00416688: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xc8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff9cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_004167b1;
L_004166a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x388u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff78u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff90u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004166fe;
        }
L_004166bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x370u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_004166e3;
        }
L_004166ca: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_00416705;
L_004166e3: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_00416705;
L_004166fe: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00416705: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x370u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff94u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->eax + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff78u));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_00416729: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00416735;
        }
L_0041672f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xffffffe8u)));
        { uint32_t _a = (cpu->ebp + 0xffffffe8u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_00416735: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00416781;
        }
L_0041673a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x186a0u));
        if (CC_LE(cpu)) {
            goto L_0041675d;
        }
L_00416747: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        goto L_00416776;
L_0041675d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00416776: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00416781: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00416729;
        }
L_00416799: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->eax + 0x1u));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->ebx);
L_004167b1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffceu));
        if (CC_G(cpu)) {
            goto L_00416882;
        }
L_004167ba: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x324u)), (uint32_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_00416882;
        }
L_004167c7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x354u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00416882;
        }
L_004167d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x384u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004167e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004167eau;
        fn_0040c070(cpu, 0x0040c070u);
        if (__builtin_expect(cpu->eip != 0x004167eau, 0)) cpu_run_trampoline(cpu, 0x004167eau);
L_004167ea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416879;
        }
L_004167f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x3e3cu));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x3d0u)), (uint32_t)(0x1770u));
        if (CC_LE(cpu)) {
            goto L_00416875;
        }
L_00416821: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x32u);
        cpu->eax = (uint32_t)((cpu->edi + 0x370u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00416830u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416835u;
        fn_0040b5b0(cpu, 0x0040b5b0u);
        if (__builtin_expect(cpu->eip != 0x00416835u, 0)) cpu_run_trampoline(cpu, 0x00416835u);
L_00416835: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00416875;
        }
L_0041683b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x384u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00416846u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041684bu;
        fn_0040be70(cpu, 0x0040be70u);
        if (__builtin_expect(cpu->eip != 0x0041684bu, 0)) cpu_run_trampoline(cpu, 0x0041684bu);
L_0041684b: ;
        MEM32(cpu, (cpu->edi + 0x324u)) = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffb88u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffb88u));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffb88u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffb88u)) = (uint32_t)(cpu->edi);
L_00416875: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_00416892;
L_00416879: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x384u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        goto L_00416889;
L_00416882: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x384u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
L_00416889: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041688du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416892u;
        fn_0040be70(cpu, 0x0040be70u);
        if (__builtin_expect(cpu->eip != 0x00416892u, 0)) cpu_run_trampoline(cpu, 0x00416892u);
L_00416892: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x3a50u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041628f;
        }
L_004168a2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffb88u)));
L_004168a8: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffb88u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004168e0;
        }
L_004168b2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x4u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffb88u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffb88u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004168b2;
        }
L_004168e0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3e3cu)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x3e3cu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416924;
        }
L_004168f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3acu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416917;
        }
L_004168fa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x328u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00416906u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041690bu;
        fn_0040c070(cpu, 0x0040c070u);
        if (__builtin_expect(cpu->eip != 0x0041690bu, 0)) cpu_run_trampoline(cpu, 0x0041690bu);
L_0041690b: ;
        MEM32(cpu, (cpu->edi + 0x3acu)) = (uint32_t)(0xau);
        goto L_0041691e;
L_00416917: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi + 0x3acu)) = (uint32_t)(cpu->eax);
L_0041691e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004168f0;
        }
L_00416924: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4228u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4228u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004169ee;
        }
L_00416938: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x32cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00416957;
        }
L_00416944: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x330u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416959;
        }
L_00416957: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00416959: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004169bf;
        }
L_0041695d: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xffffff8cu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff78u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffa4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff7cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff80u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff88u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff90u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff94u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff9cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffa0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3e0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00416999;
        }
L_00416993: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3dcu)));
L_00416999: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff78u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004169b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004169b8u;
        fn_00416a10(cpu, 0x00416a10u);
        if (__builtin_expect(cpu->eip != 0x004169b8u, 0)) cpu_run_trampoline(cpu, 0x004169b8u);
L_004169b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff8cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004169de;
        }
L_004169bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4618u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004169d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004169dcu;
        fn_0040b0d0(cpu, 0x0040b0d0u);
        if (__builtin_expect(cpu->eip != 0x004169dcu, 0)) cpu_run_trampoline(cpu, 0x004169dcu);
L_004169dc: ;
        cpu->edi = (uint32_t)(cpu->ebx);
L_004169de: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4228u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416938;
        }
L_004169ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004169fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416a01u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00416a01u, 0)) cpu_run_trampoline(cpu, 0x00416a01u);
L_00416a01: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419ec0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419ec0u: goto L_00419ec0;
        case 0x00419eceu: goto L_00419ece;
        case 0x00419ed6u: goto L_00419ed6;
        case 0x00419eddu: goto L_00419edd;
        default: cpu->eip = entry_eip; return;
    }
L_00419ec0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00419ec9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419eceu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00419eceu, 0)) cpu_run_trampoline(cpu, 0x00419eceu);
L_00419ece: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x00419ed1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419ed6u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00419ed6u, 0)) cpu_run_trampoline(cpu, 0x00419ed6u);
L_00419ed6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419ed8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419eddu;
        fn_0047ce90(cpu, 0x0047ce90u);
        if (__builtin_expect(cpu->eip != 0x00419eddu, 0)) cpu_run_trampoline(cpu, 0x00419eddu);
L_00419edd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041bac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041bac0u: goto L_0041bac0;
        case 0x0041baf5u: goto L_0041baf5;
        case 0x0041bb3bu: goto L_0041bb3b;
        case 0x0041bb5au: goto L_0041bb5a;
        case 0x0041bb5eu: goto L_0041bb5e;
        case 0x0041bb67u: goto L_0041bb67;
        case 0x0041bb80u: goto L_0041bb80;
        case 0x0041bb83u: goto L_0041bb83;
        case 0x0041bb8du: goto L_0041bb8d;
        case 0x0041bb90u: goto L_0041bb90;
        case 0x0041bb97u: goto L_0041bb97;
        case 0x0041bbb3u: goto L_0041bbb3;
        case 0x0041bbb9u: goto L_0041bbb9;
        case 0x0041bbbeu: goto L_0041bbbe;
        case 0x0041bbc5u: goto L_0041bbc5;
        case 0x0041bbceu: goto L_0041bbce;
        case 0x0041bbd4u: goto L_0041bbd4;
        case 0x0041bbe3u: goto L_0041bbe3;
        case 0x0041bbebu: goto L_0041bbeb;
        case 0x0041bbeeu: goto L_0041bbee;
        case 0x0041bbfbu: goto L_0041bbfb;
        case 0x0041bc20u: goto L_0041bc20;
        case 0x0041bc25u: goto L_0041bc25;
        case 0x0041bc2eu: goto L_0041bc2e;
        case 0x0041bc43u: goto L_0041bc43;
        case 0x0041bc4du: goto L_0041bc4d;
        case 0x0041bc4fu: goto L_0041bc4f;
        case 0x0041bc56u: goto L_0041bc56;
        case 0x0041bc6cu: goto L_0041bc6c;
        case 0x0041bc76u: goto L_0041bc76;
        case 0x0041bc7du: goto L_0041bc7d;
        case 0x0041bc9cu: goto L_0041bc9c;
        case 0x0041bca2u: goto L_0041bca2;
        case 0x0041bca7u: goto L_0041bca7;
        case 0x0041bcaeu: goto L_0041bcae;
        case 0x0041bcb7u: goto L_0041bcb7;
        case 0x0041bcbdu: goto L_0041bcbd;
        case 0x0041bccau: goto L_0041bcca;
        case 0x0041bcd7u: goto L_0041bcd7;
        case 0x0041bd10u: goto L_0041bd10;
        case 0x0041bd15u: goto L_0041bd15;
        case 0x0041bd1eu: goto L_0041bd1e;
        case 0x0041bd33u: goto L_0041bd33;
        case 0x0041bd36u: goto L_0041bd36;
        case 0x0041bd46u: goto L_0041bd46;
        case 0x0041bd48u: goto L_0041bd48;
        case 0x0041bd4fu: goto L_0041bd4f;
        case 0x0041bd67u: goto L_0041bd67;
        case 0x0041bd71u: goto L_0041bd71;
        case 0x0041bd78u: goto L_0041bd78;
        case 0x0041bd97u: goto L_0041bd97;
        case 0x0041bd9du: goto L_0041bd9d;
        case 0x0041bda6u: goto L_0041bda6;
        case 0x0041bdc6u: goto L_0041bdc6;
        case 0x0041bdcbu: goto L_0041bdcb;
        case 0x0041bdd8u: goto L_0041bdd8;
        case 0x0041bde5u: goto L_0041bde5;
        case 0x0041be1eu: goto L_0041be1e;
        case 0x0041be23u: goto L_0041be23;
        case 0x0041be2cu: goto L_0041be2c;
        case 0x0041be41u: goto L_0041be41;
        case 0x0041be44u: goto L_0041be44;
        case 0x0041be4eu: goto L_0041be4e;
        case 0x0041be50u: goto L_0041be50;
        case 0x0041be57u: goto L_0041be57;
        case 0x0041be6fu: goto L_0041be6f;
        case 0x0041be73u: goto L_0041be73;
        case 0x0041be7au: goto L_0041be7a;
        case 0x0041be99u: goto L_0041be99;
        case 0x0041be9fu: goto L_0041be9f;
        case 0x0041bea8u: goto L_0041bea8;
        case 0x0041bec4u: goto L_0041bec4;
        case 0x0041bec9u: goto L_0041bec9;
        case 0x0041bedeu: goto L_0041bede;
        case 0x0041bee0u: goto L_0041bee0;
        case 0x0041bee5u: goto L_0041bee5;
        case 0x0041bef0u: goto L_0041bef0;
        case 0x0041bf08u: goto L_0041bf08;
        default: cpu->eip = entry_eip; return;
    }
L_0041bac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x3cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041bee0;
        }
L_0041baf5: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0x2000000u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0041bbe3;
        }
L_0041bb3b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->eax = (uint32_t)((cpu->ebx + cpu->eax + 0xffffffd4u));
L_0041bb5a: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041bb83;
        }
L_0041bb5e: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041bb83;
        }
L_0041bb67: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041bee5;
        }
L_0041bb80: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0041bb83: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041bb5a;
        }
L_0041bb8d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0041bb90: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041bbeb;
        }
L_0041bb97: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->last_call_va = 0x0041bbaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bbb3u;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041bbb3u, 0)) cpu_run_trampoline(cpu, 0x0041bbb3u);
L_0041bbb3: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041bbd4;
        }
L_0041bbb9: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0041bbd4;
        }
L_0041bbbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)((cpu->eax + 0xffffffd4u));
L_0041bbc5: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041bbc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bbceu;
        fn_0041ba70(cpu, 0x0041ba70u);
        if (__builtin_expect(cpu->eip != 0x0041bbceu, 0)) cpu_run_trampoline(cpu, 0x0041bbceu);
L_0041bbce: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041bbc5;
        }
L_0041bbd4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        goto L_0041bbeb;
L_0041bbe3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        goto L_0041bbee;
L_0041bbeb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_0041bbee: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe0u)), (uint32_t)(0x4000000u));
        if (CC_E(cpu)) {
            goto L_0041bcca;
        }
L_0041bbfb: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)((cpu->eax + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
L_0041bc20: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u))));
        if (CC_GE(cpu)) {
            goto L_0041bc43;
        }
L_0041bc25: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041bc43;
        }
L_0041bc2e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041bc4f;
        }
L_0041bc43: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041bc20;
        }
L_0041bc4d: ;
        goto L_0041bc76;
L_0041bc4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041bc76;
        }
L_0041bc56: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041bc67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bc6cu;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041bc6cu, 0)) cpu_run_trampoline(cpu, 0x0041bc6cu);
L_0041bc6c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0041bc76: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041bcca;
        }
L_0041bc7d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x0041bc97u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bc9cu;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041bc9cu, 0)) cpu_run_trampoline(cpu, 0x0041bc9cu);
L_0041bc9c: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041bcbd;
        }
L_0041bca2: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0041bcbd;
        }
L_0041bca7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)((cpu->eax + 0x2cu));
L_0041bcae: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041bcb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bcb7u;
        fn_0041ba70(cpu, 0x0041ba70u);
        if (__builtin_expect(cpu->eip != 0x0041bcb7u, 0)) cpu_run_trampoline(cpu, 0x0041bcb7u);
L_0041bcb7: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041bcae;
        }
L_0041bcbd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041bcca: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe0u)), (uint32_t)(0x8000000u));
        if (CC_E(cpu)) {
            goto L_0041bdd8;
        }
L_0041bcd7: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffd4u))));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
L_0041bd10: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u))));
        if (CC_LE(cpu)) {
            goto L_0041bd36;
        }
L_0041bd15: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041bd36;
        }
L_0041bd1e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041bd48;
        }
L_0041bd33: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_0041bd36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_0041bd10;
        }
L_0041bd46: ;
        goto L_0041bd71;
L_0041bd48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041bd71;
        }
L_0041bd4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041bd62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bd67u;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041bd67u, 0)) cpu_run_trampoline(cpu, 0x0041bd67u);
L_0041bd67: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0041bd71: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041bdd8;
        }
L_0041bd78: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x0041bd92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bd97u;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041bd97u, 0)) cpu_run_trampoline(cpu, 0x0041bd97u);
L_0041bd97: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041bdcb;
        }
L_0041bd9d: ;
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041bdcb;
        }
L_0041bda6: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0041bdc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bdc6u;
        fn_0041ba70(cpu, 0x0041ba70u);
        if (__builtin_expect(cpu->eip != 0x0041bdc6u, 0)) cpu_run_trampoline(cpu, 0x0041bdc6u);
L_0041bdc6: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0041bda6;
        }
L_0041bdcb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0041bdd8: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffe0u)), (uint32_t)(0x10000000u));
        if (CC_E(cpu)) {
            goto L_0041bec9;
        }
L_0041bde5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffd4u))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->ecx));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->ebx + (cpu->esi * 4u)));
L_0041be1e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu))));
        if (CC_GE(cpu)) {
            goto L_0041be44;
        }
L_0041be23: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0041be44;
        }
L_0041be2c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        if (CC_E(cpu)) {
            goto L_0041be50;
        }
L_0041be41: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
L_0041be44: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_0041be1e;
        }
L_0041be4e: ;
        goto L_0041be73;
L_0041be50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041be73;
        }
L_0041be57: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041be6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041be6fu;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041be6fu, 0)) cpu_run_trampoline(cpu, 0x0041be6fu);
L_0041be6f: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0041be73: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041bec9;
        }
L_0041be7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x0041be94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041be99u;
        fn_0041b290(cpu, 0x0041b290u);
        if (__builtin_expect(cpu->eip != 0x0041be99u, 0)) cpu_run_trampoline(cpu, 0x0041be99u);
L_0041be99: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0041bec9;
        }
L_0041be9f: ;
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041bec9;
        }
L_0041bea8: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0041bebfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bec4u;
        fn_0041ba70(cpu, 0x0041ba70u);
        if (__builtin_expect(cpu->eip != 0x0041bec4u, 0)) cpu_run_trampoline(cpu, 0x0041bec4u);
L_0041bec4: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0041bea8;
        }
L_0041bec9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->last_call_va = 0x0041bed9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bedeu;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041bedeu, 0)) cpu_run_trampoline(cpu, 0x0041bedeu);
L_0041bede: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0041bee0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041bee5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041bb8d;
        }
L_0041bef0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041bf03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bf08u;
        fn_0041a6a0(cpu, 0x0041a6a0u);
        if (__builtin_expect(cpu->eip != 0x0041bf08u, 0)) cpu_run_trampoline(cpu, 0x0041bf08u);
L_0041bf08: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        goto L_0041bb90;
}

void fn_0041d550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d550u: goto L_0041d550;
        case 0x0041d559u: goto L_0041d559;
        case 0x0041d55fu: goto L_0041d55f;
        case 0x0041d562u: goto L_0041d562;
        case 0x0041d581u: goto L_0041d581;
        case 0x0041d589u: goto L_0041d589;
        case 0x0041d590u: goto L_0041d590;
        case 0x0041d595u: goto L_0041d595;
        default: cpu->eip = entry_eip; return;
    }
L_0041d550: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041d554u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d559u;
        fn_0041d4f0(cpu, 0x0041d4f0u);
        if (__builtin_expect(cpu->eip != 0x0041d559u, 0)) cpu_run_trampoline(cpu, 0x0041d559u);
L_0041d559: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0041d562;
        }
L_0041d55f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d562: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0xf0000001u);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x0041d57bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d581u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d581u, 0)) cpu_run_trampoline(cpu, 0x0041d581u); }
L_0041d581: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041d595;
        }
L_0041d589: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041d58bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d590u;
        fn_0041d470(cpu, 0x0041d470u);
        if (__builtin_expect(cpu->eip != 0x0041d590u, 0)) cpu_run_trampoline(cpu, 0x0041d590u);
L_0041d590: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d595: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041f120(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f120u: goto L_0041f120;
        case 0x0041f139u: goto L_0041f139;
        case 0x0041f13bu: goto L_0041f13b;
        case 0x0041f14fu: goto L_0041f14f;
        case 0x0041f167u: goto L_0041f167;
        case 0x0041f170u: goto L_0041f170;
        case 0x0041f17eu: goto L_0041f17e;
        case 0x0041f187u: goto L_0041f187;
        case 0x0041f18au: goto L_0041f18a;
        case 0x0041f196u: goto L_0041f196;
        case 0x0041f1a3u: goto L_0041f1a3;
        case 0x0041f1bau: goto L_0041f1ba;
        case 0x0041f1c2u: goto L_0041f1c2;
        case 0x0041f1cdu: goto L_0041f1cd;
        case 0x0041f1d6u: goto L_0041f1d6;
        case 0x0041f1dfu: goto L_0041f1df;
        case 0x0041f1ebu: goto L_0041f1eb;
        case 0x0041f1ffu: goto L_0041f1ff;
        case 0x0041f224u: goto L_0041f224;
        case 0x0041f276u: goto L_0041f276;
        default: cpu->eip = entry_eip; return;
    }
L_0041f120: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x104u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041f14f;
        }
L_0041f139: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_0041f13b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->ebp + cpu->edx + 0xfffffefcu)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(BX(cpu)));
        cpu->esi = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041f13b;
        }
L_0041f14f: ;
        MEM8(cpu, (cpu->ebp + cpu->edx + 0xfffffefcu)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1710u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041f162u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f167u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0041f167u, 0)) cpu_run_trampoline(cpu, 0x0041f167u);
L_0041f167: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041f18a;
        }
L_0041f170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041f179u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f17eu;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0041f17eu, 0)) cpu_run_trampoline(cpu, 0x0041f17eu);
L_0041f17e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041f182u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f187u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0041f187u, 0)) cpu_run_trampoline(cpu, 0x0041f187u);
L_0041f187: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0041f18a: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041f191u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f196u;
        fn_004a5360(cpu, 0x004a5360u);
        if (__builtin_expect(cpu->eip != 0x0041f196u, 0)) cpu_run_trampoline(cpu, 0x0041f196u);
L_0041f196: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4e3ba8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0041f1a3;
L_0041f1a3: ;
        op_cmp32(cpu, MEM32(cpu, (0x4afa48u)), (uint32_t)(cpu->ebx));
        goto L_0041f1ba;
L_0041f1ba: ;
        op_cmp32(cpu, MEM32(cpu, (0x4e3ba8u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041f1cd;
        }
L_0041f1c2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0041f1cd: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0041f1d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f1d6u;
        fn_004656a0(cpu, 0x004656a0u);
        if (__builtin_expect(cpu->eip != 0x0041f1d6u, 0)) cpu_run_trampoline(cpu, 0x0041f1d6u);
L_0041f1d6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4e3bacu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041f1ff;
        }
L_0041f1df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041f1e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f1ebu;
        fn_004a55af(cpu, 0x004a55afu);
        if (__builtin_expect(cpu->eip != 0x0041f1ebu, 0)) cpu_run_trampoline(cpu, 0x0041f1ebu);
L_0041f1eb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4e3ba8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0041f1ff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bacu)));
        MEM32(cpu, (cpu->eax + 0x2cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bacu)));
        MEM32(cpu, (cpu->eax + 0x30u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041f276;
        }
L_0041f224: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e3bacu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x4b1900u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        MEM32(cpu, (0x4b190cu)) = (uint32_t)(0x4e3978u);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        MEM32(cpu, (0x4b1904u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (0x4b1908u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b1914u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b1910u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4e3bb0u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0041f276: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3bacu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(0x4b18d0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        MEM32(cpu, (0x4b18d4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        MEM32(cpu, (0x4b18d8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b18dcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (0x4e3bb0u)) = (uint32_t)(cpu->ebx);
        SET_AL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        MEM32(cpu, (0x4b18e0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00420710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420710u: goto L_00420710;
        case 0x0042071eu: goto L_0042071e;
        case 0x00420725u: goto L_00420725;
        case 0x00420729u: goto L_00420729;
        case 0x00420741u: goto L_00420741;
        case 0x00420757u: goto L_00420757;
        case 0x0042076eu: goto L_0042076e;
        default: cpu->eip = entry_eip; return;
    }
L_00420710: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042076e;
        }
L_0042071e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420720u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420725u;
        fn_004700a0(cpu, 0x004700a0u);
        if (__builtin_expect(cpu->eip != 0x00420725u, 0)) cpu_run_trampoline(cpu, 0x00420725u);
L_00420725: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420741;
        }
L_00420729: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x5u))));
        SET_AX(cpu, (uint16_t)(op_add16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        SET_AX(cpu, (uint16_t)(op_sar16(cpu, AX(cpu), (uint8_t)(0x5u))));
        goto L_00420757;
L_00420741: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x18u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        SET_CX(cpu, (uint16_t)(op_shl16(cpu, CX(cpu), (uint8_t)(0x5u))));
        SET_CX(cpu, (uint16_t)(op_add16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x8u))))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        SET_CX(cpu, (uint16_t)(op_sar16(cpu, CX(cpu), (uint8_t)(0x5u))));
L_00420757: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        MEM32(cpu, ((cpu->eax * 4u) + 0x4e3c30u)) = (uint32_t)(0x0u);
L_0042076e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420c70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420c70u: goto L_00420c70;
        case 0x00420c87u: goto L_00420c87;
        case 0x00420c8du: goto L_00420c8d;
        case 0x00420c95u: goto L_00420c95;
        case 0x00420ca2u: goto L_00420ca2;
        case 0x00420cb0u: goto L_00420cb0;
        case 0x00420cbbu: goto L_00420cbb;
        case 0x00420cbeu: goto L_00420cbe;
        case 0x00420cccu: goto L_00420ccc;
        case 0x00420cd3u: goto L_00420cd3;
        case 0x00420cdau: goto L_00420cda;
        case 0x00420ce0u: goto L_00420ce0;
        case 0x00420ce7u: goto L_00420ce7;
        case 0x00420ceeu: goto L_00420cee;
        case 0x00420cf4u: goto L_00420cf4;
        case 0x00420cf9u: goto L_00420cf9;
        default: cpu->eip = entry_eip; return;
    }
L_00420c70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00420cf4;
        }
L_00420c87: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420c88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420c8du;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00420c8du, 0)) cpu_run_trampoline(cpu, 0x00420c8du);
L_00420c8d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x77u));
        if (CC_B(cpu)) {
            goto L_00420cb0;
        }
L_00420c95: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x77u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e49a0u);
        cpu->last_call_va = 0x00420c9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ca2u;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x00420ca2u, 0)) cpu_run_trampoline(cpu, 0x00420ca2u);
L_00420ca2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM16(cpu, (0x4e4a8eu)) = (uint16_t)(0x0u);
        goto L_00420cbe;
L_00420cb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e49a0u);
        cpu->last_call_va = 0x00420cb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420cbbu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00420cbbu, 0)) cpu_run_trampoline(cpu, 0x00420cbbu);
L_00420cbb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00420cbe: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x4e4838u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00420cf9;
        }
L_00420ccc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00420ce0;
        }
L_00420cd3: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00420cd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420cdau;
        fn_00420d00(cpu, 0x00420d00u);
        if (__builtin_expect(cpu->eip != 0x00420cdau, 0)) cpu_run_trampoline(cpu, 0x00420cdau);
L_00420cda: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00420ce0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420cf9;
        }
L_00420ce7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00420cecu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ceeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00420ceeu, 0)) cpu_run_trampoline(cpu, 0x00420ceeu); }
L_00420cee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_00420cf4: ;
        cpu->last_call_va = 0x00420cf4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420cf9u;
        fn_00420c60(cpu, 0x00420c60u);
        if (__builtin_expect(cpu->eip != 0x00420cf9u, 0)) cpu_run_trampoline(cpu, 0x00420cf9u);
L_00420cf9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00421f30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421f30u: goto L_00421f30;
        case 0x00421f40u: goto L_00421f40;
        default: cpu->eip = entry_eip; return;
    }
L_00421f30: ;
        goto L_00421f40;
L_00421f40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3624u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b3628u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b3630u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffecu)));
        MEM32(cpu, (0x4f05e0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b3634u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x14u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffecu)));
        MEM32(cpu, (0x4f05ecu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (0x4f05e4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f05e8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f05f0u)) = (uint32_t)(0x2000000au);
        MEM32(cpu, (0x4f05f4u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f05f8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f05fcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0600u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0604u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0608u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f060cu)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423d10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423d10u: goto L_00423d10;
        case 0x00423d1eu: goto L_00423d1e;
        case 0x00423d25u: goto L_00423d25;
        case 0x00423d2fu: goto L_00423d2f;
        case 0x00423d30u: goto L_00423d30;
        case 0x00423d3au: goto L_00423d3a;
        case 0x00423d3bu: goto L_00423d3b;
        case 0x00423d45u: goto L_00423d45;
        case 0x00423d46u: goto L_00423d46;
        case 0x00423d50u: goto L_00423d50;
        case 0x00423d51u: goto L_00423d51;
        case 0x00423d58u: goto L_00423d58;
        default: cpu->eip = entry_eip; return;
    }
L_00423d10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_00423d58;
        }
L_00423d1e: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x423d5cu))) {
            case 0x00423d25u: goto L_00423d25;
            case 0x00423d30u: goto L_00423d30;
            case 0x00423d3bu: goto L_00423d3b;
            case 0x00423d46u: goto L_00423d46;
            case 0x00423d51u: goto L_00423d51;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x423d5cu))); return;
        }
L_00423d25: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00423d2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423d2fu;
        fn_004492a0(cpu, 0x004492a0u);
        if (__builtin_expect(cpu->eip != 0x00423d2fu, 0)) cpu_run_trampoline(cpu, 0x00423d2fu);
L_00423d2f: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423d30: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00423d35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423d3au;
        fn_004492a0(cpu, 0x004492a0u);
        if (__builtin_expect(cpu->eip != 0x00423d3au, 0)) cpu_run_trampoline(cpu, 0x00423d3au);
L_00423d3a: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423d3b: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x00423d40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423d45u;
        fn_004492a0(cpu, 0x004492a0u);
        if (__builtin_expect(cpu->eip != 0x00423d45u, 0)) cpu_run_trampoline(cpu, 0x00423d45u);
L_00423d45: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423d46: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00423d4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423d50u;
        fn_004492a0(cpu, 0x004492a0u);
        if (__builtin_expect(cpu->eip != 0x00423d50u, 0)) cpu_run_trampoline(cpu, 0x00423d50u);
L_00423d50: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423d51: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00423d53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423d58u;
        fn_004492a0(cpu, 0x004492a0u);
        if (__builtin_expect(cpu->eip != 0x00423d58u, 0)) cpu_run_trampoline(cpu, 0x00423d58u);
L_00423d58: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425080u: goto L_00425080;
        case 0x00425089u: goto L_00425089;
        case 0x0042509au: goto L_0042509a;
        default: cpu->eip = entry_eip; return;
    }
L_00425080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425084u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425089u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00425089u, 0)) cpu_run_trampoline(cpu, 0x00425089u);
L_00425089: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0x2u));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00425095u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042509au;
        fn_004250a0(cpu, 0x004250a0u);
        if (__builtin_expect(cpu->eip != 0x0042509au, 0)) cpu_run_trampoline(cpu, 0x0042509au);
L_0042509a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426d90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426d90u: goto L_00426d90;
        case 0x00426d9du: goto L_00426d9d;
        case 0x00426da6u: goto L_00426da6;
        case 0x00426da8u: goto L_00426da8;
        case 0x00426db4u: goto L_00426db4;
        case 0x00426dbbu: goto L_00426dbb;
        case 0x00426dc6u: goto L_00426dc6;
        case 0x00426dcdu: goto L_00426dcd;
        case 0x00426ddfu: goto L_00426ddf;
        default: cpu->eip = entry_eip; return;
    }
L_00426d90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x30u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00426ddf;
        }
L_00426d9d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_BE(cpu)) {
            goto L_00426ddf;
        }
L_00426da6: ;
        cpu->ebx = (uint32_t)(cpu->edx);
L_00426da8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00426dafu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426db4u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00426db4u, 0)) cpu_run_trampoline(cpu, 0x00426db4u);
L_00426db4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00426dcd;
        }
L_00426dbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_B(cpu)) {
            goto L_00426da8;
        }
L_00426dc6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00426dcd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        cpu->last_call_va = 0x00426ddau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426ddfu;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00426ddfu, 0)) cpu_run_trampoline(cpu, 0x00426ddfu);
L_00426ddf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00428fe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428fe0u: goto L_00428fe0;
        case 0x00428ff6u: goto L_00428ff6;
        case 0x00428ff9u: goto L_00428ff9;
        case 0x00428ffdu: goto L_00428ffd;
        case 0x00429003u: goto L_00429003;
        default: cpu->eip = entry_eip; return;
    }
L_00428fe0: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca80u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00428ff9;
        }
L_00428ff6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00428ff9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00429003;
        }
L_00428ffd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4cca84u)));
L_00429003: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042b8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042b8d0u: goto L_0042b8d0;
        case 0x0042b8d8u: goto L_0042b8d8;
        case 0x0042b8e6u: goto L_0042b8e6;
        case 0x0042b8ebu: goto L_0042b8eb;
        case 0x0042b8f0u: goto L_0042b8f0;
        case 0x0042b8f5u: goto L_0042b8f5;
        default: cpu->eip = entry_eip; return;
    }
L_0042b8d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0042b8f5;
        }
L_0042b8d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042b8f0;
        }
L_0042b8e6: ;
        cpu->last_call_va = 0x0042b8e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042b8ebu;
        fn_0042b930(cpu, 0x0042b930u);
        if (__builtin_expect(cpu->eip != 0x0042b8ebu, 0)) cpu_run_trampoline(cpu, 0x0042b8ebu);
L_0042b8eb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042b8f0: ;
        cpu->last_call_va = 0x0042b8f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042b8f5u;
        fn_0042b9e0(cpu, 0x0042b9e0u);
        if (__builtin_expect(cpu->eip != 0x0042b8f5u, 0)) cpu_run_trampoline(cpu, 0x0042b8f5u);
L_0042b8f5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d000u: goto L_0042d000;
        case 0x0042d019u: goto L_0042d019;
        case 0x0042d01du: goto L_0042d01d;
        case 0x0042d022u: goto L_0042d022;
        case 0x0042d027u: goto L_0042d027;
        case 0x0042d02bu: goto L_0042d02b;
        case 0x0042d02fu: goto L_0042d02f;
        case 0x0042d040u: goto L_0042d040;
        case 0x0042d04du: goto L_0042d04d;
        case 0x0042d051u: goto L_0042d051;
        default: cpu->eip = entry_eip; return;
    }
L_0042d000: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _a = (cpu->eax + 0xeu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x14u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0042d02b;
        }
L_0042d019: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0042d022;
        }
L_0042d01d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d022: ;
        cpu->last_call_va = 0x0042d022u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d027u;
        fn_0042d080(cpu, 0x0042d080u);
        if (__builtin_expect(cpu->eip != 0x0042d027u, 0)) cpu_run_trampoline(cpu, 0x0042d027u);
L_0042d027: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d02b: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042d051;
        }
L_0042d02f: ;
        { uint32_t _a = (cpu->edx + 0xcu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xcu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0042d051;
        }
L_0042d040: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x110u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->last_call_va = 0x0042d048u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d04du;
        fn_0042d5c0(cpu, 0x0042d5c0u);
        if (__builtin_expect(cpu->eip != 0x0042d04du, 0)) cpu_run_trampoline(cpu, 0x0042d04du);
L_0042d04d: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d051: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042df70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042df70u: goto L_0042df70;
        case 0x0042df78u: goto L_0042df78;
        case 0x0042df82u: goto L_0042df82;
        case 0x0042df89u: goto L_0042df89;
        default: cpu->eip = entry_eip; return;
    }
L_0042df70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042df73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042df78u;
        fn_0042df40(cpu, 0x0042df40u);
        if (__builtin_expect(cpu->eip != 0x0042df78u, 0)) cpu_run_trampoline(cpu, 0x0042df78u);
L_0042df78: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042df89;
        }
L_0042df82: ;
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0x472380u);
L_0042df89: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f5b0(CPU* cpu, uint32_t entry_eip) {
L_0042f5b0: ;
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (0x4f0d3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0d50u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004310d0(CPU* cpu, uint32_t entry_eip) {
L_004310d0: ;
        cpu->eip = 0x0045f4e0u; fn_0045f4e0(cpu, 0x0045f4e0u); return;
}

void fn_00432660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432660u: goto L_00432660;
        case 0x004326a7u: goto L_004326a7;
        case 0x004326abu: goto L_004326ab;
        case 0x004326b0u: goto L_004326b0;
        case 0x004326c5u: goto L_004326c5;
        case 0x004326c9u: goto L_004326c9;
        case 0x004326ceu: goto L_004326ce;
        case 0x004326d9u: goto L_004326d9;
        case 0x004326ddu: goto L_004326dd;
        case 0x004326e2u: goto L_004326e2;
        case 0x004326edu: goto L_004326ed;
        case 0x004326f1u: goto L_004326f1;
        case 0x004326f6u: goto L_004326f6;
        case 0x00432704u: goto L_00432704;
        case 0x00432708u: goto L_00432708;
        case 0x0043270du: goto L_0043270d;
        case 0x00432718u: goto L_00432718;
        case 0x0043271cu: goto L_0043271c;
        case 0x00432721u: goto L_00432721;
        case 0x0043272fu: goto L_0043272f;
        case 0x00432733u: goto L_00432733;
        case 0x00432738u: goto L_00432738;
        case 0x00432746u: goto L_00432746;
        case 0x0043274au: goto L_0043274a;
        case 0x0043274fu: goto L_0043274f;
        case 0x0043275au: goto L_0043275a;
        case 0x0043275eu: goto L_0043275e;
        case 0x00432763u: goto L_00432763;
        case 0x0043276eu: goto L_0043276e;
        case 0x00432772u: goto L_00432772;
        case 0x00432777u: goto L_00432777;
        default: cpu->eip = entry_eip; return;
    }
L_00432660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f115cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1154u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f114cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1158u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1160u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1138u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1164u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1144u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1130u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1148u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f1134u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004326a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004326a7u;
        fn_0046e660(cpu, 0x0046e660u);
        if (__builtin_expect(cpu->eip != 0x004326a7u, 0)) cpu_run_trampoline(cpu, 0x004326a7u);
L_004326a7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004326b0;
        }
L_004326ab: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004326b0: ;
        cpu->esi = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(0x1eu);
        MEM32(cpu, (0x4f1130u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004326c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004326c5u;
        fn_004203c0(cpu, 0x004203c0u);
        if (__builtin_expect(cpu->eip != 0x004326c5u, 0)) cpu_run_trampoline(cpu, 0x004326c5u);
L_004326c5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004326ce;
        }
L_004326c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004326ce: ;
        MEM32(cpu, (0x4f1148u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004326d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004326d9u;
        fn_004316f0(cpu, 0x004316f0u);
        if (__builtin_expect(cpu->eip != 0x004326d9u, 0)) cpu_run_trampoline(cpu, 0x004326d9u);
L_004326d9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004326e2;
        }
L_004326dd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004326e2: ;
        MEM32(cpu, (0x4f1134u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004326e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004326edu;
        fn_0042d840(cpu, 0x0042d840u);
        if (__builtin_expect(cpu->eip != 0x004326edu, 0)) cpu_run_trampoline(cpu, 0x004326edu);
L_004326ed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004326f6;
        }
L_004326f1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_004326f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (0x4f1160u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004326ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432704u;
        fn_004655f0(cpu, 0x004655f0u);
        if (__builtin_expect(cpu->eip != 0x00432704u, 0)) cpu_run_trampoline(cpu, 0x00432704u);
L_00432704: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043270d;
        }
L_00432708: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0043270d: ;
        MEM32(cpu, (0x4f1138u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00432713u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432718u;
        fn_00463950(cpu, 0x00463950u);
        if (__builtin_expect(cpu->eip != 0x00432718u, 0)) cpu_run_trampoline(cpu, 0x00432718u);
L_00432718: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00432721;
        }
L_0043271c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00432721: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (0x4f1164u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043272au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043272fu;
        fn_0043dce0(cpu, 0x0043dce0u);
        if (__builtin_expect(cpu->eip != 0x0043272fu, 0)) cpu_run_trampoline(cpu, 0x0043272fu);
L_0043272f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00432738;
        }
L_00432733: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00432738: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (0x4f1144u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00432741u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432746u;
        fn_00409510(cpu, 0x00409510u);
        if (__builtin_expect(cpu->eip != 0x00432746u, 0)) cpu_run_trampoline(cpu, 0x00432746u);
L_00432746: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043274f;
        }
L_0043274a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0043274f: ;
        MEM32(cpu, (0x4f115cu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00432755u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043275au;
        fn_004116b0(cpu, 0x004116b0u);
        if (__builtin_expect(cpu->eip != 0x0043275au, 0)) cpu_run_trampoline(cpu, 0x0043275au);
L_0043275a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00432763;
        }
L_0043275e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00432763: ;
        MEM32(cpu, (0x4f1154u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00432769u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043276eu;
        fn_0043f410(cpu, 0x0043f410u);
        if (__builtin_expect(cpu->eip != 0x0043276eu, 0)) cpu_run_trampoline(cpu, 0x0043276eu);
L_0043276e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00432777;
        }
L_00432772: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00432777: ;
        MEM32(cpu, (0x4f114cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00433b80(CPU* cpu, uint32_t entry_eip) {
L_00433b80: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f127cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434e45(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434e45u: goto L_00434e45;
        case 0x00434e4fu: goto L_00434e4f;
        case 0x00434e53u: goto L_00434e53;
        case 0x00434e5cu: goto L_00434e5c;
        case 0x00434e67u: goto L_00434e67;
        case 0x00434e70u: goto L_00434e70;
        case 0x00434e74u: goto L_00434e74;
        case 0x00434e80u: goto L_00434e80;
        case 0x00434e84u: goto L_00434e84;
        case 0x00434e96u: goto L_00434e96;
        default: cpu->eip = entry_eip; return;
    }
L_00434e45: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00434e4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e4fu;
        fn_00433b80(cpu, 0x00433b80u);
        if (__builtin_expect(cpu->eip != 0x00434e4fu, 0)) cpu_run_trampoline(cpu, 0x00434e4fu);
L_00434e4f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434e67;
        }
L_00434e53: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434e57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e5cu;
        fn_00434eb0(cpu, 0x00434eb0u);
        if (__builtin_expect(cpu->eip != 0x00434e5cu, 0)) cpu_run_trampoline(cpu, 0x00434e5cu);
L_00434e5c: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00434e67: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434e6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e70u;
        fn_00434eb0(cpu, 0x00434eb0u);
        if (__builtin_expect(cpu->eip != 0x00434e70u, 0)) cpu_run_trampoline(cpu, 0x00434e70u);
L_00434e70: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            cpu->eip = 0x00434ea3u; fn_00434e00(cpu, 0x00434ea3u); return;
        }
L_00434e74: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00434e7bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e80u;
        fn_00434eb0(cpu, 0x00434eb0u);
        if (__builtin_expect(cpu->eip != 0x00434e80u, 0)) cpu_run_trampoline(cpu, 0x00434e80u);
L_00434e80: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            cpu->eip = 0x00434ea3u; fn_00434e00(cpu, 0x00434ea3u); return;
        }
L_00434e84: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f1264u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xbu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00434e91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434e96u;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434e96u, 0)) cpu_run_trampoline(cpu, 0x00434e96u);
L_00434e96: ;
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004374a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004374a0u: goto L_004374a0;
        case 0x004374b3u: goto L_004374b3;
        case 0x004374bbu: goto L_004374bb;
        case 0x004374c2u: goto L_004374c2;
        case 0x004374ccu: goto L_004374cc;
        case 0x004374ceu: goto L_004374ce;
        case 0x004374d8u: goto L_004374d8;
        case 0x004374e3u: goto L_004374e3;
        case 0x004374f2u: goto L_004374f2;
        case 0x004374f7u: goto L_004374f7;
        case 0x004374fdu: goto L_004374fd;
        case 0x0043750au: goto L_0043750a;
        case 0x0043751eu: goto L_0043751e;
        case 0x00437530u: goto L_00437530;
        case 0x0043753bu: goto L_0043753b;
        default: cpu->eip = entry_eip; return;
    }
L_004374a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x1u);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x90u))));
        cpu->last_call_va = 0x004374aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004374b3u;
        fn_00433ba0(cpu, 0x00433ba0u);
        if (__builtin_expect(cpu->eip != 0x004374b3u, 0)) cpu_run_trampoline(cpu, 0x004374b3u);
L_004374b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x7cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0043751e;
        }
L_004374bb: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x437560u))) {
            case 0x004374c2u: goto L_004374c2;
            case 0x004374ceu: goto L_004374ce;
            case 0x0043751eu: goto L_0043751e;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x437560u))); return;
        }
L_004374c2: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x004374c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004374ccu;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x004374ccu, 0)) cpu_run_trampoline(cpu, 0x004374ccu);
L_004374cc: ;
        goto L_0043751e;
L_004374ce: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004374d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004374d8u;
        fn_00433b60(cpu, 0x00433b60u);
        if (__builtin_expect(cpu->eip != 0x004374d8u, 0)) cpu_run_trampoline(cpu, 0x004374d8u);
L_004374d8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6608u);
        cpu->last_call_va = 0x004374deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004374e3u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x004374e3u, 0)) cpu_run_trampoline(cpu, 0x004374e3u);
L_004374e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6608u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043750a;
        }
L_004374f2: ;
        cpu->ecx = (uint32_t)(0x4f6608u);
L_004374f7: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0043750a;
        }
L_004374fd: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004374f7;
        }
L_0043750a: ;
        cpu->ecx = (uint32_t)(0x4f6608u);
        MEM16(cpu, ((cpu->edx * 2u) + 0x4f6608u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x00437519u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043751eu;
        fn_00433be0(cpu, 0x00433be0u);
        if (__builtin_expect(cpu->eip != 0x0043751eu, 0)) cpu_run_trampoline(cpu, 0x0043751eu);
L_0043751e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2438u);
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x0043752bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437530u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00437530u, 0)) cpu_run_trampoline(cpu, 0x00437530u);
L_00437530: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8cu)));
        cpu->last_call_va = 0x00437536u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043753bu;
        fn_0043db80(cpu, 0x0043db80u);
        if (__builtin_expect(cpu->eip != 0x0043753bu, 0)) cpu_run_trampoline(cpu, 0x0043753bu);
L_0043753b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x88u)));
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x78u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x18u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004394a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004394a0u: goto L_004394a0;
        case 0x004394b3u: goto L_004394b3;
        case 0x004394b8u: goto L_004394b8;
        case 0x004394bcu: goto L_004394bc;
        case 0x004394c4u: goto L_004394c4;
        case 0x004394ccu: goto L_004394cc;
        case 0x004394e9u: goto L_004394e9;
        case 0x004394edu: goto L_004394ed;
        case 0x004394fcu: goto L_004394fc;
        case 0x0043950bu: goto L_0043950b;
        case 0x0043950fu: goto L_0043950f;
        case 0x0043951eu: goto L_0043951e;
        case 0x00439535u: goto L_00439535;
        case 0x00439546u: goto L_00439546;
        case 0x00439558u: goto L_00439558;
        case 0x00439561u: goto L_00439561;
        case 0x00439570u: goto L_00439570;
        case 0x0043957cu: goto L_0043957c;
        case 0x0043958eu: goto L_0043958e;
        case 0x0043959fu: goto L_0043959f;
        case 0x004395b1u: goto L_004395b1;
        case 0x004395bau: goto L_004395ba;
        case 0x004395c9u: goto L_004395c9;
        case 0x004395ceu: goto L_004395ce;
        case 0x004395e0u: goto L_004395e0;
        case 0x004395e4u: goto L_004395e4;
        case 0x004395f3u: goto L_004395f3;
        case 0x0043960au: goto L_0043960a;
        case 0x0043961bu: goto L_0043961b;
        case 0x0043962du: goto L_0043962d;
        case 0x00439636u: goto L_00439636;
        case 0x00439645u: goto L_00439645;
        case 0x0043964au: goto L_0043964a;
        case 0x0043965cu: goto L_0043965c;
        case 0x00439660u: goto L_00439660;
        case 0x0043966fu: goto L_0043966f;
        case 0x004396a1u: goto L_004396a1;
        case 0x004396a5u: goto L_004396a5;
        case 0x004396b4u: goto L_004396b4;
        case 0x004396bfu: goto L_004396bf;
        case 0x004396c3u: goto L_004396c3;
        case 0x004396d2u: goto L_004396d2;
        case 0x004396e6u: goto L_004396e6;
        case 0x004396eau: goto L_004396ea;
        case 0x004396f9u: goto L_004396f9;
        case 0x00439703u: goto L_00439703;
        case 0x00439719u: goto L_00439719;
        case 0x0043974eu: goto L_0043974e;
        case 0x00439757u: goto L_00439757;
        case 0x0043975eu: goto L_0043975e;
        case 0x00439765u: goto L_00439765;
        case 0x00439771u: goto L_00439771;
        case 0x00439787u: goto L_00439787;
        case 0x004397b1u: goto L_004397b1;
        case 0x004397bbu: goto L_004397bb;
        case 0x004397c5u: goto L_004397c5;
        case 0x004397ccu: goto L_004397cc;
        case 0x004397d8u: goto L_004397d8;
        case 0x004397e2u: goto L_004397e2;
        case 0x004397f8u: goto L_004397f8;
        case 0x0043981du: goto L_0043981d;
        case 0x00439822u: goto L_00439822;
        case 0x00439826u: goto L_00439826;
        case 0x0043982bu: goto L_0043982b;
        case 0x0043982fu: goto L_0043982f;
        case 0x00439836u: goto L_00439836;
        case 0x0043983bu: goto L_0043983b;
        case 0x0043983fu: goto L_0043983f;
        case 0x00439844u: goto L_00439844;
        case 0x00439849u: goto L_00439849;
        case 0x00439855u: goto L_00439855;
        case 0x00439868u: goto L_00439868;
        case 0x0043986fu: goto L_0043986f;
        case 0x0043988cu: goto L_0043988c;
        case 0x004398aeu: goto L_004398ae;
        case 0x004398b7u: goto L_004398b7;
        case 0x004398beu: goto L_004398be;
        case 0x004398c9u: goto L_004398c9;
        case 0x004398f1u: goto L_004398f1;
        case 0x004398f9u: goto L_004398f9;
        case 0x00439900u: goto L_00439900;
        case 0x00439907u: goto L_00439907;
        case 0x0043993bu: goto L_0043993b;
        case 0x00439952u: goto L_00439952;
        case 0x0043995cu: goto L_0043995c;
        case 0x00439965u: goto L_00439965;
        case 0x00439999u: goto L_00439999;
        case 0x004399d0u: goto L_004399d0;
        case 0x004399edu: goto L_004399ed;
        case 0x004399f7u: goto L_004399f7;
        case 0x004399fcu: goto L_004399fc;
        case 0x00439a01u: goto L_00439a01;
        case 0x00439a35u: goto L_00439a35;
        case 0x00439a4cu: goto L_00439a4c;
        case 0x00439a52u: goto L_00439a52;
        case 0x00439a5bu: goto L_00439a5b;
        case 0x00439a93u: goto L_00439a93;
        case 0x00439aaau: goto L_00439aaa;
        case 0x00439ab0u: goto L_00439ab0;
        case 0x00439ab9u: goto L_00439ab9;
        case 0x00439aeau: goto L_00439aea;
        case 0x00439af1u: goto L_00439af1;
        case 0x00439afbu: goto L_00439afb;
        case 0x00439b00u: goto L_00439b00;
        case 0x00439b02u: goto L_00439b02;
        case 0x00439b0cu: goto L_00439b0c;
        case 0x00439b11u: goto L_00439b11;
        case 0x00439b1au: goto L_00439b1a;
        case 0x00439b1fu: goto L_00439b1f;
        case 0x00439b24u: goto L_00439b24;
        case 0x00439b2cu: goto L_00439b2c;
        case 0x00439b40u: goto L_00439b40;
        case 0x00439b5fu: goto L_00439b5f;
        case 0x00439b6cu: goto L_00439b6c;
        case 0x00439b76u: goto L_00439b76;
        case 0x00439b7bu: goto L_00439b7b;
        case 0x00439b80u: goto L_00439b80;
        case 0x00439b85u: goto L_00439b85;
        case 0x00439b8fu: goto L_00439b8f;
        case 0x00439b99u: goto L_00439b99;
        case 0x00439b9eu: goto L_00439b9e;
        case 0x00439ba4u: goto L_00439ba4;
        case 0x00439baeu: goto L_00439bae;
        case 0x00439bb3u: goto L_00439bb3;
        case 0x00439bb9u: goto L_00439bb9;
        case 0x00439bc3u: goto L_00439bc3;
        case 0x00439bc8u: goto L_00439bc8;
        case 0x00439bcdu: goto L_00439bcd;
        case 0x00439be0u: goto L_00439be0;
        case 0x00439beau: goto L_00439bea;
        default: cpu->eip = entry_eip; return;
    }
L_004394a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x16cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004394cc;
        }
L_004394b3: ;
        cpu->last_call_va = 0x004394b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004394b8u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x004394b8u, 0)) cpu_run_trampoline(cpu, 0x004394b8u);
L_004394b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004394c4;
        }
L_004394bc: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b7b50u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004394cc;
        }
L_004394c4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004394cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        cpu->edx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(0x4f0420u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b7b50u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004394e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004394e9u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x004394e9u, 0)) cpu_run_trampoline(cpu, 0x004394e9u);
L_004394e9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004394fc;
        }
L_004394ed: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b821cu);
        cpu->last_call_va = 0x004394f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004394fcu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004394fcu, 0)) cpu_run_trampoline(cpu, 0x004394fcu);
L_004394fc: ;
        cpu->edx = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(0x4f0590u);
        cpu->last_call_va = 0x00439506u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043950bu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0043950bu, 0)) cpu_run_trampoline(cpu, 0x0043950bu);
L_0043950b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043951e;
        }
L_0043950f: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b81d0u);
        cpu->last_call_va = 0x00439519u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043951eu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043951eu, 0)) cpu_run_trampoline(cpu, 0x0043951eu);
L_0043951e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8100u);
        cpu->edx = (uint32_t)(0x4b8108u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439530u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439535u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x00439535u, 0)) cpu_run_trampoline(cpu, 0x00439535u);
L_00439535: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->last_call_va = 0x00439541u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439546u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00439546u, 0)) cpu_run_trampoline(cpu, 0x00439546u);
L_00439546: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00439553u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439558u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x00439558u, 0)) cpu_run_trampoline(cpu, 0x00439558u);
L_00439558: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f684cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00439570;
        }
L_00439561: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b80c4u);
        cpu->last_call_va = 0x0043956bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439570u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439570u, 0)) cpu_run_trampoline(cpu, 0x00439570u);
L_00439570: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8100u);
        cpu->last_call_va = 0x00439577u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043957cu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0043957cu, 0)) cpu_run_trampoline(cpu, 0x0043957cu);
L_0043957c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b7b58u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439589u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043958eu;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x0043958eu, 0)) cpu_run_trampoline(cpu, 0x0043958eu);
L_0043958e: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->last_call_va = 0x0043959au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043959fu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043959fu, 0)) cpu_run_trampoline(cpu, 0x0043959fu);
L_0043959f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004395acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004395b1u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x004395b1u, 0)) cpu_run_trampoline(cpu, 0x004395b1u);
L_004395b1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f6858u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004395ce;
        }
L_004395ba: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8084u);
        cpu->last_call_va = 0x004395c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004395c9u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004395c9u, 0)) cpu_run_trampoline(cpu, 0x004395c9u);
L_004395c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6858u)));
L_004395ce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b66fcu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004395dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004395e0u;
        fn_00432910(cpu, 0x00432910u);
        if (__builtin_expect(cpu->eip != 0x004395e0u, 0)) cpu_run_trampoline(cpu, 0x004395e0u);
L_004395e0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004395f3;
        }
L_004395e4: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8050u);
        cpu->last_call_va = 0x004395eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004395f3u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004395f3u, 0)) cpu_run_trampoline(cpu, 0x004395f3u);
L_004395f3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8048u);
        cpu->edx = (uint32_t)(0x4b80b8u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439605u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043960au;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x0043960au, 0)) cpu_run_trampoline(cpu, 0x0043960au);
L_0043960a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->last_call_va = 0x00439616u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043961bu;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043961bu, 0)) cpu_run_trampoline(cpu, 0x0043961bu);
L_0043961b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00439628u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043962du;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x0043962du, 0)) cpu_run_trampoline(cpu, 0x0043962du);
L_0043962d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f6850u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043964a;
        }
L_00439636: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b801cu);
        cpu->last_call_va = 0x00439640u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439645u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439645u, 0)) cpu_run_trampoline(cpu, 0x00439645u);
L_00439645: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6850u)));
L_0043964a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6858u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af818u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00439657u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043965cu;
        fn_00432910(cpu, 0x00432910u);
        if (__builtin_expect(cpu->eip != 0x0043965cu, 0)) cpu_run_trampoline(cpu, 0x0043965cu);
L_0043965c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043966f;
        }
L_00439660: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8050u);
        cpu->last_call_va = 0x0043966au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043966fu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043966fu, 0)) cpu_run_trampoline(cpu, 0x0043966fu);
L_0043966f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6858u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x800u);
        MEM32(cpu, (0x4f113cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0xc8u);
        MEM32(cpu, (0x4f1150u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043969cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004396a1u;
        fn_00432660(cpu, 0x00432660u);
        if (__builtin_expect(cpu->eip != 0x004396a1u, 0)) cpu_run_trampoline(cpu, 0x004396a1u);
L_004396a1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004396b4;
        }
L_004396a5: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fd8u);
        cpu->last_call_va = 0x004396afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004396b4u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004396b4u, 0)) cpu_run_trampoline(cpu, 0x004396b4u);
L_004396b4: ;
        MEM32(cpu, (0x4f1140u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004396bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004396bfu;
        fn_00410520(cpu, 0x00410520u);
        if (__builtin_expect(cpu->eip != 0x004396bfu, 0)) cpu_run_trampoline(cpu, 0x004396bfu);
L_004396bf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004396d2;
        }
L_004396c3: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fd8u);
        cpu->last_call_va = 0x004396cdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004396d2u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004396d2u, 0)) cpu_run_trampoline(cpu, 0x004396d2u);
L_004396d2: ;
        cpu->ecx = (uint32_t)(0x4b2240u);
        MEM32(cpu, (0x4f1140u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004396e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004396e6u;
        fn_00431740(cpu, 0x00431740u);
        if (__builtin_expect(cpu->eip != 0x004396e6u, 0)) cpu_run_trampoline(cpu, 0x004396e6u);
L_004396e6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004396f9;
        }
L_004396ea: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fa8u);
        cpu->last_call_va = 0x004396f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004396f9u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x004396f9u, 0)) cpu_run_trampoline(cpu, 0x004396f9u);
L_004396f9: ;
        cpu->ecx = (uint32_t)(0x3cu);
        cpu->last_call_va = 0x004396feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439703u;
        fn_004203c0(cpu, 0x004203c0u);
        if (__builtin_expect(cpu->eip != 0x00439703u, 0)) cpu_run_trampoline(cpu, 0x00439703u);
L_00439703: ;
        cpu->edx = (uint32_t)(0x9u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f6a34u)) = (uint32_t)(0x4b6cf0u);
        cpu->last_call_va = 0x00439714u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439719u;
        fn_00410630(cpu, 0x00410630u);
        if (__builtin_expect(cpu->eip != 0x00439719u, 0)) cpu_run_trampoline(cpu, 0x00439719u);
L_00439719: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(0x400u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0x300u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x0u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x0u))));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00439749u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043974eu;
        fn_0042f5b0(cpu, 0x0042f5b0u);
        if (__builtin_expect(cpu->eip != 0x0043974eu, 0)) cpu_run_trampoline(cpu, 0x0043974eu);
L_0043974e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_00439b76;
        }
L_00439757: ;
        switch (MEM32(cpu, ((cpu->esi * 4u) + 0x439bf8u))) {
            case 0x0043975eu: goto L_0043975e;
            case 0x004397c5u: goto L_004397c5;
            case 0x0043981du: goto L_0043981d;
            case 0x00439b02u: goto L_00439b02;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->esi * 4u) + 0x439bf8u))); return;
        }
L_0043975e: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00439760u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439765u;
        fn_00408bf0(cpu, 0x00408bf0u);
        if (__builtin_expect(cpu->eip != 0x00439765u, 0)) cpu_run_trampoline(cpu, 0x00439765u);
L_00439765: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00439b76;
        }
L_00439771: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b81c8u);
        cpu->edx = (uint32_t)(0x4b81c0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439782u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439787u;
        fn_00433520(cpu, 0x00433520u);
        if (__builtin_expect(cpu->eip != 0x00439787u, 0)) cpu_run_trampoline(cpu, 0x00439787u);
L_00439787: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x004397acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004397b1u;
        fn_0041f120(cpu, 0x0041f120u);
        if (__builtin_expect(cpu->eip != 0x004397b1u, 0)) cpu_run_trampoline(cpu, 0x004397b1u);
L_004397b1: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004397b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004397bbu;
        fn_00437850(cpu, 0x00437850u);
        if (__builtin_expect(cpu->eip != 0x004397bbu, 0)) cpu_run_trampoline(cpu, 0x004397bbu);
L_004397bb: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004397c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004397c5u;
        fn_0042f9f0(cpu, 0x0042f9f0u);
        if (__builtin_expect(cpu->eip != 0x004397c5u, 0)) cpu_run_trampoline(cpu, 0x004397c5u);
L_004397c5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x004397c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004397ccu;
        fn_00408bf0(cpu, 0x00408bf0u);
        if (__builtin_expect(cpu->eip != 0x004397ccu, 0)) cpu_run_trampoline(cpu, 0x004397ccu);
L_004397cc: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00439b76;
        }
L_004397d8: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004397ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004397e2u;
        fn_0042f9f0(cpu, 0x0042f9f0u);
        if (__builtin_expect(cpu->eip != 0x004397e2u, 0)) cpu_run_trampoline(cpu, 0x004397e2u);
L_004397e2: ;
        cpu->edx = (uint32_t)(0x4b81b4u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b81c8u);
        cpu->last_call_va = 0x004397f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004397f8u;
        fn_00433520(cpu, 0x00433520u);
        if (__builtin_expect(cpu->eip != 0x004397f8u, 0)) cpu_run_trampoline(cpu, 0x004397f8u);
L_004397f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffd80u)));
        goto L_00439b5f;
L_0043981d: ;
        cpu->last_call_va = 0x0043981du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439822u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00439822u, 0)) cpu_run_trampoline(cpu, 0x00439822u);
L_00439822: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439836;
        }
L_00439826: ;
        cpu->last_call_va = 0x00439826u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043982bu;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x0043982bu, 0)) cpu_run_trampoline(cpu, 0x0043982bu);
L_0043982b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439849;
        }
L_0043982f: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_00439844;
L_00439836: ;
        cpu->last_call_va = 0x00439836u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043983bu;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x0043983bu, 0)) cpu_run_trampoline(cpu, 0x0043983bu);
L_0043983b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439849;
        }
L_0043983f: ;
        cpu->ecx = (uint32_t)(0x2u);
L_00439844: ;
        cpu->last_call_va = 0x00439844u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439849u;
        fn_00408bf0(cpu, 0x00408bf0u);
        if (__builtin_expect(cpu->eip != 0x00439849u, 0)) cpu_run_trampoline(cpu, 0x00439849u);
L_00439849: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00439b76;
        }
L_00439855: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b81c8u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439863u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439868u;
        fn_00433520(cpu, 0x00433520u);
        if (__builtin_expect(cpu->eip != 0x00439868u, 0)) cpu_run_trampoline(cpu, 0x00439868u);
L_00439868: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043986au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043986fu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0043986fu, 0)) cpu_run_trampoline(cpu, 0x0043986fu);
L_0043986f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 8u) + 0x4b7b6cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00439887u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043988cu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0043988cu, 0)) cpu_run_trampoline(cpu, 0x0043988cu);
L_0043988c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 8u) + 0x4b7b68u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x004398a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004398aeu;
        fn_0041f120(cpu, 0x0041f120u);
        if (__builtin_expect(cpu->eip != 0x004398aeu, 0)) cpu_run_trampoline(cpu, 0x004398aeu);
L_004398ae: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00439b76;
        }
L_004398b7: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004398b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004398beu;
        fn_0042f9f0(cpu, 0x0042f9f0u);
        if (__builtin_expect(cpu->eip != 0x004398beu, 0)) cpu_run_trampoline(cpu, 0x004398beu);
L_004398be: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004398c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004398c9u;
        fn_00463a20(cpu, 0x00463a20u);
        if (__builtin_expect(cpu->eip != 0x004398c9u, 0)) cpu_run_trampoline(cpu, 0x004398c9u);
L_004398c9: ;
        MEM32(cpu, (0x4f6828u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x4717e0u);
        MEM32(cpu, (0x4f6a5cu)) = (uint32_t)(0x471980u);
        MEM32(cpu, (0x4e3bb4u)) = (uint32_t)(0x41fbd0u);
        cpu->last_call_va = 0x004398ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004398f1u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x004398f1u, 0)) cpu_run_trampoline(cpu, 0x004398f1u);
L_004398f1: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        if (CC_E(cpu)) {
            goto L_00439a01;
        }
L_004398f9: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00439999;
        }
L_00439900: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439af1;
        }
L_00439907: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xf7u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xa6u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x79u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1bfu)));
        cpu->last_call_va = 0x00439936u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043993bu;
        fn_0041fa80(cpu, 0x0041fa80u);
        if (__builtin_expect(cpu->eip != 0x0043993bu, 0)) cpu_run_trampoline(cpu, 0x0043993bu);
L_0043993b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043994du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439952u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00439952u, 0)) cpu_run_trampoline(cpu, 0x00439952u);
L_00439952: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00439af1;
        }
L_0043995c: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00439960u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439965u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00439965u, 0)) cpu_run_trampoline(cpu, 0x00439965u);
L_00439965: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffd80u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x195u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3du)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00439aea;
L_00439999: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xf0u);
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffe20u));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xa0u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xa5u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1b8u)));
        cpu->last_call_va = 0x004399cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004399d0u;
        fn_0041fa80(cpu, 0x0041fa80u);
        if (__builtin_expect(cpu->eip != 0x004399d0u, 0)) cpu_run_trampoline(cpu, 0x004399d0u);
L_004399d0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x7u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4378f0u);
        cpu->last_call_va = 0x004399e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004399edu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x004399edu, 0)) cpu_run_trampoline(cpu, 0x004399edu);
L_004399ed: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x004399f2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004399f7u;
        fn_00437850(cpu, 0x00437850u);
        if (__builtin_expect(cpu->eip != 0x004399f7u, 0)) cpu_run_trampoline(cpu, 0x004399f7u);
L_004399f7: ;
        cpu->last_call_va = 0x004399f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004399fcu;
        fn_0041fb00(cpu, 0x0041fb00u);
        if (__builtin_expect(cpu->eip != 0x004399fcu, 0)) cpu_run_trampoline(cpu, 0x004399fcu);
L_004399fc: ;
        goto L_00439b76;
L_00439a01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xf0u);
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffe20u));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xa8u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x54u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x192u)));
        cpu->last_call_va = 0x00439a30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439a35u;
        fn_0041fa80(cpu, 0x0041fa80u);
        if (__builtin_expect(cpu->eip != 0x00439a35u, 0)) cpu_run_trampoline(cpu, 0x00439a35u);
L_00439a35: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00439a47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439a4cu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00439a4cu, 0)) cpu_run_trampoline(cpu, 0x00439a4cu);
L_00439a4c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00439a93;
        }
L_00439a52: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00439a56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439a5bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00439a5bu, 0)) cpu_run_trampoline(cpu, 0x00439a5bu);
L_00439a5b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x192u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x64u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x22u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->edx);
L_00439a93: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xau);
        cpu->last_call_va = 0x00439aa5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439aaau;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00439aaau, 0)) cpu_run_trampoline(cpu, 0x00439aaau);
L_00439aaa: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00439af1;
        }
L_00439ab0: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00439ab4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439ab9u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00439ab9u, 0)) cpu_run_trampoline(cpu, 0x00439ab9u);
L_00439ab9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffd80u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x86u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x14du)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
L_00439aea: ;
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x64u);
L_00439af1: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439af6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439afbu;
        fn_00437850(cpu, 0x00437850u);
        if (__builtin_expect(cpu->eip != 0x00439afbu, 0)) cpu_run_trampoline(cpu, 0x00439afbu);
L_00439afb: ;
        cpu->last_call_va = 0x00439afbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b00u;
        fn_0041fb00(cpu, 0x0041fb00u);
        if (__builtin_expect(cpu->eip != 0x00439b00u, 0)) cpu_run_trampoline(cpu, 0x00439b00u);
L_00439b00: ;
        goto L_00439b76;
L_00439b02: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439b07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b0cu;
        fn_0042f9f0(cpu, 0x0042f9f0u);
        if (__builtin_expect(cpu->eip != 0x00439b0cu, 0)) cpu_run_trampoline(cpu, 0x00439b0cu);
L_00439b0c: ;
        cpu->last_call_va = 0x00439b0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b11u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00439b11u, 0)) cpu_run_trampoline(cpu, 0x00439b11u);
L_00439b11: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ecx = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_00439b1f;
        }
L_00439b1a: ;
        cpu->ecx = (uint32_t)(0x2u);
L_00439b1f: ;
        cpu->last_call_va = 0x00439b1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b24u;
        fn_00408bf0(cpu, 0x00408bf0u);
        if (__builtin_expect(cpu->eip != 0x00439b24u, 0)) cpu_run_trampoline(cpu, 0x00439b24u);
L_00439b24: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00439b76;
        }
L_00439b2c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b81c8u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439b3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b40u;
        fn_00433520(cpu, 0x00433520u);
        if (__builtin_expect(cpu->eip != 0x00439b40u, 0)) cpu_run_trampoline(cpu, 0x00439b40u);
L_00439b40: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffd80u));
L_00439b5f: ;
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439b67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b6cu;
        fn_0041f120(cpu, 0x0041f120u);
        if (__builtin_expect(cpu->eip != 0x00439b6cu, 0)) cpu_run_trampoline(cpu, 0x00439b6cu);
L_00439b6c: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439b71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b76u;
        fn_00437850(cpu, 0x00437850u);
        if (__builtin_expect(cpu->eip != 0x00439b76u, 0)) cpu_run_trampoline(cpu, 0x00439b76u);
L_00439b76: ;
        cpu->last_call_va = 0x00439b76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b7bu;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x00439b7bu, 0)) cpu_run_trampoline(cpu, 0x00439b7bu);
L_00439b7b: ;
        cpu->last_call_va = 0x00439b7bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b80u;
        fn_00438fd0(cpu, 0x00438fd0u);
        if (__builtin_expect(cpu->eip != 0x00439b80u, 0)) cpu_run_trampoline(cpu, 0x00439b80u);
L_00439b80: ;
        cpu->last_call_va = 0x00439b80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b85u;
        fn_00432790(cpu, 0x00432790u);
        if (__builtin_expect(cpu->eip != 0x00439b85u, 0)) cpu_run_trampoline(cpu, 0x00439b85u);
L_00439b85: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439b8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b8fu;
        fn_0042f9f0(cpu, 0x0042f9f0u);
        if (__builtin_expect(cpu->eip != 0x00439b8fu, 0)) cpu_run_trampoline(cpu, 0x00439b8fu);
L_00439b8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6850u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00439ba4;
        }
L_00439b99: ;
        cpu->last_call_va = 0x00439b99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439b9eu;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x00439b9eu, 0)) cpu_run_trampoline(cpu, 0x00439b9eu);
L_00439b9e: ;
        MEM32(cpu, (0x4f6850u)) = (uint32_t)(cpu->ebx);
L_00439ba4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6858u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00439bb9;
        }
L_00439bae: ;
        cpu->last_call_va = 0x00439baeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439bb3u;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x00439bb3u, 0)) cpu_run_trampoline(cpu, 0x00439bb3u);
L_00439bb3: ;
        MEM32(cpu, (0x4f6858u)) = (uint32_t)(cpu->ebx);
L_00439bb9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00439bc8;
        }
L_00439bc3: ;
        cpu->last_call_va = 0x00439bc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439bc8u;
        fn_00432880(cpu, 0x00432880u);
        if (__builtin_expect(cpu->eip != 0x00439bc8u, 0)) cpu_run_trampoline(cpu, 0x00439bc8u);
L_00439bc8: ;
        cpu->last_call_va = 0x00439bc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439bcdu;
        fn_0042f5a0(cpu, 0x0042f5a0u);
        if (__builtin_expect(cpu->eip != 0x00439bcdu, 0)) cpu_run_trampoline(cpu, 0x00439bcdu);
L_00439bcd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4f684cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f0590u);
        cpu->last_call_va = 0x00439bdbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439be0u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x00439be0u, 0)) cpu_run_trampoline(cpu, 0x00439be0u);
L_00439be0: ;
        cpu->ecx = (uint32_t)(0x4f0420u);
        cpu->last_call_va = 0x00439be5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439beau;
        fn_0043dcd0(cpu, 0x0043dcd0u);
        if (__builtin_expect(cpu->eip != 0x00439beau, 0)) cpu_run_trampoline(cpu, 0x00439beau);
L_00439bea: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b7d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b7d0u: goto L_0043b7d0;
        case 0x0043b7d5u: goto L_0043b7d5;
        case 0x0043b7d9u: goto L_0043b7d9;
        case 0x0043b7e2u: goto L_0043b7e2;
        case 0x0043b7e4u: goto L_0043b7e4;
        default: cpu->eip = entry_eip; return;
    }
L_0043b7d0: ;
        cpu->last_call_va = 0x0043b7d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b7d5u;
        fn_00420680(cpu, 0x00420680u);
        if (__builtin_expect(cpu->eip != 0x0043b7d5u, 0)) cpu_run_trampoline(cpu, 0x0043b7d5u);
L_0043b7d5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043b7e2;
        }
L_0043b7d9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(0x45d860u));
        if (CC_NE(cpu)) {
            goto L_0043b7e4;
        }
L_0043b7e2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043b7e4: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c540u: goto L_0043c540;
        case 0x0043c549u: goto L_0043c549;
        case 0x0043c550u: goto L_0043c550;
        case 0x0043c559u: goto L_0043c559;
        case 0x0043c560u: goto L_0043c560;
        case 0x0043c569u: goto L_0043c569;
        case 0x0043c56eu: goto L_0043c56e;
        case 0x0043c575u: goto L_0043c575;
        case 0x0043c57cu: goto L_0043c57c;
        case 0x0043c589u: goto L_0043c589;
        case 0x0043c590u: goto L_0043c590;
        default: cpu->eip = entry_eip; return;
    }
L_0043c540: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043c590;
        }
L_0043c549: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043c57c;
        }
L_0043c550: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x12u))));
        cpu->esi = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0043c590;
        }
L_0043c559: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043c56e;
        }
L_0043c560: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043c56e;
        }
L_0043c569: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x0043c56bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c56eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043c56eu, 0)) cpu_run_trampoline(cpu, 0x0043c56eu); }
L_0043c56e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c570u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c575u;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x0043c575u, 0)) cpu_run_trampoline(cpu, 0x0043c575u);
L_0043c575: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043c559;
        }
L_0043c57c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043c584u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c589u;
        fn_00470070(cpu, 0x00470070u);
        if (__builtin_expect(cpu->eip != 0x0043c589u, 0)) cpu_run_trampoline(cpu, 0x0043c589u);
L_0043c589: ;
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(0x0u);
L_0043c590: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d7a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d7a0u: goto L_0043d7a0;
        case 0x0043d7aeu: goto L_0043d7ae;
        case 0x0043d7b9u: goto L_0043d7b9;
        case 0x0043d7bdu: goto L_0043d7bd;
        case 0x0043d7c9u: goto L_0043d7c9;
        default: cpu->eip = entry_eip; return;
    }
L_0043d7a0: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        MEM16(cpu, (0x4b8e40u)) = (uint16_t)(0x2u);
        if (CC_NE(cpu)) {
            goto L_0043d7b9;
        }
L_0043d7ae: ;
        MEM32(cpu, (0x4f69c0u)) = (uint32_t)(0x4bbfa8u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d7b9: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043d7c9;
        }
L_0043d7bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4f69c0u)) = (uint32_t)(cpu->ecx);
L_0043d7c9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043edb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043edb0u: goto L_0043edb0;
        case 0x0043edd4u: goto L_0043edd4;
        case 0x0043ede0u: goto L_0043ede0;
        case 0x0043ede4u: goto L_0043ede4;
        case 0x0043edf0u: goto L_0043edf0;
        case 0x0043edfdu: goto L_0043edfd;
        case 0x0043ee03u: goto L_0043ee03;
        case 0x0043ee0du: goto L_0043ee0d;
        case 0x0043ee17u: goto L_0043ee17;
        default: cpu->eip = entry_eip; return;
    }
L_0043edb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b30u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x895440u));
        if (CC_LE(cpu)) {
            goto L_0043ede0;
        }
L_0043edd4: ;
        MEM32(cpu, (cpu->eax + 0x551b30u)) = (uint32_t)(0x895440u);
        goto L_0043ee03;
L_0043ede0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0043edf0;
        }
L_0043ede4: ;
        MEM32(cpu, (cpu->eax + 0x551b30u)) = (uint32_t)(0x0u);
        goto L_0043ee03;
L_0043edf0: ;
        MEM32(cpu, (cpu->eax + 0x551b30u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ee03;
        }
L_0043edfd: ;
        { uint32_t _a = (cpu->eax + 0x551b58u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0043ee03: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b30u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043ee17;
        }
L_0043ee0d: ;
        MEM32(cpu, (cpu->eax + 0x551b34u)) = (uint32_t)(0x0u);
L_0043ee17: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00440240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440240u: goto L_00440240;
        case 0x0044024au: goto L_0044024a;
        case 0x0044024fu: goto L_0044024f;
        case 0x00440259u: goto L_00440259;
        case 0x00440263u: goto L_00440263;
        case 0x00440268u: goto L_00440268;
        case 0x00440272u: goto L_00440272;
        default: cpu->eip = entry_eip; return;
    }
L_00440240: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00440259;
        }
L_0044024a: ;
        cpu->last_call_va = 0x0044024au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044024fu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0044024fu, 0)) cpu_run_trampoline(cpu, 0x0044024fu);
L_0044024f: ;
        MEM32(cpu, (0x4f70d0u)) = (uint32_t)(0x0u);
L_00440259: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00440272;
        }
L_00440263: ;
        cpu->last_call_va = 0x00440263u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440268u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00440268u, 0)) cpu_run_trampoline(cpu, 0x00440268u);
L_00440268: ;
        MEM32(cpu, (0x4f70d4u)) = (uint32_t)(0x0u);
L_00440272: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00443ea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00443ea0u: goto L_00443ea0;
        case 0x00443eb3u: goto L_00443eb3;
        case 0x00443ebau: goto L_00443eba;
        case 0x00443ebeu: goto L_00443ebe;
        case 0x00443ecau: goto L_00443eca;
        case 0x00443ed1u: goto L_00443ed1;
        case 0x00443ee6u: goto L_00443ee6;
        case 0x00443ee8u: goto L_00443ee8;
        case 0x00443ef4u: goto L_00443ef4;
        default: cpu->eip = entry_eip; return;
    }
L_00443ea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        if (CC_E(cpu)) {
            goto L_00443ee8;
        }
L_00443eb3: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00443eb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443ebau;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00443ebau, 0)) cpu_run_trampoline(cpu, 0x00443ebau);
L_00443eba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00443ee8;
        }
L_00443ebe: ;
        cpu->edx = (uint32_t)(0x24u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443ec5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443ecau;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00443ecau, 0)) cpu_run_trampoline(cpu, 0x00443ecau);
L_00443eca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443ef4;
        }
L_00443ed1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(0x15u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00443ee1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443ee6u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00443ee6u, 0)) cpu_run_trampoline(cpu, 0x00443ee6u);
L_00443ee6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00443ee8: ;
        cpu->edx = (uint32_t)(0x18u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443eefu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443ef4u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00443ef4u, 0)) cpu_run_trampoline(cpu, 0x00443ef4u);
L_00443ef4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445ec0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445ec0u: goto L_00445ec0;
        case 0x00445ec5u: goto L_00445ec5;
        case 0x00445ee0u: goto L_00445ee0;
        case 0x00445eeau: goto L_00445eea;
        default: cpu->eip = entry_eip; return;
    }
L_00445ec0: ;
        cpu->last_call_va = 0x00445ec0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445ec5u;
        fn_00445ed0(cpu, 0x00445ed0u);
        if (__builtin_expect(cpu->eip != 0x00445ec5u, 0)) cpu_run_trampoline(cpu, 0x00445ec5u);
L_00445ec5: ;
        goto L_00445ee0;
L_00445ee0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x445ef0u);
        cpu->last_call_va = 0x00445ee5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445eeau;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x00445eeau, 0)) cpu_run_trampoline(cpu, 0x00445eeau);
L_00445eea: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446bd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446bd0u: goto L_00446bd0;
        case 0x00446be2u: goto L_00446be2;
        case 0x00446bf1u: goto L_00446bf1;
        case 0x00446bfcu: goto L_00446bfc;
        case 0x00446c06u: goto L_00446c06;
        case 0x00446c1au: goto L_00446c1a;
        case 0x00446c22u: goto L_00446c22;
        case 0x00446c28u: goto L_00446c28;
        default: cpu->eip = entry_eip; return;
    }
L_00446bd0: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00446bfc;
        }
L_00446be2: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00446bfc;
        }
L_00446bf1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_00446bfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->last_call_va = 0x00446c01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446c06u;
        fn_00446c30(cpu, 0x00446c30u);
        if (__builtin_expect(cpu->eip != 0x00446c06u, 0)) cpu_run_trampoline(cpu, 0x00446c06u);
L_00446c06: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00446c28;
        }
L_00446c1a: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00446c28;
        }
L_00446c22: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00446c28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449630u: goto L_00449630;
        case 0x0044963bu: goto L_0044963b;
        default: cpu->eip = entry_eip; return;
    }
L_00449630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f9978u);
        cpu->last_call_va = 0x00449636u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044963bu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0044963bu, 0)) cpu_run_trampoline(cpu, 0x0044963bu);
L_0044963b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044aef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044aef0u: goto L_0044aef0;
        case 0x0044af16u: goto L_0044af16;
        case 0x0044af2cu: goto L_0044af2c;
        case 0x0044af4fu: goto L_0044af4f;
        case 0x0044af58u: goto L_0044af58;
        case 0x0044af75u: goto L_0044af75;
        default: cpu->eip = entry_eip; return;
    }
L_0044aef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9b78u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044af11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044af16u;
        fn_0044f4b0(cpu, 0x0044f4b0u);
        if (__builtin_expect(cpu->eip != 0x0044af16u, 0)) cpu_run_trampoline(cpu, 0x0044af16u);
L_0044af16: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044af27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044af2cu;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044af2cu, 0)) cpu_run_trampoline(cpu, 0x0044af2cu);
L_0044af2c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x4u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0044af75;
        }
L_0044af4f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044af53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044af58u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044af58u, 0)) cpu_run_trampoline(cpu, 0x0044af58u);
L_0044af58: ;
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044af75: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044b900(CPU* cpu, uint32_t entry_eip) {
L_0044b900: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->eax + 0x1u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (cpu->eax + 0x2u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x30u)) = (uint32_t)(0xffffffffu);
        MEM16(cpu, (cpu->eax + 0x6u)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x40u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044c300(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c300u: goto L_0044c300;
        case 0x0044c310u: goto L_0044c310;
        case 0x0044c316u: goto L_0044c316;
        case 0x0044c31fu: goto L_0044c31f;
        case 0x0044c32cu: goto L_0044c32c;
        default: cpu->eip = entry_eip; return;
    }
L_0044c300: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044c30bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c310u;
        fn_0044c1f0(cpu, 0x0044c1f0u);
        if (__builtin_expect(cpu->eip != 0x0044c310u, 0)) cpu_run_trampoline(cpu, 0x0044c310u);
L_0044c310: ;
        { uint32_t _t = MEM32(cpu, (0x4ab2b0u));
          cpu->last_call_va = 0x0044c310u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c316u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044c316u, 0)) cpu_run_trampoline(cpu, 0x0044c316u); }
L_0044c316: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044c32c;
        }
L_0044c31f: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x14u));
        cpu->last_call_va = 0x0044c327u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c32cu;
        fn_0044c1f0(cpu, 0x0044c1f0u);
        if (__builtin_expect(cpu->eip != 0x0044c32cu, 0)) cpu_run_trampoline(cpu, 0x0044c32cu);
L_0044c32c: ;
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d390u: goto L_0044d390;
        case 0x0044d39fu: goto L_0044d39f;
        case 0x0044d3abu: goto L_0044d3ab;
        case 0x0044d3b8u: goto L_0044d3b8;
        case 0x0044d3bdu: goto L_0044d3bd;
        case 0x0044d3c9u: goto L_0044d3c9;
        case 0x0044d3d0u: goto L_0044d3d0;
        case 0x0044d3ddu: goto L_0044d3dd;
        case 0x0044d3e5u: goto L_0044d3e5;
        case 0x0044d3fcu: goto L_0044d3fc;
        case 0x0044d440u: goto L_0044d440;
        case 0x0044d447u: goto L_0044d447;
        case 0x0044d449u: goto L_0044d449;
        case 0x0044d459u: goto L_0044d459;
        case 0x0044d463u: goto L_0044d463;
        case 0x0044d467u: goto L_0044d467;
        case 0x0044d472u: goto L_0044d472;
        default: cpu->eip = entry_eip; return;
    }
L_0044d390: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044d3ab;
        }
L_0044d39f: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044d3ab: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0xa0u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d3b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d3b8u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044d3b8u, 0)) cpu_run_trampoline(cpu, 0x0044d3b8u);
L_0044d3b8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0x8u)), (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044d3c9;
        }
L_0044d3bd: ;
        cpu->eax = (uint32_t)(0x887700dcu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044d3c9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d3cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d3d0u;
        fn_0044dc40(cpu, 0x0044dc40u);
        if (__builtin_expect(cpu->eip != 0x0044d3d0u, 0)) cpu_run_trampoline(cpu, 0x0044d3d0u);
L_0044d3d0: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x1d0u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044d3d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d3ddu;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044d3ddu, 0)) cpu_run_trampoline(cpu, 0x0044d3ddu);
L_0044d3dd: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x4u));
        cpu->last_call_va = 0x0044d3e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d3e5u;
        fn_0044f800(cpu, 0x0044f800u);
        if (__builtin_expect(cpu->eip != 0x0044d3e5u, 0)) cpu_run_trampoline(cpu, 0x0044d3e5u);
L_0044d3e5: ;
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044d3f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d3fcu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044d3fcu, 0)) cpu_run_trampoline(cpu, 0x0044d3fcu);
L_0044d3fc: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x1e0u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(0x50u);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x20cu)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        cpu->eax = (uint32_t)((cpu->esi + 0x1d8u));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        if (CC_NE(cpu)) {
            goto L_0044d449;
        }
L_0044d440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x60u));
          cpu->last_call_va = 0x0044d444u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d447u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d447u, 0)) cpu_run_trampoline(cpu, 0x0044d447u); }
L_0044d447: ;
        goto L_0044d459;
L_0044d449: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x9cu));
          cpu->last_call_va = 0x0044d453u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d459u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d459u, 0)) cpu_run_trampoline(cpu, 0x0044d459u); }
L_0044d459: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044d45eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d463u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044d463u, 0)) cpu_run_trampoline(cpu, 0x0044d463u);
L_0044d463: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044d472;
        }
L_0044d467: ;
        MEM8(cpu, (cpu->esi + 0x74u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->esi + 0x88u)) = (uint8_t)(0x0u);
L_0044d472: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044e020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e020u: goto L_0044e020;
        case 0x0044e03cu: goto L_0044e03c;
        case 0x0044e05cu: goto L_0044e05c;
        default: cpu->eip = entry_eip; return;
    }
L_0044e020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x8cu));
          cpu->last_call_va = 0x0044e036u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e03cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e03cu, 0)) cpu_run_trampoline(cpu, 0x0044e03cu); }
L_0044e03c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->esi + 0x100u));
        cpu->last_call_va = 0x0044e057u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e05cu;
        fn_0044ba40(cpu, 0x0044ba40u);
        if (__builtin_expect(cpu->eip != 0x0044e05cu, 0)) cpu_run_trampoline(cpu, 0x0044e05cu);
L_0044e05c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044eea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044eea0u: goto L_0044eea0;
        case 0x0044eeaau: goto L_0044eeaa;
        case 0x0044eeb3u: goto L_0044eeb3;
        case 0x0044eeceu: goto L_0044eece;
        default: cpu->eip = entry_eip; return;
    }
L_0044eea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044eeb3;
        }
L_0044eeaa: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_0044eeb3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x68u));
          cpu->last_call_va = 0x0044eecbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eeceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044eeceu, 0)) cpu_run_trampoline(cpu, 0x0044eeceu); }
L_0044eece: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044fb50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fb50u: goto L_0044fb50;
        case 0x0044fb63u: goto L_0044fb63;
        case 0x0044fb78u: goto L_0044fb78;
        case 0x0044fb91u: goto L_0044fb91;
        case 0x0044fbabu: goto L_0044fbab;
        default: cpu->eip = entry_eip; return;
    }
L_0044fb50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044fbab;
        }
L_0044fb63: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->ecx = (uint32_t)(op_sbb32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044fbab;
        }
L_0044fb78: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044fb8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fb91u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044fb91u, 0)) cpu_run_trampoline(cpu, 0x0044fb91u);
L_0044fb91: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_DL(cpu, (uint8_t)(op_neg8(cpu, DL(cpu))));
        cpu->edx = (uint32_t)(op_sbb32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044fb78;
        }
L_0044fbab: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450490u: goto L_00450490;
        case 0x004504bau: goto L_004504ba;
        case 0x004504c1u: goto L_004504c1;
        case 0x004504c7u: goto L_004504c7;
        default: cpu->eip = entry_eip; return;
    }
L_00450490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004504c7;
        }
L_004504ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004504c7;
        }
L_004504c1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004504c7: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00451f20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451f20u: goto L_00451f20;
        case 0x00451f56u: goto L_00451f56;
        case 0x00451f61u: goto L_00451f61;
        case 0x00451f68u: goto L_00451f68;
        case 0x00451f75u: goto L_00451f75;
        case 0x00451faau: goto L_00451faa;
        case 0x00451fb4u: goto L_00451fb4;
        case 0x00451fc2u: goto L_00451fc2;
        case 0x00451fc4u: goto L_00451fc4;
        case 0x00451fc9u: goto L_00451fc9;
        case 0x00451fd3u: goto L_00451fd3;
        case 0x00451fd8u: goto L_00451fd8;
        case 0x00451ff1u: goto L_00451ff1;
        case 0x00451fffu: goto L_00451fff;
        case 0x00452001u: goto L_00452001;
        case 0x00452006u: goto L_00452006;
        case 0x00452010u: goto L_00452010;
        case 0x00452015u: goto L_00452015;
        case 0x00452050u: goto L_00452050;
        case 0x00452059u: goto L_00452059;
        case 0x00452060u: goto L_00452060;
        default: cpu->eip = entry_eip; return;
    }
L_00451f20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x108u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        op_cmp16(cpu, BX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00451f75;
        }
L_00451f56: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        op_cmp16(cpu, BX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00451f75;
        }
L_00451f61: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00451f75;
        }
L_00451f68: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451f75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xdfu)); MEM8(cpu, _a) = _v; }
        SET_DH(cpu, (uint8_t)(op_and8(cpu, DH(cpu), (uint8_t)(0xdfu))));
        MEM16(cpu, (cpu->esi + 0x242u)) = (uint16_t)(AX(cpu));
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0xc0u))));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->esi + 0x256u)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451fa5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451faau;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00451faau, 0)) cpu_run_trampoline(cpu, 0x00451faau);
L_00451faa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00451fc4;
        }
L_00451fb4: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451fbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451fc2u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00451fc2u, 0)) cpu_run_trampoline(cpu, 0x00451fc2u);
L_00451fc2: ;
        goto L_00451fd8;
L_00451fc4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00451fd3;
        }
L_00451fc9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00451fd8;
        }
L_00451fd3: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00451fd8: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452001;
        }
L_00451ff1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00451ffau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451fffu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00451fffu, 0)) cpu_run_trampoline(cpu, 0x00451fffu);
L_00451fff: ;
        goto L_00452015;
L_00452001: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00452010;
        }
L_00452006: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00452015;
        }
L_00452010: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00452015: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1e4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0045204bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452050u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00452050u, 0)) cpu_run_trampoline(cpu, 0x00452050u);
L_00452050: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452059u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00452059u, 0)) cpu_run_trampoline(cpu, 0x00452059u);
L_00452059: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045205bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452060u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00452060u, 0)) cpu_run_trampoline(cpu, 0x00452060u);
L_00452060: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453bf0u: goto L_00453bf0;
        case 0x00453c20u: goto L_00453c20;
        case 0x00453c35u: goto L_00453c35;
        case 0x00453c40u: goto L_00453c40;
        case 0x00453c68u: goto L_00453c68;
        case 0x00453c6cu: goto L_00453c6c;
        case 0x00453c76u: goto L_00453c76;
        case 0x00453c82u: goto L_00453c82;
        case 0x00453c91u: goto L_00453c91;
        case 0x00453c96u: goto L_00453c96;
        case 0x00453cc7u: goto L_00453cc7;
        case 0x00453cd0u: goto L_00453cd0;
        case 0x00453cd6u: goto L_00453cd6;
        case 0x00453ce1u: goto L_00453ce1;
        case 0x00453ce6u: goto L_00453ce6;
        case 0x00453d0eu: goto L_00453d0e;
        case 0x00453d12u: goto L_00453d12;
        case 0x00453d1cu: goto L_00453d1c;
        case 0x00453d28u: goto L_00453d28;
        case 0x00453d37u: goto L_00453d37;
        case 0x00453d3cu: goto L_00453d3c;
        case 0x00453d6du: goto L_00453d6d;
        case 0x00453d76u: goto L_00453d76;
        case 0x00453d7cu: goto L_00453d7c;
        case 0x00453d87u: goto L_00453d87;
        case 0x00453d8cu: goto L_00453d8c;
        case 0x00453db4u: goto L_00453db4;
        case 0x00453db8u: goto L_00453db8;
        case 0x00453dc2u: goto L_00453dc2;
        case 0x00453dceu: goto L_00453dce;
        case 0x00453dddu: goto L_00453ddd;
        case 0x00453de2u: goto L_00453de2;
        case 0x00453e13u: goto L_00453e13;
        case 0x00453e1du: goto L_00453e1d;
        default: cpu->eip = entry_eip; return;
    }
L_00453bf0: ;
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
            goto L_00453e1d;
        }
L_00453c20: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453cd0;
        }
L_00453c35: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453c68;
        }
L_00453c40: ;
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
            goto L_00453cd6;
        }
L_00453c68: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453c91;
        }
L_00453c6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453c91;
        }
L_00453c76: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453c91;
        }
L_00453c82: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00453cd6;
        }
L_00453c91: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453cc7;
        }
L_00453c96: ;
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
            goto L_00453cd6;
        }
L_00453cc7: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453ccbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453cd0u;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x00453cd0u, 0)) cpu_run_trampoline(cpu, 0x00453cd0u);
L_00453cd0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00453cd6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453d7c;
        }
L_00453ce1: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453d0e;
        }
L_00453ce6: ;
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
            goto L_00453d7c;
        }
L_00453d0e: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453d37;
        }
L_00453d12: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453d37;
        }
L_00453d1c: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453d37;
        }
L_00453d28: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00453d7c;
        }
L_00453d37: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453d6d;
        }
L_00453d3c: ;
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
            goto L_00453d7c;
        }
L_00453d6d: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453d71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453d76u;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00453d76u, 0)) cpu_run_trampoline(cpu, 0x00453d76u);
L_00453d76: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00453d7c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453e13;
        }
L_00453d87: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453db4;
        }
L_00453d8c: ;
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
            goto L_00453e13;
        }
L_00453db4: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453ddd;
        }
L_00453db8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453ddd;
        }
L_00453dc2: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453ddd;
        }
L_00453dce: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00453e13;
        }
L_00453ddd: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453e1d;
        }
L_00453de2: ;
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
            goto L_00453e1d;
        }
L_00453e13: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x453e30u);
L_00453e1d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004564f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004564f0u: goto L_004564f0;
        case 0x00456502u: goto L_00456502;
        case 0x00456511u: goto L_00456511;
        case 0x00456518u: goto L_00456518;
        case 0x00456521u: goto L_00456521;
        case 0x0045655fu: goto L_0045655f;
        case 0x00456565u: goto L_00456565;
        case 0x0045656eu: goto L_0045656e;
        case 0x00456577u: goto L_00456577;
        default: cpu->eip = entry_eip; return;
    }
L_004564f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb8u));
          cpu->last_call_va = 0x004564fcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456502u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00456502u, 0)) cpu_run_trampoline(cpu, 0x00456502u); }
L_00456502: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e4u))));
        if (CC_E(cpu)) {
            goto L_00456565;
        }
L_00456511: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00456513u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456518u;
        fn_0046ac40(cpu, 0x0046ac40u);
        if (__builtin_expect(cpu->eip != 0x00456518u, 0)) cpu_run_trampoline(cpu, 0x00456518u);
L_00456518: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045651cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456521u;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x00456521u, 0)) cpu_run_trampoline(cpu, 0x00456521u);
L_00456521: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(AX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0045655au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045655fu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0045655fu, 0)) cpu_run_trampoline(cpu, 0x0045655fu);
L_0045655f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00456565: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x14u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00456577;
        }
L_0045656e: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00456572u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456577u;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x00456577u, 0)) cpu_run_trampoline(cpu, 0x00456577u);
L_00456577: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00458310(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458310u: goto L_00458310;
        case 0x00458326u: goto L_00458326;
        case 0x00458335u: goto L_00458335;
        case 0x0045833du: goto L_0045833d;
        case 0x00458343u: goto L_00458343;
        case 0x00458345u: goto L_00458345;
        case 0x00458358u: goto L_00458358;
        case 0x00458365u: goto L_00458365;
        case 0x0045837au: goto L_0045837a;
        case 0x00458389u: goto L_00458389;
        case 0x00458396u: goto L_00458396;
        case 0x0045839eu: goto L_0045839e;
        case 0x004583acu: goto L_004583ac;
        case 0x004583c3u: goto L_004583c3;
        case 0x004583d3u: goto L_004583d3;
        case 0x004583dbu: goto L_004583db;
        case 0x004583e5u: goto L_004583e5;
        case 0x004583fcu: goto L_004583fc;
        case 0x00458404u: goto L_00458404;
        case 0x0045840au: goto L_0045840a;
        case 0x0045841cu: goto L_0045841c;
        case 0x00458422u: goto L_00458422;
        case 0x0045843au: goto L_0045843a;
        case 0x00458449u: goto L_00458449;
        case 0x0045845bu: goto L_0045845b;
        case 0x0045845fu: goto L_0045845f;
        case 0x00458476u: goto L_00458476;
        case 0x0045847fu: goto L_0045847f;
        case 0x00458487u: goto L_00458487;
        case 0x0045848fu: goto L_0045848f;
        case 0x00458492u: goto L_00458492;
        case 0x004584a7u: goto L_004584a7;
        case 0x004584adu: goto L_004584ad;
        case 0x004584bbu: goto L_004584bb;
        case 0x004584cdu: goto L_004584cd;
        case 0x004584d7u: goto L_004584d7;
        case 0x004584e2u: goto L_004584e2;
        case 0x004584efu: goto L_004584ef;
        case 0x004584f3u: goto L_004584f3;
        case 0x004584f5u: goto L_004584f5;
        case 0x00458505u: goto L_00458505;
        case 0x0045850au: goto L_0045850a;
        case 0x0045850fu: goto L_0045850f;
        case 0x0045852bu: goto L_0045852b;
        case 0x00458534u: goto L_00458534;
        case 0x0045853cu: goto L_0045853c;
        case 0x0045853fu: goto L_0045853f;
        case 0x00458558u: goto L_00458558;
        case 0x0045855eu: goto L_0045855e;
        case 0x0045856cu: goto L_0045856c;
        case 0x00458570u: goto L_00458570;
        case 0x00458591u: goto L_00458591;
        case 0x0045859fu: goto L_0045859f;
        case 0x004585b4u: goto L_004585b4;
        case 0x004585c4u: goto L_004585c4;
        case 0x004585ceu: goto L_004585ce;
        case 0x004585e3u: goto L_004585e3;
        case 0x004585e7u: goto L_004585e7;
        case 0x004585e9u: goto L_004585e9;
        case 0x004585eeu: goto L_004585ee;
        case 0x004585f6u: goto L_004585f6;
        case 0x00458611u: goto L_00458611;
        default: cpu->eip = entry_eip; return;
    }
L_00458310: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00458358;
        }
L_00458326: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00458343;
        }
L_00458335: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00458611;
        }
L_0045833d: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        goto L_00458345;
L_00458343: ;
        cpu->ebx = (uint32_t)(cpu->esi);
L_00458345: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_00458389;
L_00458358: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00458611;
        }
L_00458365: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00458389;
        }
L_0045837a: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->esi + 0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045837a;
        }
L_00458389: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->edi = (uint32_t)((cpu->edx + cpu->esi));
        if (CC_L(cpu)) {
            goto L_004583d3;
        }
L_00458396: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x5424e0u))));
        if (CC_L(cpu)) {
            goto L_004583c3;
        }
L_0045839e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00458611;
        }
L_004583ac: ;
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->edx + 0xffffffffu));
        goto L_004583e5;
L_004583c3: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_004583e5;
L_004583d3: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00458611;
        }
L_004583db: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_004583e5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045847f;
        }
L_004583fc: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00458611;
        }
L_00458404: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
L_0045840a: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045845f;
        }
L_0045841c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_00458449;
        }
L_00458422: ;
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
          cpu->last_call_va = 0x00458438u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045843au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045843au, 0)) cpu_run_trampoline(cpu, 0x0045843au); }
L_0045843a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045845b;
L_00458449: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
L_0045845b: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045841c;
        }
L_0045845f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045840a;
        }
L_00458476: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0045847f: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_00458534;
        }
L_00458487: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00458611;
        }
L_0045848f: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
L_00458492: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045850f;
        }
L_004584a7: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_004584d7;
        }
L_004584ad: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_004584f5;
        }
L_004584bb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x004584cau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004584cdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004584cdu, 0)) cpu_run_trampoline(cpu, 0x004584cdu); }
L_004584cd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        goto L_004584ef;
L_004584d7: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0045850a;
        }
L_004584e2: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
L_004584ef: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004584a7;
        }
L_004584f3: ;
        goto L_0045850f;
L_004584f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x00458502u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00458505u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00458505u, 0)) cpu_run_trampoline(cpu, 0x00458505u); }
L_00458505: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
L_0045850a: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0045850f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00458492;
        }
L_0045852b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00458534: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00458611;
        }
L_0045853c: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
L_0045853f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004585f6;
        }
L_00458558: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_004585ce;
        }
L_0045855e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004585b4;
        }
L_0045856c: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0045859f;
        }
L_00458570: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045858eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00458591u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00458591u, 0)) cpu_run_trampoline(cpu, 0x00458591u); }
L_00458591: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        goto L_004585ee;
L_0045859f: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        goto L_004585ee;
L_004585b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x004585c1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004585c4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004585c4u, 0)) cpu_run_trampoline(cpu, 0x004585c4u); }
L_004585c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        goto L_004585ee;
L_004585ce: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004585e7;
        }
L_004585e3: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        goto L_004585e9;
L_004585e7: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004585e9: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_004585ee: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00458558;
        }
L_004585f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045853f;
        }
L_00458611: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0045aff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045aff0u: goto L_0045aff0;
        case 0x0045b012u: goto L_0045b012;
        case 0x0045b01eu: goto L_0045b01e;
        case 0x0045b06fu: goto L_0045b06f;
        case 0x0045b072u: goto L_0045b072;
        case 0x0045b087u: goto L_0045b087;
        case 0x0045b08cu: goto L_0045b08c;
        case 0x0045b0a8u: goto L_0045b0a8;
        case 0x0045b0b1u: goto L_0045b0b1;
        case 0x0045b150u: goto L_0045b150;
        case 0x0045b18fu: goto L_0045b18f;
        case 0x0045b194u: goto L_0045b194;
        case 0x0045b1d4u: goto L_0045b1d4;
        case 0x0045b1f6u: goto L_0045b1f6;
        case 0x0045b1f9u: goto L_0045b1f9;
        case 0x0045b201u: goto L_0045b201;
        case 0x0045b215u: goto L_0045b215;
        case 0x0045b222u: goto L_0045b222;
        case 0x0045b22bu: goto L_0045b22b;
        case 0x0045b232u: goto L_0045b232;
        case 0x0045b25au: goto L_0045b25a;
        case 0x0045b263u: goto L_0045b263;
        case 0x0045b302u: goto L_0045b302;
        case 0x0045b342u: goto L_0045b342;
        case 0x0045b347u: goto L_0045b347;
        case 0x0045b388u: goto L_0045b388;
        case 0x0045b3a2u: goto L_0045b3a2;
        case 0x0045b3a6u: goto L_0045b3a6;
        case 0x0045b3aeu: goto L_0045b3ae;
        case 0x0045b3b9u: goto L_0045b3b9;
        case 0x0045b3edu: goto L_0045b3ed;
        case 0x0045b3f9u: goto L_0045b3f9;
        default: cpu->eip = entry_eip; return;
    }
L_0045aff0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        op_test8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045b222;
        }
L_0045b012: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0045b06f;
        }
L_0045b01e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        goto L_0045b072;
L_0045b06f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0045b072: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0045b1f9;
        }
L_0045b087: ;
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
L_0045b08c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        SET_AL(cpu, (uint8_t)(CL(cpu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        SET_AL(cpu, (uint8_t)(op_shr8(cpu, AL(cpu), (uint8_t)(0x4u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045b18f;
        }
L_0045b0a8: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045b150;
        }
L_0045b0b1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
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
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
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
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ebx * 2u) + 0x54cbe8u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        goto L_0045b1d4;
L_0045b150: ;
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
        goto L_0045b1d4;
L_0045b18f: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045b1d4;
        }
L_0045b194: ;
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
L_0045b1d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045b08c;
        }
L_0045b1f6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0045b1f9: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045b3f9;
        }
L_0045b201: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_CL(cpu, (uint8_t)(op_shr8(cpu, CL(cpu), (uint8_t)(0x4u))));
        SET_CX(cpu, (uint16_t)((uint32_t)(CL(cpu))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045b3ed;
        }
L_0045b215: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0045b3b9;
L_0045b222: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045b3a2;
        }
L_0045b22b: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0045b232: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        SET_CX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(op_shr8(cpu, CL(cpu), (uint8_t)(0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045b342;
        }
L_0045b25a: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045b302;
        }
L_0045b263: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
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
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_0045b388;
L_0045b302: ;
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
        goto L_0045b388;
L_0045b342: ;
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045b388;
        }
L_0045b347: ;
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
L_0045b388: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045b232;
        }
L_0045b3a2: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045b3f9;
        }
L_0045b3a6: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045b3ed;
        }
L_0045b3ae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0045b3b9: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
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
        MEM16(cpu, (cpu->edx)) = (uint16_t)(AX(cpu));
L_0045b3ed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
L_0045b3f9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d9b0u: goto L_0045d9b0;
        case 0x0045d9c6u: goto L_0045d9c6;
        case 0x0045d9d2u: goto L_0045d9d2;
        case 0x0045d9d7u: goto L_0045d9d7;
        case 0x0045d9e1u: goto L_0045d9e1;
        case 0x0045d9e7u: goto L_0045d9e7;
        case 0x0045da31u: goto L_0045da31;
        case 0x0045da35u: goto L_0045da35;
        case 0x0045da52u: goto L_0045da52;
        case 0x0045da5bu: goto L_0045da5b;
        case 0x0045da65u: goto L_0045da65;
        case 0x0045da71u: goto L_0045da71;
        case 0x0045da75u: goto L_0045da75;
        case 0x0045da7cu: goto L_0045da7c;
        default: cpu->eip = entry_eip; return;
    }
L_0045d9b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045da7c;
        }
L_0045d9c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3cu));
        if (CC_E(cpu)) {
            goto L_0045da5b;
        }
L_0045d9d2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x52u));
        if (CC_E(cpu)) {
            goto L_0045d9e7;
        }
L_0045d9d7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045d9dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d9e1u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x0045d9e1u, 0)) cpu_run_trampoline(cpu, 0x0045d9e1u);
L_0045d9e1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045d9e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x5000u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4cc9e8u))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045da2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045da31u;
        fn_0047db70(cpu, 0x0047db70u);
        if (__builtin_expect(cpu->eip != 0x0045da31u, 0)) cpu_run_trampoline(cpu, 0x0045da31u);
L_0045da31: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045da7c;
        }
L_0045da35: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x45d870u);
        cpu->last_call_va = 0x0045da4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045da52u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0045da52u, 0)) cpu_run_trampoline(cpu, 0x0045da52u);
L_0045da52: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045da5b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045da60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045da65u;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0045da65u, 0)) cpu_run_trampoline(cpu, 0x0045da65u);
L_0045da65: ;
        { uint32_t _a = (cpu->edi + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edi + 0x4au))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045da75;
        }
L_0045da71: ;
        MEM16(cpu, (cpu->edi + 0x4au)) = (uint16_t)(AX(cpu));
L_0045da75: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045da77u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045da7cu;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x0045da7cu, 0)) cpu_run_trampoline(cpu, 0x0045da7cu);
L_0045da7c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045eea0(CPU* cpu, uint32_t entry_eip) {
L_0045eea0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x28u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_0045ff00(CPU* cpu, uint32_t entry_eip) {
L_0045ff00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4bb988u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004624a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004624a0u: goto L_004624a0;
        case 0x004624bfu: goto L_004624bf;
        case 0x004624c2u: goto L_004624c2;
        case 0x004624cdu: goto L_004624cd;
        case 0x004624dbu: goto L_004624db;
        case 0x004624e9u: goto L_004624e9;
        case 0x004624f0u: goto L_004624f0;
        case 0x00462504u: goto L_00462504;
        case 0x0046250cu: goto L_0046250c;
        case 0x00462510u: goto L_00462510;
        case 0x00462524u: goto L_00462524;
        case 0x00462542u: goto L_00462542;
        case 0x00462550u: goto L_00462550;
        default: cpu->eip = entry_eip; return;
    }
L_004624a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4u);
        goto L_004624c2;
L_004624bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_004624c2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->esi)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->last_call_va = 0x004624c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004624cdu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x004624cdu, 0)) cpu_run_trampoline(cpu, 0x004624cdu);
L_004624cd: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004624bf;
        }
L_004624db: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x200u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00462504;
        }
L_004624e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00462504;
        }
L_004624f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec00u)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec00u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x54ec00u)) = (uint32_t)(cpu->eax);
L_00462504: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00462524;
        }
L_0046250c: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00462524;
        }
L_00462510: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ec00u)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec00u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x54ec00u)) = (uint32_t)(cpu->eax);
L_00462524: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1cu))));
        MEM16(cpu, (cpu->edi + 0x18u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1eu))));
        MEM16(cpu, (cpu->edi + 0x1au)) = (uint16_t)(DX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x20u))));
        MEM8(cpu, (cpu->edi + 0x1cu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00462542: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->ebx + 0x21u))));
        MEM8(cpu, (cpu->eax + cpu->edi + 0x1du)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_00462542;
        }
L_00462550: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2au))));
        cpu->eax = (uint32_t)(0x1u);
        MEM8(cpu, (cpu->edi + 0x26u)) = (uint8_t)(DL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004636d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004636d0u: goto L_004636d0;
        case 0x004636deu: goto L_004636de;
        case 0x004636e3u: goto L_004636e3;
        case 0x004636f9u: goto L_004636f9;
        case 0x00463706u: goto L_00463706;
        case 0x00463709u: goto L_00463709;
        case 0x00463712u: goto L_00463712;
        case 0x0046371au: goto L_0046371a;
        case 0x00463721u: goto L_00463721;
        default: cpu->eip = entry_eip; return;
    }
L_004636d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00463709;
        }
L_004636de: ;
        cpu->last_call_va = 0x004636deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004636e3u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004636e3u, 0)) cpu_run_trampoline(cpu, 0x004636e3u);
L_004636e3: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0xcu);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4bbe68u)));
        cpu->last_call_va = 0x004636f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004636f9u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004636f9u, 0)) cpu_run_trampoline(cpu, 0x004636f9u);
L_004636f9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00463701u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463706u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00463706u, 0)) cpu_run_trampoline(cpu, 0x00463706u);
L_00463706: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00463709: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00463721;
        }
L_00463712: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x00463715u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046371au;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0046371au, 0)) cpu_run_trampoline(cpu, 0x0046371au);
L_0046371a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046371cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463721u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00463721u, 0)) cpu_run_trampoline(cpu, 0x00463721u);
L_00463721: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464c10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464c10u: goto L_00464c10;
        case 0x00464c1eu: goto L_00464c1e;
        default: cpu->eip = entry_eip; return;
    }
L_00464c10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00464c19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464c1eu;
        fn_00493260(cpu, 0x00493260u);
        if (__builtin_expect(cpu->eip != 0x00464c1eu, 0)) cpu_run_trampoline(cpu, 0x00464c1eu);
L_00464c1e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004658c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004658c0u: goto L_004658c0;
        case 0x004658d0u: goto L_004658d0;
        case 0x004658d5u: goto L_004658d5;
        case 0x004658d6u: goto L_004658d6;
        case 0x004658e0u: goto L_004658e0;
        case 0x004658f8u: goto L_004658f8;
        case 0x0046591cu: goto L_0046591c;
        case 0x00465922u: goto L_00465922;
        case 0x0046592cu: goto L_0046592c;
        case 0x00465930u: goto L_00465930;
        case 0x00465937u: goto L_00465937;
        case 0x0046593eu: goto L_0046593e;
        case 0x0046598au: goto L_0046598a;
        case 0x00465997u: goto L_00465997;
        case 0x004659a0u: goto L_004659a0;
        case 0x004659a7u: goto L_004659a7;
        default: cpu->eip = entry_eip; return;
    }
L_004658c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(0x54ee88u);
L_004658d0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004658d6;
        }
L_004658d5: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
L_004658d6: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eec4u));
        if (CC_L(cpu)) {
            goto L_004658d0;
        }
L_004658e0: ;
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x3u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004658f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004658f8u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x004658f8u, 0)) cpu_run_trampoline(cpu, 0x004658f8u);
L_004658f8: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x54ee88u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->edi)) = (uint8_t)(BL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54eec8u))));
        MEM8(cpu, (cpu->edi + 0x1u)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x54ee80u))));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(DL(cpu));
        cpu->ebx = (uint32_t)((cpu->edi + 0x3u));
L_0046591c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046598a;
        }
L_00465922: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00465927u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046592cu;
        fn_00436ef0(cpu, 0x00436ef0u);
        if (__builtin_expect(cpu->eip != 0x0046592cu, 0)) cpu_run_trampoline(cpu, 0x0046592cu);
L_0046592c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004659a0;
        }
L_00465930: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00465932u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465937u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x00465937u, 0)) cpu_run_trampoline(cpu, 0x00465937u);
L_00465937: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004659a0;
        }
L_0046593e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe0u)));
        MEM32(cpu, (cpu->ebx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe4u)));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xffffffecu)));
        MEM32(cpu, (cpu->ebx + 0x34u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebx + 0x38u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffff4u)));
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebx + 0x40u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x48u));
        cpu->ecx = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->ebx + 0x44u)) = (uint32_t)(cpu->edx);
        op_rep_movsd(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5cu)));
L_0046598a: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x54eec4u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0046591c;
        }
L_00465997: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004659a0: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004659a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004659a7u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004659a7u, 0)) cpu_run_trampoline(cpu, 0x004659a7u);
L_004659a7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467400(CPU* cpu, uint32_t entry_eip) {
L_00467400: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0xa0u));
        MEM8(cpu, (cpu->ecx + 0x30eu)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ecx + 0xb8u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b240u: goto L_0046b240;
        case 0x0046b24au: goto L_0046b24a;
        case 0x0046b252u: goto L_0046b252;
        case 0x0046b256u: goto L_0046b256;
        case 0x0046b25cu: goto L_0046b25c;
        default: cpu->eip = entry_eip; return;
    }
L_0046b240: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046b25c;
        }
L_0046b24a: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046b25c;
        }
L_0046b252: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046b25c;
        }
L_0046b256: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b25c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046d160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d160u: goto L_0046d160;
        case 0x0046d164u: goto L_0046d164;
        case 0x0046d168u: goto L_0046d168;
        case 0x0046d174u: goto L_0046d174;
        case 0x0046d17bu: goto L_0046d17b;
        case 0x0046d19au: goto L_0046d19a;
        case 0x0046d1acu: goto L_0046d1ac;
        case 0x0046d1b3u: goto L_0046d1b3;
        case 0x0046d1bcu: goto L_0046d1bc;
        case 0x0046d1ccu: goto L_0046d1cc;
        default: cpu->eip = entry_eip; return;
    }
L_0046d160: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046d1cc;
        }
L_0046d164: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046d1cc;
        }
L_0046d168: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046d19a;
        }
L_0046d174: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046d19a;
        }
L_0046d17b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)))));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)))));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(cpu->edi);
        goto L_0046d1ac;
L_0046d19a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(cpu->eax);
L_0046d1ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046d1bc;
        }
L_0046d1b3: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046d1b3;
        }
L_0046d1bc: ;
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        { uint32_t _a = (cpu->edx + 0x89u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x10u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0046d1cc: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e8b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e8b0u: goto L_0046e8b0;
        case 0x0046e8c5u: goto L_0046e8c5;
        case 0x0046e8cau: goto L_0046e8ca;
        case 0x0046e8ddu: goto L_0046e8dd;
        case 0x0046e8e8u: goto L_0046e8e8;
        case 0x0046e8ecu: goto L_0046e8ec;
        case 0x0046e8fcu: goto L_0046e8fc;
        case 0x0046e901u: goto L_0046e901;
        case 0x0046e904u: goto L_0046e904;
        case 0x0046e909u: goto L_0046e909;
        case 0x0046e928u: goto L_0046e928;
        case 0x0046e92cu: goto L_0046e92c;
        case 0x0046e92fu: goto L_0046e92f;
        case 0x0046e93cu: goto L_0046e93c;
        case 0x0046e947u: goto L_0046e947;
        case 0x0046e950u: goto L_0046e950;
        default: cpu->eip = entry_eip; return;
    }
L_0046e8b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x40000000u));
        if (CC_E(cpu)) {
            goto L_0046e8dd;
        }
L_0046e8c5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x30u)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046e8dd;
        }
L_0046e8ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x40000000u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->edx);
L_0046e8dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_0046e928;
        }
L_0046e8e8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046e904;
        }
L_0046e8ec: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, MEM32(cpu, (0x4b8ec0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_AE(cpu)) {
            goto L_0046e901;
        }
L_0046e8fc: ;
        cpu->eax = (uint32_t)(0x1u);
L_0046e901: ;
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
L_0046e904: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x14u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046e92f;
        }
L_0046e909: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e928: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046e92f;
        }
L_0046e92c: ;
        { uint32_t _a = (cpu->esi + 0x2cu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->eax)); MEM32(cpu, _a) = _v; }
L_0046e92f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0046e950;
        }
L_0046e93c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046e942u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e947u;
        fn_00402910(cpu, 0x00402910u);
        if (__builtin_expect(cpu->eip != 0x0046e947u, 0)) cpu_run_trampoline(cpu, 0x0046e947u);
L_0046e947: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->edi);
L_0046e950: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f5b0(CPU* cpu, uint32_t entry_eip) {
L_0046f5b0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x2fu);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_00470490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470490u: goto L_00470490;
        case 0x0047049au: goto L_0047049a;
        case 0x004704a1u: goto L_004704a1;
        case 0x004704a5u: goto L_004704a5;
        case 0x004704aeu: goto L_004704ae;
        case 0x004704b9u: goto L_004704b9;
        case 0x004704cdu: goto L_004704cd;
        default: cpu->eip = entry_eip; return;
    }
L_00470490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004704a5;
        }
L_0047049a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004704a5;
        }
L_004704a1: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
L_004704a5: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004704cd;
        }
L_004704ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x004704b3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004704b9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004704b9u, 0)) cpu_run_trampoline(cpu, 0x004704b9u); }
L_004704b9: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfdu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_004704cd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471cf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471cf0u: goto L_00471cf0;
        case 0x00471cf7u: goto L_00471cf7;
        case 0x00471d51u: goto L_00471d51;
        default: cpu->eip = entry_eip; return;
    }
L_00471cf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471d51;
        }
L_00471cf7: ;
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
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x100000u);
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471d51: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0x100000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472a00(CPU* cpu, uint32_t entry_eip) {
L_00472a00: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0xau);
        cpu->eip = 0x004729a0u; fn_004729a0(cpu, 0x004729a0u); return;
}

void fn_00474150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00474150u: goto L_00474150;
        case 0x00474160u: goto L_00474160;
        case 0x0047416fu: goto L_0047416f;
        case 0x00474180u: goto L_00474180;
        case 0x004741a4u: goto L_004741a4;
        case 0x004741a8u: goto L_004741a8;
        case 0x004741b2u: goto L_004741b2;
        case 0x004741beu: goto L_004741be;
        case 0x004741cdu: goto L_004741cd;
        case 0x004741d2u: goto L_004741d2;
        case 0x004741ffu: goto L_004741ff;
        case 0x00474206u: goto L_00474206;
        case 0x00474213u: goto L_00474213;
        case 0x0047421du: goto L_0047421d;
        case 0x00474224u: goto L_00474224;
        case 0x00474234u: goto L_00474234;
        case 0x00474238u: goto L_00474238;
        case 0x00474242u: goto L_00474242;
        case 0x0047424au: goto L_0047424a;
        case 0x00474250u: goto L_00474250;
        case 0x00474253u: goto L_00474253;
        case 0x0047425du: goto L_0047425d;
        case 0x00474265u: goto L_00474265;
        case 0x0047426fu: goto L_0047426f;
        case 0x0047427au: goto L_0047427a;
        case 0x00474283u: goto L_00474283;
        case 0x00474297u: goto L_00474297;
        case 0x004742c3u: goto L_004742c3;
        case 0x004742cdu: goto L_004742cd;
        case 0x004742dbu: goto L_004742db;
        case 0x004742ddu: goto L_004742dd;
        case 0x004742e2u: goto L_004742e2;
        case 0x004742ecu: goto L_004742ec;
        case 0x004742f1u: goto L_004742f1;
        case 0x0047430au: goto L_0047430a;
        case 0x00474318u: goto L_00474318;
        case 0x0047431au: goto L_0047431a;
        case 0x0047431fu: goto L_0047431f;
        case 0x00474329u: goto L_00474329;
        case 0x0047432eu: goto L_0047432e;
        default: cpu->eip = entry_eip; return;
    }
L_00474150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0047415bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474160u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00474160u, 0)) cpu_run_trampoline(cpu, 0x00474160u);
L_00474160: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00474213;
        }
L_0047416f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004741a4;
        }
L_00474180: ;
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
            goto L_00474213;
        }
L_004741a4: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004741cd;
        }
L_004741a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004741cd;
        }
L_004741b2: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004741cd;
        }
L_004741be: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00474213;
        }
L_004741cd: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004741ff;
        }
L_004741d2: ;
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
            goto L_00474213;
        }
L_004741ff: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00474201u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474206u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00474206u, 0)) cpu_run_trampoline(cpu, 0x00474206u);
L_00474206: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00474213: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00474224;
        }
L_0047421d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047421fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474224u;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x00474224u, 0)) cpu_run_trampoline(cpu, 0x00474224u);
L_00474224: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474238;
        }
L_00474234: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00474253;
L_00474238: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047424a;
        }
L_00474242: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00474250;
L_0047424a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00474250: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00474253: ;
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00474265;
        }
L_0047425d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00474283;
L_00474265: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047427a;
        }
L_0047426f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00474283;
L_0047427a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00474283: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00474292u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474297u;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00474297u, 0)) cpu_run_trampoline(cpu, 0x00474297u);
L_00474297: ;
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
        cpu->last_call_va = 0x004742beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004742c3u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x004742c3u, 0)) cpu_run_trampoline(cpu, 0x004742c3u);
L_004742c3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004742dd;
        }
L_004742cd: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004742d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004742dbu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004742dbu, 0)) cpu_run_trampoline(cpu, 0x004742dbu);
L_004742db: ;
        goto L_004742f1;
L_004742dd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004742ec;
        }
L_004742e2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004742f1;
        }
L_004742ec: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004742f1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047431a;
        }
L_0047430a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00474313u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474318u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00474318u, 0)) cpu_run_trampoline(cpu, 0x00474318u);
L_00474318: ;
        goto L_0047432e;
L_0047431a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00474329;
        }
L_0047431f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0047432e;
        }
L_00474329: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0047432e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x474380u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004767f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004767f0u: goto L_004767f0;
        case 0x004767f6u: goto L_004767f6;
        case 0x004767fcu: goto L_004767fc;
        case 0x00476801u: goto L_00476801;
        case 0x00476807u: goto L_00476807;
        case 0x00476812u: goto L_00476812;
        default: cpu->eip = entry_eip; return;
    }
L_004767f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x551af8u);
L_004767f6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00476807;
        }
L_004767fc: ;
        cpu->last_call_va = 0x004767fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00476801u;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x00476801u, 0)) cpu_run_trampoline(cpu, 0x00476801u);
L_00476801: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_00476807: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551b1cu));
        if (CC_L(cpu)) {
            goto L_004767f6;
        }
L_00476812: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c880u: goto L_0047c880;
        case 0x0047c8aau: goto L_0047c8aa;
        case 0x0047c8afu: goto L_0047c8af;
        case 0x0047c8c3u: goto L_0047c8c3;
        case 0x0047c8c8u: goto L_0047c8c8;
        case 0x0047c8cdu: goto L_0047c8cd;
        case 0x0047c8e1u: goto L_0047c8e1;
        case 0x0047c8f0u: goto L_0047c8f0;
        case 0x0047c8fau: goto L_0047c8fa;
        case 0x0047c8fbu: goto L_0047c8fb;
        default: cpu->eip = entry_eip; return;
    }
L_0047c880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x552dc8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4d7408u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0xecu)))));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x13u));
        if (CC_B(cpu)) {
            goto L_0047c8c3;
        }
L_0047c8aa: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1au));
        if (CC_A(cpu)) {
            goto L_0047c8c3;
        }
L_0047c8af: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7520u)));
        goto L_0047c8f0;
L_0047c8c3: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1bu));
        if (CC_B(cpu)) {
            goto L_0047c8e1;
        }
L_0047c8c8: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x22u));
        if (CC_A(cpu)) {
            goto L_0047c8e1;
        }
L_0047c8cd: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7540u)));
        goto L_0047c8f0;
L_0047c8e1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7488u)));
L_0047c8f0: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0047c8fb;
        }
L_0047c8fa: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0047c8fb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047e9b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e9b0u: goto L_0047e9b0;
        case 0x0047e9bau: goto L_0047e9ba;
        case 0x0047e9f9u: goto L_0047e9f9;
        default: cpu->eip = entry_eip; return;
    }
L_0047e9b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0047e9f9;
        }
L_0047e9ba: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x551b24u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4cca08u))));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047e9f9: ;
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047f3d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f3d0u: goto L_0047f3d0;
        case 0x0047f3e5u: goto L_0047f3e5;
        case 0x0047f411u: goto L_0047f411;
        default: cpu->eip = entry_eip; return;
    }
L_0047f3d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f3e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f3e5u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f3e5u, 0)) cpu_run_trampoline(cpu, 0x0047f3e5u);
L_0047f3e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d7738u)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        cpu->last_call_va = 0x0047f40cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f411u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f411u, 0)) cpu_run_trampoline(cpu, 0x0047f411u);
L_0047f411: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481850u: goto L_00481850;
        case 0x0048185fu: goto L_0048185f;
        case 0x00481866u: goto L_00481866;
        case 0x0048186cu: goto L_0048186c;
        default: cpu->eip = entry_eip; return;
    }
L_00481850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x10000000u));
        if (CC_E(cpu)) {
            goto L_0048186c;
        }
L_0048185f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481861u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00481866u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00481866u, 0)) cpu_run_trampoline(cpu, 0x00481866u);
L_00481866: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_0048186c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483fe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483fe0u: goto L_00483fe0;
        case 0x00483feeu: goto L_00483fee;
        case 0x00483ff8u: goto L_00483ff8;
        case 0x0048400du: goto L_0048400d;
        case 0x0048401eu: goto L_0048401e;
        case 0x0048402eu: goto L_0048402e;
        case 0x00484036u: goto L_00484036;
        case 0x00484038u: goto L_00484038;
        case 0x00484041u: goto L_00484041;
        case 0x00484045u: goto L_00484045;
        case 0x00484057u: goto L_00484057;
        case 0x00484065u: goto L_00484065;
        case 0x0048406eu: goto L_0048406e;
        case 0x00484074u: goto L_00484074;
        case 0x00484078u: goto L_00484078;
        case 0x0048408au: goto L_0048408a;
        case 0x00484098u: goto L_00484098;
        case 0x0048409cu: goto L_0048409c;
        case 0x004840a4u: goto L_004840a4;
        case 0x004840a6u: goto L_004840a6;
        case 0x004840b0u: goto L_004840b0;
        case 0x004840b8u: goto L_004840b8;
        case 0x004840d5u: goto L_004840d5;
        case 0x004840dcu: goto L_004840dc;
        case 0x00484108u: goto L_00484108;
        case 0x00484128u: goto L_00484128;
        default: cpu->eip = entry_eip; return;
    }
L_00483fe0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x16u));
        if (CC_NE(cpu)) {
            goto L_0048401e;
        }
L_00483fee: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048400d;
        }
L_00483ff8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edx = (uint32_t)(0x4fu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        goto L_004840b0;
L_0048400d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x4fu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        goto L_004840b0;
L_0048401e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484036;
        }
L_0048402e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00484038;
L_00484036: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00484038: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x5cu)), (uint32_t)(0x98u));
        if (CC_NE(cpu)) {
            goto L_00484065;
        }
L_00484041: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484057;
        }
L_00484045: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edx = (uint32_t)(0x8u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        goto L_004840b0;
L_00484057: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x8u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        goto L_004840b0;
L_00484065: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484069u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048406eu;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x0048406eu, 0)) cpu_run_trampoline(cpu, 0x0048406eu);
L_0048406e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        if (CC_E(cpu)) {
            goto L_00484098;
        }
L_00484074: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048408a;
        }
L_00484078: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x8u);
        goto L_004840b0;
L_0048408a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x8u);
        goto L_004840b0;
L_00484098: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004840a4;
        }
L_0048409c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_004840a6;
L_004840a4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004840a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_004840b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x004840b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004840b8u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004840b8u, 0)) cpu_run_trampoline(cpu, 0x004840b8u);
L_004840b8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_DH(cpu, (uint8_t)(op_or8(cpu, DH(cpu), (uint8_t)(0x80u))));
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x2eu);
        MEM32(cpu, (cpu->esi + 0x198u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004840d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004840d5u;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x004840d5u, 0)) cpu_run_trampoline(cpu, 0x004840d5u);
L_004840d5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004840d7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004840dcu;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x004840dcu, 0)) cpu_run_trampoline(cpu, 0x004840dcu);
L_004840dc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->last_call_va = 0x00484103u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484108u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x00484108u, 0)) cpu_run_trampoline(cpu, 0x00484108u);
L_00484108: ;
        cpu->edx = (uint32_t)(0x48a920u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x3cu);
        cpu->last_call_va = 0x00484123u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484128u;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x00484128u, 0)) cpu_run_trampoline(cpu, 0x00484128u);
L_00484128: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004864b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004864b0u: goto L_004864b0;
        case 0x004864c5u: goto L_004864c5;
        case 0x004864ccu: goto L_004864cc;
        case 0x004864dau: goto L_004864da;
        case 0x004864dcu: goto L_004864dc;
        case 0x004864e1u: goto L_004864e1;
        case 0x004864ebu: goto L_004864eb;
        case 0x004864f0u: goto L_004864f0;
        case 0x00486505u: goto L_00486505;
        case 0x0048650fu: goto L_0048650f;
        case 0x0048651du: goto L_0048651d;
        case 0x0048651fu: goto L_0048651f;
        case 0x00486524u: goto L_00486524;
        case 0x0048652eu: goto L_0048652e;
        case 0x00486533u: goto L_00486533;
        case 0x00486546u: goto L_00486546;
        case 0x00486550u: goto L_00486550;
        case 0x0048655eu: goto L_0048655e;
        case 0x00486560u: goto L_00486560;
        case 0x00486565u: goto L_00486565;
        case 0x0048656fu: goto L_0048656f;
        case 0x00486574u: goto L_00486574;
        case 0x00486587u: goto L_00486587;
        case 0x00486591u: goto L_00486591;
        case 0x0048659fu: goto L_0048659f;
        case 0x004865a1u: goto L_004865a1;
        case 0x004865a6u: goto L_004865a6;
        case 0x004865b0u: goto L_004865b0;
        case 0x004865b5u: goto L_004865b5;
        case 0x004865cau: goto L_004865ca;
        case 0x004865d4u: goto L_004865d4;
        case 0x004865e2u: goto L_004865e2;
        case 0x004865e4u: goto L_004865e4;
        case 0x004865e9u: goto L_004865e9;
        case 0x004865f3u: goto L_004865f3;
        case 0x004865f8u: goto L_004865f8;
        case 0x0048660bu: goto L_0048660b;
        case 0x00486615u: goto L_00486615;
        case 0x00486623u: goto L_00486623;
        case 0x00486625u: goto L_00486625;
        case 0x0048662au: goto L_0048662a;
        case 0x00486634u: goto L_00486634;
        case 0x00486639u: goto L_00486639;
        case 0x0048664cu: goto L_0048664c;
        case 0x00486656u: goto L_00486656;
        case 0x00486662u: goto L_00486662;
        case 0x00486665u: goto L_00486665;
        case 0x00486679u: goto L_00486679;
        case 0x00486680u: goto L_00486680;
        case 0x00486683u: goto L_00486683;
        case 0x0048669du: goto L_0048669d;
        default: cpu->eip = entry_eip; return;
    }
L_004864b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00486665;
        }
L_004864c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004864dc;
        }
L_004864cc: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004864d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004864dau;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004864dau, 0)) cpu_run_trampoline(cpu, 0x004864dau);
L_004864da: ;
        goto L_004864f0;
L_004864dc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004864eb;
        }
L_004864e1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004864f0;
        }
L_004864eb: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004864f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00486546;
        }
L_00486505: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048651f;
        }
L_0048650f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486518u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048651du;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048651du, 0)) cpu_run_trampoline(cpu, 0x0048651du);
L_0048651d: ;
        goto L_00486533;
L_0048651f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048652e;
        }
L_00486524: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486533;
        }
L_0048652e: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486533: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x1fffu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        goto L_00486587;
L_00486546: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486560;
        }
L_00486550: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486559u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048655eu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048655eu, 0)) cpu_run_trampoline(cpu, 0x0048655eu);
L_0048655e: ;
        goto L_00486574;
L_00486560: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048656f;
        }
L_00486565: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486574;
        }
L_0048656f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486574: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(cpu->eax);
L_00486587: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004865a1;
        }
L_00486591: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048659au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048659fu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0048659fu, 0)) cpu_run_trampoline(cpu, 0x0048659fu);
L_0048659f: ;
        goto L_004865b5;
L_004865a1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004865b0;
        }
L_004865a6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004865b5;
        }
L_004865b0: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004865b5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0048660b;
        }
L_004865ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004865e4;
        }
L_004865d4: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004865ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004865e2u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004865e2u, 0)) cpu_run_trampoline(cpu, 0x004865e2u);
L_004865e2: ;
        goto L_004865f8;
L_004865e4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004865f3;
        }
L_004865e9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004865f8;
        }
L_004865f3: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004865f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1fffu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0048664c;
L_0048660b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486625;
        }
L_00486615: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048661eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486623u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00486623u, 0)) cpu_run_trampoline(cpu, 0x00486623u);
L_00486623: ;
        goto L_00486639;
L_00486625: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00486634;
        }
L_0048662a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00486639;
        }
L_00486634: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00486639: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_0048664c: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x300u));
        if (CC_L(cpu)) {
            goto L_00486665;
        }
L_00486656: ;
        cpu->edx = (uint32_t)(0x4864b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048665du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486662u;
        fn_00482630(cpu, 0x00482630u);
        if (__builtin_expect(cpu->eip != 0x00486662u, 0)) cpu_run_trampoline(cpu, 0x00486662u);
L_00486662: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486665: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        SET_CX(cpu, (uint16_t)(op_sar16(cpu, CX(cpu), (uint8_t)(0x2u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeu)), (uint16_t)(CX(cpu)));
        if (CC_G(cpu)) {
            goto L_00486683;
        }
L_00486679: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048667bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486680u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00486680u, 0)) cpu_run_trampoline(cpu, 0x00486680u);
L_00486680: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00486683: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x4866a0u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00486698u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048669du;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x0048669du, 0)) cpu_run_trampoline(cpu, 0x0048669du);
L_0048669d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004880d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004880d0u: goto L_004880d0;
        case 0x004880e2u: goto L_004880e2;
        case 0x004880e6u: goto L_004880e6;
        case 0x004880f2u: goto L_004880f2;
        case 0x004880f6u: goto L_004880f6;
        case 0x00488101u: goto L_00488101;
        case 0x00488112u: goto L_00488112;
        case 0x00488136u: goto L_00488136;
        case 0x0048813au: goto L_0048813a;
        case 0x00488144u: goto L_00488144;
        case 0x00488150u: goto L_00488150;
        case 0x0048815fu: goto L_0048815f;
        case 0x00488164u: goto L_00488164;
        case 0x00488191u: goto L_00488191;
        case 0x0048819fu: goto L_0048819f;
        case 0x004881a3u: goto L_004881a3;
        case 0x004881abu: goto L_004881ab;
        case 0x004881bbu: goto L_004881bb;
        case 0x004881c6u: goto L_004881c6;
        case 0x004881cfu: goto L_004881cf;
        case 0x004881d9u: goto L_004881d9;
        case 0x004881e7u: goto L_004881e7;
        case 0x004881e9u: goto L_004881e9;
        case 0x004881eeu: goto L_004881ee;
        case 0x004881f8u: goto L_004881f8;
        case 0x004881fdu: goto L_004881fd;
        case 0x00488215u: goto L_00488215;
        case 0x0048821du: goto L_0048821d;
        case 0x0048822du: goto L_0048822d;
        case 0x00488238u: goto L_00488238;
        case 0x00488241u: goto L_00488241;
        case 0x0048824bu: goto L_0048824b;
        case 0x00488259u: goto L_00488259;
        case 0x0048825bu: goto L_0048825b;
        case 0x00488260u: goto L_00488260;
        case 0x0048826au: goto L_0048826a;
        case 0x0048826fu: goto L_0048826f;
        case 0x00488289u: goto L_00488289;
        default: cpu->eip = entry_eip; return;
    }
L_004880d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004880ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004880e2u;
        fn_0046a660(cpu, 0x0046a660u);
        if (__builtin_expect(cpu->eip != 0x004880e2u, 0)) cpu_run_trampoline(cpu, 0x004880e2u);
L_004880e2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004880f6;
        }
L_004880e6: ;
        cpu->edx = (uint32_t)(0x487fb0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004880edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004880f2u;
        fn_004887e0(cpu, 0x004887e0u);
        if (__builtin_expect(cpu->eip != 0x004880f2u, 0)) cpu_run_trampoline(cpu, 0x004880f2u);
L_004880f2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004880f6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048819f;
        }
L_00488101: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00488136;
        }
L_00488112: ;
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
            goto L_0048819f;
        }
L_00488136: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048815f;
        }
L_0048813a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048815f;
        }
L_00488144: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048815f;
        }
L_00488150: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048819f;
        }
L_0048815f: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00488191;
        }
L_00488164: ;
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
            goto L_0048819f;
        }
L_00488191: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487f40u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048819f: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_004881ab;
        }
L_004881a3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_004881cf;
L_004881ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004881c6;
        }
L_004881bb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_004881cf;
L_004881c6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_004881cf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004881e9;
        }
L_004881d9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004881e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004881e7u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004881e7u, 0)) cpu_run_trampoline(cpu, 0x004881e7u);
L_004881e7: ;
        goto L_004881fd;
L_004881e9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004881f8;
        }
L_004881ee: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004881fd;
        }
L_004881f8: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004881fd: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0048821d;
        }
L_00488215: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_00488241;
L_0048821d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00488238;
        }
L_0048822d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_00488241;
L_00488238: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00488241: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048825b;
        }
L_0048824b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00488254u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488259u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00488259u, 0)) cpu_run_trampoline(cpu, 0x00488259u);
L_00488259: ;
        goto L_0048826f;
L_0048825b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048826a;
        }
L_00488260: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048826f;
        }
L_0048826a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0048826f: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(0x488290u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00488284u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488289u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00488289u, 0)) cpu_run_trampoline(cpu, 0x00488289u);
L_00488289: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a3c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a3c0u: goto L_0048a3c0;
        case 0x0048a3d3u: goto L_0048a3d3;
        case 0x0048a3d8u: goto L_0048a3d8;
        case 0x0048a3e1u: goto L_0048a3e1;
        case 0x0048a3f0u: goto L_0048a3f0;
        case 0x0048a401u: goto L_0048a401;
        case 0x0048a425u: goto L_0048a425;
        case 0x0048a429u: goto L_0048a429;
        case 0x0048a433u: goto L_0048a433;
        case 0x0048a43fu: goto L_0048a43f;
        case 0x0048a44eu: goto L_0048a44e;
        case 0x0048a457u: goto L_0048a457;
        case 0x0048a488u: goto L_0048a488;
        case 0x0048a4cdu: goto L_0048a4cd;
        case 0x0048a4d6u: goto L_0048a4d6;
        case 0x0048a4ebu: goto L_0048a4eb;
        case 0x0048a514u: goto L_0048a514;
        default: cpu->eip = entry_eip; return;
    }
L_0048a3c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x54u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_E(cpu)) {
            goto L_0048a3e1;
        }
L_0048a3d3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x19u));
        if (CC_E(cpu)) {
            goto L_0048a3e1;
        }
L_0048a3d8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_0048a514;
        }
L_0048a3e1: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048a488;
        }
L_0048a3f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048a425;
        }
L_0048a401: ;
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
            goto L_0048a488;
        }
L_0048a425: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048a44e;
        }
L_0048a429: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048a44e;
        }
L_0048a433: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048a44e;
        }
L_0048a43f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a488;
        }
L_0048a44e: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048a514;
        }
L_0048a457: ;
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
            goto L_0048a514;
        }
L_0048a488: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM8(cpu, (cpu->ebp + 0xffffffbau)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d6660u)));
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xffffffc4u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048a4eb;
        }
L_0048a4cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048a4d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a4d6u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048a4d6u, 0)) cpu_run_trampoline(cpu, 0x0048a4d6u);
L_0048a4d6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0048a4e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a4ebu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048a4ebu, 0)) cpu_run_trampoline(cpu, 0x0048a4ebu);
L_0048a4eb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x174u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffacu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x0048a50fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a514u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x0048a514u, 0)) cpu_run_trampoline(cpu, 0x0048a514u);
L_0048a514: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a920u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b8a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b8a0u: goto L_0048b8a0;
        case 0x0048b8b9u: goto L_0048b8b9;
        case 0x0048b8cbu: goto L_0048b8cb;
        case 0x0048b8d1u: goto L_0048b8d1;
        case 0x0048b8d7u: goto L_0048b8d7;
        case 0x0048b8e0u: goto L_0048b8e0;
        case 0x0048b8e6u: goto L_0048b8e6;
        case 0x0048b8f9u: goto L_0048b8f9;
        case 0x0048b91au: goto L_0048b91a;
        case 0x0048b92cu: goto L_0048b92c;
        case 0x0048b93du: goto L_0048b93d;
        case 0x0048b964u: goto L_0048b964;
        case 0x0048b968u: goto L_0048b968;
        case 0x0048b972u: goto L_0048b972;
        case 0x0048b97eu: goto L_0048b97e;
        case 0x0048b98bu: goto L_0048b98b;
        case 0x0048b994u: goto L_0048b994;
        case 0x0048b9c5u: goto L_0048b9c5;
        case 0x0048b9ccu: goto L_0048b9cc;
        case 0x0048b9d6u: goto L_0048b9d6;
        case 0x0048b9dau: goto L_0048b9da;
        case 0x0048b9e4u: goto L_0048b9e4;
        case 0x0048b9efu: goto L_0048b9ef;
        case 0x0048b9f8u: goto L_0048b9f8;
        case 0x0048ba06u: goto L_0048ba06;
        case 0x0048ba0au: goto L_0048ba0a;
        case 0x0048ba12u: goto L_0048ba12;
        case 0x0048ba1cu: goto L_0048ba1c;
        case 0x0048ba27u: goto L_0048ba27;
        case 0x0048ba30u: goto L_0048ba30;
        case 0x0048ba3eu: goto L_0048ba3e;
        case 0x0048ba45u: goto L_0048ba45;
        case 0x0048ba4cu: goto L_0048ba4c;
        case 0x0048ba50u: goto L_0048ba50;
        case 0x0048ba58u: goto L_0048ba58;
        case 0x0048ba5au: goto L_0048ba5a;
        case 0x0048ba62u: goto L_0048ba62;
        case 0x0048ba69u: goto L_0048ba69;
        case 0x0048ba72u: goto L_0048ba72;
        case 0x0048ba8au: goto L_0048ba8a;
        case 0x0048ba98u: goto L_0048ba98;
        case 0x0048bab7u: goto L_0048bab7;
        case 0x0048bac7u: goto L_0048bac7;
        case 0x0048bacdu: goto L_0048bacd;
        case 0x0048bad6u: goto L_0048bad6;
        case 0x0048baebu: goto L_0048baeb;
        case 0x0048baf4u: goto L_0048baf4;
        case 0x0048bafdu: goto L_0048bafd;
        default: cpu->eip = entry_eip; return;
    }
L_0048b8a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb8u));
          cpu->last_call_va = 0x0048b8b3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b8b9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048b8b9u, 0)) cpu_run_trampoline(cpu, 0x0048b8b9u); }
L_0048b8b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(0x4u);
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x14u)), (uint8_t)(CL(cpu)));
        cpu->edx = (uint32_t)(0x2u);
        if (CC_E(cpu)) {
            goto L_0048b8e6;
        }
L_0048b8cb: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048b8d7;
        }
L_0048b8d1: ;
        MEM16(cpu, (cpu->eax + 0xau)) = (uint16_t)(0x3u);
L_0048b8d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048b8e6;
        }
L_0048b8e0: ;
        MEM16(cpu, (cpu->eax + 0xau)) = (uint16_t)(0x5u);
L_0048b8e6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e4u))));
        if (CC_E(cpu)) {
            goto L_0048bab7;
        }
L_0048b8f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(AX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0048ba69;
        }
L_0048b91a: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(BL(cpu));
        if (CC_E(cpu)) {
            goto L_0048b9c5;
        }
L_0048b92c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048b964;
        }
L_0048b93d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        if (CC_NE(cpu)) {
            goto L_0048b9c5;
        }
L_0048b964: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048b98b;
        }
L_0048b968: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048b98b;
        }
L_0048b972: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048b98b;
        }
L_0048b97e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu))));
        if (CC_E(cpu)) {
            goto L_0048b9c5;
        }
L_0048b98b: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048ba69;
        }
L_0048b994: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ba69;
        }
L_0048b9c5: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffff0u)), (uint16_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_0048ba45;
        }
L_0048b9cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048b9da;
        }
L_0048b9d6: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0048b9f8;
L_0048b9da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048b9ef;
        }
L_0048b9e4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_0048b9f8;
L_0048b9ef: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048b9f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x1cu))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0048ba45;
        }
L_0048ba06: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048ba12;
        }
L_0048ba0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_0048ba30;
L_0048ba12: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048ba27;
        }
L_0048ba1c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_0048ba30;
L_0048ba27: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0048ba30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x1eu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048ba45;
        }
L_0048ba3e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_0048ba45: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffff0u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0048ba69;
        }
L_0048ba4c: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048ba58;
        }
L_0048ba50: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_0048ba5a;
L_0048ba58: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048ba5a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x1cu)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048ba69;
        }
L_0048ba62: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
L_0048ba69: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048ba6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ba72u;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x0048ba72u, 0)) cpu_run_trampoline(cpu, 0x0048ba72u);
L_0048ba72: ;
        MEM32(cpu, (cpu->esi + 0x114u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ba98;
        }
L_0048ba8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0048ba98: ;
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x1b4u)) = (uint32_t)(0x78u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048bab7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048baeb;
        }
L_0048bac7: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xau)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048baeb;
        }
L_0048bacd: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048baeb;
        }
L_0048bad6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_0048baeb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x14u)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0048bafd;
        }
L_0048baf4: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048baf8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bafdu;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x0048bafdu, 0)) cpu_run_trampoline(cpu, 0x0048bafdu);
L_0048bafd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048de70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048de70u: goto L_0048de70;
        case 0x0048de7cu: goto L_0048de7c;
        case 0x0048de81u: goto L_0048de81;
        case 0x0048de92u: goto L_0048de92;
        case 0x0048de95u: goto L_0048de95;
        default: cpu->eip = entry_eip; return;
    }
L_0048de70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1au)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048de92;
        }
L_0048de7c: ;
        cpu->last_call_va = 0x0048de7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048de81u;
        fn_0048dea0(cpu, 0x0048dea0u);
        if (__builtin_expect(cpu->eip != 0x0048de81u, 0)) cpu_run_trampoline(cpu, 0x0048de81u);
L_0048de81: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48e1a0u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfeu))));
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(AL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048de92: ;
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x0048de92u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048de95u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048de95u, 0)) cpu_run_trampoline(cpu, 0x0048de95u); }
L_0048de95: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f390u: goto L_0048f390;
        case 0x0048f3cfu: goto L_0048f3cf;
        case 0x0048f3d8u: goto L_0048f3d8;
        case 0x0048f3e0u: goto L_0048f3e0;
        case 0x0048f3efu: goto L_0048f3ef;
        case 0x0048f3f6u: goto L_0048f3f6;
        case 0x0048f40cu: goto L_0048f40c;
        default: cpu->eip = entry_eip; return;
    }
L_0048f390: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x38u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(0x200u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x80000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0048f3cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f3cfu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048f3cfu, 0)) cpu_run_trampoline(cpu, 0x0048f3cfu);
L_0048f3cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048f3ef;
        }
L_0048f3d8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048f3dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f3e0u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048f3e0u, 0)) cpu_run_trampoline(cpu, 0x0048f3e0u);
L_0048f3e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x3cu)));
        cpu->last_call_va = 0x0048f3eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f3efu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048f3efu, 0)) cpu_run_trampoline(cpu, 0x0048f3efu);
L_0048f3ef: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048f3f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f3f6u;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048f3f6u, 0)) cpu_run_trampoline(cpu, 0x0048f3f6u);
L_0048f3f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048f407u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f40cu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048f40cu, 0)) cpu_run_trampoline(cpu, 0x0048f40cu);
L_0048f40c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490056(CPU* cpu, uint32_t entry_eip) {
L_00490056: ;
        if (CC_NE(cpu)) {
            cpu->eip = 0x00490048u; fn_00490048(cpu, 0x00490048u); return;
        }
        cpu->eip = 0x00490058u; fn_0049004f(cpu, 0x00490058u); return;
}

void fn_00491290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491290u: goto L_00491290;
        case 0x004912aau: goto L_004912aa;
        case 0x004912bbu: goto L_004912bb;
        default: cpu->eip = entry_eip; return;
    }
L_00491290: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->esi = (uint32_t)((cpu->eax + 0x2u));
        if (CC_E(cpu)) {
            goto L_004912bb;
        }
L_004912aa: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_004912aa;
        }
L_004912bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491ff0u: goto L_00491ff0;
        case 0x00491ffbu: goto L_00491ffb;
        case 0x00491fffu: goto L_00491fff;
        case 0x00492004u: goto L_00492004;
        case 0x0049200eu: goto L_0049200e;
        default: cpu->eip = entry_eip; return;
    }
L_00491ff0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab108u));
          cpu->last_call_va = 0x00491ff5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491ffbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00491ffbu, 0)) cpu_run_trampoline(cpu, 0x00491ffbu); }
L_00491ffb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049200e;
        }
L_00491fff: ;
        cpu->last_call_va = 0x00491fffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492004u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00492004u, 0)) cpu_run_trampoline(cpu, 0x00492004u);
L_00492004: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049200e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492e8c(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492e8cu: goto L_00492e8c;
        case 0x00492e92u: goto L_00492e92;
        case 0x00492ea9u: goto L_00492ea9;
        case 0x00492eb2u: goto L_00492eb2;
        default: cpu->eip = entry_eip; return;
    }
L_00492e8c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00492ea9;
        }
L_00492e92: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ebx);
        goto L_00492eb2;
L_00492ea9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->eax);
L_00492eb2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494320u: goto L_00494320;
        case 0x0049434fu: goto L_0049434f;
        case 0x00494355u: goto L_00494355;
        case 0x0049435du: goto L_0049435d;
        case 0x0049436bu: goto L_0049436b;
        case 0x00494370u: goto L_00494370;
        case 0x00494375u: goto L_00494375;
        case 0x00494383u: goto L_00494383;
        case 0x00494385u: goto L_00494385;
        case 0x0049439du: goto L_0049439d;
        case 0x004943a4u: goto L_004943a4;
        case 0x004943c9u: goto L_004943c9;
        case 0x004943d8u: goto L_004943d8;
        case 0x004943e7u: goto L_004943e7;
        case 0x004943f6u: goto L_004943f6;
        case 0x00494405u: goto L_00494405;
        case 0x00494414u: goto L_00494414;
        case 0x00494423u: goto L_00494423;
        case 0x00494432u: goto L_00494432;
        case 0x00494437u: goto L_00494437;
        case 0x00494444u: goto L_00494444;
        case 0x00494453u: goto L_00494453;
        case 0x00494469u: goto L_00494469;
        case 0x0049447cu: goto L_0049447c;
        case 0x00494485u: goto L_00494485;
        case 0x0049448au: goto L_0049448a;
        case 0x00494497u: goto L_00494497;
        case 0x004944a6u: goto L_004944a6;
        case 0x004944b3u: goto L_004944b3;
        case 0x004944cau: goto L_004944ca;
        case 0x004944d9u: goto L_004944d9;
        case 0x004944e8u: goto L_004944e8;
        case 0x004944f7u: goto L_004944f7;
        case 0x004944fcu: goto L_004944fc;
        case 0x00494502u: goto L_00494502;
        case 0x0049451cu: goto L_0049451c;
        case 0x00494520u: goto L_00494520;
        case 0x0049453au: goto L_0049453a;
        case 0x00494550u: goto L_00494550;
        case 0x0049455du: goto L_0049455d;
        case 0x00494573u: goto L_00494573;
        case 0x0049457bu: goto L_0049457b;
        case 0x0049458au: goto L_0049458a;
        case 0x0049459au: goto L_0049459a;
        case 0x004945a9u: goto L_004945a9;
        case 0x004945b8u: goto L_004945b8;
        case 0x004945c3u: goto L_004945c3;
        case 0x004945cau: goto L_004945ca;
        case 0x004945d4u: goto L_004945d4;
        case 0x004945e1u: goto L_004945e1;
        case 0x004945efu: goto L_004945ef;
        case 0x004945f8u: goto L_004945f8;
        case 0x0049460du: goto L_0049460d;
        case 0x0049461au: goto L_0049461a;
        case 0x00494626u: goto L_00494626;
        case 0x00494633u: goto L_00494633;
        case 0x00494640u: goto L_00494640;
        case 0x00494647u: goto L_00494647;
        case 0x0049464eu: goto L_0049464e;
        case 0x00494657u: goto L_00494657;
        case 0x0049466du: goto L_0049466d;
        case 0x00494681u: goto L_00494681;
        case 0x0049469cu: goto L_0049469c;
        case 0x004946a7u: goto L_004946a7;
        case 0x004946aeu: goto L_004946ae;
        case 0x004946bcu: goto L_004946bc;
        case 0x004946beu: goto L_004946be;
        case 0x004946cbu: goto L_004946cb;
        case 0x004946dfu: goto L_004946df;
        case 0x004946e3u: goto L_004946e3;
        case 0x004946edu: goto L_004946ed;
        case 0x004946feu: goto L_004946fe;
        case 0x00494704u: goto L_00494704;
        case 0x0049470eu: goto L_0049470e;
        case 0x00494719u: goto L_00494719;
        case 0x0049471du: goto L_0049471d;
        case 0x00494727u: goto L_00494727;
        case 0x00494730u: goto L_00494730;
        case 0x00494735u: goto L_00494735;
        case 0x0049473du: goto L_0049473d;
        case 0x00494746u: goto L_00494746;
        case 0x00494753u: goto L_00494753;
        case 0x0049475fu: goto L_0049475f;
        case 0x00494774u: goto L_00494774;
        case 0x00494787u: goto L_00494787;
        case 0x00494792u: goto L_00494792;
        case 0x004947adu: goto L_004947ad;
        case 0x004947b7u: goto L_004947b7;
        case 0x004947b9u: goto L_004947b9;
        case 0x004947beu: goto L_004947be;
        case 0x004947c6u: goto L_004947c6;
        case 0x00494803u: goto L_00494803;
        case 0x00494812u: goto L_00494812;
        case 0x00494816u: goto L_00494816;
        case 0x00494821u: goto L_00494821;
        case 0x00494824u: goto L_00494824;
        case 0x00494829u: goto L_00494829;
        case 0x0049482du: goto L_0049482d;
        case 0x00494838u: goto L_00494838;
        case 0x0049483bu: goto L_0049483b;
        case 0x00494842u: goto L_00494842;
        case 0x00494855u: goto L_00494855;
        case 0x0049486au: goto L_0049486a;
        case 0x0049487eu: goto L_0049487e;
        case 0x00494888u: goto L_00494888;
        case 0x00494890u: goto L_00494890;
        case 0x0049489au: goto L_0049489a;
        case 0x004948a2u: goto L_004948a2;
        case 0x004948b2u: goto L_004948b2;
        case 0x004948ccu: goto L_004948cc;
        case 0x004948dcu: goto L_004948dc;
        case 0x004948e7u: goto L_004948e7;
        case 0x004948f0u: goto L_004948f0;
        case 0x004948fdu: goto L_004948fd;
        case 0x00494902u: goto L_00494902;
        case 0x00494907u: goto L_00494907;
        case 0x0049490cu: goto L_0049490c;
        case 0x00494919u: goto L_00494919;
        case 0x00494922u: goto L_00494922;
        case 0x0049492fu: goto L_0049492f;
        case 0x0049493au: goto L_0049493a;
        case 0x0049493fu: goto L_0049493f;
        case 0x0049494cu: goto L_0049494c;
        case 0x00494952u: goto L_00494952;
        case 0x0049495fu: goto L_0049495f;
        case 0x00494964u: goto L_00494964;
        case 0x00494969u: goto L_00494969;
        case 0x0049496du: goto L_0049496d;
        case 0x0049496fu: goto L_0049496f;
        case 0x00494973u: goto L_00494973;
        case 0x00494987u: goto L_00494987;
        case 0x0049498bu: goto L_0049498b;
        case 0x00494990u: goto L_00494990;
        case 0x00494993u: goto L_00494993;
        case 0x0049499bu: goto L_0049499b;
        case 0x004949a2u: goto L_004949a2;
        case 0x004949a9u: goto L_004949a9;
        case 0x004949afu: goto L_004949af;
        case 0x004949b7u: goto L_004949b7;
        case 0x004949c2u: goto L_004949c2;
        case 0x004949cdu: goto L_004949cd;
        case 0x004949d3u: goto L_004949d3;
        case 0x004949e7u: goto L_004949e7;
        case 0x004949f9u: goto L_004949f9;
        case 0x00494a02u: goto L_00494a02;
        case 0x00494a06u: goto L_00494a06;
        case 0x00494a17u: goto L_00494a17;
        case 0x00494a2eu: goto L_00494a2e;
        case 0x00494a33u: goto L_00494a33;
        case 0x00494a37u: goto L_00494a37;
        case 0x00494a40u: goto L_00494a40;
        case 0x00494a4cu: goto L_00494a4c;
        case 0x00494a55u: goto L_00494a55;
        case 0x00494a5au: goto L_00494a5a;
        case 0x00494a61u: goto L_00494a61;
        case 0x00494a66u: goto L_00494a66;
        case 0x00494a6du: goto L_00494a6d;
        case 0x00494a72u: goto L_00494a72;
        case 0x00494a77u: goto L_00494a77;
        case 0x00494a7fu: goto L_00494a7f;
        case 0x00494a90u: goto L_00494a90;
        case 0x00494aa5u: goto L_00494aa5;
        case 0x00494aaau: goto L_00494aaa;
        case 0x00494ab1u: goto L_00494ab1;
        case 0x00494ac6u: goto L_00494ac6;
        case 0x00494aceu: goto L_00494ace;
        case 0x00494ad3u: goto L_00494ad3;
        case 0x00494ae1u: goto L_00494ae1;
        case 0x00494ae4u: goto L_00494ae4;
        case 0x00494af0u: goto L_00494af0;
        case 0x00494af8u: goto L_00494af8;
        case 0x00494affu: goto L_00494aff;
        case 0x00494b10u: goto L_00494b10;
        case 0x00494b17u: goto L_00494b17;
        case 0x00494b2fu: goto L_00494b2f;
        case 0x00494b39u: goto L_00494b39;
        case 0x00494b3du: goto L_00494b3d;
        case 0x00494b42u: goto L_00494b42;
        case 0x00494b57u: goto L_00494b57;
        case 0x00494b5au: goto L_00494b5a;
        case 0x00494b77u: goto L_00494b77;
        case 0x00494b86u: goto L_00494b86;
        case 0x00494b97u: goto L_00494b97;
        default: cpu->eip = entry_eip; return;
    }
L_00494320: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x264u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ecx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM8(cpu, (cpu->esp + 0x40u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esp + 0x264u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00494b77;
        }
L_0049434f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        goto L_0049435d;
L_00494355: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
L_0049435d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00494b77;
        }
L_0049436b: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x20u));
        if (CC_L(cpu)) {
            goto L_00494383;
        }
L_00494370: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x78u));
        if (CC_G(cpu)) {
            goto L_00494383;
        }
L_00494375: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4ab698u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        goto L_00494385;
L_00494383: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00494385: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 8u) + 0x4ab6b8u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(cpu->eax);
        if (CC_A(cpu)) {
            goto L_00494b5a;
        }
L_0049439d: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x494b9cu))) {
            case 0x004943a4u: goto L_004943a4;
            case 0x004943c9u: goto L_004943c9;
            case 0x004943e7u: goto L_004943e7;
            case 0x004943f6u: goto L_004943f6;
            case 0x00494405u: goto L_00494405;
            case 0x00494414u: goto L_00494414;
            case 0x00494423u: goto L_00494423;
            case 0x00494432u: goto L_00494432;
            case 0x0049447cu: goto L_0049447c;
            case 0x00494485u: goto L_00494485;
            case 0x004944cau: goto L_004944ca;
            case 0x00494520u: goto L_00494520;
            case 0x0049459au: goto L_0049459a;
            case 0x00494b5au: goto L_00494b5a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x494b9cu))); return;
        }
L_004943a4: ;
        MEM32(cpu, (cpu->esp + 0x44u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->edx);
        goto L_00494b5a;
L_004943c9: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffe0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        if (CC_A(cpu)) {
            goto L_00494b5a;
        }
L_004943d8: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x494bd4u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x494bbcu))) {
            case 0x004943a4u: goto L_004943a4;
            case 0x004943c9u: goto L_004943c9;
            case 0x004943e7u: goto L_004943e7;
            case 0x004943f6u: goto L_004943f6;
            case 0x00494405u: goto L_00494405;
            case 0x00494414u: goto L_00494414;
            case 0x00494423u: goto L_00494423;
            case 0x00494432u: goto L_00494432;
            case 0x0049447cu: goto L_0049447c;
            case 0x00494485u: goto L_00494485;
            case 0x004944cau: goto L_004944ca;
            case 0x00494520u: goto L_00494520;
            case 0x0049459au: goto L_0049459a;
            case 0x00494b5au: goto L_00494b5a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x494bbcu))); return;
        }
L_004943e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_004943f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_00494405: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_00494414: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_00494423: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_00494432: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2au));
        if (CC_NE(cpu)) {
            goto L_00494469;
        }
L_00494437: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049443fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494444u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00494444u, 0)) cpu_run_trampoline(cpu, 0x00494444u);
L_00494444: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00494b5a;
        }
L_00494453: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_00494469: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 2u) + 0xffffffd0u));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->edx);
        goto L_00494b5a;
L_0049447c: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edx);
        goto L_00494b5a;
L_00494485: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2au));
        if (CC_NE(cpu)) {
            goto L_004944b3;
        }
L_0049448a: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494492u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494497u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00494497u, 0)) cpu_run_trampoline(cpu, 0x00494497u);
L_00494497: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00494b5a;
        }
L_004944a6: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0xffffffffu);
        goto L_00494b5a;
L_004944b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 2u) + 0xffffffd0u));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_004944ca: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffb7u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2eu));
        if (CC_A(cpu)) {
            goto L_00494b5a;
        }
L_004944d9: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x494bfcu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x494be8u))) {
            case 0x004944e8u: goto L_004944e8;
            case 0x004944f7u: goto L_004944f7;
            case 0x0049457bu: goto L_0049457b;
            case 0x0049458au: goto L_0049458a;
            case 0x00494b5au: goto L_00494b5a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x494be8u))); return;
        }
L_004944e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x10u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_004944f7: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x36u));
        if (CC_NE(cpu)) {
            goto L_0049451c;
        }
L_004944fc: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi + 0x1u)), (uint8_t)(0x34u));
        if (CC_NE(cpu)) {
            goto L_0049451c;
        }
L_00494502: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->esp + 0x264u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_0049451c: ;
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(cpu->edx);
L_00494520: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + (cpu->edx * 2u) + 0x1u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049455d;
        }
L_0049453a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x260u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049454bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494550u;
        fn_00494cb0(cpu, 0x00494cb0u);
        if (__builtin_expect(cpu->eip != 0x00494550u, 0)) cpu_run_trampoline(cpu, 0x00494550u);
L_00494550: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esp + 0x264u)) = (uint32_t)(cpu->edi);
L_0049455d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x260u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049456eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494573u;
        fn_00494cb0(cpu, 0x00494cb0u);
        if (__builtin_expect(cpu->eip != 0x00494573u, 0)) cpu_run_trampoline(cpu, 0x00494573u);
L_00494573: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_00494b5a;
L_0049457b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_0049458a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494b5a;
L_0049459a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffffbdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x35u));
        if (CC_A(cpu)) {
            goto L_00494a40;
        }
L_004945a9: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x494c70u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x494c2cu))) {
            case 0x004945b8u: goto L_004945b8;
            case 0x004945cau: goto L_004945ca;
            case 0x00494633u: goto L_00494633;
            case 0x0049469cu: goto L_0049469c;
            case 0x004946aeu: goto L_004946ae;
            case 0x00494746u: goto L_00494746;
            case 0x00494787u: goto L_00494787;
            case 0x00494792u: goto L_00494792;
            case 0x0049486au: goto L_0049486a;
            case 0x0049487eu: goto L_0049487e;
            case 0x00494888u: goto L_00494888;
            case 0x00494890u: goto L_00494890;
            case 0x0049489au: goto L_0049489a;
            case 0x004948ccu: goto L_004948cc;
            case 0x00494a40u: goto L_00494a40;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x494c2cu))); return;
        }
L_004945b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x830u));
        if (CC_NE(cpu)) {
            goto L_004945ca;
        }
L_004945c3: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_004945ca: ;
        op_test32(cpu, MEM32(cpu, (cpu->esp + 0x10u)), (uint32_t)(0x810u));
        if (CC_E(cpu)) {
            goto L_0049460d;
        }
L_004945d4: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004945dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004945e1u;
        fn_00494dc0(cpu, 0x00494dc0u);
        if (__builtin_expect(cpu->eip != 0x004945e1u, 0)) cpu_run_trampoline(cpu, 0x004945e1u);
L_004945e1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x60u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004945eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004945efu;
        fn_0049a850(cpu, 0x0049a850u);
        if (__builtin_expect(cpu->eip != 0x004945efu, 0)) cpu_run_trampoline(cpu, 0x004945efu);
L_004945ef: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_GE(cpu)) {
            goto L_00494626;
        }
L_004945f8: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x5cu));
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->edx);
        goto L_00494a40;
L_0049460d: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00494615u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049461au;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x0049461au, 0)) cpu_run_trampoline(cpu, 0x0049461au);
L_0049461a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM8(cpu, (cpu->esp + 0x5cu)) = (uint8_t)(AL(cpu));
        cpu->ebp = (uint32_t)(0x1u);
L_00494626: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x5cu));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->edx);
        goto L_00494a40;
L_00494633: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049463bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494640u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00494640u, 0)) cpu_run_trampoline(cpu, 0x00494640u);
L_00494640: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00494681;
        }
L_00494647: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00494681;
        }
L_0049464e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049466d;
        }
L_00494657: ;
        cpu->ebp = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(0x1u);
        cpu->ebp = (uint32_t)(op_shr32(cpu, cpu->ebp, (uint8_t)(0x1u)));
        goto L_00494a40;
L_0049466d: ;
        cpu->ebp = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        goto L_00494a40;
L_00494681: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4d79a8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->edi);
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ebp = (uint32_t)(cpu->ecx);
        goto L_00494a40;
L_0049469c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x830u));
        if (CC_NE(cpu)) {
            goto L_004946ae;
        }
L_004946a7: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_004946ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esi = (uint32_t)(0x7fffffffu);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_004946be;
        }
L_004946bc: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_004946be: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004946c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004946cbu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x004946cbu, 0)) cpu_run_trampoline(cpu, 0x004946cbu);
L_004946cb: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->eax, (uint32_t)(0x810u));
        if (CC_E(cpu)) {
            goto L_00494719;
        }
L_004946df: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004946ed;
        }
L_004946e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d79acu)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
L_004946ed: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0049470e;
        }
L_004946fe: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049470e;
        }
L_00494704: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004946fe;
        }
L_0049470e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->ebp = (uint32_t)(cpu->eax);
        goto L_00494a40;
L_00494719: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00494727;
        }
L_0049471d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d79a8u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
L_00494727: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0049473d;
        }
L_00494730: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049473d;
        }
L_00494735: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00494730;
        }
L_0049473d: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebp = (uint32_t)(cpu->eax);
        goto L_00494a40;
L_00494746: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049474eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494753u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00494753u, 0)) cpu_run_trampoline(cpu, 0x00494753u);
L_00494753: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x14u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00494774;
        }
L_0049475f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x1cu))));
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        goto L_00494a40;
L_00494774: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_00494a40;
L_00494787: ;
        MEM32(cpu, (cpu->esp + 0x44u)) = (uint32_t)(0x1u);
        SET_BL(cpu, (uint8_t)(op_add8(cpu, BL(cpu), (uint8_t)(0x20u))));
L_00494792: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x5cu));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_004947b7;
        }
L_004947ad: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x6u);
        goto L_004947c6;
L_004947b7: ;
        if (CC_NE(cpu)) {
            goto L_004947c6;
        }
L_004947b9: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x67u));
        if (CC_NE(cpu)) {
            goto L_004947c6;
        }
L_004947be: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x1u);
L_004947c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x268u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esp + 0x268u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffff8u)));
        MEM32(cpu, (cpu->esp + 0x4cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        MEM32(cpu, (cpu->esp + 0x50u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->esp + 0x64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->esp + 0x58u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4d7e08u));
          cpu->last_call_va = 0x004947fdu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494803u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494803u, 0)) cpu_run_trampoline(cpu, 0x00494803u); }
L_00494803: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x80u)));
        if (CC_E(cpu)) {
            goto L_00494824;
        }
L_00494812: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00494824;
        }
L_00494816: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x5cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4d7e14u));
          cpu->last_call_va = 0x0049481bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494821u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494821u, 0)) cpu_run_trampoline(cpu, 0x00494821u); }
L_00494821: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00494824: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x67u));
        if (CC_NE(cpu)) {
            goto L_0049483b;
        }
L_00494829: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049483b;
        }
L_0049482d: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x5cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4d7e0cu));
          cpu->last_call_va = 0x00494832u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494838u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00494838u, 0)) cpu_run_trampoline(cpu, 0x00494838u); }
L_00494838: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049483b: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esp + 0x5cu)), (uint8_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_00494855;
        }
L_00494842: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x5du));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
L_00494855: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ebp = (uint32_t)(cpu->ecx);
        goto L_00494a40;
L_0049486a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(0xau);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_004948e7;
L_0049487e: ;
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(0xau);
        goto L_004948e7;
L_00494888: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x8u);
L_00494890: ;
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(0x7u);
        goto L_004948a2;
L_0049489a: ;
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(0x27u);
L_004948a2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x10u))));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(0x10u);
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004948e7;
        }
L_004948b2: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x38u))));
        MEM8(cpu, (cpu->esp + 0x22u)) = (uint8_t)(0x30u);
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(0x51u))));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x2u);
        MEM8(cpu, (cpu->esp + 0x23u)) = (uint8_t)(CL(cpu));
        goto L_004948e7;
L_004948cc: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x10u))));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(0x8u);
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004948e7;
        }
L_004948dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_004948e7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test8(cpu, BH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00494902;
        }
L_004948f0: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004948f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004948fdu;
        fn_00494da0(cpu, 0x00494da0u);
        if (__builtin_expect(cpu->eip != 0x004948fdu, 0)) cpu_run_trampoline(cpu, 0x004948fdu);
L_004948fd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_00494964;
L_00494902: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0049493a;
        }
L_00494907: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00494922;
        }
L_0049490c: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494914u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494919u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00494919u, 0)) cpu_run_trampoline(cpu, 0x00494919u);
L_00494919: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        goto L_00494964;
L_00494922: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049492au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049492fu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x0049492fu, 0)) cpu_run_trampoline(cpu, 0x0049492fu);
L_0049492f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        goto L_00494964;
L_0049493a: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00494952;
        }
L_0049493f: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00494947u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049494cu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x0049494cu, 0)) cpu_run_trampoline(cpu, 0x0049494cu);
L_0049494c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        goto L_00494964;
L_00494952: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x268u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049495au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049495fu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x0049495fu, 0)) cpu_run_trampoline(cpu, 0x0049495fu);
L_0049495f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00494964: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00494987;
        }
L_00494969: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00494987;
        }
L_0049496d: ;
        if (CC_L(cpu)) {
            goto L_00494973;
        }
L_0049496f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00494987;
        }
L_00494973: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_adc32(cpu, cpu->edx, (uint32_t)(0x0u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        SET_BH(cpu, (uint8_t)(op_or8(cpu, BH(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
        goto L_0049498b;
L_00494987: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
L_0049498b: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00494993;
        }
L_00494990: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x0u)));
L_00494993: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_004949a2;
        }
L_0049499b: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_004949a9;
L_004949a2: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfffffff7u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
L_004949a9: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        if (CC_NE(cpu)) {
            goto L_004949b7;
        }
L_004949af: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x0u);
L_004949b7: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x25bu));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
L_004949c2: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        if (CC_G(cpu)) {
            goto L_004949d3;
        }
L_004949cd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        if (CC_E(cpu)) {
            goto L_00494a17;
        }
L_004949d3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x68u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004949e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004949e7u;
        fn_0049a660(cpu, 0x0049a660u);
        if (__builtin_expect(cpu->eip != 0x004949e7u, 0)) cpu_run_trampoline(cpu, 0x004949e7u);
L_004949e7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x58u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x30u)));
        cpu->last_call_va = 0x004949f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004949f9u;
        fn_0049a5f0(cpu, 0x0049a5f0u);
        if (__builtin_expect(cpu->eip != 0x004949f9u, 0)) cpu_run_trampoline(cpu, 0x004949f9u);
L_004949f9: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x39u));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_00494a06;
        }
L_00494a02: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)))));
L_00494a06: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        goto L_004949c2;
L_00494a17: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ebp = (uint32_t)((cpu->esp + 0x25bu));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CH(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00494a40;
        }
L_00494a2e: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_00494a37;
        }
L_00494a33: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00494a40;
        }
L_00494a37: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x30u);
L_00494a40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00494b5a;
        }
L_00494a4c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00494a7f;
        }
L_00494a55: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00494a61;
        }
L_00494a5a: ;
        MEM8(cpu, (cpu->esp + 0x22u)) = (uint8_t)(0x2du);
        goto L_00494a77;
L_00494a61: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00494a6d;
        }
L_00494a66: ;
        MEM8(cpu, (cpu->esp + 0x22u)) = (uint8_t)(0x2bu);
        goto L_00494a77;
L_00494a6d: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00494a7f;
        }
L_00494a72: ;
        MEM8(cpu, (cpu->esp + 0x22u)) = (uint8_t)(0x20u);
L_00494a77: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x1u);
L_00494a7f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebp)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        op_test8(cpu, BL(cpu), (uint8_t)(0xcu));
        if (CC_NE(cpu)) {
            goto L_00494aaa;
        }
L_00494a90: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x260u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20u);
        cpu->last_call_va = 0x00494aa0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494aa5u;
        fn_00494d00(cpu, 0x00494d00u);
        if (__builtin_expect(cpu->eip != 0x00494aa5u, 0)) cpu_run_trampoline(cpu, 0x00494aa5u);
L_00494aa5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_00494ab1;
L_00494aaa: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x260u)));
L_00494ab1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->esp + 0x2au));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494ac1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494ac6u;
        fn_00494d40(cpu, 0x00494d40u);
        if (__builtin_expect(cpu->eip != 0x00494ac6u, 0)) cpu_run_trampoline(cpu, 0x00494ac6u);
L_00494ac6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00494ae4;
        }
L_00494ace: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00494ae4;
        }
L_00494ad3: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x30u);
        cpu->last_call_va = 0x00494adcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494ae1u;
        fn_00494d00(cpu, 0x00494d00u);
        if (__builtin_expect(cpu->eip != 0x00494ae1u, 0)) cpu_run_trampoline(cpu, 0x00494ae1u);
L_00494ae1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_00494ae4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00494b86;
        }
L_00494af0: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_LE(cpu)) {
            goto L_00494b86;
        }
L_00494af8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)((cpu->ebp + 0xffffffffu));
L_00494aff: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)((cpu->esp + 0x48u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->last_call_va = 0x00494b0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494b10u;
        fn_0049a850(cpu, 0x0049a850u);
        if (__builtin_expect(cpu->eip != 0x00494b10u, 0)) cpu_run_trampoline(cpu, 0x00494b10u);
L_00494b10: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00494b39;
        }
L_00494b17: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x260u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x54u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494b2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494b2fu;
        fn_00494d40(cpu, 0x00494d40u);
        if (__builtin_expect(cpu->eip != 0x00494b2fu, 0)) cpu_run_trampoline(cpu, 0x00494b2fu);
L_00494b2f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00494aff;
        }
L_00494b39: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_00494b3d: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00494b5a;
        }
L_00494b42: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x260u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20u);
        cpu->last_call_va = 0x00494b52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494b57u;
        fn_00494d00(cpu, 0x00494d00u);
        if (__builtin_expect(cpu->eip != 0x00494b57u, 0)) cpu_run_trampoline(cpu, 0x00494b57u);
L_00494b57: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_00494b5a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x264u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM8(cpu, (cpu->esp + 0x40u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esp + 0x264u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_00494355;
        }
L_00494b77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494b86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494b92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494b97u;
        fn_00494d40(cpu, 0x00494d40u);
        if (__builtin_expect(cpu->eip != 0x00494b97u, 0)) cpu_run_trampoline(cpu, 0x00494b97u);
L_00494b97: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_00494b3d;
}

void fn_004965b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004965b0u: goto L_004965b0;
        case 0x004965c3u: goto L_004965c3;
        case 0x004965ceu: goto L_004965ce;
        case 0x004965d5u: goto L_004965d5;
        case 0x004965e0u: goto L_004965e0;
        case 0x004965ebu: goto L_004965eb;
        case 0x004965f2u: goto L_004965f2;
        default: cpu->eip = entry_eip; return;
    }
L_004965b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _a = (cpu->edi); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        cpu->last_call_va = 0x004965beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004965c3u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x004965c3u, 0)) cpu_run_trampoline(cpu, 0x004965c3u);
L_004965c3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004965c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004965ceu;
        fn_0049b310(cpu, 0x0049b310u);
        if (__builtin_expect(cpu->eip != 0x004965ceu, 0)) cpu_run_trampoline(cpu, 0x004965ceu);
L_004965ce: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004965f2;
        }
L_004965d5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004965dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004965e0u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x004965e0u, 0)) cpu_run_trampoline(cpu, 0x004965e0u);
L_004965e0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004965e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004965ebu;
        fn_0049b310(cpu, 0x0049b310u);
        if (__builtin_expect(cpu->eip != 0x004965ebu, 0)) cpu_run_trampoline(cpu, 0x004965ebu);
L_004965eb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004965d5;
        }
L_004965f2: ;
        SET_AX(cpu, (uint16_t)(SI(cpu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004979d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004979d0u: goto L_004979d0;
        case 0x004979ddu: goto L_004979dd;
        case 0x004979e4u: goto L_004979e4;
        case 0x004979f7u: goto L_004979f7;
        case 0x00497a01u: goto L_00497a01;
        case 0x00497a17u: goto L_00497a17;
        case 0x00497a21u: goto L_00497a21;
        case 0x00497a30u: goto L_00497a30;
        case 0x00497a38u: goto L_00497a38;
        case 0x00497a40u: goto L_00497a40;
        case 0x00497a49u: goto L_00497a49;
        case 0x00497a53u: goto L_00497a53;
        case 0x00497a5cu: goto L_00497a5c;
        case 0x00497a68u: goto L_00497a68;
        case 0x00497a83u: goto L_00497a83;
        case 0x00497aa5u: goto L_00497aa5;
        case 0x00497ac2u: goto L_00497ac2;
        case 0x00497ad9u: goto L_00497ad9;
        case 0x00497ae0u: goto L_00497ae0;
        case 0x00497b01u: goto L_00497b01;
        case 0x00497b07u: goto L_00497b07;
        case 0x00497b15u: goto L_00497b15;
        case 0x00497b1du: goto L_00497b1d;
        case 0x00497b2cu: goto L_00497b2c;
        default: cpu->eip = entry_eip; return;
    }
L_004979d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7f90u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_004979e4;
        }
L_004979dd: ;
        cpu->ebp = (uint32_t)(0x4d7f80u);
        goto L_00497a01;
L_004979e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2020u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0e0u));
          cpu->last_call_va = 0x004979f1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004979f7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004979f7u, 0)) cpu_run_trampoline(cpu, 0x004979f7u); }
L_004979f7: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00497b2c;
        }
L_00497a01: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab134u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x400000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00497a15u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497a17u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497a17u, 0)) cpu_run_trampoline(cpu, 0x00497a17u); }
L_00497a17: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00497b15;
        }
L_00497a21: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00497a2eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497a30u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497a30u, 0)) cpu_run_trampoline(cpu, 0x00497a30u); }
L_00497a30: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497b07;
        }
L_00497a38: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x4d7f80u));
        if (CC_NE(cpu)) {
            goto L_00497a68;
        }
L_00497a40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7f80u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00497a53;
        }
L_00497a49: ;
        MEM32(cpu, (0x4d7f80u)) = (uint32_t)(0x4d7f80u);
L_00497a53: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7f84u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00497a83;
        }
L_00497a5c: ;
        MEM32(cpu, (0x4d7f84u)) = (uint32_t)(0x4d7f80u);
        goto L_00497a83;
L_00497a68: ;
        MEM32(cpu, (cpu->ebp)) = (uint32_t)(0x4d7f80u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7f84u)));
        MEM32(cpu, (cpu->ebp + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4d7f84u)) = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x4u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebp);
L_00497a83: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x400000u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0x18u));
        cpu->edx = (uint32_t)((cpu->ebp + 0x98u));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0xf1u);
L_00497aa5: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x10u));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x400u));
        if (CC_L(cpu)) {
            goto L_00497aa5;
        }
L_00497ac2: ;
        cpu->ecx = (uint32_t)(0x4000u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00497b01;
        }
L_00497ad9: ;
        cpu->ecx = (uint32_t)(0xf0u);
        SET_AL(cpu, (uint8_t)(0xffu));
L_00497ae0: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x8u));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->esi + 0xf8u)) = (uint8_t)(AL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10000u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_B(cpu)) {
            goto L_00497ae0;
        }
L_00497b01: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497b07: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab130u));
          cpu->last_call_va = 0x00497b0fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497b15u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497b15u, 0)) cpu_run_trampoline(cpu, 0x00497b15u); }
L_00497b15: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x4d7f80u));
        if (CC_E(cpu)) {
            goto L_00497b2c;
        }
L_00497b1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0e4u));
          cpu->last_call_va = 0x00497b26u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497b2cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497b2cu, 0)) cpu_run_trampoline(cpu, 0x00497b2cu); }
L_00497b2c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498e60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498e60u: goto L_00498e60;
        case 0x00498e92u: goto L_00498e92;
        case 0x00498e99u: goto L_00498e99;
        case 0x00498ea5u: goto L_00498ea5;
        case 0x00498ea8u: goto L_00498ea8;
        case 0x00498eb3u: goto L_00498eb3;
        case 0x00498ebau: goto L_00498eba;
        case 0x00498ec6u: goto L_00498ec6;
        default: cpu->eip = entry_eip; return;
    }
L_00498e60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab800u);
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
        cpu->last_call_va = 0x00498e8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498e92u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498e92u, 0)) cpu_run_trampoline(cpu, 0x00498e92u);
L_00498e92: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00498eba;
        }
L_00498e99: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00498ea0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498ea5u;
        fn_004950b0(cpu, 0x004950b0u);
        if (__builtin_expect(cpu->eip != 0x00498ea5u, 0)) cpu_run_trampoline(cpu, 0x00498ea5u);
L_00498ea5: ;
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x60u));
          cpu->last_call_va = 0x00498ea5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498ea8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00498ea8u, 0)) cpu_run_trampoline(cpu, 0x00498ea8u); }
L_00498ea8: ;
        goto L_00498eb3;
L_00498eb3: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00498eba: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x00498ec1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498ec6u;
        fn_00498ed7(cpu, 0x00498ed7u);
        if (__builtin_expect(cpu->eip != 0x00498ec6u, 0)) cpu_run_trampoline(cpu, 0x00498ec6u);
L_00498ec6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a450u: goto L_0049a450;
        case 0x0049a455u: goto L_0049a455;
        case 0x0049a45eu: goto L_0049a45e;
        case 0x0049a463u: goto L_0049a463;
        case 0x0049dbe0u: goto L_0049dbe0;
        case 0x0049dbebu: goto L_0049dbeb;
        case 0x0049dbfcu: goto L_0049dbfc;
        case 0x0049dc06u: goto L_0049dc06;
        case 0x0049dc12u: goto L_0049dc12;
        case 0x0049dc17u: goto L_0049dc17;
        case 0x0049dc1du: goto L_0049dc1d;
        case 0x0049dc25u: goto L_0049dc25;
        case 0x0049dc26u: goto L_0049dc26;
        case 0x0049dc2bu: goto L_0049dc2b;
        case 0x0049dc3au: goto L_0049dc3a;
        case 0x0049dc48u: goto L_0049dc48;
        case 0x0049dc58u: goto L_0049dc58;
        case 0x0049dc62u: goto L_0049dc62;
        case 0x0049dc64u: goto L_0049dc64;
        case 0x0049dc6bu: goto L_0049dc6b;
        default: cpu->eip = entry_eip; return;
    }
L_0049a450: ;
        cpu->last_call_va = 0x0049a450u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a455u;
        fn_00495560(cpu, 0x00495560u);
        if (__builtin_expect(cpu->eip != 0x0049a455u, 0)) cpu_run_trampoline(cpu, 0x0049a455u);
L_0049a455: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x5554a8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049a463;
        }
L_0049a45e: ;
        goto L_0049dbe0;
L_0049a463: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049dbe0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->last_call_va = 0x0049dbe6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dbebu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049dbebu, 0)) cpu_run_trampoline(cpu, 0x0049dbebu);
L_0049dbeb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a40u)));
        cpu->esi = (uint32_t)(0x3u);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0049dc64;
        }
L_0049dbfc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab1c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(0x83u));
L_0049dc06: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049dc58;
        }
L_0049dc12: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0xcu)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049dc26;
        }
L_0049dc17: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049dc18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dc1du;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0049dc1du, 0)) cpu_run_trampoline(cpu, 0x0049dc1du);
L_0049dc1d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049dc26;
        }
L_0049dc25: ;
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
L_0049dc26: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x14u));
        if (CC_L(cpu)) {
            goto L_0049dc58;
        }
L_0049dc2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->esi * 4u))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049dc38u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dc3au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049dc3au, 0)) cpu_run_trampoline(cpu, 0x0049dc3au); }
L_0049dc3a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049dc43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dc48u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049dc48u, 0)) cpu_run_trampoline(cpu, 0x0049dc48u);
L_0049dc48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555a28u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->edx + (cpu->esi * 4u))) = (uint32_t)(0x0u);
L_0049dc58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a40u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0049dc06;
        }
L_0049dc62: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0049dc64: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0049dc66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dc6bu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049dc6bu, 0)) cpu_run_trampoline(cpu, 0x0049dc6bu);
L_0049dc6b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c130u: goto L_0049c130;
        case 0x0049c144u: goto L_0049c144;
        default: cpu->eip = entry_eip; return;
    }
L_0049c130: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfff7ffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049c13fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049c144u;
        fn_0049c0f0(cpu, 0x0049c0f0u);
        if (__builtin_expect(cpu->eip != 0x0049c144u, 0)) cpu_run_trampoline(cpu, 0x0049c144u);
L_0049c144: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049dac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049dac0u: goto L_0049dac0;
        case 0x0049daccu: goto L_0049dacc;
        default: cpu->eip = entry_eip; return;
    }
L_0049dac0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5559d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab058u));
          cpu->last_call_va = 0x0049dac6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049daccu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049daccu, 0)) cpu_run_trampoline(cpu, 0x0049daccu); }
L_0049dacc: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049fe60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049fe60u: goto L_0049fe60;
        case 0x0049fe71u: goto L_0049fe71;
        case 0x0049fe79u: goto L_0049fe79;
        case 0x0049fe86u: goto L_0049fe86;
        case 0x0049fe8eu: goto L_0049fe8e;
        case 0x0049fea9u: goto L_0049fea9;
        case 0x0049feafu: goto L_0049feaf;
        case 0x0049feb7u: goto L_0049feb7;
        case 0x0049febbu: goto L_0049febb;
        case 0x0049fec3u: goto L_0049fec3;
        case 0x0049feccu: goto L_0049fecc;
        case 0x0049fed1u: goto L_0049fed1;
        case 0x0049fed5u: goto L_0049fed5;
        case 0x0049fedeu: goto L_0049fede;
        case 0x0049fee2u: goto L_0049fee2;
        case 0x0049feeau: goto L_0049feea;
        case 0x0049fef1u: goto L_0049fef1;
        case 0x0049ff01u: goto L_0049ff01;
        case 0x0049ff10u: goto L_0049ff10;
        case 0x0049ff17u: goto L_0049ff17;
        case 0x0049ff27u: goto L_0049ff27;
        case 0x0049ff2du: goto L_0049ff2d;
        case 0x0049ff32u: goto L_0049ff32;
        case 0x0049ff43u: goto L_0049ff43;
        case 0x0049ff50u: goto L_0049ff50;
        case 0x0049ff59u: goto L_0049ff59;
        case 0x0049ff61u: goto L_0049ff61;
        case 0x0049ff6du: goto L_0049ff6d;
        case 0x0049ff76u: goto L_0049ff76;
        case 0x0049ff78u: goto L_0049ff78;
        case 0x0049ff89u: goto L_0049ff89;
        case 0x0049ff97u: goto L_0049ff97;
        case 0x0049ff9eu: goto L_0049ff9e;
        case 0x0049ffa3u: goto L_0049ffa3;
        case 0x0049ffa7u: goto L_0049ffa7;
        case 0x0049ffafu: goto L_0049ffaf;
        case 0x0049ffbfu: goto L_0049ffbf;
        case 0x0049ffc8u: goto L_0049ffc8;
        case 0x004a0005u: goto L_004a0005;
        case 0x004a000bu: goto L_004a000b;
        case 0x004a0016u: goto L_004a0016;
        case 0x004a001eu: goto L_004a001e;
        case 0x004a0027u: goto L_004a0027;
        case 0x004a002fu: goto L_004a002f;
        case 0x004a0033u: goto L_004a0033;
        case 0x004a0037u: goto L_004a0037;
        case 0x004a0039u: goto L_004a0039;
        case 0x004a0047u: goto L_004a0047;
        case 0x004a004eu: goto L_004a004e;
        default: cpu->eip = entry_eip; return;
    }
L_0049fe60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004a001e;
        }
L_0049fe71: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3du);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049fe74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fe79u;
        fn_004a0160(cpu, 0x004a0160u);
        if (__builtin_expect(cpu->eip != 0x0049fe79u, 0)) cpu_run_trampoline(cpu, 0x0049fe79u);
L_0049fe79: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004a001e;
        }
L_0049fe86: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004a001e;
        }
L_0049fe8e: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555494u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555490u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049feb7;
        }
L_0049fea9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049feaau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049feafu;
        fn_004a00f0(cpu, 0x004a00f0u);
        if (__builtin_expect(cpu->eip != 0x0049feafu, 0)) cpu_run_trampoline(cpu, 0x0049feafu);
L_0049feaf: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555490u)) = (uint32_t)(cpu->eax);
L_0049feb7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049ff32;
        }
L_0049febb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fede;
        }
L_0049fec3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555498u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fede;
        }
L_0049fecc: ;
        cpu->last_call_va = 0x0049feccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fed1u;
        fn_0049f520(cpu, 0x0049f520u);
        if (__builtin_expect(cpu->eip != 0x0049fed1u, 0)) cpu_run_trampoline(cpu, 0x0049fed1u);
L_0049fed1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049ff2d;
        }
L_0049fed5: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fede: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049feea;
        }
L_0049fee2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049feea: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0049feecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fef1u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049fef1u, 0)) cpu_run_trampoline(cpu, 0x0049fef1u);
L_0049fef1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555490u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a001e;
        }
L_0049ff01: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555498u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049ff2d;
        }
L_0049ff10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0049ff12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ff17u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049ff17u, 0)) cpu_run_trampoline(cpu, 0x0049ff17u);
L_0049ff17: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555498u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a001e;
        }
L_0049ff27: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
L_0049ff2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555490u)));
L_0049ff32: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049ff3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ff43u;
        fn_004a0070(cpu, 0x004a0070u);
        if (__builtin_expect(cpu->eip != 0x0049ff43u, 0)) cpu_run_trampoline(cpu, 0x0049ff43u);
L_0049ff43: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_004a002f;
        }
L_0049ff50: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a002f;
        }
L_0049ff59: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_004a0027;
        }
L_0049ff61: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->esi * 4u))));
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->esi * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049ff68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ff6du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049ff6du, 0)) cpu_run_trampoline(cpu, 0x0049ff6du);
L_0049ff6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049ff89;
        }
L_0049ff76: ;
        cpu->eax = (uint32_t)(cpu->edi);
L_0049ff78: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049ff78;
        }
L_0049ff89: ;
        cpu->eax = (uint32_t)(((cpu->esi * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049ff92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ff97u;
        fn_004981c0(cpu, 0x004981c0u);
        if (__builtin_expect(cpu->eip != 0x0049ff97u, 0)) cpu_run_trampoline(cpu, 0x0049ff97u);
L_0049ff97: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049ffa3;
        }
L_0049ff9e: ;
        MEM32(cpu, (0x555490u)) = (uint32_t)(cpu->eax);
L_0049ffa3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_0049ffa7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a0016;
        }
L_0049ffaf: ;
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049ffbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ffbfu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049ffbfu, 0)) cpu_run_trampoline(cpu, 0x0049ffbfu);
L_0049ffbf: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004a0016;
        }
L_0049ffc8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->ebp = (uint32_t)(op_neg32(cpu, cpu->ebp));
        op_rep_movsb(cpu);
        cpu->ebp = (uint32_t)(op_sbb32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        MEM8(cpu, (cpu->ebx + cpu->eax)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->ebx + cpu->eax + 0x1u));
        cpu->ebp = (uint32_t)((uint32_t)(~(cpu->ebp)));
        cpu->ebp = (uint32_t)(op_and32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab1a0u));
          cpu->last_call_va = 0x0049ffffu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0005u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004a0005u, 0)) cpu_run_trampoline(cpu, 0x004a0005u); }
L_004a0005: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0006u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a000bu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x004a000bu, 0)) cpu_run_trampoline(cpu, 0x004a000bu);
L_004a000b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a0016: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004a001e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eip = 0x004a0020u; fn_004a0020(cpu, 0x004a0020u); return;
L_004a0027: ;
        MEM32(cpu, (cpu->ebx + (cpu->esi * 4u))) = (uint32_t)(cpu->edi);
        goto L_0049ffa7;
L_004a002f: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_004a0016;
        }
L_004a0033: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_004a0039;
        }
L_004a0037: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
L_004a0039: ;
        cpu->ecx = (uint32_t)(((cpu->esi * 4u) + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0042u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0047u;
        fn_004981c0(cpu, 0x004981c0u);
        if (__builtin_expect(cpu->eip != 0x004a0047u, 0)) cpu_run_trampoline(cpu, 0x004a0047u);
L_004a0047: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a001e;
        }
L_004a004e: ;
        MEM32(cpu, (cpu->eax + (cpu->esi * 4u))) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + (cpu->esi * 4u) + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x555490u)) = (uint32_t)(cpu->eax);
        goto L_0049ffa7;
}

void fn_004a1080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a1080u: goto L_004a1080;
        case 0x004a108au: goto L_004a108a;
        default: cpu->eip = entry_eip; return;
    }
L_004a1080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x004a1085u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a108au;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x004a108au, 0)) cpu_run_trampoline(cpu, 0x004a108au);
L_004a108a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a17f1(CPU* cpu, uint32_t entry_eip) {
L_004a17f1: ;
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
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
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

void fn_004a2258(CPU* cpu, uint32_t entry_eip) {
L_004a2258: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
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

void fn_004a2d09(CPU* cpu, uint32_t entry_eip) {
L_004a2d09: ;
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

void fn_004a37c0(CPU* cpu, uint32_t entry_eip) {
L_004a37c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a4283(CPU* cpu, uint32_t entry_eip) {
L_004a4283: ;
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

void fn_004a4c43(CPU* cpu, uint32_t entry_eip) {
L_004a4c43: ;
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

void fn_004a5c1c(CPU* cpu, uint32_t entry_eip) {
L_004a5c1c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4db6c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + cpu->esi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6438(CPU* cpu, uint32_t entry_eip) {
L_004a6438: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a6bf8(CPU* cpu, uint32_t entry_eip) {
L_004a6bf8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7389(CPU* cpu, uint32_t entry_eip) {
L_004a7389: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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

void fn_004a7b62(CPU* cpu, uint32_t entry_eip) {
L_004a7b62: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a81dd(CPU* cpu, uint32_t entry_eip) {
L_004a81dd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a8842(CPU* cpu, uint32_t entry_eip) {
L_004a8842: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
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

void fn_004a9b58(CPU* cpu, uint32_t entry_eip) {
L_004a9b58: ;
        cpu->eax = (uint32_t)(0x4ac778u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9d40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9d40u: goto L_004a9d40;
        case 0x004a9d49u: goto L_004a9d49;
        default: cpu->eip = entry_eip; return;
    }
L_004a9d40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9d44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9d49u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9d49u, 0)) cpu_run_trampoline(cpu, 0x004a9d49u);
L_004a9d49: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9f26(CPU* cpu, uint32_t entry_eip) {
L_004a9f26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xe4u)));
        cpu->eip = 0x0044bcd0u; fn_0044bcd0(cpu, 0x0044bcd0u); return;
}

void fn_004aa0de(CPU* cpu, uint32_t entry_eip) {
L_004aa0de: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eip = 0x0044b2e0u; fn_0044b2e0(cpu, 0x0044b2e0u); return;
}

