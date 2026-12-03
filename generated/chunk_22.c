#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401d30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401d30u: goto L_00401d30;
        case 0x00401d4eu: goto L_00401d4e;
        case 0x00401d55u: goto L_00401d55;
        case 0x00401d66u: goto L_00401d66;
        case 0x00401d6bu: goto L_00401d6b;
        case 0x00401d98u: goto L_00401d98;
        case 0x00401db4u: goto L_00401db4;
        case 0x00401db8u: goto L_00401db8;
        case 0x00401dd4u: goto L_00401dd4;
        case 0x00401dd8u: goto L_00401dd8;
        case 0x00401ddau: goto L_00401dda;
        case 0x00401df5u: goto L_00401df5;
        default: cpu->eip = entry_eip; return;
    }
L_00401d30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00401d6b;
        }
L_00401d4e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_00401d55: ;
        MEM16(cpu, (cpu->edi + cpu->eax)) = (uint16_t)(0x7530u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x7530u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00401d55;
        }
L_00401d66: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00401d6b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x14u))));
        MEM16(cpu, (cpu->ebx + (cpu->eax * 2u))) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x10u))));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edx + 0xffffffffu));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
L_00401d98: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00401dafu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401db4u;
        fn_00401e10(cpu, 0x00401e10u);
        if (__builtin_expect(cpu->eip != 0x00401db4u, 0)) cpu_run_trampoline(cpu, 0x00401db4u);
L_00401db4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401dda;
        }
L_00401db8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00401dcfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401dd4u;
        fn_00401e10(cpu, 0x00401e10u);
        if (__builtin_expect(cpu->eip != 0x00401dd4u, 0)) cpu_run_trampoline(cpu, 0x00401dd4u);
L_00401dd4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401df5;
        }
L_00401dd8: ;
        goto L_00401d98;
L_00401dda: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
L_00401df5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 2u)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00402a90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402a90u: goto L_00402a90;
        case 0x00402abcu: goto L_00402abc;
        case 0x00402ac9u: goto L_00402ac9;
        case 0x00402ad3u: goto L_00402ad3;
        case 0x00402b13u: goto L_00402b13;
        case 0x00402b19u: goto L_00402b19;
        case 0x00402b31u: goto L_00402b31;
        case 0x00402b34u: goto L_00402b34;
        case 0x00402b45u: goto L_00402b45;
        case 0x00402b49u: goto L_00402b49;
        case 0x00402b55u: goto L_00402b55;
        case 0x00402b78u: goto L_00402b78;
        case 0x00402bb8u: goto L_00402bb8;
        case 0x00402bd8u: goto L_00402bd8;
        case 0x00402bedu: goto L_00402bed;
        case 0x00402bf4u: goto L_00402bf4;
        case 0x00402c0au: goto L_00402c0a;
        case 0x00402c32u: goto L_00402c32;
        case 0x00402c38u: goto L_00402c38;
        case 0x00402c50u: goto L_00402c50;
        case 0x00402c54u: goto L_00402c54;
        case 0x00402c5eu: goto L_00402c5e;
        case 0x00402c85u: goto L_00402c85;
        case 0x00402c94u: goto L_00402c94;
        default: cpu->eip = entry_eip; return;
    }
L_00402a90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe0u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00402bf4;
        }
L_00402abc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x14u);
        cpu->last_call_va = 0x00402ac4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402ac9u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00402ac9u, 0)) cpu_run_trampoline(cpu, 0x00402ac9u);
L_00402ac9: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00402bb8;
        }
L_00402ad3: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->edx = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00402b0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402b13u;
        fn_0043def0(cpu, 0x0043def0u);
        if (__builtin_expect(cpu->eip != 0x00402b13u, 0)) cpu_run_trampoline(cpu, 0x00402b13u);
L_00402b13: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00402b34;
        }
L_00402b19: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xa2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af898u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af888u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00402b2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402b31u;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x00402b31u, 0)) cpu_run_trampoline(cpu, 0x00402b31u);
L_00402b31: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_00402b34: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00402b40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402b45u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00402b45u, 0)) cpu_run_trampoline(cpu, 0x00402b45u);
L_00402b45: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00402b55;
        }
L_00402b49: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00402b55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        { uint32_t _a = (cpu->eax + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471690u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00402b73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402b78u;
        fn_0045d450(cpu, 0x0045d450u);
        if (__builtin_expect(cpu->eip != 0x00402b78u, 0)) cpu_run_trampoline(cpu, 0x00402b78u);
L_00402b78: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(0xa0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->edx + 0x84u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x470ab0u);
        MEM32(cpu, (cpu->esi + 0x64u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00402bb8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xb9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af898u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c7ae8u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af874u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00402bd3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402bd8u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00402bd8u, 0)) cpu_run_trampoline(cpu, 0x00402bd8u);
L_00402bd8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00402be8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402bedu;
        fn_00420c70(cpu, 0x00420c70u);
        if (__builtin_expect(cpu->eip != 0x00402bedu, 0)) cpu_run_trampoline(cpu, 0x00402bedu);
L_00402bed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00402bf4: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00402c94;
        }
L_00402c0a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->eax = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00402c2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402c32u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00402c32u, 0)) cpu_run_trampoline(cpu, 0x00402c32u);
L_00402c32: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00402c94;
        }
L_00402c38: ;
        { uint32_t _a = (cpu->edi + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00402c4bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402c50u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00402c50u, 0)) cpu_run_trampoline(cpu, 0x00402c50u);
L_00402c50: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00402c5e;
        }
L_00402c54: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00402c5e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471770u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x10000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x00402c80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402c85u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00402c85u, 0)) cpu_run_trampoline(cpu, 0x00402c85u);
L_00402c85: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00402c8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402c94u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00402c94u, 0)) cpu_run_trampoline(cpu, 0x00402c94u);
L_00402c94: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004045f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004045f0u: goto L_004045f0;
        case 0x00404611u: goto L_00404611;
        case 0x00404617u: goto L_00404617;
        case 0x00404628u: goto L_00404628;
        case 0x0040462fu: goto L_0040462f;
        case 0x00404633u: goto L_00404633;
        case 0x0040463bu: goto L_0040463b;
        case 0x00404648u: goto L_00404648;
        case 0x00404655u: goto L_00404655;
        case 0x00404660u: goto L_00404660;
        case 0x00404664u: goto L_00404664;
        case 0x00404671u: goto L_00404671;
        case 0x00404684u: goto L_00404684;
        case 0x00404689u: goto L_00404689;
        case 0x0040469fu: goto L_0040469f;
        case 0x004046b1u: goto L_004046b1;
        case 0x004046c9u: goto L_004046c9;
        case 0x004046d4u: goto L_004046d4;
        case 0x004046dbu: goto L_004046db;
        case 0x004046edu: goto L_004046ed;
        default: cpu->eip = entry_eip; return;
    }
L_004045f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404617;
        }
L_00404611: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
L_00404617: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00404623u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404628u;
        fn_00404580(cpu, 0x00404580u);
        if (__builtin_expect(cpu->eip != 0x00404628u, 0)) cpu_run_trampoline(cpu, 0x00404628u);
L_00404628: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040462au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040462fu;
        fn_00403840(cpu, 0x00403840u);
        if (__builtin_expect(cpu->eip != 0x0040462fu, 0)) cpu_run_trampoline(cpu, 0x0040462fu);
L_0040462f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00404648;
        }
L_00404633: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x30u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00404648;
        }
L_0040463b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00404643u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404648u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00404648u, 0)) cpu_run_trampoline(cpu, 0x00404648u);
L_00404648: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x78u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004046d4;
        }
L_00404655: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0040465bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404660u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00404660u, 0)) cpu_run_trampoline(cpu, 0x00404660u);
L_00404660: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004046b1;
        }
L_00404664: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DL(cpu, (uint8_t)(0x2u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->last_call_va = 0x0040466cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404671u;
        fn_0047f420(cpu, 0x0047f420u);
        if (__builtin_expect(cpu->eip != 0x00404671u, 0)) cpu_run_trampoline(cpu, 0x00404671u);
L_00404671: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)(0x4c6368u);
        if (CC_NE(cpu)) {
            goto L_00404689;
        }
L_00404684: ;
        cpu->ecx = (uint32_t)(0x4c6340u);
L_00404689: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af8d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040469au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040469fu;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0040469fu, 0)) cpu_run_trampoline(cpu, 0x0040469fu);
L_0040469f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff10u));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004046acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004046b1u;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x004046b1u, 0)) cpu_run_trampoline(cpu, 0x004046b1u);
L_004046b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004046c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004046c9u;
        fn_0042bc40(cpu, 0x0042bc40u);
        if (__builtin_expect(cpu->eip != 0x004046c9u, 0)) cpu_run_trampoline(cpu, 0x004046c9u);
L_004046c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        goto L_004046db;
L_004046d4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004046d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004046dbu;
        fn_00403d60(cpu, 0x00403d60u);
        if (__builtin_expect(cpu->eip != 0x004046dbu, 0)) cpu_run_trampoline(cpu, 0x004046dbu);
L_004046db: ;
        { uint32_t _a = (cpu->ebx + 0x50u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfbu)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x34u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004046e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004046edu;
        fn_00402a90(cpu, 0x00402a90u);
        if (__builtin_expect(cpu->eip != 0x004046edu, 0)) cpu_run_trampoline(cpu, 0x004046edu);
L_004046ed: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405ac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405ac0u: goto L_00405ac0;
        case 0x00405ac8u: goto L_00405ac8;
        case 0x00405ad2u: goto L_00405ad2;
        case 0x00405ad5u: goto L_00405ad5;
        case 0x00405ae0u: goto L_00405ae0;
        case 0x00405aeau: goto L_00405aea;
        case 0x00405aeeu: goto L_00405aee;
        case 0x00405af5u: goto L_00405af5;
        case 0x00405af6u: goto L_00405af6;
        default: cpu->eip = entry_eip; return;
    }
L_00405ac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00405ac3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405ac8u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00405ac8u, 0)) cpu_run_trampoline(cpu, 0x00405ac8u);
L_00405ac8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00405af6;
        }
L_00405ad2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
L_00405ad5: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00405aee;
        }
L_00405ae0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4066f0u));
        if (CC_E(cpu)) {
            goto L_00405aee;
        }
L_00405aea: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00405aecu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405aeeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00405aeeu, 0)) cpu_run_trampoline(cpu, 0x00405aeeu); }
L_00405aee: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00405ad5;
        }
L_00405af5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00405af6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004065a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004065a0u: goto L_004065a0;
        case 0x004065a9u: goto L_004065a9;
        case 0x004065acu: goto L_004065ac;
        case 0x004065aeu: goto L_004065ae;
        case 0x004065b3u: goto L_004065b3;
        case 0x004065bau: goto L_004065ba;
        case 0x004065c1u: goto L_004065c1;
        default: cpu->eip = entry_eip; return;
    }
L_004065a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004065ae;
        }
L_004065a9: ;
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x004065a9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004065acu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004065acu, 0)) cpu_run_trampoline(cpu, 0x004065acu); }
L_004065ac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004065ae: ;
        cpu->last_call_va = 0x004065aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004065b3u;
        fn_00405ac0(cpu, 0x00405ac0u);
        if (__builtin_expect(cpu->eip != 0x004065b3u, 0)) cpu_run_trampoline(cpu, 0x004065b3u);
L_004065b3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004065b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004065bau;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x004065bau, 0)) cpu_run_trampoline(cpu, 0x004065bau);
L_004065ba: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004065bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004065c1u;
        fn_004062a0(cpu, 0x004062a0u);
        if (__builtin_expect(cpu->eip != 0x004065c1u, 0)) cpu_run_trampoline(cpu, 0x004065c1u);
L_004065c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004075e0(CPU* cpu, uint32_t entry_eip) {
L_004075e0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x36u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eip = 0x00405b00u; fn_00405cc0(cpu, 0x00405b00u); return;
}

void fn_00408310(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408310u: goto L_00408310;
        case 0x0040831cu: goto L_0040831c;
        case 0x00408327u: goto L_00408327;
        case 0x0040833eu: goto L_0040833e;
        case 0x0040834au: goto L_0040834a;
        case 0x00408354u: goto L_00408354;
        default: cpu->eip = entry_eip; return;
    }
L_00408310: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00408354;
        }
L_0040831c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4e0e50u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040834a;
        }
L_00408327: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4e1df0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        MEM32(cpu, (cpu->ecx + 0x3cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040834a;
        }
L_0040833e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00408345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040834au;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x0040834au, 0)) cpu_run_trampoline(cpu, 0x0040834au);
L_0040834a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040831c;
        }
L_00408354: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409250u: goto L_00409250;
        case 0x0040926cu: goto L_0040926c;
        case 0x00409275u: goto L_00409275;
        case 0x0040927fu: goto L_0040927f;
        case 0x0040929eu: goto L_0040929e;
        case 0x004092b0u: goto L_004092b0;
        case 0x004092b7u: goto L_004092b7;
        case 0x004092bbu: goto L_004092bb;
        case 0x004092c2u: goto L_004092c2;
        case 0x004092c4u: goto L_004092c4;
        case 0x004092cdu: goto L_004092cd;
        case 0x004092e2u: goto L_004092e2;
        case 0x004092e9u: goto L_004092e9;
        case 0x004092edu: goto L_004092ed;
        case 0x004092f4u: goto L_004092f4;
        case 0x0040930eu: goto L_0040930e;
        default: cpu->eip = entry_eip; return;
    }
L_00409250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffff800u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00409275;
        }
L_0040926c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00409275: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_004092cd;
        }
L_0040927f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004092c4;
        }
L_0040929e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_004092b7;
        }
L_004092b0: ;
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
L_004092b7: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040930e;
        }
L_004092bb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040930e;
        }
L_004092c2: ;
        goto L_004092f4;
L_004092c4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004092cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_004092e9;
        }
L_004092e2: ;
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
L_004092e9: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040930e;
        }
L_004092ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040930e;
        }
L_004092f4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x200000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
L_0040930e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040adb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040adb0u: goto L_0040adb0;
        case 0x0040adc2u: goto L_0040adc2;
        case 0x0040adccu: goto L_0040adcc;
        case 0x0040adceu: goto L_0040adce;
        case 0x0040add2u: goto L_0040add2;
        case 0x0040addbu: goto L_0040addb;
        default: cpu->eip = entry_eip; return;
    }
L_0040adb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a4cu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040adcc;
        }
L_0040adc2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx + 0x3a4cu)) = (uint32_t)(cpu->eax);
        goto L_0040adce;
L_0040adcc: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0040adce: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040addb;
        }
L_0040add2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0040addb: ;
        cpu->ecx = (uint32_t)(0xf9u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->esi + 0x8u));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x31cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x324u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x328u)) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x1eu))));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x5u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->eax * 8u)));
        MEM32(cpu, (cpu->esi + 0x33cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        MEM32(cpu, (cpu->esi + 0x3a0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f24u)));
        MEM32(cpu, (cpu->esi + 0x3a4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f24u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4e1f24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x3bcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x3b0u)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->esi + 0x3c0u)) = (uint32_t)(0x7u);
        MEM32(cpu, (cpu->esi + 0x3c4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x3c8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0040fff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040fff0u: goto L_0040fff0;
        case 0x00410011u: goto L_00410011;
        case 0x00410017u: goto L_00410017;
        case 0x0041001eu: goto L_0041001e;
        case 0x00410022u: goto L_00410022;
        case 0x00410028u: goto L_00410028;
        case 0x00410043u: goto L_00410043;
        case 0x00410514u: goto L_00410514;
        default: cpu->eip = entry_eip; return;
    }
L_0040fff0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x32c8u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x32c8u));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00410514;
        }
L_00410011: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        goto L_00410017;
L_00410017: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00410019u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041001eu;
        fn_0040fe10(cpu, 0x0040fe10u);
        if (__builtin_expect(cpu->eip != 0x0041001eu, 0)) cpu_run_trampoline(cpu, 0x0041001eu);
L_0041001e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00410043;
        }
L_00410022: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x8u)), (uint32_t)(0x5au));
        if (CC_GE(cpu)) {
            goto L_00410043;
        }
L_00410028: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eip = 0x00410032u; fn_00410032(cpu, 0x00410032u); return;
L_00410043: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->eip = 0x00410046u; fn_00410046(cpu, 0x00410046u); return;
L_00410514: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00411480(CPU* cpu, uint32_t entry_eip) {
L_00411480: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x31u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_00416b10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00416b10u: goto L_00416b10;
        case 0x00416b29u: goto L_00416b29;
        case 0x00416b3eu: goto L_00416b3e;
        case 0x00416b43u: goto L_00416b43;
        case 0x00416b62u: goto L_00416b62;
        case 0x00416b69u: goto L_00416b69;
        case 0x00416b7au: goto L_00416b7a;
        case 0x00416ba3u: goto L_00416ba3;
        case 0x00416bb3u: goto L_00416bb3;
        case 0x00416bcau: goto L_00416bca;
        case 0x00416bceu: goto L_00416bce;
        case 0x00416be4u: goto L_00416be4;
        case 0x00416be6u: goto L_00416be6;
        case 0x00416bf2u: goto L_00416bf2;
        case 0x00416c02u: goto L_00416c02;
        case 0x00416c13u: goto L_00416c13;
        case 0x00416c17u: goto L_00416c17;
        case 0x00416c27u: goto L_00416c27;
        case 0x00416c29u: goto L_00416c29;
        case 0x00416c35u: goto L_00416c35;
        case 0x00416c3bu: goto L_00416c3b;
        case 0x00416c4bu: goto L_00416c4b;
        case 0x00416c5cu: goto L_00416c5c;
        case 0x00416c60u: goto L_00416c60;
        case 0x00416c70u: goto L_00416c70;
        case 0x00416c72u: goto L_00416c72;
        case 0x00416c7eu: goto L_00416c7e;
        case 0x00416c84u: goto L_00416c84;
        case 0x00416c94u: goto L_00416c94;
        case 0x00416ca5u: goto L_00416ca5;
        case 0x00416ca9u: goto L_00416ca9;
        case 0x00416cb9u: goto L_00416cb9;
        case 0x00416cbbu: goto L_00416cbb;
        case 0x00416cc7u: goto L_00416cc7;
        case 0x00416ccdu: goto L_00416ccd;
        case 0x00416ce4u: goto L_00416ce4;
        case 0x00416cf6u: goto L_00416cf6;
        case 0x00416d10u: goto L_00416d10;
        case 0x00416d52u: goto L_00416d52;
        case 0x00416d65u: goto L_00416d65;
        case 0x00416d7cu: goto L_00416d7c;
        case 0x00416d7eu: goto L_00416d7e;
        case 0x00416d8fu: goto L_00416d8f;
        case 0x00416d93u: goto L_00416d93;
        case 0x00416d9fu: goto L_00416d9f;
        case 0x00416da4u: goto L_00416da4;
        case 0x00416daau: goto L_00416daa;
        case 0x00416db6u: goto L_00416db6;
        case 0x00416dcau: goto L_00416dca;
        case 0x00416dddu: goto L_00416ddd;
        case 0x00416deeu: goto L_00416dee;
        case 0x00416df2u: goto L_00416df2;
        case 0x00416dfeu: goto L_00416dfe;
        case 0x00416e03u: goto L_00416e03;
        case 0x00416e09u: goto L_00416e09;
        case 0x00416e15u: goto L_00416e15;
        case 0x00416e1fu: goto L_00416e1f;
        case 0x00416e32u: goto L_00416e32;
        case 0x00416e43u: goto L_00416e43;
        case 0x00416e47u: goto L_00416e47;
        case 0x00416e53u: goto L_00416e53;
        case 0x00416e58u: goto L_00416e58;
        case 0x00416e5eu: goto L_00416e5e;
        case 0x00416e6au: goto L_00416e6a;
        case 0x00416e74u: goto L_00416e74;
        case 0x00416e87u: goto L_00416e87;
        case 0x00416e98u: goto L_00416e98;
        case 0x00416e9cu: goto L_00416e9c;
        case 0x00416ea8u: goto L_00416ea8;
        case 0x00416eadu: goto L_00416ead;
        case 0x00416eb3u: goto L_00416eb3;
        case 0x00416ebfu: goto L_00416ebf;
        case 0x00416ec9u: goto L_00416ec9;
        case 0x00416edcu: goto L_00416edc;
        case 0x00416eedu: goto L_00416eed;
        case 0x00416ef1u: goto L_00416ef1;
        case 0x00416efdu: goto L_00416efd;
        case 0x00416f02u: goto L_00416f02;
        case 0x00416f08u: goto L_00416f08;
        case 0x00416f14u: goto L_00416f14;
        case 0x00416f1eu: goto L_00416f1e;
        case 0x00416f31u: goto L_00416f31;
        case 0x00416f42u: goto L_00416f42;
        case 0x00416f46u: goto L_00416f46;
        case 0x00416f52u: goto L_00416f52;
        case 0x00416f57u: goto L_00416f57;
        case 0x00416f5du: goto L_00416f5d;
        case 0x00416f69u: goto L_00416f69;
        case 0x00416f73u: goto L_00416f73;
        case 0x00416f86u: goto L_00416f86;
        case 0x00416f97u: goto L_00416f97;
        case 0x00416f9bu: goto L_00416f9b;
        case 0x00416fa7u: goto L_00416fa7;
        case 0x00416facu: goto L_00416fac;
        case 0x00416fb2u: goto L_00416fb2;
        case 0x00416fbeu: goto L_00416fbe;
        case 0x00416fc8u: goto L_00416fc8;
        case 0x00416fd3u: goto L_00416fd3;
        case 0x00416fe2u: goto L_00416fe2;
        case 0x00416fedu: goto L_00416fed;
        case 0x00416ff1u: goto L_00416ff1;
        case 0x00416ff6u: goto L_00416ff6;
        case 0x00417001u: goto L_00417001;
        case 0x00417025u: goto L_00417025;
        case 0x0041702bu: goto L_0041702b;
        case 0x00417038u: goto L_00417038;
        case 0x0041703cu: goto L_0041703c;
        case 0x0041704fu: goto L_0041704f;
        case 0x00417063u: goto L_00417063;
        case 0x00417068u: goto L_00417068;
        case 0x00417073u: goto L_00417073;
        default: cpu->eip = entry_eip; return;
    }
L_00416b10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfcu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00416b69;
        }
L_00416b29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00417073;
        }
L_00416b3e: ;
        cpu->edi = (uint32_t)(0x1eu);
L_00416b43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0xfffffbc8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00416b43;
        }
L_00416b62: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00416b69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00416ba3;
        }
L_00416b7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0x390u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 8u) + 0x390u));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00416b7a;
        }
L_00416ba3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00416baeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416bb3u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x00416bb3u, 0)) cpu_run_trampoline(cpu, 0x00416bb3u);
L_00416bb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4624u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x33cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416bc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416bcau;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416bcau, 0)) cpu_run_trampoline(cpu, 0x00416bcau);
L_00416bca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416bf2;
        }
L_00416bce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4624u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3dcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3e0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00416be6;
        }
L_00416be4: ;
        cpu->ecx = (uint32_t)(cpu->edx);
L_00416be6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x33cu)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->ecx);
L_00416bf2: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3a50u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x3a50u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416c3b;
        }
L_00416c02: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x33cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416c0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416c13u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416c13u, 0)) cpu_run_trampoline(cpu, 0x00416c13u);
L_00416c13: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416c35;
        }
L_00416c17: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3dcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3e0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00416c29;
        }
L_00416c27: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00416c29: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x33cu)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416c35: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416c02;
        }
L_00416c3b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3e3cu)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x3e3cu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416c84;
        }
L_00416c4b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x33cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416c57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416c5cu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416c5cu, 0)) cpu_run_trampoline(cpu, 0x00416c5cu);
L_00416c5c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416c7e;
        }
L_00416c60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3dcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3e0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00416c72;
        }
L_00416c70: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00416c72: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x33cu)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416c7e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416c4b;
        }
L_00416c84: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4228u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x4228u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416ccd;
        }
L_00416c94: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x33cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416ca0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416ca5u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416ca5u, 0)) cpu_run_trampoline(cpu, 0x00416ca5u);
L_00416ca5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416cc7;
        }
L_00416ca9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3dcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3e0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00416cbb;
        }
L_00416cb9: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00416cbb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x33cu)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416cc7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416c94;
        }
L_00416ccd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0x740u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x76cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416dca;
        }
L_00416ce4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00416d7e;
        }
L_00416cf6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_00416db6;
        }
L_00416d10: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x31cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x31eu))));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00416d65;
        }
L_00416d52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->edx + (cpu->eax * 8u) + 0x390u)) = (uint32_t)(0x1eu);
L_00416d65: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00416d10;
        }
L_00416d7c: ;
        goto L_00416db6;
L_00416d7e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416d8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416d8fu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416d8fu, 0)) cpu_run_trampoline(cpu, 0x00416d8fu);
L_00416d8f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416db6;
        }
L_00416d93: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00416da4;
        }
L_00416d9f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00416daa;
L_00416da4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_00416daa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416db6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        cpu->eax = (uint32_t)((cpu->esi + 0x740u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416ce4;
        }
L_00416dca: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x19e8u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1a14u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416e1f;
        }
L_00416ddd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416de9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416deeu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416deeu, 0)) cpu_run_trampoline(cpu, 0x00416deeu);
L_00416dee: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416e15;
        }
L_00416df2: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00416e03;
        }
L_00416dfe: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00416e09;
L_00416e03: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
L_00416e09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416e15: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416ddd;
        }
L_00416e1f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1d04u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1d30u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416e74;
        }
L_00416e32: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416e3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416e43u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416e43u, 0)) cpu_run_trampoline(cpu, 0x00416e43u);
L_00416e43: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416e6a;
        }
L_00416e47: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00416e58;
        }
L_00416e53: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00416e5e;
L_00416e58: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_00416e5e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416e6a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416e32;
        }
L_00416e74: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x2020u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x204cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416ec9;
        }
L_00416e87: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416e93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416e98u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416e98u, 0)) cpu_run_trampoline(cpu, 0x00416e98u);
L_00416e98: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416ebf;
        }
L_00416e9c: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00416ead;
        }
L_00416ea8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00416eb3;
L_00416ead: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
L_00416eb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416ebf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416e87;
        }
L_00416ec9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x233cu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x2368u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416f1e;
        }
L_00416edc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416ee8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416eedu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416eedu, 0)) cpu_run_trampoline(cpu, 0x00416eedu);
L_00416eed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416f14;
        }
L_00416ef1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00416f02;
        }
L_00416efd: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00416f08;
L_00416f02: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_00416f08: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416f14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416edc;
        }
L_00416f1e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x2658u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2684u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416f73;
        }
L_00416f31: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416f3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416f42u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416f42u, 0)) cpu_run_trampoline(cpu, 0x00416f42u);
L_00416f42: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416f69;
        }
L_00416f46: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00416f57;
        }
L_00416f52: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00416f5d;
L_00416f57: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
L_00416f5d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->ecx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416f69: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->edx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416f31;
        }
L_00416f73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x2974u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x29a0u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00416fc8;
        }
L_00416f86: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00416f92u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416f97u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00416f97u, 0)) cpu_run_trampoline(cpu, 0x00416f97u);
L_00416f97: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416fbe;
        }
L_00416f9b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2d4u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00416fac;
        }
L_00416fa7: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_00416fb2;
L_00416fac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_00416fb2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xf0u)));
        MEM32(cpu, (cpu->edx + 0x324u)) = (uint32_t)(cpu->eax);
L_00416fbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->eax * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00416f86;
        }
L_00416fc8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00416fe2;
        }
L_00416fd3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_00416fed;
L_00416fe2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_00416fed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00417068;
        }
L_00416ff1: ;
        cpu->last_call_va = 0x00416ff1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416ff6u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x00416ff6u, 0)) cpu_run_trampoline(cpu, 0x00416ff6u);
L_00416ff6: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x324u)), (uint32_t)(0xfffffff8u));
        if (CC_LE(cpu)) {
            goto L_00416fc8;
        }
L_00417001: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->edi + (cpu->ecx * 8u) + 0x390u)) = (uint32_t)(0x1eu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00416fc8;
        }
L_00417025: ;
        cpu->ebx = (uint32_t)((cpu->edi + 0x768u));
L_0041702b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x00417033u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417038u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00417038u, 0)) cpu_run_trampoline(cpu, 0x00417038u);
L_00417038: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041704f;
        }
L_0041703c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x324u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->eax + 0x324u)) = (uint32_t)(cpu->edx);
L_0041704f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x764u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0041702b;
        }
L_00417063: ;
        goto L_00416fc8;
L_00417068: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x0041706eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00417073u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x00417073u, 0)) cpu_run_trampoline(cpu, 0x00417073u);
L_00417073: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419fa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419fa0u: goto L_00419fa0;
        case 0x00419fb1u: goto L_00419fb1;
        case 0x00419fceu: goto L_00419fce;
        case 0x00419fd6u: goto L_00419fd6;
        case 0x0041a02bu: goto L_0041a02b;
        case 0x0041a03eu: goto L_0041a03e;
        case 0x0041a06cu: goto L_0041a06c;
        case 0x0041a07cu: goto L_0041a07c;
        case 0x0041a082u: goto L_0041a082;
        case 0x0041a092u: goto L_0041a092;
        default: cpu->eip = entry_eip; return;
    }
L_00419fa0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041a082;
        }
L_00419fb1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00419fc9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419fceu;
        fn_00419c70(cpu, 0x00419c70u);
        if (__builtin_expect(cpu->eip != 0x00419fceu, 0)) cpu_run_trampoline(cpu, 0x00419fceu);
L_00419fce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041a06c;
        }
L_00419fd6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x1u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xefffffffu)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x12u);
        cpu->last_call_va = 0x0041a026u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a02bu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0041a02bu, 0)) cpu_run_trampoline(cpu, 0x0041a02bu);
L_0041a02b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x12u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041a039u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a03eu;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0041a03eu, 0)) cpu_run_trampoline(cpu, 0x0041a03eu);
L_0041a03e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        { uint32_t _a = (cpu->ecx + cpu->eax + 0x1cu); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0x7fu)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ecx + cpu->eax)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x419ec0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041a06c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041a077u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a07cu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0041a07cu, 0)) cpu_run_trampoline(cpu, 0x0041a07cu);
L_0041a07c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041a082: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041a08du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041a092u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0041a092u, 0)) cpu_run_trampoline(cpu, 0x0041a092u);
L_0041a092: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041bf70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041bf70u: goto L_0041bf70;
        case 0x0041bf88u: goto L_0041bf88;
        case 0x0041bf91u: goto L_0041bf91;
        case 0x0041bf96u: goto L_0041bf96;
        case 0x0041bf9du: goto L_0041bf9d;
        case 0x0041bfaau: goto L_0041bfaa;
        case 0x0041bfadu: goto L_0041bfad;
        case 0x0041bfbau: goto L_0041bfba;
        case 0x0041bfc5u: goto L_0041bfc5;
        case 0x0041bfd2u: goto L_0041bfd2;
        case 0x0041bfddu: goto L_0041bfdd;
        case 0x0041bfeau: goto L_0041bfea;
        case 0x0041bff5u: goto L_0041bff5;
        case 0x0041c000u: goto L_0041c000;
        case 0x0041c007u: goto L_0041c007;
        case 0x0041c00fu: goto L_0041c00f;
        case 0x0041c020u: goto L_0041c020;
        case 0x0041c027u: goto L_0041c027;
        case 0x0041c030u: goto L_0041c030;
        case 0x0041c037u: goto L_0041c037;
        case 0x0041c043u: goto L_0041c043;
        case 0x0041c04bu: goto L_0041c04b;
        case 0x0041c055u: goto L_0041c055;
        case 0x0041c05du: goto L_0041c05d;
        case 0x0041c06du: goto L_0041c06d;
        case 0x0041c078u: goto L_0041c078;
        case 0x0041c085u: goto L_0041c085;
        case 0x0041c08cu: goto L_0041c08c;
        case 0x0041c096u: goto L_0041c096;
        case 0x0041c098u: goto L_0041c098;
        case 0x0041c0a2u: goto L_0041c0a2;
        case 0x0041c0aeu: goto L_0041c0ae;
        default: cpu->eip = entry_eip; return;
    }
L_0041bf70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041bf83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bf88u;
        fn_00420b30(cpu, 0x00420b30u);
        if (__builtin_expect(cpu->eip != 0x0041bf88u, 0)) cpu_run_trampoline(cpu, 0x0041bf88u);
L_0041bf88: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0041c0ae;
        }
L_0041bf91: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x7u));
        if (CC_LE(cpu)) {
            goto L_0041bf9d;
        }
L_0041bf96: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->last_call_va = 0x0041bf98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bf9du;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0041bf9du, 0)) cpu_run_trampoline(cpu, 0x0041bf9du);
L_0041bf9d: ;
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0041c0ae;
        }
L_0041bfaa: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
L_0041bfad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16c4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041bfb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bfbau;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0041bfbau, 0)) cpu_run_trampoline(cpu, 0x0041bfbau);
L_0041bfba: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c098;
        }
L_0041bfc5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16c0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041bfcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bfd2u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0041bfd2u, 0)) cpu_run_trampoline(cpu, 0x0041bfd2u);
L_0041bfd2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c098;
        }
L_0041bfdd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041bfe5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bfeau;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0041bfeau, 0)) cpu_run_trampoline(cpu, 0x0041bfeau);
L_0041bfea: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041c078;
        }
L_0041bff5: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0041c00f;
        }
L_0041c000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0041c002u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c007u;
        fn_00491430(cpu, 0x00491430u);
        if (__builtin_expect(cpu->eip != 0x0041c007u, 0)) cpu_run_trampoline(cpu, 0x0041c007u);
L_0041c007: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_0041c0a2;
L_0041c00f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->edx = (uint32_t)(0x4b16acu);
        cpu->ecx = (uint32_t)(0x4b16a4u);
        cpu->last_call_va = 0x0041c01bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c020u;
        fn_0041cde0(cpu, 0x0041cde0u);
        if (__builtin_expect(cpu->eip != 0x0041c020u, 0)) cpu_run_trampoline(cpu, 0x0041c020u);
L_0041c020: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x54f328u);
L_0041c027: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041c02bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c030u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0041c030u, 0)) cpu_run_trampoline(cpu, 0x0041c030u);
L_0041c030: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041c04b;
        }
L_0041c037: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x78u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x550138u));
        if (CC_L(cpu)) {
            goto L_0041c027;
        }
L_0041c043: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_0041c0a2;
L_0041c04b: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x0041c050u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c055u;
        fn_00420b40(cpu, 0x00420b40u);
        if (__builtin_expect(cpu->eip != 0x0041c055u, 0)) cpu_run_trampoline(cpu, 0x0041c055u);
L_0041c055: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0041c058u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c05du;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x0041c05du, 0)) cpu_run_trampoline(cpu, 0x0041c05du);
L_0041c05d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b166cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54f238u);
        cpu->last_call_va = 0x0041c068u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c06du;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x0041c06du, 0)) cpu_run_trampoline(cpu, 0x0041c06du);
L_0041c06d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_0041c0a2;
L_0041c078: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b1658u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041c080u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c085u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x0041c085u, 0)) cpu_run_trampoline(cpu, 0x0041c085u);
L_0041c085: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041c0a2;
        }
L_0041c08c: ;
        cpu->ecx = (uint32_t)(0x800u);
        cpu->last_call_va = 0x0041c091u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c096u;
        fn_00420b40(cpu, 0x00420b40u);
        if (__builtin_expect(cpu->eip != 0x0041c096u, 0)) cpu_run_trampoline(cpu, 0x0041c096u);
L_0041c096: ;
        goto L_0041c0a2;
L_0041c098: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->last_call_va = 0x0041c09du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041c0a2u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0041c0a2u, 0)) cpu_run_trampoline(cpu, 0x0041c0a2u);
L_0041c0a2: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0041bfad;
        }
L_0041c0ae: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041d610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d610u: goto L_0041d610;
        case 0x0041d61bu: goto L_0041d61b;
        case 0x0041d634u: goto L_0041d634;
        case 0x0041d641u: goto L_0041d641;
        default: cpu->eip = entry_eip; return;
    }
L_0041d610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0xf0000000u));
        if (CC_E(cpu)) {
            goto L_0041d641;
        }
L_0041d61b: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab044u));
          cpu->last_call_va = 0x0041d62eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d634u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d634u, 0)) cpu_run_trampoline(cpu, 0x0041d634u); }
L_0041d634: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041d641: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041f590(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f590u: goto L_0041f590;
        case 0x0041f5a4u: goto L_0041f5a4;
        case 0x0041f5a9u: goto L_0041f5a9;
        case 0x0041f5b0u: goto L_0041f5b0;
        case 0x0041f5e6u: goto L_0041f5e6;
        case 0x0041f5eau: goto L_0041f5ea;
        case 0x0041f5f1u: goto L_0041f5f1;
        case 0x0041f60au: goto L_0041f60a;
        case 0x0041f611u: goto L_0041f611;
        case 0x0041f62du: goto L_0041f62d;
        case 0x0041f654u: goto L_0041f654;
        default: cpu->eip = entry_eip; return;
    }
L_0041f590: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0041f5b0;
        }
L_0041f5a4: ;
        cpu->last_call_va = 0x0041f5a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f5a9u;
        fn_0041f660(cpu, 0x0041f660u);
        if (__builtin_expect(cpu->eip != 0x0041f5a9u, 0)) cpu_run_trampoline(cpu, 0x0041f5a9u);
L_0041f5a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041f5b0: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3964u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x2cu));
          cpu->last_call_va = 0x0041f5e3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f5e6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f5e6u, 0)) cpu_run_trampoline(cpu, 0x0041f5e6u); }
L_0041f5e6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041f654;
        }
L_0041f5ea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041f60a;
        }
L_0041f5f1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041f60a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0041f62d;
        }
L_0041f611: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0041f62d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e3964u)));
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
          cpu->last_call_va = 0x0041f651u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f654u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f654u, 0)) cpu_run_trampoline(cpu, 0x0041f654u); }
L_0041f654: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004207c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004207c0u: goto L_004207c0;
        case 0x004207c7u: goto L_004207c7;
        case 0x004207d1u: goto L_004207d1;
        case 0x004207d9u: goto L_004207d9;
        case 0x004207ebu: goto L_004207eb;
        case 0x004207ffu: goto L_004207ff;
        default: cpu->eip = entry_eip; return;
    }
L_004207c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004207ff;
        }
L_004207c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004207ff;
        }
L_004207d1: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x12u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004207ff;
        }
L_004207d9: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffdu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x004207e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004207ebu;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x004207ebu, 0)) cpu_run_trampoline(cpu, 0x004207ebu);
L_004207eb: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004207fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004207ffu;
        fn_004700b0(cpu, 0x004700b0u);
        if (__builtin_expect(cpu->eip != 0x004207ffu, 0)) cpu_run_trampoline(cpu, 0x004207ffu);
L_004207ff: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420f00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420f00u: goto L_00420f00;
        case 0x00420f11u: goto L_00420f11;
        case 0x00420f17u: goto L_00420f17;
        case 0x00420f1fu: goto L_00420f1f;
        case 0x00420f2cu: goto L_00420f2c;
        case 0x00420f44u: goto L_00420f44;
        case 0x00420f4fu: goto L_00420f4f;
        case 0x00420f5eu: goto L_00420f5e;
        case 0x00420f63u: goto L_00420f63;
        default: cpu->eip = entry_eip; return;
    }
L_00420f00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_00420f5e;
        }
L_00420f11: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00420f12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420f17u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00420f17u, 0)) cpu_run_trampoline(cpu, 0x00420f17u);
L_00420f17: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x77u));
        if (CC_B(cpu)) {
            goto L_00420f44;
        }
L_00420f1f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x77u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e49a0u);
        cpu->last_call_va = 0x00420f27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420f2cu;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x00420f2cu, 0)) cpu_run_trampoline(cpu, 0x00420f2cu);
L_00420f2c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM16(cpu, (0x4e4a8eu)) = (uint16_t)(0x0u);
        MEM32(cpu, (0x4e4838u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00420f44: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e49a0u);
        cpu->last_call_va = 0x00420f4au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420f4fu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00420f4fu, 0)) cpu_run_trampoline(cpu, 0x00420f4fu);
L_00420f4f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        MEM32(cpu, (0x4e4838u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00420f5e: ;
        cpu->last_call_va = 0x00420f5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420f63u;
        fn_00420c60(cpu, 0x00420c60u);
        if (__builtin_expect(cpu->eip != 0x00420f63u, 0)) cpu_run_trampoline(cpu, 0x00420f63u);
L_00420f63: ;
        MEM32(cpu, (0x4e4838u)) = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00422020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00422020u: goto L_00422020;
        case 0x00422033u: goto L_00422033;
        case 0x00422038u: goto L_00422038;
        case 0x00422046u: goto L_00422046;
        case 0x0042204eu: goto L_0042204e;
        case 0x00422054u: goto L_00422054;
        case 0x00422056u: goto L_00422056;
        case 0x0042205cu: goto L_0042205c;
        case 0x00422061u: goto L_00422061;
        default: cpu->eip = entry_eip; return;
    }
L_00422020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->last_call_va = 0x0042202eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422033u;
        fn_00422080(cpu, 0x00422080u);
        if (__builtin_expect(cpu->eip != 0x00422033u, 0)) cpu_run_trampoline(cpu, 0x00422033u);
L_00422033: ;
        cpu->last_call_va = 0x00422033u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00422038u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00422038u, 0)) cpu_run_trampoline(cpu, 0x00422038u);
L_00422038: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00422046: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + cpu->eax + 0xfffffff8u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00422061;
        }
L_0042204e: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_00422056;
        }
L_00422054: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00422056: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x8u));
        if (CC_L(cpu)) {
            goto L_00422046;
        }
L_0042205c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00422061: ;
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, ((cpu->ecx * 4u) + 0x551b2cu)) = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423d90(CPU* cpu, uint32_t entry_eip) {
L_00423d90: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425110(CPU* cpu, uint32_t entry_eip) {
L_00425110: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        MEM16(cpu, ((cpu->ecx * 8u) + 0x54eed0u)) = (uint16_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426e20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426e20u: goto L_00426e20;
        case 0x00426e26u: goto L_00426e26;
        case 0x00426e28u: goto L_00426e28;
        case 0x00426e2eu: goto L_00426e2e;
        case 0x00426e30u: goto L_00426e30;
        case 0x00426e41u: goto L_00426e41;
        case 0x00426e4cu: goto L_00426e4c;
        default: cpu->eip = entry_eip; return;
    }
L_00426e20: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00426e4c;
        }
L_00426e26: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00426e28: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00426e41;
        }
L_00426e2e: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_00426e30: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->eax + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00426e30;
        }
L_00426e41: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00426e28;
        }
L_00426e4c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00429110(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429110u: goto L_00429110;
        case 0x0042912fu: goto L_0042912f;
        case 0x0042913bu: goto L_0042913b;
        case 0x00429158u: goto L_00429158;
        case 0x00429161u: goto L_00429161;
        case 0x00429168u: goto L_00429168;
        case 0x004291a8u: goto L_004291a8;
        case 0x004291b2u: goto L_004291b2;
        case 0x004291b7u: goto L_004291b7;
        case 0x004291c1u: goto L_004291c1;
        case 0x004291cbu: goto L_004291cb;
        case 0x004291d0u: goto L_004291d0;
        case 0x004291dau: goto L_004291da;
        case 0x004291e1u: goto L_004291e1;
        case 0x004291e5u: goto L_004291e5;
        case 0x004291eau: goto L_004291ea;
        case 0x004291fau: goto L_004291fa;
        case 0x004291feu: goto L_004291fe;
        case 0x00429201u: goto L_00429201;
        case 0x0042920du: goto L_0042920d;
        case 0x00429212u: goto L_00429212;
        case 0x00429217u: goto L_00429217;
        case 0x0042921bu: goto L_0042921b;
        case 0x00429222u: goto L_00429222;
        case 0x00429229u: goto L_00429229;
        case 0x00429233u: goto L_00429233;
        case 0x0042923du: goto L_0042923d;
        case 0x00429243u: goto L_00429243;
        case 0x00429258u: goto L_00429258;
        case 0x00429267u: goto L_00429267;
        case 0x00429269u: goto L_00429269;
        case 0x00429270u: goto L_00429270;
        case 0x00429278u: goto L_00429278;
        case 0x00429284u: goto L_00429284;
        case 0x0042928bu: goto L_0042928b;
        case 0x00429292u: goto L_00429292;
        case 0x0042929au: goto L_0042929a;
        case 0x004292a0u: goto L_004292a0;
        case 0x004292a7u: goto L_004292a7;
        case 0x004292adu: goto L_004292ad;
        case 0x004292b3u: goto L_004292b3;
        case 0x004292c6u: goto L_004292c6;
        case 0x004292d1u: goto L_004292d1;
        case 0x004292d6u: goto L_004292d6;
        case 0x004292ddu: goto L_004292dd;
        case 0x004292e3u: goto L_004292e3;
        case 0x004292f5u: goto L_004292f5;
        case 0x004292f9u: goto L_004292f9;
        case 0x00429309u: goto L_00429309;
        case 0x0042930bu: goto L_0042930b;
        case 0x0042931bu: goto L_0042931b;
        case 0x00429322u: goto L_00429322;
        case 0x00429328u: goto L_00429328;
        case 0x0042933bu: goto L_0042933b;
        case 0x00429348u: goto L_00429348;
        case 0x00429352u: goto L_00429352;
        case 0x00429363u: goto L_00429363;
        case 0x0042936du: goto L_0042936d;
        case 0x0042937au: goto L_0042937a;
        case 0x0042937cu: goto L_0042937c;
        case 0x00429380u: goto L_00429380;
        case 0x00429389u: goto L_00429389;
        case 0x00429390u: goto L_00429390;
        case 0x00429398u: goto L_00429398;
        case 0x004293a5u: goto L_004293a5;
        case 0x004293abu: goto L_004293ab;
        case 0x004293b7u: goto L_004293b7;
        case 0x004293b9u: goto L_004293b9;
        case 0x004293c7u: goto L_004293c7;
        case 0x004293ccu: goto L_004293cc;
        case 0x004293deu: goto L_004293de;
        case 0x004293e2u: goto L_004293e2;
        case 0x004293e9u: goto L_004293e9;
        case 0x004293f6u: goto L_004293f6;
        case 0x004293fcu: goto L_004293fc;
        case 0x00429404u: goto L_00429404;
        case 0x00429408u: goto L_00429408;
        case 0x00429415u: goto L_00429415;
        case 0x0042941au: goto L_0042941a;
        case 0x00429425u: goto L_00429425;
        case 0x0042942du: goto L_0042942d;
        case 0x00429432u: goto L_00429432;
        case 0x00429437u: goto L_00429437;
        case 0x0042943au: goto L_0042943a;
        case 0x00429441u: goto L_00429441;
        case 0x00429446u: goto L_00429446;
        case 0x0042944eu: goto L_0042944e;
        case 0x00429463u: goto L_00429463;
        case 0x00429467u: goto L_00429467;
        case 0x0042946cu: goto L_0042946c;
        case 0x00429489u: goto L_00429489;
        case 0x00429494u: goto L_00429494;
        case 0x004294a4u: goto L_004294a4;
        case 0x004294b6u: goto L_004294b6;
        case 0x004294bbu: goto L_004294bb;
        case 0x004294c3u: goto L_004294c3;
        case 0x004294cau: goto L_004294ca;
        case 0x004294cfu: goto L_004294cf;
        case 0x004294d4u: goto L_004294d4;
        default: cpu->eip = entry_eip; return;
    }
L_00429110: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1eu);
        cpu->edx = (uint32_t)(0x4b16acu);
        cpu->ecx = (uint32_t)(0x4b16a4u);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->last_call_va = 0x0042912au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042912fu;
        fn_0041cde0(cpu, 0x0041cde0u);
        if (__builtin_expect(cpu->eip != 0x0042912fu, 0)) cpu_run_trampoline(cpu, 0x0042912fu);
L_0042912f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4c17b0u);
        cpu->last_call_va = 0x00429136u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042913bu;
        fn_004246b0(cpu, 0x004246b0u);
        if (__builtin_expect(cpu->eip != 0x0042913bu, 0)) cpu_run_trampoline(cpu, 0x0042913bu);
L_0042913b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->last_call_va = 0x00429153u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429158u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00429158u, 0)) cpu_run_trampoline(cpu, 0x00429158u);
L_00429158: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004291a8;
        }
L_00429161: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00429163u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429168u;
        fn_00423390(cpu, 0x00423390u);
        if (__builtin_expect(cpu->eip != 0x00429168u, 0)) cpu_run_trampoline(cpu, 0x00429168u);
L_00429168: ;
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
L_004291a8: ;
        cpu->ecx = (uint32_t)(0x4b4870u);
        cpu->last_call_va = 0x004291adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291b2u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004291b2u, 0)) cpu_run_trampoline(cpu, 0x004291b2u);
L_004291b2: ;
        cpu->last_call_va = 0x004291b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291b7u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004291b7u, 0)) cpu_run_trampoline(cpu, 0x004291b7u);
L_004291b7: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004291bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291c1u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004291c1u, 0)) cpu_run_trampoline(cpu, 0x004291c1u);
L_004291c1: ;
        cpu->ecx = (uint32_t)(0x4b4c50u);
        cpu->last_call_va = 0x004291c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291cbu;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x004291cbu, 0)) cpu_run_trampoline(cpu, 0x004291cbu);
L_004291cb: ;
        cpu->last_call_va = 0x004291cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291d0u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x004291d0u, 0)) cpu_run_trampoline(cpu, 0x004291d0u);
L_004291d0: ;
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004291d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291dau;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004291dau, 0)) cpu_run_trampoline(cpu, 0x004291dau);
L_004291da: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004291dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291e1u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004291e1u, 0)) cpu_run_trampoline(cpu, 0x004291e1u);
L_004291e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429201;
        }
L_004291e5: ;
        cpu->edi = (uint32_t)(0x40000000u);
L_004291ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004291f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004291fau;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x004291fau, 0)) cpu_run_trampoline(cpu, 0x004291fau);
L_004291fa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004291ea;
        }
L_004291fe: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00429201: ;
        cpu->edx = (uint32_t)(0x1eu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00429208u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042920du;
        fn_00424b10(cpu, 0x00424b10u);
        if (__builtin_expect(cpu->eip != 0x0042920du, 0)) cpu_run_trampoline(cpu, 0x0042920du);
L_0042920d: ;
        cpu->last_call_va = 0x0042920du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429212u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00429212u, 0)) cpu_run_trampoline(cpu, 0x00429212u);
L_00429212: ;
        cpu->last_call_va = 0x00429212u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429217u;
        fn_00423380(cpu, 0x00423380u);
        if (__builtin_expect(cpu->eip != 0x00429217u, 0)) cpu_run_trampoline(cpu, 0x00429217u);
L_00429217: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429233;
        }
L_0042921b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042921du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429222u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x00429222u, 0)) cpu_run_trampoline(cpu, 0x00429222u);
L_00429222: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00429224u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429229u;
        fn_004233b0(cpu, 0x004233b0u);
        if (__builtin_expect(cpu->eip != 0x00429229u, 0)) cpu_run_trampoline(cpu, 0x00429229u);
L_00429229: ;
        cpu->ecx = (uint32_t)(0x4b3850u);
        cpu->last_call_va = 0x0042922eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429233u;
        fn_00422770(cpu, 0x00422770u);
        if (__builtin_expect(cpu->eip != 0x00429233u, 0)) cpu_run_trampoline(cpu, 0x00429233u);
L_00429233: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00429238u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042923du;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x0042923du, 0)) cpu_run_trampoline(cpu, 0x0042923du);
L_0042923d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004292a0;
        }
L_00429243: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)((cpu->edi + cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00429267;
        }
L_00429258: ;
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(((cpu->eax * 8u) + 0x54f328u));
        goto L_00429269;
L_00429267: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00429269: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042926bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429270u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00429270u, 0)) cpu_run_trampoline(cpu, 0x00429270u);
L_00429270: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4e5a70u))));
        if (CC_NE(cpu)) {
            goto L_00429284;
        }
L_00429278: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        cpu->edx = (uint32_t)(0x4b3964u);
        goto L_0042928b;
L_00429284: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4b3958u);
L_0042928b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042928du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429292u;
        fn_00407bb0(cpu, 0x00407bb0u);
        if (__builtin_expect(cpu->eip != 0x00429292u, 0)) cpu_run_trampoline(cpu, 0x00429292u);
L_00429292: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x00429295u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042929au;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x0042929au, 0)) cpu_run_trampoline(cpu, 0x0042929au);
L_0042929a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00429243;
        }
L_004292a0: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004292a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004292a7u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x004292a7u, 0)) cpu_run_trampoline(cpu, 0x004292a7u);
L_004292a7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429328;
        }
L_004292ad: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_004292dd;
        }
L_004292b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x004292c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004292c6u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x004292c6u, 0)) cpu_run_trampoline(cpu, 0x004292c6u);
L_004292c6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4c1750u);
        if (CC_NE(cpu)) {
            goto L_004292d6;
        }
L_004292d1: ;
        cpu->edx = (uint32_t)(0x4c15d0u);
L_004292d6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004292d8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004292ddu;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x004292ddu, 0)) cpu_run_trampoline(cpu, 0x004292ddu);
L_004292dd: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x1au));
        if (CC_NE(cpu)) {
            goto L_0042931b;
        }
L_004292e3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004292f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004292f5u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x004292f5u, 0)) cpu_run_trampoline(cpu, 0x004292f5u);
L_004292f5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042930b;
        }
L_004292f9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00429304u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429309u;
        fn_004080f0(cpu, 0x004080f0u);
        if (__builtin_expect(cpu->eip != 0x00429309u, 0)) cpu_run_trampoline(cpu, 0x00429309u);
L_00429309: ;
        goto L_0042931b;
L_0042930b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00429316u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042931bu;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x0042931bu, 0)) cpu_run_trampoline(cpu, 0x0042931bu);
L_0042931b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042931du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429322u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00429322u, 0)) cpu_run_trampoline(cpu, 0x00429322u);
L_00429322: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004292ad;
        }
L_00429328: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00429336u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042933bu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0042933bu, 0)) cpu_run_trampoline(cpu, 0x0042933bu);
L_0042933b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00429343u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429348u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00429348u, 0)) cpu_run_trampoline(cpu, 0x00429348u);
L_00429348: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429233;
        }
L_00429352: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->last_call_va = 0x0042935eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429363u;
        fn_00424b40(cpu, 0x00424b40u);
        if (__builtin_expect(cpu->eip != 0x00429363u, 0)) cpu_run_trampoline(cpu, 0x00429363u);
L_00429363: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042937c;
        }
L_0042936d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(0x18u);
        cpu->last_call_va = 0x00429375u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042937au;
        fn_00428230(cpu, 0x00428230u);
        if (__builtin_expect(cpu->eip != 0x0042937au, 0)) cpu_run_trampoline(cpu, 0x0042937au);
L_0042937a: ;
        goto L_004293b9;
L_0042937c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004293b9;
        }
L_00429380: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004293b9;
        }
L_00429389: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042938bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429390u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x00429390u, 0)) cpu_run_trampoline(cpu, 0x00429390u);
L_00429390: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00429432;
        }
L_00429398: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x20u);
        cpu->last_call_va = 0x004293a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004293a5u;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x004293a5u, 0)) cpu_run_trampoline(cpu, 0x004293a5u);
L_004293a5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004293b7;
        }
L_004293ab: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_00429437;
        }
L_004293b7: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_004293b9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1au));
        if (CC_E(cpu)) {
            goto L_00429408;
        }
L_004293c7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x22u));
        if (CC_NE(cpu)) {
            goto L_00429415;
        }
L_004293cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x004293d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004293deu;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x004293deu, 0)) cpu_run_trampoline(cpu, 0x004293deu);
L_004293de: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004293e9;
        }
L_004293e2: ;
        cpu->esi = (uint32_t)(0x4294e0u);
        goto L_00429415;
L_004293e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x20u);
        cpu->last_call_va = 0x004293f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004293f6u;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x004293f6u, 0)) cpu_run_trampoline(cpu, 0x004293f6u);
L_004293f6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429404;
        }
L_004293fc: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_00429415;
        }
L_00429404: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        goto L_00429415;
L_00429408: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(0x1au);
        cpu->last_call_va = 0x00429410u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429415u;
        fn_00423f40(cpu, 0x00423f40u);
        if (__builtin_expect(cpu->eip != 0x00429415u, 0)) cpu_run_trampoline(cpu, 0x00429415u);
L_00429415: ;
        cpu->last_call_va = 0x00429415u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042941au;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x0042941au, 0)) cpu_run_trampoline(cpu, 0x0042941au);
L_0042941a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429233;
        }
L_00429425: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x423d90u));
        if (CC_NE(cpu)) {
            goto L_0042943a;
        }
L_0042942d: ;
        goto L_00429233;
L_00429432: ;
        cpu->esi = (uint32_t)(0x4294e0u);
L_00429437: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0042943a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00429446;
        }
L_00429441: ;
        cpu->last_call_va = 0x00429441u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429446u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00429446u, 0)) cpu_run_trampoline(cpu, 0x00429446u);
L_00429446: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4294e0u));
        if (CC_NE(cpu)) {
            goto L_004294b6;
        }
L_0042944e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->edi = (uint32_t)((cpu->edx + cpu->eax));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042945eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429463u;
        fn_00423ed0(cpu, 0x00423ed0u);
        if (__builtin_expect(cpu->eip != 0x00429463u, 0)) cpu_run_trampoline(cpu, 0x00429463u);
L_00429463: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004294b6;
        }
L_00429467: ;
        cpu->last_call_va = 0x00429467u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042946cu;
        fn_00429010(cpu, 0x00429010u);
        if (__builtin_expect(cpu->eip != 0x0042946cu, 0)) cpu_run_trampoline(cpu, 0x0042946cu);
L_0042946c: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u) + 0x54f328u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b6344u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f03a8u);
        cpu->last_call_va = 0x00429484u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429489u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00429489u, 0)) cpu_run_trampoline(cpu, 0x00429489u);
L_00429489: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0042948fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429494u;
        fn_004334e0(cpu, 0x004334e0u);
        if (__builtin_expect(cpu->eip != 0x00429494u, 0)) cpu_run_trampoline(cpu, 0x00429494u);
L_00429494: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b166cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x54f238u);
        cpu->last_call_va = 0x0042949fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004294a4u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x004294a4u, 0)) cpu_run_trampoline(cpu, 0x004294a4u);
L_004294a4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)(0x4e5ab8u);
        cpu->ecx = (uint32_t)(0x54f238u);
        cpu->last_call_va = 0x004294b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004294b6u;
        fn_0041cbf0(cpu, 0x0041cbf0u);
        if (__builtin_expect(cpu->eip != 0x004294b6u, 0)) cpu_run_trampoline(cpu, 0x004294b6u);
L_004294b6: ;
        cpu->last_call_va = 0x004294b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004294bbu;
        fn_00422850(cpu, 0x00422850u);
        if (__builtin_expect(cpu->eip != 0x004294bbu, 0)) cpu_run_trampoline(cpu, 0x004294bbu);
L_004294bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->last_call_va = 0x004294beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004294c3u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004294c3u, 0)) cpu_run_trampoline(cpu, 0x004294c3u);
L_004294c3: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004294c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004294cau;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x004294cau, 0)) cpu_run_trampoline(cpu, 0x004294cau);
L_004294ca: ;
        cpu->last_call_va = 0x004294cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004294cfu;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x004294cfu, 0)) cpu_run_trampoline(cpu, 0x004294cfu);
L_004294cf: ;
        cpu->last_call_va = 0x004294cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004294d4u;
        fn_004246f0(cpu, 0x004246f0u);
        if (__builtin_expect(cpu->eip != 0x004294d4u, 0)) cpu_run_trampoline(cpu, 0x004294d4u);
L_004294d4: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042b930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042b930u: goto L_0042b930;
        case 0x0042b941u: goto L_0042b941;
        case 0x0042b956u: goto L_0042b956;
        default: cpu->eip = entry_eip; return;
    }
L_0042b930: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x30du))));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042b956;
        }
L_0042b941: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        SET_AL(cpu, (uint8_t)(0x1u));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x20u))));
        SET_AL(cpu, (uint8_t)((uint8_t)(~(AL(cpu)))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        MEM8(cpu, (cpu->edx + 0x20u)) = (uint8_t)(CL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042b956: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        SET_AL(cpu, (uint8_t)(0x1u));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        { uint32_t _a = (cpu->edx + 0x20u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(AL(cpu))); MEM8(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d080(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d080u: goto L_0042d080;
        case 0x0042d0afu: goto L_0042d0af;
        case 0x0042d0b3u: goto L_0042d0b3;
        case 0x0042d0b9u: goto L_0042d0b9;
        case 0x0042d0bbu: goto L_0042d0bb;
        case 0x0042d0ccu: goto L_0042d0cc;
        case 0x0042d0dfu: goto L_0042d0df;
        case 0x0042d0e9u: goto L_0042d0e9;
        case 0x0042d0eeu: goto L_0042d0ee;
        case 0x0042d0f4u: goto L_0042d0f4;
        case 0x0042d0f8u: goto L_0042d0f8;
        case 0x0042d0ffu: goto L_0042d0ff;
        case 0x0042d106u: goto L_0042d106;
        default: cpu->eip = entry_eip; return;
    }
L_0042d080: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x110u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0xeu))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f06d8u)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x4f06d8u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d106;
        }
L_0042d0af: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042d0bb;
        }
L_0042d0b3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042d0af;
        }
L_0042d0b9: ;
        goto L_0042d106;
L_0042d0bb: ;
        { uint32_t _a = (cpu->esi + 0xcu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x114u)));
        cpu->ebx = (uint32_t)((cpu->esi + 0x10u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042d0f4;
        }
L_0042d0cc: ;
        { uint32_t _a = (cpu->edx + 0xeu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->edx + 0x10u); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        { uint32_t _a = (cpu->edx + 0xcu); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xcu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0042d0ee;
        }
L_0042d0df: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042d0e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d0e9u;
        fn_0042d5c0(cpu, 0x0042d5c0u);
        if (__builtin_expect(cpu->eip != 0x0042d0e9u, 0)) cpu_run_trampoline(cpu, 0x0042d0e9u);
L_0042d0e9: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0042d0ee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0042d0cc;
        }
L_0042d0f4: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042d0ff;
        }
L_0042d0f8: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0xcu)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0042d106;
        }
L_0042d0ff: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042d101u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d106u;
        fn_0042d6c0(cpu, 0x0042d6c0u);
        if (__builtin_expect(cpu->eip != 0x0042d106u, 0)) cpu_run_trampoline(cpu, 0x0042d106u);
L_0042d106: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x110u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x114u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042e1a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042e1a0u: goto L_0042e1a0;
        case 0x0042e1b5u: goto L_0042e1b5;
        case 0x0042e1b8u: goto L_0042e1b8;
        case 0x0042e1c0u: goto L_0042e1c0;
        case 0x0042e1eau: goto L_0042e1ea;
        case 0x0042e250u: goto L_0042e250;
        case 0x0042e259u: goto L_0042e259;
        case 0x0042e288u: goto L_0042e288;
        default: cpu->eip = entry_eip; return;
    }
L_0042e1a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0042e1b8;
        }
L_0042e1b5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0042e1b8: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042e288;
        }
L_0042e1c0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x20cu))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x60u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0042e250;
        }
L_0042e1ea: ;
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx));
        cpu->eax = (uint32_t)(0x2fa0be83u);
        op_imul32_1(cpu, cpu->edx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b6670u))));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)((cpu->esi + 0x2fu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b6674u))));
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
        cpu->ecx = (uint32_t)(cpu->edx);
L_0042e250: ;
        cpu->edx = (uint32_t)(0x2bu);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_0042e288;
        }
L_0042e259: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0xa0a0a0au);
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0xe0e0e0eu);
        cpu->edi = (uint32_t)((cpu->esi + 0x2fu));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_0042e288: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f620u: goto L_0042f620;
        case 0x0042f633u: goto L_0042f633;
        case 0x0042f640u: goto L_0042f640;
        case 0x0042f64au: goto L_0042f64a;
        case 0x0042f654u: goto L_0042f654;
        case 0x0042f65du: goto L_0042f65d;
        case 0x0042f6a7u: goto L_0042f6a7;
        default: cpu->eip = entry_eip; return;
    }
L_0042f620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0042f6a7;
        }
L_0042f633: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0042f6a7;
        }
L_0042f640: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)((cpu->ebx + cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0042f6a7;
        }
L_0042f64a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)((cpu->edi + cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0042f6a7;
        }
L_0042f654: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042f6a7;
        }
L_0042f65d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f0d40u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d10u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0d10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x4f0d10u);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(0x80000000u);
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0042f6a7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_004311f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004311f0u: goto L_004311f0;
        case 0x004311fcu: goto L_004311fc;
        case 0x004311ffu: goto L_004311ff;
        case 0x00431206u: goto L_00431206;
        case 0x00431217u: goto L_00431217;
        case 0x0043121du: goto L_0043121d;
        case 0x00431224u: goto L_00431224;
        case 0x0043122cu: goto L_0043122c;
        case 0x00431236u: goto L_00431236;
        case 0x0043123du: goto L_0043123d;
        case 0x00431242u: goto L_00431242;
        case 0x0043124cu: goto L_0043124c;
        case 0x00431256u: goto L_00431256;
        case 0x0043125fu: goto L_0043125f;
        case 0x0043126eu: goto L_0043126e;
        case 0x00431276u: goto L_00431276;
        case 0x0043128eu: goto L_0043128e;
        case 0x004312aau: goto L_004312aa;
        case 0x004312acu: goto L_004312ac;
        default: cpu->eip = entry_eip; return;
    }
L_004311f0: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00431224;
        }
L_004311fc: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043121d;
        }
L_004311ff: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004312aa;
        }
L_00431206: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004312ac;
        }
L_00431217: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043121d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431224: ;
        op_test32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_004312aa;
        }
L_0043122c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004312aa;
        }
L_00431236: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00431242;
        }
L_0043123d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
L_00431242: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004312aa;
        }
L_0043124c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_004312aa;
        }
L_00431256: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_004312aa;
        }
L_0043125f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004312aa;
        }
L_0043126e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0d6cu))));
        if (CC_E(cpu)) {
            goto L_0043128e;
        }
L_00431276: ;
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x00431289u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043128eu;
        fn_00456660(cpu, 0x00456660u);
        if (__builtin_expect(cpu->eip != 0x0043128eu, 0)) cpu_run_trampoline(cpu, 0x0043128eu);
L_0043128e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fffffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->last_call_va = 0x004312a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004312aau;
        fn_0045bd20(cpu, 0x0045bd20u);
        if (__builtin_expect(cpu->eip != 0x004312aau, 0)) cpu_run_trampoline(cpu, 0x004312aau);
L_004312aa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004312ac: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432880(CPU* cpu, uint32_t entry_eip) {
L_00432880: ;
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_00433ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433ba0u: goto L_00433ba0;
        case 0x00433ba4u: goto L_00433ba4;
        case 0x00433bb2u: goto L_00433bb2;
        default: cpu->eip = entry_eip; return;
    }
L_00433ba0: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00433bb2;
        }
L_00433ba4: ;
        MEM8(cpu, (0x4f1278u)) = (uint8_t)(0xffu);
        MEM8(cpu, (0x4f1270u)) = (uint8_t)(CL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00433bb2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f1270u))));
        MEM8(cpu, (0x4f1270u)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (0x4f1278u)) = (uint8_t)(AL(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434ed0u: goto L_00434ed0;
        case 0x00434edbu: goto L_00434edb;
        case 0x00434ee2u: goto L_00434ee2;
        case 0x00434ef6u: goto L_00434ef6;
        case 0x00434efau: goto L_00434efa;
        case 0x00434f06u: goto L_00434f06;
        case 0x00434f09u: goto L_00434f09;
        default: cpu->eip = entry_eip; return;
    }
L_00434ed0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f64e4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00434f09;
        }
L_00434edb: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x4f5e88u);
L_00434ee2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f64e4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x00434ef1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434ef6u;
        fn_00434e00(cpu, 0x00434e00u);
        if (__builtin_expect(cpu->eip != 0x00434ef6u, 0)) cpu_run_trampoline(cpu, 0x00434ef6u);
L_00434ef6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00434f09;
        }
L_00434efa: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4f5ed0u));
        if (CC_L(cpu)) {
            goto L_00434ee2;
        }
L_00434f06: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00434f09: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00437620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437620u: goto L_00437620;
        case 0x00437633u: goto L_00437633;
        case 0x00437637u: goto L_00437637;
        case 0x0043764bu: goto L_0043764b;
        case 0x0043764fu: goto L_0043764f;
        case 0x00437656u: goto L_00437656;
        case 0x0043765bu: goto L_0043765b;
        case 0x00437664u: goto L_00437664;
        case 0x0043767du: goto L_0043767d;
        case 0x00437681u: goto L_00437681;
        case 0x00437694u: goto L_00437694;
        default: cpu->eip = entry_eip; return;
    }
L_00437620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0043762eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437633u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00437633u, 0)) cpu_run_trampoline(cpu, 0x00437633u);
L_00437633: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00437694;
        }
L_00437637: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4dbc28u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00437694;
        }
L_0043764b: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00437681;
        }
L_0043764f: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_B(cpu)) {
            goto L_00437694;
        }
L_00437656: ;
        cpu->ebx = (uint32_t)(0x4b7b38u);
L_0043765b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043765fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437664u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x00437664u, 0)) cpu_run_trampoline(cpu, 0x00437664u);
L_00437664: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4dbc28u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0043765b;
        }
L_0043767d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00437681: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4b7b38u)));
        cpu->last_call_va = 0x0043768fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437694u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x00437694u, 0)) cpu_run_trampoline(cpu, 0x00437694u);
L_00437694: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00439d20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00439d20u: goto L_00439d20;
        case 0x00439d31u: goto L_00439d31;
        case 0x00439d36u: goto L_00439d36;
        case 0x00439d45u: goto L_00439d45;
        case 0x00439d49u: goto L_00439d49;
        case 0x00439d58u: goto L_00439d58;
        case 0x00439d67u: goto L_00439d67;
        case 0x00439d6bu: goto L_00439d6b;
        case 0x00439d7au: goto L_00439d7a;
        case 0x00439d7fu: goto L_00439d7f;
        case 0x00439d84u: goto L_00439d84;
        case 0x00439d88u: goto L_00439d88;
        case 0x00439d92u: goto L_00439d92;
        case 0x00439d96u: goto L_00439d96;
        case 0x00439da5u: goto L_00439da5;
        case 0x00439db0u: goto L_00439db0;
        case 0x00439dc7u: goto L_00439dc7;
        case 0x00439dd8u: goto L_00439dd8;
        case 0x00439debu: goto L_00439deb;
        case 0x00439df4u: goto L_00439df4;
        case 0x00439e03u: goto L_00439e03;
        case 0x00439e08u: goto L_00439e08;
        case 0x00439e20u: goto L_00439e20;
        case 0x00439e33u: goto L_00439e33;
        case 0x00439e44u: goto L_00439e44;
        case 0x00439e57u: goto L_00439e57;
        case 0x00439e60u: goto L_00439e60;
        case 0x00439e70u: goto L_00439e70;
        case 0x00439e75u: goto L_00439e75;
        case 0x00439e87u: goto L_00439e87;
        case 0x00439e8bu: goto L_00439e8b;
        case 0x00439e9au: goto L_00439e9a;
        case 0x00439e9fu: goto L_00439e9f;
        case 0x00439ea4u: goto L_00439ea4;
        case 0x00439ea9u: goto L_00439ea9;
        case 0x00439ec2u: goto L_00439ec2;
        case 0x00439ed9u: goto L_00439ed9;
        case 0x00439eddu: goto L_00439edd;
        case 0x00439eecu: goto L_00439eec;
        case 0x00439efbu: goto L_00439efb;
        case 0x00439f00u: goto L_00439f00;
        case 0x00439f04u: goto L_00439f04;
        case 0x00439f13u: goto L_00439f13;
        case 0x00439f24u: goto L_00439f24;
        case 0x00439f35u: goto L_00439f35;
        case 0x00439f47u: goto L_00439f47;
        case 0x00439f50u: goto L_00439f50;
        case 0x00439f5fu: goto L_00439f5f;
        case 0x00439f64u: goto L_00439f64;
        case 0x00439f7cu: goto L_00439f7c;
        case 0x00439f92u: goto L_00439f92;
        case 0x00439f96u: goto L_00439f96;
        case 0x00439fa5u: goto L_00439fa5;
        case 0x00439facu: goto L_00439fac;
        case 0x00439fb6u: goto L_00439fb6;
        case 0x00439fbfu: goto L_00439fbf;
        case 0x00439fc8u: goto L_00439fc8;
        case 0x00439fd1u: goto L_00439fd1;
        case 0x00439fdau: goto L_00439fda;
        case 0x00439fe3u: goto L_00439fe3;
        case 0x00439fecu: goto L_00439fec;
        case 0x0043a00eu: goto L_0043a00e;
        case 0x0043a012u: goto L_0043a012;
        case 0x0043a021u: goto L_0043a021;
        case 0x0043a026u: goto L_0043a026;
        case 0x0043a02bu: goto L_0043a02b;
        case 0x0043a030u: goto L_0043a030;
        case 0x0043a035u: goto L_0043a035;
        case 0x0043a039u: goto L_0043a039;
        case 0x0043a048u: goto L_0043a048;
        case 0x0043a059u: goto L_0043a059;
        case 0x0043a06au: goto L_0043a06a;
        case 0x0043a075u: goto L_0043a075;
        case 0x0043a07fu: goto L_0043a07f;
        case 0x0043a083u: goto L_0043a083;
        case 0x0043a092u: goto L_0043a092;
        case 0x0043a09eu: goto L_0043a09e;
        case 0x0043a0aeu: goto L_0043a0ae;
        case 0x0043a0b2u: goto L_0043a0b2;
        case 0x0043a0c3u: goto L_0043a0c3;
        case 0x0043a0d5u: goto L_0043a0d5;
        case 0x0043a0deu: goto L_0043a0de;
        case 0x0043a0edu: goto L_0043a0ed;
        case 0x0043a0f2u: goto L_0043a0f2;
        case 0x0043a104u: goto L_0043a104;
        case 0x0043a108u: goto L_0043a108;
        case 0x0043a117u: goto L_0043a117;
        case 0x0043a119u: goto L_0043a119;
        case 0x0043a11fu: goto L_0043a11f;
        case 0x0043a129u: goto L_0043a129;
        case 0x0043a133u: goto L_0043a133;
        case 0x0043a149u: goto L_0043a149;
        case 0x0043a194u: goto L_0043a194;
        case 0x0043a19bu: goto L_0043a19b;
        case 0x0043a1a0u: goto L_0043a1a0;
        case 0x0043a1aau: goto L_0043a1aa;
        case 0x0043a1b1u: goto L_0043a1b1;
        case 0x0043a1b6u: goto L_0043a1b6;
        case 0x0043a1bbu: goto L_0043a1bb;
        case 0x0043a1c2u: goto L_0043a1c2;
        case 0x0043a1c7u: goto L_0043a1c7;
        case 0x0043a1ceu: goto L_0043a1ce;
        case 0x0043a1d2u: goto L_0043a1d2;
        case 0x0043a1e1u: goto L_0043a1e1;
        case 0x0043a1e8u: goto L_0043a1e8;
        case 0x0043a1edu: goto L_0043a1ed;
        case 0x0043a1f2u: goto L_0043a1f2;
        case 0x0043a1f9u: goto L_0043a1f9;
        case 0x0043a1feu: goto L_0043a1fe;
        case 0x0043a203u: goto L_0043a203;
        case 0x0043a233u: goto L_0043a233;
        case 0x0043a23fu: goto L_0043a23f;
        case 0x0043a242u: goto L_0043a242;
        case 0x0043a247u: goto L_0043a247;
        case 0x0043a24cu: goto L_0043a24c;
        case 0x0043a251u: goto L_0043a251;
        case 0x0043a256u: goto L_0043a256;
        case 0x0043a25bu: goto L_0043a25b;
        case 0x0043a260u: goto L_0043a260;
        case 0x0043a265u: goto L_0043a265;
        case 0x0043a269u: goto L_0043a269;
        case 0x0043a26eu: goto L_0043a26e;
        case 0x0043a272u: goto L_0043a272;
        case 0x0043a279u: goto L_0043a279;
        case 0x0043a27eu: goto L_0043a27e;
        case 0x0043a282u: goto L_0043a282;
        case 0x0043a289u: goto L_0043a289;
        case 0x0043a28bu: goto L_0043a28b;
        case 0x0043a290u: goto L_0043a290;
        case 0x0043a298u: goto L_0043a298;
        case 0x0043a2a1u: goto L_0043a2a1;
        case 0x0043a2a6u: goto L_0043a2a6;
        case 0x0043a2b9u: goto L_0043a2b9;
        case 0x0043a2cau: goto L_0043a2ca;
        case 0x0043a2d1u: goto L_0043a2d1;
        case 0x0043a2d6u: goto L_0043a2d6;
        case 0x0043a2dau: goto L_0043a2da;
        case 0x0043a2dfu: goto L_0043a2df;
        case 0x0043a2e4u: goto L_0043a2e4;
        case 0x0043a2e8u: goto L_0043a2e8;
        case 0x0043a2edu: goto L_0043a2ed;
        case 0x0043a2f6u: goto L_0043a2f6;
        case 0x0043a2fbu: goto L_0043a2fb;
        case 0x0043a300u: goto L_0043a300;
        case 0x0043a305u: goto L_0043a305;
        case 0x0043a309u: goto L_0043a309;
        case 0x0043a30eu: goto L_0043a30e;
        case 0x0043a317u: goto L_0043a317;
        case 0x0043a31cu: goto L_0043a31c;
        case 0x0043a321u: goto L_0043a321;
        case 0x0043a329u: goto L_0043a329;
        case 0x0043a32eu: goto L_0043a32e;
        case 0x0043a333u: goto L_0043a333;
        case 0x0043a33du: goto L_0043a33d;
        case 0x0043a342u: goto L_0043a342;
        case 0x0043a350u: goto L_0043a350;
        case 0x0043a35au: goto L_0043a35a;
        case 0x0043a35fu: goto L_0043a35f;
        case 0x0043a36du: goto L_0043a36d;
        case 0x0043a377u: goto L_0043a377;
        case 0x0043a37cu: goto L_0043a37c;
        case 0x0043a381u: goto L_0043a381;
        case 0x0043a397u: goto L_0043a397;
        case 0x0043a3aeu: goto L_0043a3ae;
        case 0x0043a3b6u: goto L_0043a3b6;
        case 0x0043a3c1u: goto L_0043a3c1;
        case 0x0043a3cdu: goto L_0043a3cd;
        case 0x0043a3e4u: goto L_0043a3e4;
        case 0x0043a3ecu: goto L_0043a3ec;
        case 0x0043a3f1u: goto L_0043a3f1;
        case 0x0043a3f9u: goto L_0043a3f9;
        case 0x0043a405u: goto L_0043a405;
        case 0x0043a416u: goto L_0043a416;
        case 0x0043a41bu: goto L_0043a41b;
        case 0x0043a427u: goto L_0043a427;
        case 0x0043a438u: goto L_0043a438;
        case 0x0043a43du: goto L_0043a43d;
        case 0x0043a448u: goto L_0043a448;
        case 0x0043a44fu: goto L_0043a44f;
        case 0x0043a454u: goto L_0043a454;
        case 0x0043a459u: goto L_0043a459;
        case 0x0043a465u: goto L_0043a465;
        case 0x0043a46bu: goto L_0043a46b;
        case 0x0043a470u: goto L_0043a470;
        case 0x0043a47cu: goto L_0043a47c;
        case 0x0043a484u: goto L_0043a484;
        case 0x0043a499u: goto L_0043a499;
        case 0x0043a49eu: goto L_0043a49e;
        case 0x0043a4a9u: goto L_0043a4a9;
        case 0x0043a4b4u: goto L_0043a4b4;
        case 0x0043a4bau: goto L_0043a4ba;
        case 0x0043a4bfu: goto L_0043a4bf;
        case 0x0043a4cbu: goto L_0043a4cb;
        case 0x0043a4d0u: goto L_0043a4d0;
        case 0x0043a4e8u: goto L_0043a4e8;
        case 0x0043a4f4u: goto L_0043a4f4;
        case 0x0043a4f9u: goto L_0043a4f9;
        case 0x0043a4feu: goto L_0043a4fe;
        case 0x0043a508u: goto L_0043a508;
        case 0x0043a51eu: goto L_0043a51e;
        case 0x0043a524u: goto L_0043a524;
        case 0x0043a535u: goto L_0043a535;
        case 0x0043a53au: goto L_0043a53a;
        case 0x0043a543u: goto L_0043a543;
        case 0x0043a548u: goto L_0043a548;
        case 0x0043a54du: goto L_0043a54d;
        case 0x0043a552u: goto L_0043a552;
        case 0x0043a557u: goto L_0043a557;
        case 0x0043a55cu: goto L_0043a55c;
        case 0x0043a560u: goto L_0043a560;
        case 0x0043a56au: goto L_0043a56a;
        case 0x0043a57bu: goto L_0043a57b;
        default: cpu->eip = entry_eip; return;
    }
L_00439d20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1c0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00439d2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d31u;
        fn_0045eed0(cpu, 0x0045eed0u);
        if (__builtin_expect(cpu->eip != 0x00439d31u, 0)) cpu_run_trampoline(cpu, 0x00439d31u);
L_00439d31: ;
        cpu->last_call_va = 0x00439d31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d36u;
        fn_0043fd00(cpu, 0x0043fd00u);
        if (__builtin_expect(cpu->eip != 0x00439d36u, 0)) cpu_run_trampoline(cpu, 0x00439d36u);
L_00439d36: ;
        cpu->edx = (uint32_t)(0x32u);
        cpu->ecx = (uint32_t)(0x4f0420u);
        cpu->last_call_va = 0x00439d40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d45u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x00439d45u, 0)) cpu_run_trampoline(cpu, 0x00439d45u);
L_00439d45: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439d58;
        }
L_00439d49: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b821cu);
        cpu->last_call_va = 0x00439d53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d58u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439d58u, 0)) cpu_run_trampoline(cpu, 0x00439d58u);
L_00439d58: ;
        cpu->edx = (uint32_t)(0x32u);
        cpu->ecx = (uint32_t)(0x4f0590u);
        cpu->last_call_va = 0x00439d62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d67u;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x00439d67u, 0)) cpu_run_trampoline(cpu, 0x00439d67u);
L_00439d67: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439d7a;
        }
L_00439d6b: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b81d0u);
        cpu->last_call_va = 0x00439d75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d7au;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439d7au, 0)) cpu_run_trampoline(cpu, 0x00439d7au);
L_00439d7a: ;
        cpu->last_call_va = 0x00439d7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d7fu;
        fn_004368a0(cpu, 0x004368a0u);
        if (__builtin_expect(cpu->eip != 0x00439d7fu, 0)) cpu_run_trampoline(cpu, 0x00439d7fu);
L_00439d7f: ;
        cpu->last_call_va = 0x00439d7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d84u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00439d84u, 0)) cpu_run_trampoline(cpu, 0x00439d84u);
L_00439d84: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439da5;
        }
L_00439d88: ;
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x00439d8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d92u;
        fn_00420b20(cpu, 0x00420b20u);
        if (__builtin_expect(cpu->eip != 0x00439d92u, 0)) cpu_run_trampoline(cpu, 0x00439d92u);
L_00439d92: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00439da5;
        }
L_00439d96: ;
        cpu->edx = (uint32_t)(0x4cca20u);
        cpu->ecx = (uint32_t)(0x54f238u);
        cpu->last_call_va = 0x00439da0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439da5u;
        fn_0041cbf0(cpu, 0x0041cbf0u);
        if (__builtin_expect(cpu->eip != 0x00439da5u, 0)) cpu_run_trampoline(cpu, 0x00439da5u);
L_00439da5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00439e03;
        }
L_00439db0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8100u);
        cpu->edx = (uint32_t)(0x4b8354u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->last_call_va = 0x00439dc2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439dc7u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x00439dc7u, 0)) cpu_run_trampoline(cpu, 0x00439dc7u);
L_00439dc7: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->last_call_va = 0x00439dd3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439dd8u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00439dd8u, 0)) cpu_run_trampoline(cpu, 0x00439dd8u);
L_00439dd8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439de6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439debu;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x00439debu, 0)) cpu_run_trampoline(cpu, 0x00439debu);
L_00439deb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f684cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00439e03;
        }
L_00439df4: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b832cu);
        cpu->last_call_va = 0x00439dfeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e03u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439e03u, 0)) cpu_run_trampoline(cpu, 0x00439e03u);
L_00439e03: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00439e08;
L_00439e08: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f685cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f684cu)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00439e20;
L_00439e20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8100u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->last_call_va = 0x00439e2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e33u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x00439e33u, 0)) cpu_run_trampoline(cpu, 0x00439e33u);
L_00439e33: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->last_call_va = 0x00439e3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e44u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00439e44u, 0)) cpu_run_trampoline(cpu, 0x00439e44u);
L_00439e44: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00439e52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e57u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x00439e57u, 0)) cpu_run_trampoline(cpu, 0x00439e57u);
L_00439e57: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f6848u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00439e75;
        }
L_00439e60: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->last_call_va = 0x00439e6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e70u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439e70u, 0)) cpu_run_trampoline(cpu, 0x00439e70u);
L_00439e70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6848u)));
L_00439e75: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b66fcu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00439e82u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e87u;
        fn_00432910(cpu, 0x00432910u);
        if (__builtin_expect(cpu->eip != 0x00439e87u, 0)) cpu_run_trampoline(cpu, 0x00439e87u);
L_00439e87: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439e9a;
        }
L_00439e8b: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b82f0u);
        cpu->last_call_va = 0x00439e95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e9au;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439e9au, 0)) cpu_run_trampoline(cpu, 0x00439e9au);
L_00439e9a: ;
        cpu->last_call_va = 0x00439e9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439e9fu;
        fn_00436a50(cpu, 0x00436a50u);
        if (__builtin_expect(cpu->eip != 0x00439e9fu, 0)) cpu_run_trampoline(cpu, 0x00439e9fu);
L_00439e9f: ;
        cpu->last_call_va = 0x00439e9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439ea4u;
        fn_00465870(cpu, 0x00465870u);
        if (__builtin_expect(cpu->eip != 0x00439ea4u, 0)) cpu_run_trampoline(cpu, 0x00439ea4u);
L_00439ea4: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00439ea9;
L_00439ea9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u))));
        MEM32(cpu, (0x4f113cu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00439ec2;
L_00439ec2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        MEM32(cpu, (0x4f1140u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1150u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00439ed4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439ed9u;
        fn_00410520(cpu, 0x00410520u);
        if (__builtin_expect(cpu->eip != 0x00439ed9u, 0)) cpu_run_trampoline(cpu, 0x00439ed9u);
L_00439ed9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439eec;
        }
L_00439edd: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fd8u);
        cpu->last_call_va = 0x00439ee7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439eecu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439eecu, 0)) cpu_run_trampoline(cpu, 0x00439eecu);
L_00439eec: ;
        MEM32(cpu, (0x4f1140u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439ef6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439efbu;
        fn_00445400(cpu, 0x00445400u);
        if (__builtin_expect(cpu->eip != 0x00439efbu, 0)) cpu_run_trampoline(cpu, 0x00439efbu);
L_00439efb: ;
        cpu->last_call_va = 0x00439efbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439f00u;
        fn_00433d20(cpu, 0x00433d20u);
        if (__builtin_expect(cpu->eip != 0x00439f00u, 0)) cpu_run_trampoline(cpu, 0x00439f00u);
L_00439f00: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439f13;
        }
L_00439f04: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b82c8u);
        cpu->last_call_va = 0x00439f0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439f13u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439f13u, 0)) cpu_run_trampoline(cpu, 0x00439f13u);
L_00439f13: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x4b8048u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->last_call_va = 0x00439f1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439f24u;
        fn_004335e0(cpu, 0x004335e0u);
        if (__builtin_expect(cpu->eip != 0x00439f24u, 0)) cpu_run_trampoline(cpu, 0x00439f24u);
L_00439f24: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->last_call_va = 0x00439f30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439f35u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00439f35u, 0)) cpu_run_trampoline(cpu, 0x00439f35u);
L_00439f35: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00439f42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439f47u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x00439f47u, 0)) cpu_run_trampoline(cpu, 0x00439f47u);
L_00439f47: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f6850u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00439f5f;
        }
L_00439f50: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b801cu);
        cpu->last_call_va = 0x00439f5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439f5fu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439f5fu, 0)) cpu_run_trampoline(cpu, 0x00439f5fu);
L_00439f5f: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00439f64;
L_00439f64: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b7c38u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4f6850u)))));
        MEM32(cpu, (0x4f6850u)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00439f7c;
L_00439f7c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6850u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x00439f8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439f92u;
        fn_00432910(cpu, 0x00432910u);
        if (__builtin_expect(cpu->eip != 0x00439f92u, 0)) cpu_run_trampoline(cpu, 0x00439f92u);
L_00439f92: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439fa5;
        }
L_00439f96: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8050u);
        cpu->last_call_va = 0x00439fa0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fa5u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x00439fa5u, 0)) cpu_run_trampoline(cpu, 0x00439fa5u);
L_00439fa5: ;
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x00439fa7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439facu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439facu, 0)) cpu_run_trampoline(cpu, 0x00439facu);
L_00439fac: ;
        SET_CL(cpu, (uint8_t)(0x10u));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->last_call_va = 0x00439fb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fb6u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439fb6u, 0)) cpu_run_trampoline(cpu, 0x00439fb6u);
L_00439fb6: ;
        SET_CL(cpu, (uint8_t)(0xfu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00439fbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fbfu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439fbfu, 0)) cpu_run_trampoline(cpu, 0x00439fbfu);
L_00439fbf: ;
        SET_CL(cpu, (uint8_t)(0xeu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00439fc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fc8u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439fc8u, 0)) cpu_run_trampoline(cpu, 0x00439fc8u);
L_00439fc8: ;
        SET_CL(cpu, (uint8_t)(0xcu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00439fccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fd1u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439fd1u, 0)) cpu_run_trampoline(cpu, 0x00439fd1u);
L_00439fd1: ;
        SET_CL(cpu, (uint8_t)(0xau));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00439fd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fdau;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439fdau, 0)) cpu_run_trampoline(cpu, 0x00439fdau);
L_00439fda: ;
        SET_CL(cpu, (uint8_t)(0x9u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00439fdeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fe3u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439fe3u, 0)) cpu_run_trampoline(cpu, 0x00439fe3u);
L_00439fe3: ;
        SET_CL(cpu, (uint8_t)(0x8u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00439fe7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439fecu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00439fecu, 0)) cpu_run_trampoline(cpu, 0x00439fecu);
L_00439fec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        cpu->edx = (uint32_t)((cpu->edi + cpu->eax + 0xfau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x800u);
        cpu->last_call_va = 0x0043a009u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a00eu;
        fn_00432660(cpu, 0x00432660u);
        if (__builtin_expect(cpu->eip != 0x0043a00eu, 0)) cpu_run_trampoline(cpu, 0x0043a00eu);
L_0043a00e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a021;
        }
L_0043a012: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fd8u);
        cpu->last_call_va = 0x0043a01cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a021u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043a021u, 0)) cpu_run_trampoline(cpu, 0x0043a021u);
L_0043a021: ;
        cpu->last_call_va = 0x0043a021u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a026u;
        fn_004368e0(cpu, 0x004368e0u);
        if (__builtin_expect(cpu->eip != 0x0043a026u, 0)) cpu_run_trampoline(cpu, 0x0043a026u);
L_0043a026: ;
        cpu->last_call_va = 0x0043a026u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a02bu;
        fn_0042f5b0(cpu, 0x0042f5b0u);
        if (__builtin_expect(cpu->eip != 0x0043a02bu, 0)) cpu_run_trampoline(cpu, 0x0043a02bu);
L_0043a02b: ;
        cpu->last_call_va = 0x0043a02bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a030u;
        fn_00436990(cpu, 0x00436990u);
        if (__builtin_expect(cpu->eip != 0x0043a030u, 0)) cpu_run_trampoline(cpu, 0x0043a030u);
L_0043a030: ;
        cpu->last_call_va = 0x0043a030u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a035u;
        fn_0045d4c0(cpu, 0x0045d4c0u);
        if (__builtin_expect(cpu->eip != 0x0043a035u, 0)) cpu_run_trampoline(cpu, 0x0043a035u);
L_0043a035: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a048;
        }
L_0043a039: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b82a0u);
        cpu->last_call_va = 0x0043a043u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a048u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043a048u, 0)) cpu_run_trampoline(cpu, 0x0043a048u);
L_0043a048: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x4b8008u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->last_call_va = 0x0043a054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a059u;
        fn_004335e0(cpu, 0x004335e0u);
        if (__builtin_expect(cpu->eip != 0x0043a059u, 0)) cpu_run_trampoline(cpu, 0x0043a059u);
L_0043a059: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->last_call_va = 0x0043a065u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a06au;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043a06au, 0)) cpu_run_trampoline(cpu, 0x0043a06au);
L_0043a06a: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->last_call_va = 0x0043a070u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a075u;
        fn_004642a0(cpu, 0x004642a0u);
        if (__builtin_expect(cpu->eip != 0x0043a075u, 0)) cpu_run_trampoline(cpu, 0x0043a075u);
L_0043a075: ;
        cpu->ecx = (uint32_t)(0x4b2240u);
        cpu->last_call_va = 0x0043a07au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a07fu;
        fn_00431740(cpu, 0x00431740u);
        if (__builtin_expect(cpu->eip != 0x0043a07fu, 0)) cpu_run_trampoline(cpu, 0x0043a07fu);
L_0043a07f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a092;
        }
L_0043a083: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b7fa8u);
        cpu->last_call_va = 0x0043a08du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a092u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043a092u, 0)) cpu_run_trampoline(cpu, 0x0043a092u);
L_0043a092: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f6854u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043a11f;
        }
L_0043a09e: ;
        cpu->edx = (uint32_t)(0x4b8298u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->last_call_va = 0x0043a0a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a0aeu;
        fn_00433a60(cpu, 0x00433a60u);
        if (__builtin_expect(cpu->eip != 0x0043a0aeu, 0)) cpu_run_trampoline(cpu, 0x0043a0aeu);
L_0043a0ae: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a119;
        }
L_0043a0b2: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe50u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->last_call_va = 0x0043a0beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a0c3u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0043a0c3u, 0)) cpu_run_trampoline(cpu, 0x0043a0c3u);
L_0043a0c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4af820u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff40u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043a0d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a0d5u;
        fn_00432650(cpu, 0x00432650u);
        if (__builtin_expect(cpu->eip != 0x0043a0d5u, 0)) cpu_run_trampoline(cpu, 0x0043a0d5u);
L_0043a0d5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f6854u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043a0f2;
        }
L_0043a0de: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b801cu);
        cpu->last_call_va = 0x0043a0e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a0edu;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043a0edu, 0)) cpu_run_trampoline(cpu, 0x0043a0edu);
L_0043a0ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6854u)));
L_0043a0f2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6848u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8290u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043a0ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a104u;
        fn_00432910(cpu, 0x00432910u);
        if (__builtin_expect(cpu->eip != 0x0043a104u, 0)) cpu_run_trampoline(cpu, 0x0043a104u);
L_0043a104: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a11f;
        }
L_0043a108: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(0x4b8050u);
        cpu->last_call_va = 0x0043a112u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a117u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043a117u, 0)) cpu_run_trampoline(cpu, 0x0043a117u);
L_0043a117: ;
        goto L_0043a11f;
L_0043a119: ;
        MEM32(cpu, (0x4f6854u)) = (uint32_t)(cpu->esi);
L_0043a11f: ;
        cpu->ecx = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x0043a124u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a129u;
        fn_00436a80(cpu, 0x00436a80u);
        if (__builtin_expect(cpu->eip != 0x0043a129u, 0)) cpu_run_trampoline(cpu, 0x0043a129u);
L_0043a129: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043a12eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a133u;
        fn_00463a20(cpu, 0x00463a20u);
        if (__builtin_expect(cpu->eip != 0x0043a133u, 0)) cpu_run_trampoline(cpu, 0x0043a133u);
L_0043a133: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        MEM32(cpu, (0x4f6828u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043a144u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a149u;
        fn_00463a20(cpu, 0x00463a20u);
        if (__builtin_expect(cpu->eip != 0x0043a149u, 0)) cpu_run_trampoline(cpu, 0x0043a149u);
L_0043a149: ;
        MEM32(cpu, (0x4f682cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(0x471810u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471840u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(0x40000000u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x0043a18fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a194u;
        fn_0042a6e0(cpu, 0x0042a6e0u);
        if (__builtin_expect(cpu->eip != 0x0043a194u, 0)) cpu_run_trampoline(cpu, 0x0043a194u);
L_0043a194: ;
        SET_CL(cpu, (uint8_t)(0x46u));
        cpu->last_call_va = 0x0043a196u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a19bu;
        fn_00436980(cpu, 0x00436980u);
        if (__builtin_expect(cpu->eip != 0x0043a19bu, 0)) cpu_run_trampoline(cpu, 0x0043a19bu);
L_0043a19b: ;
        cpu->last_call_va = 0x0043a19bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1a0u;
        fn_00436990(cpu, 0x00436990u);
        if (__builtin_expect(cpu->eip != 0x0043a1a0u, 0)) cpu_run_trampoline(cpu, 0x0043a1a0u);
L_0043a1a0: ;
        cpu->ecx = (uint32_t)(0xb4u);
        cpu->last_call_va = 0x0043a1a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1aau;
        fn_0043ad70(cpu, 0x0043ad70u);
        if (__builtin_expect(cpu->eip != 0x0043a1aau, 0)) cpu_run_trampoline(cpu, 0x0043a1aau);
L_0043a1aa: ;
        SET_CL(cpu, (uint8_t)(0x4au));
        cpu->last_call_va = 0x0043a1acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1b1u;
        fn_00436980(cpu, 0x00436980u);
        if (__builtin_expect(cpu->eip != 0x0043a1b1u, 0)) cpu_run_trampoline(cpu, 0x0043a1b1u);
L_0043a1b1: ;
        cpu->last_call_va = 0x0043a1b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1b6u;
        fn_00436990(cpu, 0x00436990u);
        if (__builtin_expect(cpu->eip != 0x0043a1b6u, 0)) cpu_run_trampoline(cpu, 0x0043a1b6u);
L_0043a1b6: ;
        cpu->last_call_va = 0x0043a1b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1bbu;
        fn_0043b870(cpu, 0x0043b870u);
        if (__builtin_expect(cpu->eip != 0x0043a1bbu, 0)) cpu_run_trampoline(cpu, 0x0043a1bbu);
L_0043a1bb: ;
        SET_CL(cpu, (uint8_t)(0x4eu));
        cpu->last_call_va = 0x0043a1bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1c2u;
        fn_00436980(cpu, 0x00436980u);
        if (__builtin_expect(cpu->eip != 0x0043a1c2u, 0)) cpu_run_trampoline(cpu, 0x0043a1c2u);
L_0043a1c2: ;
        cpu->last_call_va = 0x0043a1c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1c7u;
        fn_00436990(cpu, 0x00436990u);
        if (__builtin_expect(cpu->eip != 0x0043a1c7u, 0)) cpu_run_trampoline(cpu, 0x0043a1c7u);
L_0043a1c7: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043a1c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1ceu;
        fn_0047c900(cpu, 0x0047c900u);
        if (__builtin_expect(cpu->eip != 0x0043a1ceu, 0)) cpu_run_trampoline(cpu, 0x0043a1ceu);
L_0043a1ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a1e1;
        }
L_0043a1d2: ;
        cpu->edx = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(0x4b8268u);
        cpu->last_call_va = 0x0043a1dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1e1u;
        fn_00438ef0(cpu, 0x00438ef0u);
        if (__builtin_expect(cpu->eip != 0x0043a1e1u, 0)) cpu_run_trampoline(cpu, 0x0043a1e1u);
L_0043a1e1: ;
        SET_CL(cpu, (uint8_t)(0x5fu));
        cpu->last_call_va = 0x0043a1e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1e8u;
        fn_00436980(cpu, 0x00436980u);
        if (__builtin_expect(cpu->eip != 0x0043a1e8u, 0)) cpu_run_trampoline(cpu, 0x0043a1e8u);
L_0043a1e8: ;
        cpu->last_call_va = 0x0043a1e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1edu;
        fn_00436990(cpu, 0x00436990u);
        if (__builtin_expect(cpu->eip != 0x0043a1edu, 0)) cpu_run_trampoline(cpu, 0x0043a1edu);
L_0043a1ed: ;
        cpu->last_call_va = 0x0043a1edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1f2u;
        fn_0043e8d0(cpu, 0x0043e8d0u);
        if (__builtin_expect(cpu->eip != 0x0043a1f2u, 0)) cpu_run_trampoline(cpu, 0x0043a1f2u);
L_0043a1f2: ;
        SET_CL(cpu, (uint8_t)(0x64u));
        cpu->last_call_va = 0x0043a1f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1f9u;
        fn_00436980(cpu, 0x00436980u);
        if (__builtin_expect(cpu->eip != 0x0043a1f9u, 0)) cpu_run_trampoline(cpu, 0x0043a1f9u);
L_0043a1f9: ;
        cpu->last_call_va = 0x0043a1f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a1feu;
        fn_00436990(cpu, 0x00436990u);
        if (__builtin_expect(cpu->eip != 0x0043a1feu, 0)) cpu_run_trampoline(cpu, 0x0043a1feu);
L_0043a1fe: ;
        cpu->last_call_va = 0x0043a1feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a203u;
        fn_00436a50(cpu, 0x00436a50u);
        if (__builtin_expect(cpu->eip != 0x0043a203u, 0)) cpu_run_trampoline(cpu, 0x0043a203u);
L_0043a203: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)(0xbfffffffu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5aacu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0043a242;
        }
L_0043a233: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6830u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043a242;
        }
L_0043a23f: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_0043a242: ;
        cpu->last_call_va = 0x0043a242u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a247u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043a247u, 0)) cpu_run_trampoline(cpu, 0x0043a247u);
L_0043a247: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043a289;
        }
L_0043a24c: ;
        cpu->last_call_va = 0x0043a24cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a251u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043a251u, 0)) cpu_run_trampoline(cpu, 0x0043a251u);
L_0043a251: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0043a289;
        }
L_0043a256: ;
        cpu->last_call_va = 0x0043a256u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a25bu;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043a25bu, 0)) cpu_run_trampoline(cpu, 0x0043a25bu);
L_0043a25b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0043a289;
        }
L_0043a260: ;
        cpu->last_call_va = 0x0043a260u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a265u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x0043a265u, 0)) cpu_run_trampoline(cpu, 0x0043a265u);
L_0043a265: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a279;
        }
L_0043a269: ;
        cpu->last_call_va = 0x0043a269u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a26eu;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x0043a26eu, 0)) cpu_run_trampoline(cpu, 0x0043a26eu);
L_0043a26e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a290;
        }
L_0043a272: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_0043a28b;
L_0043a279: ;
        cpu->last_call_va = 0x0043a279u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a27eu;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x0043a27eu, 0)) cpu_run_trampoline(cpu, 0x0043a27eu);
L_0043a27e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a290;
        }
L_0043a282: ;
        cpu->ecx = (uint32_t)(0x2u);
        goto L_0043a28b;
L_0043a289: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0043a28b: ;
        cpu->last_call_va = 0x0043a28bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a290u;
        fn_00408bf0(cpu, 0x00408bf0u);
        if (__builtin_expect(cpu->eip != 0x0043a290u, 0)) cpu_run_trampoline(cpu, 0x0043a290u);
L_0043a290: ;
        op_cmp32(cpu, MEM32(cpu, (0x55546cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043a2a1;
        }
L_0043a298: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043a2a1: ;
        cpu->last_call_va = 0x0043a2a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2a6u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0043a2a6u, 0)) cpu_run_trampoline(cpu, 0x0043a2a6u);
L_0043a2a6: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x3u);
        op_idiv32(cpu, cpu->ecx);
        MEM32(cpu, (0x4f681cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043a2b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2b9u;
        fn_0043a590(cpu, 0x0043a590u);
        if (__builtin_expect(cpu->eip != 0x0043a2b9u, 0)) cpu_run_trampoline(cpu, 0x0043a2b9u);
L_0043a2b9: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        MEM32(cpu, (0x4f6a34u)) = (uint32_t)(0x4b6cf0u);
        cpu->last_call_va = 0x0043a2c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2cau;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043a2cau, 0)) cpu_run_trampoline(cpu, 0x0043a2cau);
L_0043a2ca: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043a2ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2d1u;
        fn_0043db80(cpu, 0x0043db80u);
        if (__builtin_expect(cpu->eip != 0x0043a2d1u, 0)) cpu_run_trampoline(cpu, 0x0043a2d1u);
L_0043a2d1: ;
        cpu->last_call_va = 0x0043a2d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2d6u;
        fn_00436bc0(cpu, 0x00436bc0u);
        if (__builtin_expect(cpu->eip != 0x0043a2d6u, 0)) cpu_run_trampoline(cpu, 0x0043a2d6u);
L_0043a2d6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a2f6;
        }
L_0043a2da: ;
        cpu->last_call_va = 0x0043a2dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2dfu;
        fn_00433c80(cpu, 0x00433c80u);
        if (__builtin_expect(cpu->eip != 0x0043a2dfu, 0)) cpu_run_trampoline(cpu, 0x0043a2dfu);
L_0043a2df: ;
        cpu->last_call_va = 0x0043a2dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2e4u;
        fn_004371c0(cpu, 0x004371c0u);
        if (__builtin_expect(cpu->eip != 0x0043a2e4u, 0)) cpu_run_trampoline(cpu, 0x0043a2e4u);
L_0043a2e4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a2fb;
        }
L_0043a2e8: ;
        cpu->last_call_va = 0x0043a2e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2edu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0043a2edu, 0)) cpu_run_trampoline(cpu, 0x0043a2edu);
L_0043a2ed: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043a2f6: ;
        cpu->last_call_va = 0x0043a2f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a2fbu;
        fn_00433c00(cpu, 0x00433c00u);
        if (__builtin_expect(cpu->eip != 0x0043a2fbu, 0)) cpu_run_trampoline(cpu, 0x0043a2fbu);
L_0043a2fb: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a300;
L_0043a300: ;
        cpu->last_call_va = 0x0043a300u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a305u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043a305u, 0)) cpu_run_trampoline(cpu, 0x0043a305u);
L_0043a305: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a317;
        }
L_0043a309: ;
        cpu->last_call_va = 0x0043a309u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a30eu;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x0043a30eu, 0)) cpu_run_trampoline(cpu, 0x0043a30eu);
L_0043a30e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0043a557;
        }
L_0043a317: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_0043a31c;
L_0043a31c: ;
        cpu->last_call_va = 0x0043a31cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a321u;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0043a321u, 0)) cpu_run_trampoline(cpu, 0x0043a321u);
L_0043a321: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_BE(cpu)) {
            goto L_0043a552;
        }
L_0043a329: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a32e;
L_0043a32e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043a333;
L_0043a333: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab050u));
          cpu->last_call_va = 0x0043a337u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a33du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a33du, 0)) cpu_run_trampoline(cpu, 0x0043a33du); }
L_0043a33d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a342;
L_0043a342: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x1u));
        if (CC_B(cpu)) {
            goto L_0043a552;
        }
L_0043a350: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0043a552;
        }
L_0043a35a: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_0043a35f;
L_0043a35f: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xffffffe8u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0xau));
        if (CC_B(cpu)) {
            goto L_0043a552;
        }
L_0043a36d: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0043a552;
        }
L_0043a377: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a37c;
L_0043a37c: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043a381;
L_0043a381: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a397;
L_0043a397: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6da0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8264u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab220u));
          cpu->last_call_va = 0x0043a3a8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a3aeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a3aeu, 0)) cpu_run_trampoline(cpu, 0x0043a3aeu); }
L_0043a3ae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043a3b6;
L_0043a3b6: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043a3c1;
L_0043a3c1: ;
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(0x204u);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_0043a3cd;
L_0043a3cd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab2b4u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffbcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3202u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x803u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0043a3e2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a3e4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a3e4u, 0)) cpu_run_trampoline(cpu, 0x0043a3e4u); }
L_0043a3e4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043a54d;
        }
L_0043a3ec: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_0043a3f1;
L_0043a3f1: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a3f9;
L_0043a3f9: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x2u);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_0043a405;
L_0043a405: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x400u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80du);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0043a414u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a416u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a416u, 0)) cpu_run_trampoline(cpu, 0x0043a416u); }
L_0043a416: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043a41b;
L_0043a41b: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x3u);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a427;
L_0043a427: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffd0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x814u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0043a436u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a438u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a438u, 0)) cpu_run_trampoline(cpu, 0x0043a438u); }
L_0043a438: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043a43d;
L_0043a43d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->eax);
        if (CC_B(cpu)) {
            goto L_0043a44f;
        }
L_0043a448: ;
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(0x4u);
L_0043a44f: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043a454;
L_0043a454: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_0043a459;
L_0043a459: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->esi = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0043a4ba;
        }
L_0043a465: ;
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffe44u));
L_0043a46b: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_0043a470;
L_0043a470: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x2u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a47c;
L_0043a47c: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_0043a484;
L_0043a484: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x110u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x814u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab2b4u));
          cpu->last_call_va = 0x0043a493u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a499u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a499u, 0)) cpu_run_trampoline(cpu, 0x0043a499u); }
L_0043a499: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043a49e;
L_0043a49e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a4a9;
L_0043a4a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0043a46b;
        }
L_0043a4b4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab2b4u)));
L_0043a4ba: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043a4bf;
L_0043a4bf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x804u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0043a4c9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a4cbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043a4cbu, 0)) cpu_run_trampoline(cpu, 0x0043a4cbu); }
L_0043a4cb: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_0043a4d0;
L_0043a4d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffe48u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffe44u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x400u));
        if (CC_NE(cpu)) {
            goto L_0043a4f4;
        }
L_0043a4e8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffe4cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043a548;
        }
L_0043a4f4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_0043a4f9;
L_0043a4f9: ;
        cpu->last_call_va = 0x0043a4f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a4feu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043a4feu, 0)) cpu_run_trampoline(cpu, 0x0043a4feu);
L_0043a4fe: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_0043a508;
L_0043a508: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edi = (uint32_t)(((cpu->eax * 4u) + 0x553660u));
        cpu->ebx = (uint32_t)(0x9u);
        cpu->esi = (uint32_t)(((cpu->ecx * 4u) + 0x553660u));
L_0043a51e: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_0043a524;
L_0043a524: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043a530u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a535u;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x0043a535u, 0)) cpu_run_trampoline(cpu, 0x0043a535u);
L_0043a535: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_0043a53a;
L_0043a53a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x24u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043a51e;
        }
L_0043a543: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043a548;
L_0043a548: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043a54d;
L_0043a54d: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043a552;
L_0043a552: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_0043a557;
L_0043a557: ;
        cpu->last_call_va = 0x0043a557u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a55cu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043a55cu, 0)) cpu_run_trampoline(cpu, 0x0043a55cu);
L_0043a55c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043a56a;
        }
L_0043a560: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x0043a565u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a56au;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x0043a56au, 0)) cpu_run_trampoline(cpu, 0x0043a56au);
L_0043a56a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x800u);
        cpu->edx = (uint32_t)(0x438580u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043a576u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043a57bu;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0043a57bu, 0)) cpu_run_trampoline(cpu, 0x0043a57bu);
L_0043a57b: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b800u: goto L_0043b800;
        case 0x0043b80au: goto L_0043b80a;
        case 0x0043b80fu: goto L_0043b80f;
        default: cpu->eip = entry_eip; return;
    }
L_0043b800: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6994u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043b80f;
        }
L_0043b80a: ;
        cpu->last_call_va = 0x0043b80au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b80fu;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0043b80fu, 0)) cpu_run_trampoline(cpu, 0x0043b80fu);
L_0043b80f: ;
        MEM32(cpu, (0x4f6994u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c5c0u: goto L_0043c5c0;
        case 0x0043c5cau: goto L_0043c5ca;
        case 0x0043c5cfu: goto L_0043c5cf;
        case 0x0043c5d6u: goto L_0043c5d6;
        case 0x0043c5ddu: goto L_0043c5dd;
        case 0x0043c5e5u: goto L_0043c5e5;
        case 0x0043c5ecu: goto L_0043c5ec;
        case 0x0043c5f8u: goto L_0043c5f8;
        default: cpu->eip = entry_eip; return;
    }
L_0043c5c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(0x4b8c78u);
L_0043c5ca: ;
        op_test8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0043c5ec;
        }
L_0043c5cf: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0043c5d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c5d6u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0043c5d6u, 0)) cpu_run_trampoline(cpu, 0x0043c5d6u);
L_0043c5d6: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x0043c5dau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c5ddu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043c5ddu, 0)) cpu_run_trampoline(cpu, 0x0043c5ddu); }
L_0043c5dd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->last_call_va = 0x0043c5e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c5e5u;
        fn_0043c030(cpu, 0x0043c030u);
        if (__builtin_expect(cpu->eip != 0x0043c5e5u, 0)) cpu_run_trampoline(cpu, 0x0043c5e5u);
L_0043c5e5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c5e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c5ecu;
        fn_004207c0(cpu, 0x004207c0u);
        if (__builtin_expect(cpu->eip != 0x0043c5ecu, 0)) cpu_run_trampoline(cpu, 0x0043c5ecu);
L_0043c5ec: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4b8de0u));
        if (CC_L(cpu)) {
            goto L_0043c5ca;
        }
L_0043c5f8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d850(CPU* cpu, uint32_t entry_eip) {
L_0043d850: ;
        cpu->eax = (uint32_t)(0x1u);
        MEM16(cpu, (0x4f69b8u)) = (uint16_t)(AX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        MEM16(cpu, (0x4f69b0u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        MEM16(cpu, (0x4f69a8u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        MEM16(cpu, (0x4f69a4u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x6u))));
        MEM16(cpu, (0x4f69b4u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x8u))));
        MEM16(cpu, (0x4f69bcu)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        MEM16(cpu, (0x4b8e40u)) = (uint16_t)(CX(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ee40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ee40u: goto L_0043ee40;
        case 0x0043ee5eu: goto L_0043ee5e;
        case 0x0043ee82u: goto L_0043ee82;
        case 0x0043ee98u: goto L_0043ee98;
        case 0x0043eea6u: goto L_0043eea6;
        case 0x0043eeb7u: goto L_0043eeb7;
        case 0x0043eebeu: goto L_0043eebe;
        case 0x0043eec8u: goto L_0043eec8;
        case 0x0043eed0u: goto L_0043eed0;
        case 0x0043eee8u: goto L_0043eee8;
        case 0x0043eef6u: goto L_0043eef6;
        case 0x0043ef03u: goto L_0043ef03;
        case 0x0043ef1du: goto L_0043ef1d;
        case 0x0043ef24u: goto L_0043ef24;
        case 0x0043ef33u: goto L_0043ef33;
        case 0x0043ef40u: goto L_0043ef40;
        case 0x0043ef4au: goto L_0043ef4a;
        case 0x0043ef4fu: goto L_0043ef4f;
        case 0x0043ef5du: goto L_0043ef5d;
        case 0x0043ef65u: goto L_0043ef65;
        case 0x0043ef69u: goto L_0043ef69;
        case 0x0043ef6eu: goto L_0043ef6e;
        case 0x0043ef75u: goto L_0043ef75;
        case 0x0043ef7du: goto L_0043ef7d;
        case 0x0043ef92u: goto L_0043ef92;
        case 0x0043ef99u: goto L_0043ef99;
        case 0x0043efa5u: goto L_0043efa5;
        case 0x0043efacu: goto L_0043efac;
        case 0x0043efb3u: goto L_0043efb3;
        case 0x0043efcbu: goto L_0043efcb;
        case 0x0043efd2u: goto L_0043efd2;
        case 0x0043efd4u: goto L_0043efd4;
        case 0x0043eff7u: goto L_0043eff7;
        case 0x0043f000u: goto L_0043f000;
        case 0x0043f009u: goto L_0043f009;
        case 0x0043f032u: goto L_0043f032;
        case 0x0043f040u: goto L_0043f040;
        case 0x0043f046u: goto L_0043f046;
        case 0x0043f04au: goto L_0043f04a;
        case 0x0043f057u: goto L_0043f057;
        case 0x0043f05eu: goto L_0043f05e;
        case 0x0043f065u: goto L_0043f065;
        case 0x0043f06fu: goto L_0043f06f;
        case 0x0043f07eu: goto L_0043f07e;
        case 0x0043f085u: goto L_0043f085;
        case 0x0043f08bu: goto L_0043f08b;
        case 0x0043f099u: goto L_0043f099;
        case 0x0043f0a9u: goto L_0043f0a9;
        case 0x0043f0b5u: goto L_0043f0b5;
        case 0x0043f0e2u: goto L_0043f0e2;
        case 0x0043f0ecu: goto L_0043f0ec;
        case 0x0043f109u: goto L_0043f109;
        default: cpu->eip = entry_eip; return;
    }
L_0043ee40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043f099;
        }
L_0043ee5e: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x44u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x40u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043f057;
        }
L_0043ee82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x3u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
L_0043ee98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x551b30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f040;
        }
L_0043eea6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebx + 0x551b34u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043eed0;
        }
L_0043eeb7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043eed0;
        }
L_0043eebe: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0043eec3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043eec8u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x0043eec8u, 0)) cpu_run_trampoline(cpu, 0x0043eec8u);
L_0043eec8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043f057;
        }
L_0043eed0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_L(cpu)) {
            goto L_0043f046;
        }
L_0043eee8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x551b30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f046;
        }
L_0043eef6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx)), (uint16_t)(0x0u));
        if (CC_LE(cpu)) {
            goto L_0043f046;
        }
L_0043ef03: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x551b30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffff00u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0043ef24;
        }
L_0043ef1d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043ef1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ef24u;
        fn_004208f0(cpu, 0x004208f0u);
        if (__builtin_expect(cpu->eip != 0x0043ef24u, 0)) cpu_run_trampoline(cpu, 0x0043ef24u);
L_0043ef24: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        { uint32_t _a = (cpu->eax); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0043ef4f;
        }
L_0043ef33: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x10u)), (uint32_t)(0x100u));
        if (CC_L(cpu)) {
            goto L_0043f046;
        }
L_0043ef40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x551b30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043eef6;
        }
L_0043ef4a: ;
        goto L_0043f046;
L_0043ef4f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043ef92;
        }
L_0043ef5d: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x40u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0043ef7d;
        }
L_0043ef65: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0043ef6e;
        }
L_0043ef69: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        goto L_0043ef75;
L_0043ef6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x16u))));
L_0043ef75: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->last_call_va = 0x0043ef78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ef7du;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0043ef7du, 0)) cpu_run_trampoline(cpu, 0x0043ef7du);
L_0043ef7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x2du);
        cpu->last_call_va = 0x0043ef8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ef92u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043ef92u, 0)) cpu_run_trampoline(cpu, 0x0043ef92u);
L_0043ef92: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043efac;
        }
L_0043ef99: ;
        { uint32_t _a = (cpu->eax); MEM16(cpu, _a) = op_dec16(cpu, MEM16(cpu, _a)); }
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_LE(cpu)) {
            goto L_0043efac;
        }
L_0043efa5: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
L_0043efac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043efd4;
        }
L_0043efb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x28u))));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x0u);
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f046;
        }
L_0043efcb: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043efcdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043efd2u;
        fn_00420920(cpu, 0x00420920u);
        if (__builtin_expect(cpu->eip != 0x0043efd2u, 0)) cpu_run_trampoline(cpu, 0x0043efd2u);
L_0043efd2: ;
        goto L_0043f046;
L_0043efd4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b08u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6b08u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f000;
        }
L_0043eff7: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043effbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f000u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x0043f000u, 0)) cpu_run_trampoline(cpu, 0x0043f000u);
L_0043f000: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043f032;
        }
L_0043f009: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6ad4u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f6ad4u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_0043f046;
L_0043f032: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        goto L_0043f046;
L_0043f040: ;
        { uint32_t _a = (cpu->ebx + 0x551b34u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0043f046: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043f057;
        }
L_0043f04a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->edi + 0x8u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043ee98;
        }
L_0043f057: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f08b;
        }
L_0043f05e: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x42u)), (uint16_t)(0x0u));
        if (CC_L(cpu)) {
            goto L_0043f08b;
        }
L_0043f065: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esi = (uint32_t)((cpu->edi + 0x8u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043f08b;
        }
L_0043f06f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->edi + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0043f085;
        }
L_0043f07e: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(0x14u);
L_0043f085: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043f06f;
        }
L_0043f08b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        if (CC_NE(cpu)) {
            goto L_0043ee5e;
        }
L_0043f099: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043f0a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043f0a9u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0043f0a9u, 0)) cpu_run_trampoline(cpu, 0x0043f0a9u);
L_0043f0a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f0e2;
        }
L_0043f0b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0x4f6a88u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a88u)) = (uint32_t)(cpu->eax);
L_0043f0e2: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043f109;
        }
L_0043f0ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
L_0043f109: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00440290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00440290u: goto L_00440290;
        case 0x004402bfu: goto L_004402bf;
        case 0x004402c6u: goto L_004402c6;
        case 0x004402e3u: goto L_004402e3;
        case 0x00440302u: goto L_00440302;
        case 0x00440369u: goto L_00440369;
        case 0x004403a7u: goto L_004403a7;
        case 0x004403cbu: goto L_004403cb;
        case 0x004403f5u: goto L_004403f5;
        case 0x0044040du: goto L_0044040d;
        case 0x00440412u: goto L_00440412;
        case 0x00440416u: goto L_00440416;
        case 0x0044047du: goto L_0044047d;
        case 0x0044048cu: goto L_0044048c;
        case 0x00440491u: goto L_00440491;
        case 0x00440493u: goto L_00440493;
        case 0x004404a0u: goto L_004404a0;
        case 0x004404afu: goto L_004404af;
        case 0x004404b7u: goto L_004404b7;
        case 0x004404c1u: goto L_004404c1;
        case 0x004404c3u: goto L_004404c3;
        case 0x004404c8u: goto L_004404c8;
        case 0x004404d0u: goto L_004404d0;
        case 0x004404e9u: goto L_004404e9;
        case 0x004404f2u: goto L_004404f2;
        case 0x004404fcu: goto L_004404fc;
        case 0x00440501u: goto L_00440501;
        case 0x00440505u: goto L_00440505;
        case 0x0044050fu: goto L_0044050f;
        case 0x00440514u: goto L_00440514;
        case 0x00440518u: goto L_00440518;
        case 0x00440522u: goto L_00440522;
        case 0x00440524u: goto L_00440524;
        case 0x0044052cu: goto L_0044052c;
        case 0x00440536u: goto L_00440536;
        case 0x00440538u: goto L_00440538;
        case 0x00440548u: goto L_00440548;
        case 0x0044054cu: goto L_0044054c;
        case 0x00440556u: goto L_00440556;
        case 0x00440560u: goto L_00440560;
        case 0x00440562u: goto L_00440562;
        case 0x00440572u: goto L_00440572;
        case 0x0044057bu: goto L_0044057b;
        case 0x00440591u: goto L_00440591;
        case 0x00440593u: goto L_00440593;
        case 0x004405a2u: goto L_004405a2;
        case 0x004405b1u: goto L_004405b1;
        case 0x004405bdu: goto L_004405bd;
        case 0x004405ccu: goto L_004405cc;
        case 0x004405d7u: goto L_004405d7;
        case 0x004405e4u: goto L_004405e4;
        case 0x00440620u: goto L_00440620;
        case 0x00440627u: goto L_00440627;
        case 0x0044062eu: goto L_0044062e;
        case 0x00440644u: goto L_00440644;
        case 0x0044064bu: goto L_0044064b;
        case 0x0044065fu: goto L_0044065f;
        case 0x00440667u: goto L_00440667;
        case 0x0044066eu: goto L_0044066e;
        case 0x00440675u: goto L_00440675;
        case 0x0044068bu: goto L_0044068b;
        case 0x00440692u: goto L_00440692;
        case 0x004406a6u: goto L_004406a6;
        case 0x004406b7u: goto L_004406b7;
        case 0x004406c3u: goto L_004406c3;
        case 0x004406ccu: goto L_004406cc;
        case 0x004406d1u: goto L_004406d1;
        case 0x004406d7u: goto L_004406d7;
        case 0x004406dcu: goto L_004406dc;
        case 0x004406e1u: goto L_004406e1;
        case 0x004406ecu: goto L_004406ec;
        case 0x004406f8u: goto L_004406f8;
        case 0x004406fdu: goto L_004406fd;
        case 0x0044070au: goto L_0044070a;
        case 0x00440719u: goto L_00440719;
        case 0x0044071eu: goto L_0044071e;
        case 0x00440729u: goto L_00440729;
        case 0x00440737u: goto L_00440737;
        case 0x0044073cu: goto L_0044073c;
        case 0x00440744u: goto L_00440744;
        case 0x00440749u: goto L_00440749;
        case 0x0044074eu: goto L_0044074e;
        case 0x00440752u: goto L_00440752;
        case 0x0044075au: goto L_0044075a;
        case 0x0044075fu: goto L_0044075f;
        case 0x00440764u: goto L_00440764;
        case 0x00440771u: goto L_00440771;
        case 0x00440774u: goto L_00440774;
        case 0x00440779u: goto L_00440779;
        case 0x0044077du: goto L_0044077d;
        case 0x00440786u: goto L_00440786;
        case 0x00440788u: goto L_00440788;
        case 0x0044078du: goto L_0044078d;
        case 0x00440792u: goto L_00440792;
        case 0x0044079du: goto L_0044079d;
        case 0x004407a4u: goto L_004407a4;
        case 0x004407b1u: goto L_004407b1;
        case 0x004407b7u: goto L_004407b7;
        case 0x004407b9u: goto L_004407b9;
        case 0x004407bdu: goto L_004407bd;
        case 0x004407c6u: goto L_004407c6;
        case 0x004407cbu: goto L_004407cb;
        case 0x004407ceu: goto L_004407ce;
        case 0x004407d8u: goto L_004407d8;
        case 0x004407e2u: goto L_004407e2;
        case 0x004407f1u: goto L_004407f1;
        case 0x004407f6u: goto L_004407f6;
        case 0x00440804u: goto L_00440804;
        case 0x00440813u: goto L_00440813;
        default: cpu->eip = entry_eip; return;
    }
L_00440290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x440u);
        MEM32(cpu, (0x4e2700u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4e2704u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4e2708u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4e270cu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004402bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004402bfu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x004402bfu, 0)) cpu_run_trampoline(cpu, 0x004402bfu);
L_004402bf: ;
        MEM32(cpu, (0x4f6fd4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004402c6: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x88u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fd4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x88u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3b8u));
        if (CC_L(cpu)) {
            goto L_004402c6;
        }
L_004402e3: ;
        MEM32(cpu, (cpu->eax + 0x3b8u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6fd4u)));
        MEM32(cpu, (0x4f6ff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f7010u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004402fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440302u;
        fn_00440820(cpu, 0x00440820u);
        if (__builtin_expect(cpu->eip != 0x00440302u, 0)) cpu_run_trampoline(cpu, 0x00440302u);
L_00440302: ;
        cpu->edi = (uint32_t)(0x4f6de8u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x2u);
        MEM32(cpu, (0x4f6e08u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f6ff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f70ccu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4f6e18u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f6e0cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f6e1cu)) = (uint32_t)(0xffffffffu);
        MEM16(cpu, (0x4f6e78u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (0x4f6e48u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f6e4cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f6e50u)) = (uint32_t)(0xcu);
        MEM32(cpu, (0x4f6e28u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440364u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440369u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00440369u, 0)) cpu_run_trampoline(cpu, 0x00440369u);
L_00440369: ;
        MEM32(cpu, (0x4f6e54u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x74u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x8u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (0x4f6e7au)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x4f6e10u)) = (uint32_t)(cpu->ebx);
        op_rep_stosd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e54u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edx = (uint32_t)(0xcu);
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x4719e0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e54u)));
        cpu->last_call_va = 0x004403a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004403a7u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004403a7u, 0)) cpu_run_trampoline(cpu, 0x004403a7u);
L_004403a7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e54u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fe0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f6fc0u);
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004403c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004403cbu;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x004403cbu, 0)) cpu_run_trampoline(cpu, 0x004403cbu);
L_004403cb: ;
        MEM32(cpu, (0x4f6e58u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x74u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e58u)));
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e58u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(0x3e9u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e58u)));
        cpu->last_call_va = 0x004403f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004403f5u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004403f5u, 0)) cpu_run_trampoline(cpu, 0x004403f5u);
L_004403f5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6e58u)));
        cpu->esi = (uint32_t)(0x40000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x00440408u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044040du;
        fn_004408e0(cpu, 0x004408e0u);
        if (__builtin_expect(cpu->eip != 0x0044040du, 0)) cpu_run_trampoline(cpu, 0x0044040du);
L_0044040d: ;
        cpu->last_call_va = 0x0044040du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440412u;
        fn_00433460(cpu, 0x00433460u);
        if (__builtin_expect(cpu->eip != 0x00440412u, 0)) cpu_run_trampoline(cpu, 0x00440412u);
L_00440412: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440493;
        }
L_00440416: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x8u);
        MEM32(cpu, (0x4f7000u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f6e80u);
        MEM32(cpu, (0x4f7004u)) = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        MEM32(cpu, (0x4f7008u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f700cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->eax = (uint32_t)(0x4f10c0u);
        MEM32(cpu, (cpu->ecx + 0x64u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x64u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0044047d: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x00440487u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044048cu;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x0044048cu, 0)) cpu_run_trampoline(cpu, 0x0044048cu);
L_0044048c: ;
        cpu->last_call_va = 0x0044048cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440491u;
        fn_00475760(cpu, 0x00475760u);
        if (__builtin_expect(cpu->eip != 0x00440491u, 0)) cpu_run_trampoline(cpu, 0x00440491u);
L_00440491: ;
        goto L_0044047d;
L_00440493: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70ccu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->last_call_va = 0x0044049bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004404a0u;
        fn_0042faa0(cpu, 0x0042faa0u);
        if (__builtin_expect(cpu->eip != 0x004404a0u, 0)) cpu_run_trampoline(cpu, 0x004404a0u);
L_004404a0: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x004404aau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004404afu;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x004404afu, 0)) cpu_run_trampoline(cpu, 0x004404afu);
L_004404af: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f6e18u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004404c3;
        }
L_004404b7: ;
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x004404bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004404c1u;
        fn_00442d30(cpu, 0x00442d30u);
        if (__builtin_expect(cpu->eip != 0x004404c1u, 0)) cpu_run_trampoline(cpu, 0x004404c1u);
L_004404c1: ;
        goto L_004404a0;
L_004404c3: ;
        cpu->last_call_va = 0x004404c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004404c8u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x004404c8u, 0)) cpu_run_trampoline(cpu, 0x004404c8u);
L_004404c8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00440804;
        }
L_004404d0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e90u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00440593;
        }
L_004404e9: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6e78u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00440501;
        }
L_004404f2: ;
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x004404f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004404fcu;
        fn_00443f50(cpu, 0x00443f50u);
        if (__builtin_expect(cpu->eip != 0x004404fcu, 0)) cpu_run_trampoline(cpu, 0x004404fcu);
L_004404fc: ;
        goto L_004405a2;
L_00440501: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00440514;
        }
L_00440505: ;
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x0044050au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044050fu;
        fn_00443d60(cpu, 0x00443d60u);
        if (__builtin_expect(cpu->eip != 0x0044050fu, 0)) cpu_run_trampoline(cpu, 0x0044050fu);
L_0044050f: ;
        goto L_004405a2;
L_00440514: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00440524;
        }
L_00440518: ;
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x0044051du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440522u;
        fn_00443ea0(cpu, 0x00443ea0u);
        if (__builtin_expect(cpu->eip != 0x00440522u, 0)) cpu_run_trampoline(cpu, 0x00440522u);
L_00440522: ;
        goto L_004405a2;
L_00440524: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f6e28u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00440538;
        }
L_0044052c: ;
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x00440531u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440536u;
        fn_00441c50(cpu, 0x00441c50u);
        if (__builtin_expect(cpu->eip != 0x00440536u, 0)) cpu_run_trampoline(cpu, 0x00440536u);
L_00440536: ;
        goto L_004405a2;
L_00440538: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e54u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x00440543u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440548u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00440548u, 0)) cpu_run_trampoline(cpu, 0x00440548u);
L_00440548: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00440562;
        }
L_0044054c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e0cu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00440562;
        }
L_00440556: ;
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x0044055bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440560u;
        fn_00441760(cpu, 0x00441760u);
        if (__builtin_expect(cpu->eip != 0x00440560u, 0)) cpu_run_trampoline(cpu, 0x00440560u);
L_00440560: ;
        goto L_004405a2;
L_00440562: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6e50u)));
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x0044056du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440572u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00440572u, 0)) cpu_run_trampoline(cpu, 0x00440572u);
L_00440572: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004405a2;
        }
L_0044057b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e54u)));
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0044058cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440591u;
        fn_00444820(cpu, 0x00444820u);
        if (__builtin_expect(cpu->eip != 0x00440591u, 0)) cpu_run_trampoline(cpu, 0x00440591u);
L_00440591: ;
        goto L_004405a2;
L_00440593: ;
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x0044059du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004405a2u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004405a2u, 0)) cpu_run_trampoline(cpu, 0x004405a2u);
L_004405a2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f700cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x52u));
        if (CC_NE(cpu)) {
            goto L_004406d7;
        }
L_004405b1: ;
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(0x0u);
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->last_call_va = 0x004405b8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004405bdu;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x004405bdu, 0)) cpu_run_trampoline(cpu, 0x004405bdu);
L_004405bd: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9a8u))));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004405c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004405ccu;
        fn_00405240(cpu, 0x00405240u);
        if (__builtin_expect(cpu->eip != 0x004405ccu, 0)) cpu_run_trampoline(cpu, 0x004405ccu);
L_004405cc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004406d1;
        }
L_004405d7: ;
        op_test8(cpu, MEM8(cpu, (0x4f6ff8u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_004406b7;
        }
L_004405e4: ;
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
            goto L_00440627;
        }
L_00440620: ;
        cpu->esi = (uint32_t)(0x4000u);
        goto L_0044065f;
L_00440627: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440629u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044062eu;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x0044062eu, 0)) cpu_run_trampoline(cpu, 0x0044062eu);
L_0044062e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(0xffffffe0u);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044065f;
        }
L_00440644: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440646u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044064bu;
        fn_0042f950(cpu, 0x0042f950u);
        if (__builtin_expect(cpu->eip != 0x0044064bu, 0)) cpu_run_trampoline(cpu, 0x0044064bu);
L_0044064b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0xffffffe0u);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
L_0044065f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4000u));
        if (CC_GE(cpu)) {
            goto L_0044066e;
        }
L_00440667: ;
        cpu->edi = (uint32_t)(0x4000u);
        goto L_004406a6;
L_0044066e: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00440670u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440675u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00440675u, 0)) cpu_run_trampoline(cpu, 0x00440675u);
L_00440675: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(0xffffffc0u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_004406a6;
        }
L_0044068b: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044068du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440692u;
        fn_0042f970(cpu, 0x0042f970u);
        if (__builtin_expect(cpu->eip != 0x00440692u, 0)) cpu_run_trampoline(cpu, 0x00440692u);
L_00440692: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->edx = (uint32_t)(0xffffffc0u);
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x8u)));
L_004406a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (0x54ec80u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x54ec84u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004406b7: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x004406beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004406c3u;
        fn_00441620(cpu, 0x00441620u);
        if (__builtin_expect(cpu->eip != 0x004406c3u, 0)) cpu_run_trampoline(cpu, 0x004406c3u);
L_004406c3: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e78u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004406d1;
        }
L_004406cc: ;
        cpu->last_call_va = 0x004406ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004406d1u;
        fn_00407640(cpu, 0x00407640u);
        if (__builtin_expect(cpu->eip != 0x004406d1u, 0)) cpu_run_trampoline(cpu, 0x004406d1u);
L_004406d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f700cu)));
L_004406d7: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_B(cpu)) {
            goto L_00440719;
        }
L_004406dc: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xbu));
        if (CC_A(cpu)) {
            goto L_00440719;
        }
L_004406e1: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        op_test8(cpu, DL(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00440719;
        }
L_004406ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8f08u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0xfffffffeu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004406fd;
        }
L_004406f8: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0044071e;
        }
L_004406fd: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x00440705u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044070au;
        fn_00440970(cpu, 0x00440970u);
        if (__builtin_expect(cpu->eip != 0x0044070au, 0)) cpu_run_trampoline(cpu, 0x0044070au);
L_0044070a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f700cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(cpu->eax);
        goto L_0044071e;
L_00440719: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b8f08u)));
L_0044071e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7004u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00440744;
        }
L_00440729: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6e28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ef4u)));
        if (CC_NE(cpu)) {
            goto L_0044073c;
        }
L_00440737: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fd0u)));
L_0044073c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        goto L_004407ce;
L_00440744: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00440788;
        }
L_00440749: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00440752;
        }
L_0044074e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_0044075f;
L_00440752: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(cpu->eax);
        if (CC_NS(cpu)) {
            goto L_00440764;
        }
L_0044075a: ;
        cpu->eax = (uint32_t)(0xau);
L_0044075f: ;
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(cpu->eax);
L_00440764: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f6f04u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004407cb;
        }
L_00440771: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NS(cpu)) {
            goto L_00440779;
        }
L_00440774: ;
        cpu->eax = (uint32_t)(0xau);
L_00440779: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004407c6;
        }
L_0044077d: ;
        op_cmp32(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4f6f04u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00440771;
        }
L_00440786: ;
        goto L_004407c6;
L_00440788: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004407d8;
        }
L_0044078d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0044079d;
        }
L_00440792: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_004407a4;
        }
L_0044079d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(cpu->eax);
L_004407a4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4f6f04u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004407cb;
        }
L_004407b1: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_LE(cpu)) {
            goto L_004407b9;
        }
L_004407b7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004407b9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004407c6;
        }
L_004407bd: ;
        op_cmp32(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x4f6f04u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004407b1;
        }
L_004407c6: ;
        MEM32(cpu, (0x4b8f08u)) = (uint32_t)(cpu->eax);
L_004407cb: ;
        cpu->edx = (uint32_t)((cpu->eax + 0x1u));
L_004407ce: ;
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x004407d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004407d8u;
        fn_00440970(cpu, 0x00440970u);
        if (__builtin_expect(cpu->eip != 0x004407d8u, 0)) cpu_run_trampoline(cpu, 0x004407d8u);
L_004407d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7000u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004407f6;
        }
L_004407e2: ;
        cpu->edx = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x004407ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004407f1u;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x004407f1u, 0)) cpu_run_trampoline(cpu, 0x004407f1u);
L_004407f1: ;
        goto L_004404a0;
L_004407f6: ;
        { uint32_t _a = (0x4f6e78u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xffefu)); MEM16(cpu, _a) = _v; }
        goto L_004404a0;
L_00440804: ;
        cpu->edx = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(0x4f6de8u);
        cpu->last_call_va = 0x0044080eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00440813u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00440813u, 0)) cpu_run_trampoline(cpu, 0x00440813u);
L_00440813: ;
        goto L_004404a0;
}

void fn_00443f50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00443f50u: goto L_00443f50;
        case 0x00443f78u: goto L_00443f78;
        case 0x00443f7fu: goto L_00443f7f;
        case 0x00443f82u: goto L_00443f82;
        case 0x00443f8eu: goto L_00443f8e;
        case 0x00443f97u: goto L_00443f97;
        case 0x00443f9fu: goto L_00443f9f;
        case 0x00443fa5u: goto L_00443fa5;
        case 0x00443faeu: goto L_00443fae;
        case 0x00443fb5u: goto L_00443fb5;
        case 0x00443fd0u: goto L_00443fd0;
        case 0x00443fd8u: goto L_00443fd8;
        case 0x00443ff0u: goto L_00443ff0;
        case 0x00443ffdu: goto L_00443ffd;
        case 0x00444002u: goto L_00444002;
        case 0x00444006u: goto L_00444006;
        case 0x00444022u: goto L_00444022;
        case 0x00444027u: goto L_00444027;
        case 0x00444032u: goto L_00444032;
        case 0x00444049u: goto L_00444049;
        case 0x0044404du: goto L_0044404d;
        case 0x0044405eu: goto L_0044405e;
        case 0x00444065u: goto L_00444065;
        case 0x00444070u: goto L_00444070;
        case 0x00444075u: goto L_00444075;
        case 0x00444088u: goto L_00444088;
        case 0x004440b8u: goto L_004440b8;
        case 0x004440c0u: goto L_004440c0;
        case 0x004440f7u: goto L_004440f7;
        case 0x00444101u: goto L_00444101;
        case 0x0044412fu: goto L_0044412f;
        case 0x0044413fu: goto L_0044413f;
        case 0x00444159u: goto L_00444159;
        case 0x00444166u: goto L_00444166;
        case 0x0044416du: goto L_0044416d;
        case 0x00444174u: goto L_00444174;
        case 0x00444178u: goto L_00444178;
        case 0x00444183u: goto L_00444183;
        case 0x00444185u: goto L_00444185;
        case 0x0044418eu: goto L_0044418e;
        case 0x004441b5u: goto L_004441b5;
        case 0x004441cdu: goto L_004441cd;
        case 0x00444204u: goto L_00444204;
        case 0x0044420fu: goto L_0044420f;
        case 0x00444214u: goto L_00444214;
        case 0x0044421du: goto L_0044421d;
        case 0x00444221u: goto L_00444221;
        case 0x00444226u: goto L_00444226;
        case 0x0044423du: goto L_0044423d;
        case 0x00444253u: goto L_00444253;
        case 0x0044425fu: goto L_0044425f;
        case 0x00444266u: goto L_00444266;
        case 0x0044427au: goto L_0044427a;
        case 0x0044429eu: goto L_0044429e;
        case 0x004442a5u: goto L_004442a5;
        case 0x004442aeu: goto L_004442ae;
        case 0x004442b2u: goto L_004442b2;
        case 0x004442bfu: goto L_004442bf;
        case 0x004442c5u: goto L_004442c5;
        case 0x004442cau: goto L_004442ca;
        case 0x004442d3u: goto L_004442d3;
        case 0x004442d8u: goto L_004442d8;
        case 0x004442e1u: goto L_004442e1;
        case 0x004442e5u: goto L_004442e5;
        case 0x0044431eu: goto L_0044431e;
        case 0x00444324u: goto L_00444324;
        case 0x00444329u: goto L_00444329;
        case 0x00444331u: goto L_00444331;
        case 0x0044433bu: goto L_0044433b;
        case 0x00444354u: goto L_00444354;
        case 0x0044436cu: goto L_0044436c;
        case 0x00444376u: goto L_00444376;
        case 0x00444380u: goto L_00444380;
        case 0x00444385u: goto L_00444385;
        case 0x00444387u: goto L_00444387;
        case 0x0044438cu: goto L_0044438c;
        case 0x00444398u: goto L_00444398;
        case 0x0044439du: goto L_0044439d;
        case 0x004443a1u: goto L_004443a1;
        case 0x004443b1u: goto L_004443b1;
        case 0x004443bbu: goto L_004443bb;
        default: cpu->eip = entry_eip; return;
    }
L_00443f50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f70d0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f70d4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00443f73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443f78u;
        fn_00444790(cpu, 0x00444790u);
        if (__builtin_expect(cpu->eip != 0x00443f78u, 0)) cpu_run_trampoline(cpu, 0x00443f78u);
L_00443f78: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00443f7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443f7fu;
        fn_00440020(cpu, 0x00440020u);
        if (__builtin_expect(cpu->eip != 0x00443f7fu, 0)) cpu_run_trampoline(cpu, 0x00443f7fu);
L_00443f7f: ;
        cpu->edi = (uint32_t)((cpu->ebx + 0x74u));
L_00443f82: ;
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00443f89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443f8eu;
        fn_00442dd0(cpu, 0x00442dd0u);
        if (__builtin_expect(cpu->eip != 0x00443f8eu, 0)) cpu_run_trampoline(cpu, 0x00443f8eu);
L_00443f8e: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e80u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00443fa5;
        }
L_00443f97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x64u));
        if (CC_GE(cpu)) {
            goto L_00443fb5;
        }
L_00443f9f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00443fb5;
L_00443fa5: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00443fb5;
        }
L_00443fae: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00443fb5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4ccb04u))));
        cpu->last_call_va = 0x00443fcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443fd0u;
        fn_0043c600(cpu, 0x0043c600u);
        if (__builtin_expect(cpu->eip != 0x00443fd0u, 0)) cpu_run_trampoline(cpu, 0x00443fd0u);
L_00443fd0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444324;
        }
L_00443fd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x4ccb04u))));
        cpu->last_call_va = 0x00443febu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443ff0u;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x00443ff0u, 0)) cpu_run_trampoline(cpu, 0x00443ff0u);
L_00443ff0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_004442ca;
        }
L_00443ffd: ;
        cpu->last_call_va = 0x00443ffdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444002u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00444002u, 0)) cpu_run_trampoline(cpu, 0x00444002u);
L_00444002: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444027;
        }
L_00444006: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044401du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444022u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00444022u, 0)) cpu_run_trampoline(cpu, 0x00444022u);
L_00444022: ;
        goto L_00443f82;
L_00444027: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004440c0;
        }
L_00444032: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6e84u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00444044u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444049u;
        fn_00442d30(cpu, 0x00442d30u);
        if (__builtin_expect(cpu->eip != 0x00444049u, 0)) cpu_run_trampoline(cpu, 0x00444049u);
L_00444049: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00444088;
        }
L_0044404d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444324;
        }
L_0044405e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444070;
        }
L_00444065: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004442ca;
        }
L_00444070: ;
        cpu->last_call_va = 0x00444070u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444075u;
        fn_00440240(cpu, 0x00440240u);
        if (__builtin_expect(cpu->eip != 0x00444075u, 0)) cpu_run_trampoline(cpu, 0x00444075u);
L_00444075: ;
        cpu->ecx = (uint32_t)(0x6u);
        cpu->esi = (uint32_t)(0x4e0038u);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00444083u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444088u;
        fn_00440020(cpu, 0x00440020u);
        if (__builtin_expect(cpu->eip != 0x00444088u, 0)) cpu_run_trampoline(cpu, 0x00444088u);
L_00444088: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->ecx = (uint32_t)(0x40000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444101;
        }
L_004440b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
        goto L_00444101;
L_004440c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444101;
        }
L_004440f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
L_00444101: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x74u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->last_call_va = 0x0044412au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044412fu;
        fn_00402da0(cpu, 0x00402da0u);
        if (__builtin_expect(cpu->eip != 0x0044412fu, 0)) cpu_run_trampoline(cpu, 0x0044412fu);
L_0044412f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004441cd;
        }
L_0044413f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccab8u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0044418e;
        }
L_00444159: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044418e;
        }
L_00444166: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044418e;
        }
L_0044416d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0044418e;
        }
L_00444174: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00444185;
        }
L_00444178: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00444174;
        }
L_00444183: ;
        goto L_0044418e;
L_00444185: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_0044418e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x74u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->last_call_va = 0x004441b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004441b5u;
        fn_00402da0(cpu, 0x00402da0u);
        if (__builtin_expect(cpu->eip != 0x004441b5u, 0)) cpu_run_trampoline(cpu, 0x004441b5u);
L_004441b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _a = (cpu->eax + 0x1cu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_004441cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x7cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x84u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x80u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->last_call_va = 0x004441ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444204u;
        fn_004443d0(cpu, 0x004443d0u);
        if (__builtin_expect(cpu->eip != 0x00444204u, 0)) cpu_run_trampoline(cpu, 0x00444204u);
L_00444204: ;
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f70c8u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_AE(cpu)) {
            goto L_00444266;
        }
L_0044420f: ;
        cpu->last_call_va = 0x0044420fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444214u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00444214u, 0)) cpu_run_trampoline(cpu, 0x00444214u);
L_00444214: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00444218u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044421du;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x0044421du, 0)) cpu_run_trampoline(cpu, 0x0044421du);
L_0044421d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00444266;
        }
L_00444221: ;
        cpu->last_call_va = 0x00444221u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444226u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00444226u, 0)) cpu_run_trampoline(cpu, 0x00444226u);
L_00444226: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b34u)), (uint32_t)(0x1eu));
        if (CC_G(cpu)) {
            goto L_00444266;
        }
L_0044423d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0044425f;
        }
L_00444253: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(0x288u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044429e;
        }
L_0044425f: ;
        cpu->edx = (uint32_t)(0xcu);
        goto L_0044429e;
L_00444266: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0xbfffffffu)); MEM32(cpu, _a) = _v; }
        cpu->last_call_va = 0x00444275u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044427au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0044427au, 0)) cpu_run_trampoline(cpu, 0x0044427au);
L_0044427a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b34u)), (uint32_t)(0x1eu));
        SET_DL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x454u)));
L_0044429e: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004442a0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004442a5u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004442a5u, 0)) cpu_run_trampoline(cpu, 0x004442a5u);
L_004442a5: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e84u)), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_004442b2;
        }
L_004442ae: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004442d3;
        }
L_004442b2: ;
        op_test8(cpu, MEM8(cpu, (0x4f6e88u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00443f82;
        }
L_004442bf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffffcu)), (uint32_t)(0xau));
        if (CC_L(cpu)) {
            goto L_00444324;
        }
L_004442c5: ;
        goto L_00443f82;
L_004442ca: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
        goto L_00444324;
L_004442d3: ;
        cpu->last_call_va = 0x004442d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004442d8u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004442d8u, 0)) cpu_run_trampoline(cpu, 0x004442d8u);
L_004442d8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x004442dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004442e1u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x004442e1u, 0)) cpu_run_trampoline(cpu, 0x004442e1u);
L_004442e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00444324;
        }
L_004442e5: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f70d0u)));
        MEM16(cpu, (0x4f7041u)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (0x4f7043u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(0x4f7040u);
        MEM32(cpu, (0x4f7047u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (0x4f7040u)) = (uint8_t)(0xcu);
        cpu->last_call_va = 0x00444319u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044431eu;
        fn_0043f9d0(cpu, 0x0043f9d0u);
        if (__builtin_expect(cpu->eip != 0x0044431eu, 0)) cpu_run_trampoline(cpu, 0x0044431eu);
L_0044431e: ;
        { uint32_t _a = (0x4f70c8u); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
L_00444324: ;
        cpu->last_call_va = 0x00444324u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444329u;
        fn_00440240(cpu, 0x00440240u);
        if (__builtin_expect(cpu->eip != 0x00444329u, 0)) cpu_run_trampoline(cpu, 0x00444329u);
L_00444329: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->last_call_va = 0x0044432cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444331u;
        fn_00444800(cpu, 0x00444800u);
        if (__builtin_expect(cpu->eip != 0x00444331u, 0)) cpu_run_trampoline(cpu, 0x00444331u);
L_00444331: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00444336u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044433bu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x0044433bu, 0)) cpu_run_trampoline(cpu, 0x0044433bu);
L_0044433b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00444398;
        }
L_00444354: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4cca20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00444387;
        }
L_0044436c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00444380;
        }
L_00444376: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004443bb;
        }
L_00444380: ;
        cpu->last_call_va = 0x00444380u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444385u;
        fn_00407610(cpu, 0x00407610u);
        if (__builtin_expect(cpu->eip != 0x00444385u, 0)) cpu_run_trampoline(cpu, 0x00444385u);
L_00444385: ;
        goto L_00444398;
L_00444387: ;
        cpu->last_call_va = 0x00444387u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044438cu;
        fn_00407640(cpu, 0x00407640u);
        if (__builtin_expect(cpu->eip != 0x0044438cu, 0)) cpu_run_trampoline(cpu, 0x0044438cu);
L_0044438c: ;
        cpu->edx = (uint32_t)(0x1000u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00444393u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00444398u;
        fn_0043fcf0(cpu, 0x0043fcf0u);
        if (__builtin_expect(cpu->eip != 0x00444398u, 0)) cpu_run_trampoline(cpu, 0x00444398u);
L_00444398: ;
        cpu->last_call_va = 0x00444398u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044439du;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x0044439du, 0)) cpu_run_trampoline(cpu, 0x0044439du);
L_0044439d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004443b1;
        }
L_004443a1: ;
        { uint32_t _a = (cpu->ebx + 0x90u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffbu)); MEM16(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004443b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x68u)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004443b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004443bbu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x004443bbu, 0)) cpu_run_trampoline(cpu, 0x004443bbu);
L_004443bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445ef0u: goto L_00445ef0;
        case 0x00446480u: goto L_00446480;
        case 0x004464b7u: goto L_004464b7;
        case 0x004464c6u: goto L_004464c6;
        case 0x004464d5u: goto L_004464d5;
        case 0x004464e3u: goto L_004464e3;
        default: cpu->eip = entry_eip; return;
    }
L_00445ef0: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        goto L_00446480;
L_00446480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9af4u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ab340u);
        cpu->ecx = (uint32_t)((cpu->esi + 0x27cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004464b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004464b7u;
        fn_0044bf40(cpu, 0x0044bf40u);
        if (__builtin_expect(cpu->eip != 0x004464b7u, 0)) cpu_run_trampoline(cpu, 0x004464b7u);
L_004464b7: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x260u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x004464c1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004464c6u;
        fn_0044bf40(cpu, 0x0044bf40u);
        if (__builtin_expect(cpu->eip != 0x004464c6u, 0)) cpu_run_trampoline(cpu, 0x004464c6u);
L_004464c6: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x244u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x004464d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004464d5u;
        fn_0044bf40(cpu, 0x0044bf40u);
        if (__builtin_expect(cpu->eip != 0x004464d5u, 0)) cpu_run_trampoline(cpu, 0x004464d5u);
L_004464d5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x004464deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004464e3u;
        fn_0044c850(cpu, 0x0044c850u);
        if (__builtin_expect(cpu->eip != 0x004464e3u, 0)) cpu_run_trampoline(cpu, 0x004464e3u);
L_004464e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00447250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00447250u: goto L_00447250;
        case 0x00447274u: goto L_00447274;
        case 0x0044727bu: goto L_0044727b;
        case 0x0044729eu: goto L_0044729e;
        case 0x004472a3u: goto L_004472a3;
        default: cpu->eip = entry_eip; return;
    }
L_00447250: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91ecu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b91e8u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x52a70cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f9964u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x4febe0u);
L_00447274: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00447276u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044727bu;
        fn_004472f0(cpu, 0x004472f0u);
        if (__builtin_expect(cpu->eip != 0x0044727bu, 0)) cpu_run_trampoline(cpu, 0x0044727bu);
L_0044727b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f9964u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi + 0xffffae1cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x52cdbcu));
        if (CC_L(cpu)) {
            goto L_00447274;
        }
L_0044729e: ;
        cpu->last_call_va = 0x0044729eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004472a3u;
        fn_004472c0(cpu, 0x004472c0u);
        if (__builtin_expect(cpu->eip != 0x004472a3u, 0)) cpu_run_trampoline(cpu, 0x004472a3u);
L_004472a3: ;
        MEM32(cpu, (0x52a6c0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x4f7230u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449650u: goto L_00449650;
        case 0x0044965bu: goto L_0044965b;
        default: cpu->eip = entry_eip; return;
    }
L_00449650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f71b0u);
        cpu->last_call_va = 0x00449656u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044965bu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0044965bu, 0)) cpu_run_trampoline(cpu, 0x0044965bu);
L_0044965b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044afe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044afe0u: goto L_0044afe0;
        case 0x0044b00bu: goto L_0044b00b;
        case 0x0044b019u: goto L_0044b019;
        default: cpu->eip = entry_eip; return;
    }
L_0044afe0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9bb8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044b006u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b00bu;
        fn_0044b030(cpu, 0x0044b030u);
        if (__builtin_expect(cpu->eip != 0x0044b00bu, 0)) cpu_run_trampoline(cpu, 0x0044b00bu);
L_0044b00b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044b014u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b019u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044b019u, 0)) cpu_run_trampoline(cpu, 0x0044b019u);
L_0044b019: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b960u: goto L_0044b960;
        case 0x0044b98bu: goto L_0044b98b;
        case 0x0044b999u: goto L_0044b999;
        default: cpu->eip = entry_eip; return;
    }
L_0044b960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9d28u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044b986u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b98bu;
        fn_0044b9b0(cpu, 0x0044b9b0u);
        if (__builtin_expect(cpu->eip != 0x0044b98bu, 0)) cpu_run_trampoline(cpu, 0x0044b98bu);
L_0044b98b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044b994u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b999u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044b999u, 0)) cpu_run_trampoline(cpu, 0x0044b999u);
L_0044b999: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044c360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c360u: goto L_0044c360;
        case 0x0044c38bu: goto L_0044c38b;
        case 0x0044c399u: goto L_0044c399;
        default: cpu->eip = entry_eip; return;
    }
L_0044c360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9e68u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044c386u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c38bu;
        fn_0044c3b0(cpu, 0x0044c3b0u);
        if (__builtin_expect(cpu->eip != 0x0044c38bu, 0)) cpu_run_trampoline(cpu, 0x0044c38bu);
L_0044c38b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044c394u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c399u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044c399u, 0)) cpu_run_trampoline(cpu, 0x0044c399u);
L_0044c399: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d4c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d4c0u: goto L_0044d4c0;
        case 0x0044d4f5u: goto L_0044d4f5;
        case 0x0044d503u: goto L_0044d503;
        case 0x0044d530u: goto L_0044d530;
        case 0x0044d538u: goto L_0044d538;
        case 0x0044d53cu: goto L_0044d53c;
        case 0x0044d547u: goto L_0044d547;
        case 0x0044d55bu: goto L_0044d55b;
        case 0x0044d56au: goto L_0044d56a;
        case 0x0044d572u: goto L_0044d572;
        case 0x0044d57eu: goto L_0044d57e;
        default: cpu->eip = entry_eip; return;
    }
L_0044d4c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->ecx + 0x1d8u));
        cpu->ecx = (uint32_t)(0x14u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffa8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d4f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d4f5u;
        fn_0044f960(cpu, 0x0044f960u);
        if (__builtin_expect(cpu->eip != 0x0044d4f5u, 0)) cpu_run_trampoline(cpu, 0x0044d4f5u);
L_0044d4f5: ;
        cpu->ecx = (uint32_t)((cpu->ebx + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044d4feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d503u;
        fn_0044f960(cpu, 0x0044f960u);
        if (__builtin_expect(cpu->eip != 0x0044d503u, 0)) cpu_run_trampoline(cpu, 0x0044d503u);
L_0044d503: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x48u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x50u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x54u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x7cu));
          cpu->last_call_va = 0x0044d52du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d530u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044d530u, 0)) cpu_run_trampoline(cpu, 0x0044d530u); }
L_0044d530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d533u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d538u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044d538u, 0)) cpu_run_trampoline(cpu, 0x0044d538u);
L_0044d538: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044d547;
        }
L_0044d53c: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044d547: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(0x14u);
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffffa8u));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044d556u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d55bu;
        fn_0044f960(cpu, 0x0044f960u);
        if (__builtin_expect(cpu->eip != 0x0044d55bu, 0)) cpu_run_trampoline(cpu, 0x0044d55bu);
L_0044d55b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->esi + 0x1d0u));
        cpu->last_call_va = 0x0044d565u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d56au;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044d56au, 0)) cpu_run_trampoline(cpu, 0x0044d56au);
L_0044d56a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->last_call_va = 0x0044d56du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d572u;
        fn_0044f960(cpu, 0x0044f960u);
        if (__builtin_expect(cpu->eip != 0x0044d572u, 0)) cpu_run_trampoline(cpu, 0x0044d572u);
L_0044d572: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->esi + 0x1d4u));
        cpu->last_call_va = 0x0044d579u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d57eu;
        fn_0044f720(cpu, 0x0044f720u);
        if (__builtin_expect(cpu->eip != 0x0044d57eu, 0)) cpu_run_trampoline(cpu, 0x0044d57eu);
L_0044d57e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e0f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e0f0u: goto L_0044e0f0;
        case 0x0044e112u: goto L_0044e112;
        case 0x0044e125u: goto L_0044e125;
        default: cpu->eip = entry_eip; return;
    }
L_0044e0f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->esi + 0x1b8u));
        cpu->last_call_va = 0x0044e10du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e112u;
        fn_0044c500(cpu, 0x0044c500u);
        if (__builtin_expect(cpu->eip != 0x0044e112u, 0)) cpu_run_trampoline(cpu, 0x0044e112u);
L_0044e112: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044e120u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e125u;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x0044e125u, 0)) cpu_run_trampoline(cpu, 0x0044e125u);
L_0044e125: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044ef20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ef20u: goto L_0044ef20;
        case 0x0044ef44u: goto L_0044ef44;
        default: cpu->eip = entry_eip; return;
    }
L_0044ef20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x541084u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x541085u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (0x541084u)) = (uint8_t)(0x1u);
        cpu->last_call_va = 0x0044ef3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ef44u;
        fn_0044eea0(cpu, 0x0044eea0u);
        if (__builtin_expect(cpu->eip != 0x0044ef44u, 0)) cpu_run_trampoline(cpu, 0x0044ef44u);
L_0044ef44: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044fc30(CPU* cpu, uint32_t entry_eip) {
L_0044fc30: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450570(CPU* cpu, uint32_t entry_eip) {
L_00450570: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x5418acu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5418b0u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452380u: goto L_00452380;
        case 0x0045238du: goto L_0045238d;
        case 0x00452395u: goto L_00452395;
        case 0x0045239au: goto L_0045239a;
        case 0x004523a3u: goto L_004523a3;
        case 0x004523abu: goto L_004523ab;
        case 0x004523b0u: goto L_004523b0;
        case 0x004523bau: goto L_004523ba;
        case 0x004523c2u: goto L_004523c2;
        case 0x004523c9u: goto L_004523c9;
        case 0x004523d0u: goto L_004523d0;
        case 0x004523d5u: goto L_004523d5;
        case 0x004523feu: goto L_004523fe;
        case 0x00452405u: goto L_00452405;
        case 0x00452417u: goto L_00452417;
        case 0x0045241eu: goto L_0045241e;
        case 0x0045242cu: goto L_0045242c;
        case 0x00452433u: goto L_00452433;
        case 0x0045243au: goto L_0045243a;
        case 0x00452441u: goto L_00452441;
        case 0x00452448u: goto L_00452448;
        case 0x0045244fu: goto L_0045244f;
        case 0x0045245au: goto L_0045245a;
        case 0x00452462u: goto L_00452462;
        case 0x00452472u: goto L_00452472;
        case 0x00452475u: goto L_00452475;
        default: cpu->eip = entry_eip; return;
    }
L_00452380: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x12c00u);
        cpu->last_call_va = 0x00452388u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045238du;
        fn_00481f90(cpu, 0x00481f90u);
        if (__builtin_expect(cpu->eip != 0x0045238du, 0)) cpu_run_trampoline(cpu, 0x0045238du);
L_0045238d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00452475;
        }
L_00452395: ;
        cpu->last_call_va = 0x00452395u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045239au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0045239au, 0)) cpu_run_trampoline(cpu, 0x0045239au);
L_0045239a: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x0045239eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004523a3u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x004523a3u, 0)) cpu_run_trampoline(cpu, 0x004523a3u);
L_004523a3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00452475;
        }
L_004523ab: ;
        cpu->last_call_va = 0x004523abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004523b0u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004523b0u, 0)) cpu_run_trampoline(cpu, 0x004523b0u);
L_004523b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x004523b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004523bau;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x004523bau, 0)) cpu_run_trampoline(cpu, 0x004523bau);
L_004523ba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00452462;
        }
L_004523c2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004523c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004523c9u;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x004523c9u, 0)) cpu_run_trampoline(cpu, 0x004523c9u);
L_004523c9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004523cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004523d0u;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x004523d0u, 0)) cpu_run_trampoline(cpu, 0x004523d0u);
L_004523d0: ;
        cpu->last_call_va = 0x004523d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004523d5u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004523d5u, 0)) cpu_run_trampoline(cpu, 0x004523d5u);
L_004523d5: ;
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b38u));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004523f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004523feu;
        fn_0042e500(cpu, 0x0042e500u);
        if (__builtin_expect(cpu->eip != 0x004523feu, 0)) cpu_run_trampoline(cpu, 0x004523feu);
L_004523fe: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452400u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452405u;
        fn_0042e5e0(cpu, 0x0042e5e0u);
        if (__builtin_expect(cpu->eip != 0x00452405u, 0)) cpu_run_trampoline(cpu, 0x00452405u);
L_00452405: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00452412u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452417u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x00452417u, 0)) cpu_run_trampoline(cpu, 0x00452417u);
L_00452417: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045242c;
        }
L_0045241e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x00452427u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045242cu;
        fn_0045d450(cpu, 0x0045d450u);
        if (__builtin_expect(cpu->eip != 0x0045242cu, 0)) cpu_run_trampoline(cpu, 0x0045242cu);
L_0045242c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045242eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452433u;
        fn_004775b0(cpu, 0x004775b0u);
        if (__builtin_expect(cpu->eip != 0x00452433u, 0)) cpu_run_trampoline(cpu, 0x00452433u);
L_00452433: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045243au;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x0045243au, 0)) cpu_run_trampoline(cpu, 0x0045243au);
L_0045243a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045243cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452441u;
        fn_0046ce10(cpu, 0x0046ce10u);
        if (__builtin_expect(cpu->eip != 0x00452441u, 0)) cpu_run_trampoline(cpu, 0x00452441u);
L_00452441: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00452443u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452448u;
        fn_00401370(cpu, 0x00401370u);
        if (__builtin_expect(cpu->eip != 0x00452448u, 0)) cpu_run_trampoline(cpu, 0x00452448u);
L_00452448: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045244au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045244fu;
        fn_0042e960(cpu, 0x0042e960u);
        if (__builtin_expect(cpu->eip != 0x0045244fu, 0)) cpu_run_trampoline(cpu, 0x0045244fu);
L_0045244f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb4u));
          cpu->last_call_va = 0x00452454u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045245au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045245au, 0)) cpu_run_trampoline(cpu, 0x0045245au); }
L_0045245a: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00452462: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045246du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452472u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00452472u, 0)) cpu_run_trampoline(cpu, 0x00452472u);
L_00452472: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00452475: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004541a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004541a0u: goto L_004541a0;
        case 0x004541b4u: goto L_004541b4;
        case 0x004541c5u: goto L_004541c5;
        case 0x004541e9u: goto L_004541e9;
        case 0x004541edu: goto L_004541ed;
        case 0x004541f7u: goto L_004541f7;
        case 0x00454203u: goto L_00454203;
        case 0x00454212u: goto L_00454212;
        case 0x00454217u: goto L_00454217;
        case 0x00454244u: goto L_00454244;
        case 0x0045424bu: goto L_0045424b;
        case 0x0045424fu: goto L_0045424f;
        case 0x00454259u: goto L_00454259;
        case 0x0045425du: goto L_0045425d;
        case 0x00454267u: goto L_00454267;
        case 0x0045426fu: goto L_0045426f;
        case 0x00454275u: goto L_00454275;
        case 0x00454278u: goto L_00454278;
        case 0x00454282u: goto L_00454282;
        case 0x0045428au: goto L_0045428a;
        case 0x00454294u: goto L_00454294;
        case 0x0045429fu: goto L_0045429f;
        case 0x004542a8u: goto L_004542a8;
        case 0x004542d0u: goto L_004542d0;
        case 0x004542d7u: goto L_004542d7;
        default: cpu->eip = entry_eip; return;
    }
L_004541a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045424f;
        }
L_004541b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004541e9;
        }
L_004541c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0045424f;
        }
L_004541e9: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454212;
        }
L_004541ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454212;
        }
L_004541f7: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454212;
        }
L_00454203: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045424f;
        }
L_00454212: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454244;
        }
L_00454217: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0045424f;
        }
L_00454244: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454246u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045424bu;
        fn_00453e30(cpu, 0x00453e30u);
        if (__builtin_expect(cpu->eip != 0x0045424bu, 0)) cpu_run_trampoline(cpu, 0x0045424bu);
L_0045424b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045424f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0045425d;
        }
L_00454259: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00454278;
L_0045425d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045426f;
        }
L_00454267: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00454275;
L_0045426f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00454275: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00454278: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045428a;
        }
L_00454282: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_004542a8;
L_0045428a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045429f;
        }
L_00454294: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004542a8;
L_0045429f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004542a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x20u)); MEM8(cpu, _a) = _v; }
        SET_CH(cpu, (uint8_t)(op_or8(cpu, CH(cpu), (uint8_t)(0x20u))));
        cpu->edx = (uint32_t)(0x453e30u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004542cbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004542d0u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x004542d0u, 0)) cpu_run_trampoline(cpu, 0x004542d0u);
L_004542d0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004542d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004542d7u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x004542d7u, 0)) cpu_run_trampoline(cpu, 0x004542d7u);
L_004542d7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456660(CPU* cpu, uint32_t entry_eip) {
L_00456660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (0x5424e4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (0x5424e8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x5424e0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5424dcu)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00458650(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458650u: goto L_00458650;
        case 0x0045866du: goto L_0045866d;
        default: cpu->eip = entry_eip; return;
    }
L_00458650: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457cc0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00458668u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045866du;
        fn_00458000(cpu, 0x00458000u);
        if (__builtin_expect(cpu->eip != 0x0045866du, 0)) cpu_run_trampoline(cpu, 0x0045866du);
L_0045866d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045b800(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045b800u: goto L_0045b800;
        case 0x0045b81du: goto L_0045b81d;
        case 0x0045b829u: goto L_0045b829;
        case 0x0045b831u: goto L_0045b831;
        case 0x0045b846u: goto L_0045b846;
        case 0x0045b859u: goto L_0045b859;
        case 0x0045b864u: goto L_0045b864;
        case 0x0045b877u: goto L_0045b877;
        case 0x0045b879u: goto L_0045b879;
        case 0x0045b87cu: goto L_0045b87c;
        case 0x0045b88bu: goto L_0045b88b;
        case 0x0045b892u: goto L_0045b892;
        case 0x0045b8a2u: goto L_0045b8a2;
        case 0x0045b8aau: goto L_0045b8aa;
        case 0x0045b8beu: goto L_0045b8be;
        case 0x0045b8ceu: goto L_0045b8ce;
        case 0x0045b8dcu: goto L_0045b8dc;
        case 0x0045b8e6u: goto L_0045b8e6;
        case 0x0045b8ecu: goto L_0045b8ec;
        case 0x0045b900u: goto L_0045b900;
        case 0x0045b90bu: goto L_0045b90b;
        case 0x0045b911u: goto L_0045b911;
        case 0x0045b928u: goto L_0045b928;
        case 0x0045b93au: goto L_0045b93a;
        case 0x0045b93cu: goto L_0045b93c;
        case 0x0045b940u: goto L_0045b940;
        case 0x0045b949u: goto L_0045b949;
        case 0x0045b96bu: goto L_0045b96b;
        case 0x0045b970u: goto L_0045b970;
        case 0x0045b985u: goto L_0045b985;
        case 0x0045b989u: goto L_0045b989;
        case 0x0045b9a5u: goto L_0045b9a5;
        case 0x0045b9aeu: goto L_0045b9ae;
        case 0x0045b9b9u: goto L_0045b9b9;
        case 0x0045b9c1u: goto L_0045b9c1;
        case 0x0045b9c6u: goto L_0045b9c6;
        case 0x0045b9c9u: goto L_0045b9c9;
        case 0x0045b9e2u: goto L_0045b9e2;
        case 0x0045b9f2u: goto L_0045b9f2;
        case 0x0045b9fdu: goto L_0045b9fd;
        case 0x0045ba01u: goto L_0045ba01;
        case 0x0045ba0bu: goto L_0045ba0b;
        case 0x0045ba17u: goto L_0045ba17;
        case 0x0045ba2bu: goto L_0045ba2b;
        case 0x0045ba30u: goto L_0045ba30;
        case 0x0045ba3cu: goto L_0045ba3c;
        case 0x0045ba4cu: goto L_0045ba4c;
        case 0x0045ba50u: goto L_0045ba50;
        case 0x0045ba52u: goto L_0045ba52;
        case 0x0045ba5fu: goto L_0045ba5f;
        case 0x0045ba64u: goto L_0045ba64;
        case 0x0045ba67u: goto L_0045ba67;
        case 0x0045ba82u: goto L_0045ba82;
        case 0x0045ba8bu: goto L_0045ba8b;
        case 0x0045ba93u: goto L_0045ba93;
        case 0x0045ba96u: goto L_0045ba96;
        case 0x0045baaeu: goto L_0045baae;
        case 0x0045bacdu: goto L_0045bacd;
        case 0x0045baddu: goto L_0045badd;
        case 0x0045bae2u: goto L_0045bae2;
        case 0x0045baf2u: goto L_0045baf2;
        case 0x0045baf7u: goto L_0045baf7;
        case 0x0045baffu: goto L_0045baff;
        case 0x0045bb01u: goto L_0045bb01;
        case 0x0045bb04u: goto L_0045bb04;
        case 0x0045bb0fu: goto L_0045bb0f;
        case 0x0045bb1bu: goto L_0045bb1b;
        case 0x0045bb1fu: goto L_0045bb1f;
        case 0x0045bb3bu: goto L_0045bb3b;
        case 0x0045bb54u: goto L_0045bb54;
        case 0x0045bb5bu: goto L_0045bb5b;
        case 0x0045bb70u: goto L_0045bb70;
        case 0x0045bb77u: goto L_0045bb77;
        case 0x0045bb91u: goto L_0045bb91;
        case 0x0045bba6u: goto L_0045bba6;
        case 0x0045bbabu: goto L_0045bbab;
        case 0x0045bbc1u: goto L_0045bbc1;
        case 0x0045bbc5u: goto L_0045bbc5;
        case 0x0045bbc7u: goto L_0045bbc7;
        case 0x0045bbccu: goto L_0045bbcc;
        case 0x0045bbd4u: goto L_0045bbd4;
        case 0x0045bbd7u: goto L_0045bbd7;
        case 0x0045bbf3u: goto L_0045bbf3;
        default: cpu->eip = entry_eip; return;
    }
L_0045b800: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0045b859;
        }
L_0045b81d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->ecx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045b846;
        }
L_0045b829: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0045bbf3;
        }
L_0045b831: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_0045b88b;
L_0045b846: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_0045b88b;
L_0045b859: ;
        cpu->eax = (uint32_t)((cpu->edx + cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045bbf3;
        }
L_0045b864: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045b88b;
        }
L_0045b877: ;
        goto L_0045b87c;
L_0045b879: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045b87c: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)((cpu->esi + cpu->edx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045b879;
        }
L_0045b88b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0045b8ce;
        }
L_0045b892: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->esi = (uint32_t)((cpu->ebx + cpu->ecx));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045b8be;
        }
L_0045b8a2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045bbf3;
        }
L_0045b8aa: ;
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->eax + cpu->edx + 0xffffffffu));
        goto L_0045b8ec;
L_0045b8be: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        goto L_0045b8e6;
L_0045b8ce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)((cpu->edx + cpu->ecx));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_0045bbf3;
        }
L_0045b8dc: ;
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_0045b8e6: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0045b8ec: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045b9ae;
        }
L_0045b900: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045bbf3;
        }
L_0045b90b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
L_0045b911: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x80u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045b93c;
        }
L_0045b928: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x20u));
          cpu->last_call_va = 0x0045b937u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b93au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b93au, 0)) cpu_run_trampoline(cpu, 0x0045b93au); }
L_0045b93a: ;
        goto L_0045b989;
L_0045b93c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045b989;
        }
L_0045b940: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045b970;
        }
L_0045b949: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + 0x1u));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0045b969u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b96bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b96bu, 0)) cpu_run_trampoline(cpu, 0x0045b96bu); }
L_0045b96b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045b985;
L_0045b970: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0045b985: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045b940;
        }
L_0045b989: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045b911;
        }
L_0045b9a5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0045b9ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045ba8b;
        }
L_0045b9b9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045bbf3;
        }
L_0045b9c1: ;
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_0045b9c9;
L_0045b9c6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0045b9c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x80u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045b9fd;
        }
L_0045b9e2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x20u));
          cpu->last_call_va = 0x0045b9efu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b9f2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b9f2u, 0)) cpu_run_trampoline(cpu, 0x0045b9f2u); }
L_0045b9f2: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7fu)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x1u)));
        goto L_0045ba64;
L_0045b9fd: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045ba67;
        }
L_0045ba01: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045ba30;
        }
L_0045ba0b: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0045ba52;
        }
L_0045ba17: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->eax = (uint32_t)((cpu->ebp + 0x14u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045ba28u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ba2bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045ba2bu, 0)) cpu_run_trampoline(cpu, 0x0045ba2bu); }
L_0045ba2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045ba4c;
L_0045ba30: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0045ba64;
        }
L_0045ba3c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
L_0045ba4c: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045ba01;
        }
L_0045ba50: ;
        goto L_0045ba67;
L_0045ba52: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045ba5cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045ba5fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045ba5fu, 0)) cpu_run_trampoline(cpu, 0x0045ba5fu); }
L_0045ba5f: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
L_0045ba64: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0045ba67: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045b9c6;
        }
L_0045ba82: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0045ba8b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045bbf3;
        }
L_0045ba93: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
L_0045ba96: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0045baf7;
        }
L_0045baae: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045bae2;
        }
L_0045bacd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x24u));
          cpu->last_call_va = 0x0045badau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045baddu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045baddu, 0)) cpu_run_trampoline(cpu, 0x0045baddu); }
L_0045badd: ;
        goto L_0045bbd4;
L_0045bae2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x20u));
          cpu->last_call_va = 0x0045baefu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045baf2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045baf2u, 0)) cpu_run_trampoline(cpu, 0x0045baf2u); }
L_0045baf2: ;
        goto L_0045bbd4;
L_0045baf7: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045bbd7;
        }
L_0045baff: ;
        goto L_0045bb04;
L_0045bb01: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045bb04: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045bbab;
        }
L_0045bb0f: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045bb91;
        }
L_0045bb1b: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0045bb77;
        }
L_0045bb1f: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045bb5b;
        }
L_0045bb3b: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x1cu));
          cpu->last_call_va = 0x0045bb51u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bb54u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045bb54u, 0)) cpu_run_trampoline(cpu, 0x0045bb54u); }
L_0045bb54: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_0045bbcc;
L_0045bb5b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045bb6du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bb70u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045bb70u, 0)) cpu_run_trampoline(cpu, 0x0045bb70u); }
L_0045bb70: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_0045bbcc;
L_0045bb77: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        goto L_0045bbcc;
L_0045bb91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045bba3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045bba6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045bba6u, 0)) cpu_run_trampoline(cpu, 0x0045bba6u); }
L_0045bba6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045bbcc;
L_0045bbab: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045bbc5;
        }
L_0045bbc1: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        goto L_0045bbc7;
L_0045bbc5: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0045bbc7: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0045bbcc: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045bb01;
        }
L_0045bbd4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
L_0045bbd7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045ba96;
        }
L_0045bbf3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
}

void fn_0045daa0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045daa0u: goto L_0045daa0;
        case 0x0045dadfu: goto L_0045dadf;
        case 0x0045daecu: goto L_0045daec;
        case 0x0045daf3u: goto L_0045daf3;
        default: cpu->eip = entry_eip; return;
    }
L_0045daa0: ;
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
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4ba090u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(op_add16(cpu, DX(cpu), (uint16_t)(CX(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4ba080u))));
        SET_DX(cpu, (uint16_t)(op_add16(cpu, DX(cpu), (uint16_t)(DI(cpu)))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045dadau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045dadfu;
        fn_0045e870(cpu, 0x0045e870u);
        if (__builtin_expect(cpu->eip != 0x0045dadfu, 0)) cpu_run_trampoline(cpu, 0x0045dadfu);
L_0045dadf: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x1f8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045dae7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045daecu;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x0045daecu, 0)) cpu_run_trampoline(cpu, 0x0045daecu);
L_0045daec: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045daeeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045daf3u;
        fn_0045d940(cpu, 0x0045d940u);
        if (__builtin_expect(cpu->eip != 0x0045daf3u, 0)) cpu_run_trampoline(cpu, 0x0045daf3u);
L_0045daf3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045eec0(CPU* cpu, uint32_t entry_eip) {
L_0045eec0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54cbe0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ff30(CPU* cpu, uint32_t entry_eip) {
L_0045ff30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4bb9e0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462620u: goto L_00462620;
        case 0x0046266fu: goto L_0046266f;
        case 0x00462672u: goto L_00462672;
        case 0x0046267bu: goto L_0046267b;
        case 0x00462689u: goto L_00462689;
        case 0x00462698u: goto L_00462698;
        case 0x004626a3u: goto L_004626a3;
        case 0x004626c1u: goto L_004626c1;
        case 0x004626cfu: goto L_004626cf;
        case 0x004626dbu: goto L_004626db;
        case 0x004626e9u: goto L_004626e9;
        case 0x004626f6u: goto L_004626f6;
        case 0x004626fbu: goto L_004626fb;
        case 0x00462703u: goto L_00462703;
        case 0x00462708u: goto L_00462708;
        case 0x00462712u: goto L_00462712;
        default: cpu->eip = entry_eip; return;
    }
L_00462620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x2e8ba2e9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->edi);
        cpu->edi = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        goto L_00462672;
L_0046266f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_00462672: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + cpu->edi))));
        cpu->last_call_va = 0x00462676u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046267bu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0046267bu, 0)) cpu_run_trampoline(cpu, 0x0046267bu);
L_0046267b: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046266f;
        }
L_00462689: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x18u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4000u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_004626a3;
        }
L_00462698: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x0046269eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004626a3u;
        fn_0041ebb0(cpu, 0x0041ebb0u);
        if (__builtin_expect(cpu->eip != 0x004626a3u, 0)) cpu_run_trampoline(cpu, 0x004626a3u);
L_004626a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x18u))));
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(AX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x1au))));
        MEM16(cpu, (cpu->esi + 0x1eu)) = (uint16_t)(CX(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x1cu))));
        MEM8(cpu, (cpu->esi + 0x20u)) = (uint8_t)(DL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004626c1: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + cpu->ebx + 0x1du))));
        MEM8(cpu, (cpu->eax + cpu->esi + 0x21u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_004626c1;
        }
L_004626cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x26u))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM8(cpu, (cpu->esi + 0x2au)) = (uint8_t)(DL(cpu));
        if (CC_E(cpu)) {
            goto L_004626fb;
        }
L_004626db: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x18u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x200u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004626fb;
        }
L_004626e9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->edx + 0xecu)), (uint16_t)(0x1cu));
        if (CC_NE(cpu)) {
            goto L_004626fb;
        }
L_004626f6: ;
        cpu->last_call_va = 0x004626f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004626fbu;
        fn_0042e3e0(cpu, 0x0042e3e0u);
        if (__builtin_expect(cpu->eip != 0x004626fbu, 0)) cpu_run_trampoline(cpu, 0x004626fbu);
L_004626fb: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00462712;
        }
L_00462703: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00462712;
        }
L_00462708: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xf7u))));
        MEM8(cpu, (cpu->esi + 0x20u)) = (uint8_t)(0x0u);
        MEM16(cpu, (cpu->esi + 0x1cu)) = (uint16_t)(AX(cpu));
L_00462712: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463790(CPU* cpu, uint32_t entry_eip) {
L_00463790: ;
        cpu->edx = (uint32_t)(0x463730u);
        cpu->eip = 0x004633f0u; fn_004633f0(cpu, 0x004633f0u); return;
}

void fn_00464c40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464c40u: goto L_00464c40;
        case 0x00464c5fu: goto L_00464c5f;
        case 0x00464c76u: goto L_00464c76;
        case 0x00464c82u: goto L_00464c82;
        case 0x00464c8eu: goto L_00464c8e;
        case 0x00464ca5u: goto L_00464ca5;
        case 0x00464cb1u: goto L_00464cb1;
        case 0x00464cbau: goto L_00464cba;
        case 0x00464cc4u: goto L_00464cc4;
        case 0x00464cdbu: goto L_00464cdb;
        case 0x00464ce7u: goto L_00464ce7;
        case 0x00464cf1u: goto L_00464cf1;
        case 0x00464cffu: goto L_00464cff;
        case 0x00464d05u: goto L_00464d05;
        case 0x00464d11u: goto L_00464d11;
        case 0x00464d24u: goto L_00464d24;
        case 0x00464d29u: goto L_00464d29;
        case 0x00464d31u: goto L_00464d31;
        case 0x00464d44u: goto L_00464d44;
        case 0x00464d56u: goto L_00464d56;
        case 0x00464d5bu: goto L_00464d5b;
        case 0x00464d6eu: goto L_00464d6e;
        case 0x00464d77u: goto L_00464d77;
        case 0x00464d82u: goto L_00464d82;
        case 0x00464d8eu: goto L_00464d8e;
        case 0x00464d95u: goto L_00464d95;
        case 0x00464d9au: goto L_00464d9a;
        case 0x00464da8u: goto L_00464da8;
        default: cpu->eip = entry_eip; return;
    }
L_00464c40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00464c5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464c5fu;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464c5fu, 0)) cpu_run_trampoline(cpu, 0x00464c5fu);
L_00464c5f: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esi = (uint32_t)(0x4bbf34u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_00464da8;
        }
L_00464c76: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00464c7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464c82u;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464c82u, 0)) cpu_run_trampoline(cpu, 0x00464c82u);
L_00464c82: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00464c89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464c8eu;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464c8eu, 0)) cpu_run_trampoline(cpu, 0x00464c8eu);
L_00464c8e: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esi = (uint32_t)(0x4b729cu);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_00464da8;
        }
L_00464ca5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00464cacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464cb1u;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464cb1u, 0)) cpu_run_trampoline(cpu, 0x00464cb1u);
L_00464cb1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00464da8;
        }
L_00464cba: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)), (uint32_t)(0x20u));
        if (CC_AE(cpu)) {
            goto L_00464da8;
        }
L_00464cc4: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esi = (uint32_t)(0x4bbf2cu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repe_cmpsb(cpu);
        if (CC_NE(cpu)) {
            goto L_00464d5b;
        }
L_00464cdb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00464ce2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464ce7u;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464ce7u, 0)) cpu_run_trampoline(cpu, 0x00464ce7u);
L_00464ce7: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff4u)), (uint32_t)(0xeu));
        if (CC_B(cpu)) {
            goto L_00464da8;
        }
L_00464cf1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00464cfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464cffu;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464cffu, 0)) cpu_run_trampoline(cpu, 0x00464cffu);
L_00464cff: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00464d11;
        }
L_00464d05: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)((cpu->esi + 0xeu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00464d0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464d11u;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464d11u, 0)) cpu_run_trampoline(cpu, 0x00464d11u);
L_00464d11: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00464d1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464d24u;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464d24u, 0)) cpu_run_trampoline(cpu, 0x00464d24u);
L_00464d24: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00464d5b;
        }
L_00464d29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20u));
        if (CC_AE(cpu)) {
            goto L_00464d5b;
        }
L_00464d31: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esi = (uint32_t)(0x4bbf24u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_repe_cmpsb(cpu);
        if (CC_E(cpu)) {
            goto L_00464d82;
        }
L_00464d44: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00464d51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464d56u;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464d56u, 0)) cpu_run_trampoline(cpu, 0x00464d56u);
L_00464d56: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00464d29;
        }
L_00464d5b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00464d69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464d6eu;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464d6eu, 0)) cpu_run_trampoline(cpu, 0x00464d6eu);
L_00464d6e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00464cba;
        }
L_00464d77: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00464d82: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00464d89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464d8eu;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464d8eu, 0)) cpu_run_trampoline(cpu, 0x00464d8eu);
L_00464d8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464d9a;
        }
L_00464d95: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
L_00464d9a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00464da8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00465ab0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465ab0u: goto L_00465ab0;
        case 0x00465ac3u: goto L_00465ac3;
        case 0x00465ac7u: goto L_00465ac7;
        case 0x00465acfu: goto L_00465acf;
        case 0x00465ad6u: goto L_00465ad6;
        case 0x00465addu: goto L_00465add;
        case 0x00465ae8u: goto L_00465ae8;
        case 0x00465b11u: goto L_00465b11;
        case 0x00465b1du: goto L_00465b1d;
        case 0x00465b27u: goto L_00465b27;
        case 0x00465b7fu: goto L_00465b7f;
        case 0x00465bb1u: goto L_00465bb1;
        case 0x00465bc7u: goto L_00465bc7;
        case 0x00465bcfu: goto L_00465bcf;
        case 0x00465bdau: goto L_00465bda;
        case 0x00465bddu: goto L_00465bdd;
        case 0x00465bebu: goto L_00465beb;
        case 0x00465bf3u: goto L_00465bf3;
        case 0x00465bf9u: goto L_00465bf9;
        case 0x00465c0eu: goto L_00465c0e;
        case 0x00465c18u: goto L_00465c18;
        case 0x00465c1au: goto L_00465c1a;
        default: cpu->eip = entry_eip; return;
    }
L_00465ab0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00465abeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465ac3u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x00465ac3u, 0)) cpu_run_trampoline(cpu, 0x00465ac3u);
L_00465ac3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465add;
        }
L_00465ac7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->last_call_va = 0x00465acau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465acfu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00465acfu, 0)) cpu_run_trampoline(cpu, 0x00465acfu);
L_00465acf: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00465ad1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465ad6u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00465ad6u, 0)) cpu_run_trampoline(cpu, 0x00465ad6u);
L_00465ad6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465add: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00465c18;
        }
L_00465ae8: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x54eec4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int8_t)(DL(cpu)));
        SET_DL(cpu, (uint8_t)(op_inc8(cpu, DL(cpu))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, ((cpu->esi * 4u) + 0x54ee88u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x54eec4u)) = (uint8_t)(DL(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x78u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00465c18;
        }
L_00465b11: ;
        cpu->edx = (uint32_t)(0x40u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00465b18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465b1du;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x00465b1du, 0)) cpu_run_trampoline(cpu, 0x00465b1du);
L_00465b1d: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00465bdd;
        }
L_00465b27: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebx + 0x28u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x1au))));
        MEM32(cpu, (cpu->ebx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x18u))));
        MEM32(cpu, (cpu->ebx + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebx + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00465b7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465b7fu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00465b7fu, 0)) cpu_run_trampoline(cpu, 0x00465b7fu);
L_00465b7f: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x1cu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x2cu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        cpu->ecx = (uint32_t)(0x5u);
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x00465bacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465bb1u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00465bb1u, 0)) cpu_run_trampoline(cpu, 0x00465bb1u);
L_00465bb1: ;
        MEM32(cpu, (cpu->esi + 0x38u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        cpu->ecx = (uint32_t)(0x7fffu);
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + (cpu->edx * 2u) + 0x2cu)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_00465bda;
        }
L_00465bc7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xau));
        if (CC_GE(cpu)) {
            goto L_00465bda;
        }
L_00465bcf: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x28u)) = (uint32_t)(cpu->eax);
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + (cpu->eax * 2u) + 0x2cu)), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00465bc7;
        }
L_00465bda: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00465bdd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        MEM32(cpu, (cpu->ebx + 0x28u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00465bf3;
        }
L_00465beb: ;
        { uint32_t _a = (0x54eec8u); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
        goto L_00465bf9;
L_00465bf3: ;
        { uint32_t _a = (0x54ee80u); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
L_00465bf9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x465c80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00465c09u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c0eu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00465c0eu, 0)) cpu_run_trampoline(cpu, 0x00465c0eu);
L_00465c0e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465c18: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx));
          cpu->last_call_va = 0x00465c18u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465c1au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00465c1au, 0)) cpu_run_trampoline(cpu, 0x00465c1au); }
L_00465c1a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467670(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467670u: goto L_00467670;
        case 0x00467699u: goto L_00467699;
        case 0x004676a9u: goto L_004676a9;
        case 0x004676b3u: goto L_004676b3;
        case 0x004676bbu: goto L_004676bb;
        case 0x004676c5u: goto L_004676c5;
        case 0x004676cdu: goto L_004676cd;
        case 0x004676d0u: goto L_004676d0;
        case 0x004676e3u: goto L_004676e3;
        case 0x004676e6u: goto L_004676e6;
        case 0x004676f0u: goto L_004676f0;
        case 0x00467745u: goto L_00467745;
        case 0x0046774fu: goto L_0046774f;
        case 0x0046775cu: goto L_0046775c;
        case 0x00467762u: goto L_00467762;
        case 0x00467767u: goto L_00467767;
        case 0x0046776cu: goto L_0046776c;
        case 0x0046777cu: goto L_0046777c;
        case 0x00467782u: goto L_00467782;
        case 0x004677adu: goto L_004677ad;
        case 0x004677bau: goto L_004677ba;
        case 0x004677c8u: goto L_004677c8;
        case 0x004677e6u: goto L_004677e6;
        case 0x004677ecu: goto L_004677ec;
        case 0x004677f7u: goto L_004677f7;
        case 0x00467802u: goto L_00467802;
        case 0x00467828u: goto L_00467828;
        case 0x0046784fu: goto L_0046784f;
        case 0x00467857u: goto L_00467857;
        case 0x00467868u: goto L_00467868;
        case 0x00467873u: goto L_00467873;
        case 0x00467887u: goto L_00467887;
        case 0x00467894u: goto L_00467894;
        case 0x004678a0u: goto L_004678a0;
        case 0x004678a5u: goto L_004678a5;
        case 0x004678adu: goto L_004678ad;
        case 0x004678bau: goto L_004678ba;
        case 0x004678c1u: goto L_004678c1;
        case 0x004678c9u: goto L_004678c9;
        case 0x004678cdu: goto L_004678cd;
        case 0x004678d3u: goto L_004678d3;
        case 0x004678dbu: goto L_004678db;
        case 0x004678ecu: goto L_004678ec;
        case 0x004678f0u: goto L_004678f0;
        case 0x004678fcu: goto L_004678fc;
        case 0x00467901u: goto L_00467901;
        case 0x0046792fu: goto L_0046792f;
        case 0x00467933u: goto L_00467933;
        case 0x00467938u: goto L_00467938;
        case 0x00467966u: goto L_00467966;
        case 0x0046796eu: goto L_0046796e;
        case 0x00467987u: goto L_00467987;
        case 0x0046798du: goto L_0046798d;
        case 0x004679aeu: goto L_004679ae;
        case 0x004679b9u: goto L_004679b9;
        case 0x004679e6u: goto L_004679e6;
        case 0x004679e8u: goto L_004679e8;
        case 0x004679eau: goto L_004679ea;
        case 0x004679f4u: goto L_004679f4;
        case 0x00467a2eu: goto L_00467a2e;
        case 0x00467a38u: goto L_00467a38;
        case 0x00467a42u: goto L_00467a42;
        case 0x00467a48u: goto L_00467a48;
        case 0x00467a4cu: goto L_00467a4c;
        case 0x00467a4eu: goto L_00467a4e;
        case 0x00467a58u: goto L_00467a58;
        case 0x00467a5cu: goto L_00467a5c;
        case 0x00467a7fu: goto L_00467a7f;
        case 0x00467a8au: goto L_00467a8a;
        case 0x00467a93u: goto L_00467a93;
        case 0x00467a9cu: goto L_00467a9c;
        case 0x00467ab0u: goto L_00467ab0;
        case 0x00467ab4u: goto L_00467ab4;
        case 0x00467ae4u: goto L_00467ae4;
        case 0x00467aecu: goto L_00467aec;
        case 0x00467af3u: goto L_00467af3;
        case 0x00467af9u: goto L_00467af9;
        case 0x00467b0du: goto L_00467b0d;
        case 0x00467b2eu: goto L_00467b2e;
        case 0x00467b30u: goto L_00467b30;
        case 0x00467b37u: goto L_00467b37;
        case 0x00467b62u: goto L_00467b62;
        case 0x00467b6cu: goto L_00467b6c;
        case 0x00467b87u: goto L_00467b87;
        case 0x00467b8du: goto L_00467b8d;
        case 0x00467b96u: goto L_00467b96;
        default: cpu->eip = entry_eip; return;
    }
L_00467670: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00467b8d;
        }
L_00467699: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x64u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004676bb;
        }
L_004676a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004676cd;
        }
L_004676b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        goto L_004676d0;
L_004676bb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004676cd;
        }
L_004676c5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        goto L_004676d0;
L_004676cd: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_004676d0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_004676e6;
        }
L_004676e3: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_004676e6: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_004679ea;
        }
L_004676f0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(DL(cpu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x551b20u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        if (CC_GE(cpu)) {
            goto L_0046774f;
        }
L_00467745: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x2u);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0046774f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)((cpu->edx + 0xfffffffeu));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00467762;
        }
L_0046775c: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edx);
L_00467762: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_GE(cpu)) {
            goto L_0046776c;
        }
L_00467767: ;
        cpu->eax = (uint32_t)(0x2u);
L_0046776c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0xfffffffeu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00467782;
        }
L_0046777c: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00467782: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004679e8;
        }
L_004677ad: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
L_004677ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004679b9;
        }
L_004677c8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 2u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x1000u)));
        cpu->ebx = (uint32_t)((cpu->ecx + (cpu->eax * 4u) + 0x18u));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ebx);
L_004677e6: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebx + 0x4u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00467868;
        }
L_004677ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046798d;
        }
L_004677f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046798d;
        }
L_00467802: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046798d;
        }
L_00467828: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xffffffa8u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046784au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046784fu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0046784fu, 0)) cpu_run_trampoline(cpu, 0x0046784fu);
L_0046784f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046798d;
        }
L_00467857: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(cpu->ecx);
        goto L_0046798d;
L_00467868: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0046798d;
        }
L_00467873: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x12u))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4c9040u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046798d;
        }
L_00467887: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ebx);
L_00467894: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046796e;
        }
L_004678a0: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffccu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004678db;
        }
L_004678a5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0xecu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004678db;
        }
L_004678ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004678cd;
        }
L_004678ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004678c9;
        }
L_004678c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004678d3;
L_004678c9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_004678d3;
L_004678cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
L_004678d3: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046796e;
        }
L_004678db: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->last_call_va = 0x004678e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004678ecu;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x004678ecu, 0)) cpu_run_trampoline(cpu, 0x004678ecu);
L_004678ec: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046796e;
        }
L_004678f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00467938;
        }
L_004678fc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffd0u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00467938;
        }
L_00467901: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xffffffa8u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046792au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046792fu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0046792fu, 0)) cpu_run_trampoline(cpu, 0x0046792fu);
L_0046792f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046796e;
        }
L_00467933: ;
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->edi);
        goto L_0046796e;
L_00467938: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebp + 0xffffffa8u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00467961u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467966u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00467966u, 0)) cpu_run_trampoline(cpu, 0x00467966u);
L_00467966: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467b96;
        }
L_0046796e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_00467894;
        }
L_00467987: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
L_0046798d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_004677e6;
        }
L_004679ae: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004679b9: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2000u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_004677ba;
        }
L_004679e6: ;
        goto L_004679ea;
L_004679e8: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_004679ea: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00467b30;
        }
L_004679f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xfu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_00467a38;
        }
L_00467a2e: ;
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_00467a38: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4dba04u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_00467a48;
        }
L_00467a42: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ebx);
L_00467a48: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_00467a4e;
        }
L_00467a4c: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00467a4e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4dba00u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_00467a5c;
        }
L_00467a58: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
L_00467a5c: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4dbc24u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4dba04u)))));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->ecx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00467b2e;
        }
L_00467a7f: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->edi);
        if (CC_G(cpu)) {
            goto L_00467b0d;
        }
L_00467a8a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edi * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ecx);
L_00467a93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00467af9;
        }
L_00467a9c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->last_call_va = 0x00467aabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467ab0u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00467ab0u, 0)) cpu_run_trampoline(cpu, 0x00467ab0u);
L_00467ab0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467aec;
        }
L_00467ab4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffffacu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffa8u));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->ebp + 0xffffffa8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00467adfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467ae4u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00467ae4u, 0)) cpu_run_trampoline(cpu, 0x00467ae4u);
L_00467ae4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467b96;
        }
L_00467aec: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00467a9c;
        }
L_00467af3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
L_00467af9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_00467a93;
        }
L_00467b0d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dba04u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->ecx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffc0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00467a7f;
        }
L_00467b2e: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00467b30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00467b62;
        }
L_00467b37: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467b62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00467b87;
        }
L_00467b6c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467b87: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
L_00467b8d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467b96: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b4e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b4e0u: goto L_0046b4e0;
        case 0x0046b51cu: goto L_0046b51c;
        case 0x0046b521u: goto L_0046b521;
        case 0x0046b52bu: goto L_0046b52b;
        case 0x0046b539u: goto L_0046b539;
        case 0x0046b53bu: goto L_0046b53b;
        case 0x0046b540u: goto L_0046b540;
        case 0x0046b54au: goto L_0046b54a;
        case 0x0046b54fu: goto L_0046b54f;
        case 0x0046b565u: goto L_0046b565;
        case 0x0046b58eu: goto L_0046b58e;
        case 0x0046b59du: goto L_0046b59d;
        case 0x0046b5a2u: goto L_0046b5a2;
        case 0x0046b5a9u: goto L_0046b5a9;
        case 0x0046b5b1u: goto L_0046b5b1;
        case 0x0046b5beu: goto L_0046b5be;
        case 0x0046b5c8u: goto L_0046b5c8;
        case 0x0046b5d1u: goto L_0046b5d1;
        case 0x0046b5d6u: goto L_0046b5d6;
        case 0x0046b5dcu: goto L_0046b5dc;
        case 0x0046b5e8u: goto L_0046b5e8;
        case 0x0046b5f3u: goto L_0046b5f3;
        case 0x0046b602u: goto L_0046b602;
        case 0x0046b608u: goto L_0046b608;
        case 0x0046b60du: goto L_0046b60d;
        case 0x0046b610u: goto L_0046b610;
        case 0x0046b622u: goto L_0046b622;
        case 0x0046b62eu: goto L_0046b62e;
        case 0x0046b630u: goto L_0046b630;
        case 0x0046b634u: goto L_0046b634;
        case 0x0046b638u: goto L_0046b638;
        case 0x0046b644u: goto L_0046b644;
        case 0x0046b65fu: goto L_0046b65f;
        case 0x0046b66bu: goto L_0046b66b;
        case 0x0046b678u: goto L_0046b678;
        case 0x0046b686u: goto L_0046b686;
        case 0x0046b688u: goto L_0046b688;
        case 0x0046b68du: goto L_0046b68d;
        case 0x0046b697u: goto L_0046b697;
        case 0x0046b69cu: goto L_0046b69c;
        case 0x0046b6adu: goto L_0046b6ad;
        case 0x0046b6b1u: goto L_0046b6b1;
        case 0x0046b6bfu: goto L_0046b6bf;
        case 0x0046b6c1u: goto L_0046b6c1;
        case 0x0046b6c6u: goto L_0046b6c6;
        case 0x0046b6d0u: goto L_0046b6d0;
        case 0x0046b6d5u: goto L_0046b6d5;
        case 0x0046b6ecu: goto L_0046b6ec;
        default: cpu->eip = entry_eip; return;
    }
L_0046b4e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046b517u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b51cu;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0046b51cu, 0)) cpu_run_trampoline(cpu, 0x0046b51cu);
L_0046b51c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046b565;
        }
L_0046b521: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b53b;
        }
L_0046b52b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046b534u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b539u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046b539u, 0)) cpu_run_trampoline(cpu, 0x0046b539u);
L_0046b539: ;
        goto L_0046b54f;
L_0046b53b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046b54a;
        }
L_0046b540: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046b54f;
        }
L_0046b54a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046b54f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x100u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        goto L_0046b6ad;
L_0046b565: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 4u) + 0xffffffd4u));
        cpu->edx = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
L_0046b58e: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0046b622;
        }
L_0046b59d: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0046b5d6;
        }
L_0046b5a2: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffffeu));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0046b5d6;
        }
L_0046b5a9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0046b5d6;
        }
L_0046b5b1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0046b5d6;
        }
L_0046b5be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046b5c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b5c8u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0046b5c8u, 0)) cpu_run_trampoline(cpu, 0x0046b5c8u);
L_0046b5c8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046b66b;
        }
L_0046b5d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_0046b5d6: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046b602;
        }
L_0046b5dc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0046b5f3;
        }
L_0046b5e8: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        goto L_0046b610;
L_0046b5f3: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        goto L_0046b610;
L_0046b602: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0046b60d;
        }
L_0046b608: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        goto L_0046b610;
L_0046b60d: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2cu)));
L_0046b610: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0046b59d;
        }
L_0046b622: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        if (CC_E(cpu)) {
            goto L_0046b630;
        }
L_0046b62e: ;
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
L_0046b630: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046b638;
        }
L_0046b634: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edx);
L_0046b638: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xc8u));
        if (CC_L(cpu)) {
            goto L_0046b58e;
        }
L_0046b644: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x908u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c916cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4af888u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0046b65au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b65fu;
        fn_00411490(cpu, 0x00411490u);
        if (__builtin_expect(cpu->eip != 0x0046b65fu, 0)) cpu_run_trampoline(cpu, 0x0046b65fu);
L_0046b65f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046b66b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b688;
        }
L_0046b678: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046b681u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b686u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046b686u, 0)) cpu_run_trampoline(cpu, 0x0046b686u);
L_0046b686: ;
        goto L_0046b69c;
L_0046b688: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046b697;
        }
L_0046b68d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046b69c;
        }
L_0046b697: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046b69c: ;
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        MEM32(cpu, (cpu->edi + 0x100u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
L_0046b6ad: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b6c1;
        }
L_0046b6b1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046b6bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b6bfu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046b6bfu, 0)) cpu_run_trampoline(cpu, 0x0046b6bfu);
L_0046b6bf: ;
        goto L_0046b6d5;
L_0046b6c1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046b6d0;
        }
L_0046b6c6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046b6d5;
        }
L_0046b6d0: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046b6d5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046b6e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b6ecu;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0046b6ecu, 0)) cpu_run_trampoline(cpu, 0x0046b6ecu);
L_0046b6ec: ;
        MEM32(cpu, (cpu->edi + 0x1d8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0046d1e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046d1e0u: goto L_0046d1e0;
        case 0x0046d1e8u: goto L_0046d1e8;
        case 0x0046d1efu: goto L_0046d1ef;
        case 0x0046d1fcu: goto L_0046d1fc;
        case 0x0046d20bu: goto L_0046d20b;
        case 0x0046d212u: goto L_0046d212;
        case 0x0046d219u: goto L_0046d219;
        case 0x0046d220u: goto L_0046d220;
        case 0x0046d227u: goto L_0046d227;
        case 0x0046d22eu: goto L_0046d22e;
        case 0x0046d235u: goto L_0046d235;
        case 0x0046d23cu: goto L_0046d23c;
        case 0x0046d243u: goto L_0046d243;
        case 0x0046d24au: goto L_0046d24a;
        case 0x0046d251u: goto L_0046d251;
        case 0x0046d258u: goto L_0046d258;
        case 0x0046d25fu: goto L_0046d25f;
        case 0x0046d266u: goto L_0046d266;
        case 0x0046d26du: goto L_0046d26d;
        case 0x0046d276u: goto L_0046d276;
        default: cpu->eip = entry_eip; return;
    }
L_0046d1e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046d1e3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d1e8u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0046d1e8u, 0)) cpu_run_trampoline(cpu, 0x0046d1e8u);
L_0046d1e8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046d1eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046d1efu;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x0046d1efu, 0)) cpu_run_trampoline(cpu, 0x0046d1efu);
L_0046d1ef: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x24u));
        if (CC_A(cpu)) {
            goto L_0046d26d;
        }
L_0046d1fc: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x46d2ccu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x46d280u))) {
            case 0x0046d20bu: goto L_0046d20b;
            case 0x0046d212u: goto L_0046d212;
            case 0x0046d219u: goto L_0046d219;
            case 0x0046d220u: goto L_0046d220;
            case 0x0046d227u: goto L_0046d227;
            case 0x0046d22eu: goto L_0046d22e;
            case 0x0046d235u: goto L_0046d235;
            case 0x0046d23cu: goto L_0046d23c;
            case 0x0046d243u: goto L_0046d243;
            case 0x0046d24au: goto L_0046d24a;
            case 0x0046d251u: goto L_0046d251;
            case 0x0046d258u: goto L_0046d258;
            case 0x0046d25fu: goto L_0046d25f;
            case 0x0046d266u: goto L_0046d266;
            case 0x0046d26du: goto L_0046d26d;
            case 0x0046d276u: goto L_0046d276;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x46d280u))); return;
        }
L_0046d20b: ;
        cpu->eax = (uint32_t)(0x4861f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d212: ;
        cpu->eax = (uint32_t)(0x487000u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d219: ;
        cpu->eax = (uint32_t)(0x485a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d220: ;
        cpu->eax = (uint32_t)(0x4867f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d227: ;
        cpu->eax = (uint32_t)(0x4841b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d22e: ;
        cpu->eax = (uint32_t)(0x4879a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d235: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d23c: ;
        cpu->eax = (uint32_t)(0x4847c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d243: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d24a: ;
        cpu->eax = (uint32_t)(0x485720u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d251: ;
        cpu->eax = (uint32_t)(0x46d660u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d258: ;
        cpu->eax = (uint32_t)(0x46d9b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d25f: ;
        cpu->eax = (uint32_t)(0x46e280u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d266: ;
        cpu->eax = (uint32_t)(0x46e250u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046d26d: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_0046d276: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e990u: goto L_0046e990;
        case 0x0046e99au: goto L_0046e99a;
        case 0x0046e9a0u: goto L_0046e9a0;
        case 0x0046e9a5u: goto L_0046e9a5;
        case 0x0046e9abu: goto L_0046e9ab;
        case 0x0046e9b1u: goto L_0046e9b1;
        default: cpu->eip = entry_eip; return;
    }
L_0046e990: ;
        cpu->eax = (uint32_t)((cpu->edx + 0xfffffff8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xfffffffcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046e9a0;
        }
L_0046e99a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        goto L_0046e9a5;
L_0046e9a0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
L_0046e9a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046e9b1;
        }
L_0046e9ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
L_0046e9b1: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_0046f610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f610u: goto L_0046f610;
        case 0x0046f61eu: goto L_0046f61e;
        case 0x0046f62au: goto L_0046f62a;
        case 0x0046f637u: goto L_0046f637;
        case 0x0046f63au: goto L_0046f63a;
        case 0x0046f642u: goto L_0046f642;
        case 0x0046f645u: goto L_0046f645;
        case 0x0046f649u: goto L_0046f649;
        case 0x0046f651u: goto L_0046f651;
        case 0x0046f670u: goto L_0046f670;
        case 0x0046f679u: goto L_0046f679;
        default: cpu->eip = entry_eip; return;
    }
L_0046f610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046f679;
        }
L_0046f61e: ;
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0046f625u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f62au;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046f62au, 0)) cpu_run_trampoline(cpu, 0x0046f62au);
L_0046f62a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x1cu))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0046f63a;
        }
L_0046f637: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
L_0046f63a: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046f670;
        }
L_0046f642: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0046f645: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0046f670;
        }
L_0046f649: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_A(cpu)) {
            goto L_0046f679;
        }
L_0046f651: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ecx)))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        cpu->edi = (uint32_t)((cpu->edi + cpu->ebx + 0x1u));
        if (CC_NE(cpu)) {
            goto L_0046f645;
        }
L_0046f670: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0046f679: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00470600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470600u: goto L_00470600;
        case 0x00470620u: goto L_00470620;
        case 0x00470637u: goto L_00470637;
        case 0x00470662u: goto L_00470662;
        case 0x00470677u: goto L_00470677;
        case 0x0047067cu: goto L_0047067c;
        case 0x004706a8u: goto L_004706a8;
        case 0x004706acu: goto L_004706ac;
        case 0x004706b6u: goto L_004706b6;
        case 0x004706c2u: goto L_004706c2;
        case 0x004706d5u: goto L_004706d5;
        case 0x004706dau: goto L_004706da;
        case 0x0047070bu: goto L_0047070b;
        case 0x00470715u: goto L_00470715;
        case 0x00470721u: goto L_00470721;
        case 0x0047072du: goto L_0047072d;
        case 0x00470756u: goto L_00470756;
        case 0x0047075fu: goto L_0047075f;
        case 0x00470764u: goto L_00470764;
        case 0x0047078cu: goto L_0047078c;
        case 0x00470790u: goto L_00470790;
        case 0x0047079au: goto L_0047079a;
        case 0x004707a6u: goto L_004707a6;
        case 0x004707b5u: goto L_004707b5;
        case 0x004707bau: goto L_004707ba;
        case 0x004707ebu: goto L_004707eb;
        case 0x004707efu: goto L_004707ef;
        case 0x004707f7u: goto L_004707f7;
        case 0x004707f9u: goto L_004707f9;
        case 0x00470801u: goto L_00470801;
        case 0x00470805u: goto L_00470805;
        case 0x0047080du: goto L_0047080d;
        case 0x0047080fu: goto L_0047080f;
        case 0x0047081fu: goto L_0047081f;
        case 0x0047082fu: goto L_0047082f;
        case 0x00470838u: goto L_00470838;
        case 0x00470848u: goto L_00470848;
        case 0x0047084cu: goto L_0047084c;
        case 0x0047085cu: goto L_0047085c;
        case 0x0047086cu: goto L_0047086c;
        case 0x00470872u: goto L_00470872;
        case 0x0047087au: goto L_0047087a;
        case 0x0047087cu: goto L_0047087c;
        case 0x00470880u: goto L_00470880;
        case 0x00470884u: goto L_00470884;
        case 0x0047088cu: goto L_0047088c;
        case 0x0047088eu: goto L_0047088e;
        case 0x00470899u: goto L_00470899;
        case 0x004708a2u: goto L_004708a2;
        case 0x004708a9u: goto L_004708a9;
        default: cpu->eip = entry_eip; return;
    }
L_00470600: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x470600u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470637;
        }
L_00470620: ;
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x403e60u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470637: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b8ec0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(0x3fu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004708a9;
        }
L_00470662: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x164u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00470756;
        }
L_00470677: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004706a8;
        }
L_0047067c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00470756;
        }
L_004706a8: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004706d5;
        }
L_004706ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004706d5;
        }
L_004706b6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004706d5;
        }
L_004706c2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00470756;
        }
L_004706d5: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047070b;
        }
L_004706da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470756;
        }
L_0047070b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00470756;
        }
L_00470715: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_00470756;
        }
L_00470721: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x214u))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00470756;
        }
L_0047072d: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM8(cpu, (cpu->esi + 0x154u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x158u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x15cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x1e8u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470756: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004707eb;
        }
L_0047075f: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0047078c;
        }
L_00470764: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_004707eb;
        }
L_0047078c: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004707b5;
        }
L_00470790: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004707b5;
        }
L_0047079a: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_004707b5;
        }
L_004707a6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004707eb;
        }
L_004707b5: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0047081f;
        }
L_004707ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047081f;
        }
L_004707eb: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004707f7;
        }
L_004707ef: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_004707f9;
L_004707f7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004707f9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004708a9;
        }
L_00470801: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047080d;
        }
L_00470805: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_0047080f;
L_0047080d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047080f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004708a9;
        }
L_0047081f: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047082au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047082fu;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0047082fu, 0)) cpu_run_trampoline(cpu, 0x0047082fu);
L_0047082f: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470833u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470838u;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x00470838u, 0)) cpu_run_trampoline(cpu, 0x00470838u);
L_00470838: ;
        cpu->ebx = (uint32_t)((cpu->esi + 0x164u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00470843u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470848u;
        fn_0046b940(cpu, 0x0046b940u);
        if (__builtin_expect(cpu->eip != 0x00470848u, 0)) cpu_run_trampoline(cpu, 0x00470848u);
L_00470848: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004708a9;
        }
L_0047084c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        if (CC_E(cpu)) {
            goto L_004708a9;
        }
L_0047085c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->edx = (uint32_t)(0x3u);
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x9cu)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004708a9;
        }
L_0047086c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047087a;
        }
L_00470872: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        goto L_0047087c;
L_0047087a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047087c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00470899;
        }
L_00470880: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047088c;
        }
L_00470884: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x158u)));
        goto L_0047088e;
L_0047088c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047088e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x9cu)), (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004708a9;
        }
L_00470899: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047089du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004708a2u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004708a2u, 0)) cpu_run_trampoline(cpu, 0x004708a2u);
L_004708a2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004708a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004708a9u;
        fn_00470be0(cpu, 0x00470be0u);
        if (__builtin_expect(cpu->eip != 0x004708a9u, 0)) cpu_run_trampoline(cpu, 0x004708a9u);
L_004708a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471dd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471dd0u: goto L_00471dd0;
        case 0x00471dd7u: goto L_00471dd7;
        case 0x00471e33u: goto L_00471e33;
        default: cpu->eip = entry_eip; return;
    }
L_00471dd0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471e33;
        }
L_00471dd7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)))));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1eu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471e33: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472a20(CPU* cpu, uint32_t entry_eip) {
L_00472a20: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0xcu);
        cpu->eip = 0x004729a0u; fn_004729a0(cpu, 0x004729a0u); return;
}

void fn_004744f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004744f0u: goto L_004744f0;
        case 0x00474517u: goto L_00474517;
        case 0x00474525u: goto L_00474525;
        case 0x00474527u: goto L_00474527;
        case 0x0047452cu: goto L_0047452c;
        case 0x00474536u: goto L_00474536;
        case 0x0047453bu: goto L_0047453b;
        case 0x0047455cu: goto L_0047455c;
        case 0x0047456au: goto L_0047456a;
        case 0x0047456cu: goto L_0047456c;
        case 0x00474571u: goto L_00474571;
        case 0x0047457bu: goto L_0047457b;
        case 0x00474580u: goto L_00474580;
        case 0x004745a6u: goto L_004745a6;
        case 0x004745b7u: goto L_004745b7;
        case 0x004745dbu: goto L_004745db;
        case 0x004745dfu: goto L_004745df;
        case 0x004745e9u: goto L_004745e9;
        case 0x004745f5u: goto L_004745f5;
        case 0x00474604u: goto L_00474604;
        case 0x00474609u: goto L_00474609;
        case 0x00474636u: goto L_00474636;
        case 0x0047463du: goto L_0047463d;
        case 0x0047464au: goto L_0047464a;
        case 0x0047464eu: goto L_0047464e;
        case 0x00474656u: goto L_00474656;
        case 0x00474666u: goto L_00474666;
        case 0x00474671u: goto L_00474671;
        case 0x0047467au: goto L_0047467a;
        case 0x0047468cu: goto L_0047468c;
        case 0x00474690u: goto L_00474690;
        case 0x0047469du: goto L_0047469d;
        case 0x004746adu: goto L_004746ad;
        case 0x004746bdu: goto L_004746bd;
        case 0x004746cdu: goto L_004746cd;
        case 0x004746d1u: goto L_004746d1;
        case 0x004746d9u: goto L_004746d9;
        case 0x004746e9u: goto L_004746e9;
        case 0x004746f4u: goto L_004746f4;
        case 0x004746fdu: goto L_004746fd;
        case 0x00474704u: goto L_00474704;
        case 0x00474711u: goto L_00474711;
        case 0x00474715u: goto L_00474715;
        case 0x0047471fu: goto L_0047471f;
        case 0x0047472au: goto L_0047472a;
        case 0x00474733u: goto L_00474733;
        case 0x00474740u: goto L_00474740;
        case 0x00474744u: goto L_00474744;
        case 0x0047474eu: goto L_0047474e;
        case 0x0047475eu: goto L_0047475e;
        case 0x00474767u: goto L_00474767;
        case 0x0047476eu: goto L_0047476e;
        case 0x00474772u: goto L_00474772;
        case 0x0047477cu: goto L_0047477c;
        case 0x00474787u: goto L_00474787;
        case 0x00474790u: goto L_00474790;
        case 0x00474797u: goto L_00474797;
        case 0x004747a1u: goto L_004747a1;
        case 0x004747acu: goto L_004747ac;
        case 0x004747b3u: goto L_004747b3;
        case 0x004747b7u: goto L_004747b7;
        case 0x004747c8u: goto L_004747c8;
        case 0x004747d9u: goto L_004747d9;
        default: cpu->eip = entry_eip; return;
    }
L_004744f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00474527;
        }
L_00474517: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00474520u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474525u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00474525u, 0)) cpu_run_trampoline(cpu, 0x00474525u);
L_00474525: ;
        goto L_0047453b;
L_00474527: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00474536;
        }
L_0047452c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0047453b;
        }
L_00474536: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0047453b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0047456c;
        }
L_0047455c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00474565u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047456au;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0047456au, 0)) cpu_run_trampoline(cpu, 0x0047456au);
L_0047456a: ;
        goto L_00474580;
L_0047456c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047457b;
        }
L_00474571: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00474580;
        }
L_0047457b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00474580: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047464a;
        }
L_004745a6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004745db;
        }
L_004745b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0047464a;
        }
L_004745db: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474604;
        }
L_004745df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00474604;
        }
L_004745e9: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00474604;
        }
L_004745f5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0047464a;
        }
L_00474604: ;
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00474636;
        }
L_00474609: ;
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
        if (CC_NE(cpu)) {
            goto L_0047464a;
        }
L_00474636: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00474638u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047463du;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x0047463du, 0)) cpu_run_trampoline(cpu, 0x0047463du);
L_0047463d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->eip = 0x00474643u; fn_00474643(cpu, 0x00474643u); return;
L_0047464a: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474656;
        }
L_0047464e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_0047467a;
L_00474656: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474671;
        }
L_00474666: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0047467a;
L_00474671: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0047467a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_004746cd;
        }
L_0047468c: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0047469d;
        }
L_00474690: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474704;
L_0047469d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004746bd;
        }
L_004746ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474704;
L_004746bd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474704;
L_004746cd: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_004746d9;
        }
L_004746d1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_004746fd;
L_004746d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004746f4;
        }
L_004746e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_004746fd;
L_004746f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004746fd: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00474704: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00474715;
        }
L_00474711: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00474733;
L_00474715: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047472a;
        }
L_0047471f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00474733;
L_0047472a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00474733: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_0047476e;
        }
L_00474740: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474767;
        }
L_00474744: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047475e;
        }
L_0047474e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474797;
L_0047475e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00474767: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00474797;
L_0047476e: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00474790;
        }
L_00474772: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00474787;
        }
L_0047477c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00474790;
L_00474787: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00474790: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00474797: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047479cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004747a1u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x004747a1u, 0)) cpu_run_trampoline(cpu, 0x004747a1u);
L_004747a1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u))));
        if (CC_GE(cpu)) {
            goto L_004747d9;
        }
L_004747ac: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004747aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004747b3u;
        fn_004738d0(cpu, 0x004738d0u);
        if (__builtin_expect(cpu->eip != 0x004747b3u, 0)) cpu_run_trampoline(cpu, 0x004747b3u);
L_004747b3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004747c8;
        }
L_004747b7: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x475050u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004747c8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x474a30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004747d9: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4747f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00476910(CPU* cpu, uint32_t entry_eip) {
L_00476910: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552a18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3fcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047cd90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047cd90u: goto L_0047cd90;
        case 0x0047cdb4u: goto L_0047cdb4;
        case 0x0047cdbbu: goto L_0047cdbb;
        case 0x0047cdc2u: goto L_0047cdc2;
        case 0x0047cdc7u: goto L_0047cdc7;
        case 0x0047cdceu: goto L_0047cdce;
        case 0x0047cdd9u: goto L_0047cdd9;
        default: cpu->eip = entry_eip; return;
    }
L_0047cd90: ;
        cpu->eax = (uint32_t)(0x5550b0u);
        MEM32(cpu, (cpu->ecx + 0xd0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0xd4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0xd8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047cdd9;
        }
L_0047cdb4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047cdd9;
        }
L_0047cdbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0047cdd9;
        }
L_0047cdc2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_GE(cpu)) {
            goto L_0047cdce;
        }
L_0047cdc7: ;
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0xd0u)) = (uint32_t)(cpu->edx);
L_0047cdce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0047cdc2;
        }
L_0047cdd9: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047eac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047eac0u: goto L_0047eac0;
        case 0x0047ead3u: goto L_0047ead3;
        case 0x0047ead7u: goto L_0047ead7;
        case 0x0047eaddu: goto L_0047eadd;
        default: cpu->eip = entry_eip; return;
    }
L_0047eac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(DL(cpu)));
        cpu->edx = (uint32_t)(0xfffffffeu);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        cpu->last_call_va = 0x0047eaceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ead3u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x0047ead3u, 0)) cpu_run_trampoline(cpu, 0x0047ead3u);
L_0047ead3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047eadd;
        }
L_0047ead7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047eadd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b3cu));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b3cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f470u: goto L_0047f470;
        case 0x0047f485u: goto L_0047f485;
        case 0x0047f4b1u: goto L_0047f4b1;
        default: cpu->eip = entry_eip; return;
    }
L_0047f470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f480u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f485u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f485u, 0)) cpu_run_trampoline(cpu, 0x0047f485u);
L_0047f485: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d77c0u)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        cpu->last_call_va = 0x0047f4acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f4b1u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f4b1u, 0)) cpu_run_trampoline(cpu, 0x0047f4b1u);
L_0047f4b1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004818c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004818c0u: goto L_004818c0;
        case 0x0048190fu: goto L_0048190f;
        case 0x0048191eu: goto L_0048191e;
        case 0x00481929u: goto L_00481929;
        case 0x0048193au: goto L_0048193a;
        default: cpu->eip = entry_eip; return;
    }
L_004818c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edi = (uint32_t)((cpu->esi + 0xdcu));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4818c0u);
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->last_call_va = 0x0048190au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048190fu;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x0048190fu, 0)) cpu_run_trampoline(cpu, 0x0048190fu);
L_0048190f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00481929;
        }
L_0048191e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00481929: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00481935u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048193au;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0048193au, 0)) cpu_run_trampoline(cpu, 0x0048193au);
L_0048193a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004841b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004841b0u: goto L_004841b0;
        case 0x004841c4u: goto L_004841c4;
        case 0x004841d2u: goto L_004841d2;
        case 0x004841e3u: goto L_004841e3;
        case 0x004841f8u: goto L_004841f8;
        case 0x00484203u: goto L_00484203;
        case 0x0048422bu: goto L_0048422b;
        case 0x0048422fu: goto L_0048422f;
        case 0x00484239u: goto L_00484239;
        case 0x00484245u: goto L_00484245;
        case 0x00484254u: goto L_00484254;
        case 0x0048425du: goto L_0048425d;
        case 0x0048428eu: goto L_0048428e;
        case 0x00484295u: goto L_00484295;
        case 0x00484299u: goto L_00484299;
        case 0x0048429du: goto L_0048429d;
        case 0x004842a5u: goto L_004842a5;
        case 0x004842a7u: goto L_004842a7;
        case 0x004842b1u: goto L_004842b1;
        case 0x004842b5u: goto L_004842b5;
        case 0x004842bdu: goto L_004842bd;
        case 0x004842bfu: goto L_004842bf;
        case 0x004842c9u: goto L_004842c9;
        case 0x004842d8u: goto L_004842d8;
        case 0x004842dcu: goto L_004842dc;
        case 0x004842e5u: goto L_004842e5;
        case 0x004842e9u: goto L_004842e9;
        case 0x00484302u: goto L_00484302;
        case 0x00484309u: goto L_00484309;
        case 0x0048430du: goto L_0048430d;
        case 0x0048431cu: goto L_0048431c;
        case 0x00484320u: goto L_00484320;
        case 0x0048432bu: goto L_0048432b;
        case 0x0048433cu: goto L_0048433c;
        case 0x00484364u: goto L_00484364;
        case 0x00484368u: goto L_00484368;
        case 0x00484372u: goto L_00484372;
        case 0x0048437eu: goto L_0048437e;
        case 0x00484391u: goto L_00484391;
        case 0x00484396u: goto L_00484396;
        case 0x004843c7u: goto L_004843c7;
        case 0x004843ceu: goto L_004843ce;
        case 0x004843d6u: goto L_004843d6;
        case 0x004843f6u: goto L_004843f6;
        case 0x004843fau: goto L_004843fa;
        case 0x004843feu: goto L_004843fe;
        case 0x00484418u: goto L_00484418;
        case 0x0048441cu: goto L_0048441c;
        case 0x0048442cu: goto L_0048442c;
        case 0x00484433u: goto L_00484433;
        case 0x0048443bu: goto L_0048443b;
        case 0x0048443fu: goto L_0048443f;
        case 0x00484442u: goto L_00484442;
        case 0x0048444du: goto L_0048444d;
        case 0x00484454u: goto L_00484454;
        case 0x0048445au: goto L_0048445a;
        case 0x00484461u: goto L_00484461;
        case 0x00484469u: goto L_00484469;
        case 0x0048446du: goto L_0048446d;
        case 0x00484470u: goto L_00484470;
        case 0x00484475u: goto L_00484475;
        case 0x0048447cu: goto L_0048447c;
        case 0x00484487u: goto L_00484487;
        case 0x00484491u: goto L_00484491;
        case 0x0048449fu: goto L_0048449f;
        case 0x004844a1u: goto L_004844a1;
        case 0x004844a6u: goto L_004844a6;
        case 0x004844b0u: goto L_004844b0;
        case 0x004844b5u: goto L_004844b5;
        case 0x004844d3u: goto L_004844d3;
        case 0x004844e1u: goto L_004844e1;
        case 0x004844e3u: goto L_004844e3;
        case 0x004844e8u: goto L_004844e8;
        case 0x004844f2u: goto L_004844f2;
        case 0x004844f7u: goto L_004844f7;
        case 0x00484517u: goto L_00484517;
        case 0x0048451bu: goto L_0048451b;
        case 0x00484522u: goto L_00484522;
        case 0x00484526u: goto L_00484526;
        case 0x0048452au: goto L_0048452a;
        case 0x00484532u: goto L_00484532;
        case 0x00484542u: goto L_00484542;
        case 0x0048454du: goto L_0048454d;
        case 0x00484556u: goto L_00484556;
        case 0x00484560u: goto L_00484560;
        case 0x0048456eu: goto L_0048456e;
        case 0x00484570u: goto L_00484570;
        case 0x00484575u: goto L_00484575;
        case 0x0048457fu: goto L_0048457f;
        case 0x00484584u: goto L_00484584;
        case 0x0048459cu: goto L_0048459c;
        case 0x004845a4u: goto L_004845a4;
        case 0x004845b4u: goto L_004845b4;
        case 0x004845bfu: goto L_004845bf;
        case 0x004845c8u: goto L_004845c8;
        case 0x004845d2u: goto L_004845d2;
        case 0x004845e0u: goto L_004845e0;
        case 0x004845e2u: goto L_004845e2;
        case 0x004845e7u: goto L_004845e7;
        case 0x004845f1u: goto L_004845f1;
        case 0x004845f6u: goto L_004845f6;
        case 0x00484610u: goto L_00484610;
        default: cpu->eip = entry_eip; return;
    }
L_004841b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004841d2;
        }
L_004841c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004841e3;
L_004841d2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004841deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004841e3u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004841e3u, 0)) cpu_run_trampoline(cpu, 0x004841e3u);
L_004841e3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x174u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484299;
        }
L_004841f8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048422b;
        }
L_00484203: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00484299;
        }
L_0048422b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484254;
        }
L_0048422f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484254;
        }
L_00484239: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00484254;
        }
L_00484245: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00484299;
        }
L_00484254: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048451b;
        }
L_0048425d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484299;
        }
L_0048428e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484290u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484295u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00484295u, 0)) cpu_run_trampoline(cpu, 0x00484295u);
L_00484295: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484299: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004842a5;
        }
L_0048429d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_004842a7;
L_004842a5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004842a7: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x2e6u)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004842dc;
        }
L_004842b1: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004842bd;
        }
L_004842b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_004842bf;
L_004842bd: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004842bf: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x2e6u)), (uint16_t)(0xeu));
        if (CC_E(cpu)) {
            goto L_004842dc;
        }
L_004842c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004842d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004842d8u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004842d8u, 0)) cpu_run_trampoline(cpu, 0x004842d8u);
L_004842d8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004842dc: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004842e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004842e5u;
        fn_0046a660(cpu, 0x0046a660u);
        if (__builtin_expect(cpu->eip != 0x004842e5u, 0)) cpu_run_trampoline(cpu, 0x004842e5u);
L_004842e5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484320;
        }
L_004842e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x204u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xacu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0048430d;
        }
L_00484302: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484304u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484309u;
        fn_004846f0(cpu, 0x004846f0u);
        if (__builtin_expect(cpu->eip != 0x00484309u, 0)) cpu_run_trampoline(cpu, 0x00484309u);
L_00484309: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048430d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484317u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048431cu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0048431cu, 0)) cpu_run_trampoline(cpu, 0x0048431cu);
L_0048431c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484320: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00484526;
        }
L_0048432b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00484364;
        }
L_0048433c: ;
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
            goto L_00484526;
        }
L_00484364: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00484391;
        }
L_00484368: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00484391;
        }
L_00484372: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00484391;
        }
L_0048437e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00484526;
        }
L_00484391: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_004843c7;
        }
L_00484396: ;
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
            goto L_00484526;
        }
L_004843c7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004843c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004843ceu;
        fn_0046b240(cpu, 0x0046b240u);
        if (__builtin_expect(cpu->eip != 0x004843ceu, 0)) cpu_run_trampoline(cpu, 0x004843ceu);
L_004843ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048451b;
        }
L_004843d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004843fa;
        }
L_004843f6: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_004843fe;
L_004843fa: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_004843fe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0048441c;
        }
L_00484418: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_0048441c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xe4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048443f;
        }
L_0048442c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048443b;
        }
L_00484433: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        goto L_00484442;
L_0048443b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00484442;
L_0048443f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00484442: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xa0u));
        if (CC_GE(cpu)) {
            goto L_00484454;
        }
L_0048444d: ;
        cpu->edi = (uint32_t)(0xau);
        goto L_00484475;
L_00484454: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048446d;
        }
L_0048445a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00484469;
        }
L_00484461: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        goto L_00484470;
L_00484469: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00484470;
L_0048446d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00484470: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->edx);
L_00484475: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00484477u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048447cu;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0048447cu, 0)) cpu_run_trampoline(cpu, 0x0048447cu);
L_0048447c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0048451b;
        }
L_00484487: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004844a1;
        }
L_00484491: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048449au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048449fu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048449fu, 0)) cpu_run_trampoline(cpu, 0x0048449fu);
L_0048449f: ;
        goto L_004844b5;
L_004844a1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004844b0;
        }
L_004844a6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004844b5;
        }
L_004844b0: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004844b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004844e3;
        }
L_004844d3: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004844dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004844e1u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004844e1u, 0)) cpu_run_trampoline(cpu, 0x004844e1u);
L_004844e1: ;
        goto L_004844f7;
L_004844e3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004844f2;
        }
L_004844e8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004844f7;
        }
L_004844f2: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004844f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->edx = (uint32_t)(0x484620u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484512u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484517u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00484517u, 0)) cpu_run_trampoline(cpu, 0x00484517u);
L_00484517: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048451b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048451du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484522u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00484522u, 0)) cpu_run_trampoline(cpu, 0x00484522u);
L_00484522: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484526: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00484532;
        }
L_0048452a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00484556;
L_00484532: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048454d;
        }
L_00484542: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_00484556;
L_0048454d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00484556: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00484570;
        }
L_00484560: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484569u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048456eu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0048456eu, 0)) cpu_run_trampoline(cpu, 0x0048456eu);
L_0048456e: ;
        goto L_00484584;
L_00484570: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048457f;
        }
L_00484575: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00484584;
        }
L_0048457f: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00484584: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004845a4;
        }
L_0048459c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_004845c8;
L_004845a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004845bf;
        }
L_004845b4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_004845c8;
L_004845bf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_004845c8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004845e2;
        }
L_004845d2: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004845dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004845e0u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004845e0u, 0)) cpu_run_trampoline(cpu, 0x004845e0u);
L_004845e0: ;
        goto L_004845f6;
L_004845e2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004845f1;
        }
L_004845e7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004845f6;
        }
L_004845f1: ;
        cpu->eax = (uint32_t)(0x1000u);
L_004845f6: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(0x484620u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048460bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484610u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00484610u, 0)) cpu_run_trampoline(cpu, 0x00484610u);
L_00484610: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00486700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00486700u: goto L_00486700;
        case 0x00486717u: goto L_00486717;
        case 0x00486722u: goto L_00486722;
        case 0x00486728u: goto L_00486728;
        default: cpu->eip = entry_eip; return;
    }
L_00486700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x118u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        SET_CX(cpu, (uint16_t)(op_sar16(cpu, CX(cpu), (uint8_t)(0x2u))));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeu)), (uint16_t)(CX(cpu)));
        if (CC_G(cpu)) {
            goto L_00486728;
        }
L_00486717: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb4u));
          cpu->last_call_va = 0x0048671cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486722u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00486722u, 0)) cpu_run_trampoline(cpu, 0x00486722u); }
L_00486722: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00486728: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488360u: goto L_00488360;
        case 0x0048836eu: goto L_0048836e;
        case 0x00488373u: goto L_00488373;
        case 0x00488375u: goto L_00488375;
        case 0x00488384u: goto L_00488384;
        case 0x00488392u: goto L_00488392;
        case 0x004883a3u: goto L_004883a3;
        case 0x004883c0u: goto L_004883c0;
        default: cpu->eip = entry_eip; return;
    }
L_00488360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00488375;
        }
L_0048836e: ;
        cpu->last_call_va = 0x0048836eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488373u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00488373u, 0)) cpu_run_trampoline(cpu, 0x00488373u);
L_00488373: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488375: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00488392;
        }
L_00488384: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004883a3;
L_00488392: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048839eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004883a3u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004883a3u, 0)) cpu_run_trampoline(cpu, 0x004883a3u);
L_004883a3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x004883bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004883c0u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004883c0u, 0)) cpu_run_trampoline(cpu, 0x004883c0u);
L_004883c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4883f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a540u: goto L_0048a540;
        case 0x0048a548u: goto L_0048a548;
        case 0x0048a562u: goto L_0048a562;
        case 0x0048a56au: goto L_0048a56a;
        case 0x0048a57bu: goto L_0048a57b;
        default: cpu->eip = entry_eip; return;
    }
L_0048a540: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0048a543u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a548u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048a548u, 0)) cpu_run_trampoline(cpu, 0x0048a548u);
L_0048a548: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, MEM32(cpu, (cpu->ecx + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0048a56a;
        }
L_0048a562: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_0048a57b;
L_0048a56a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048a576u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a57bu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0048a57bu, 0)) cpu_run_trampoline(cpu, 0x0048a57bu);
L_0048a57b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x552dc8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4d73e8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x552dc8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7408u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)))));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a600u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048bb30(CPU* cpu, uint32_t entry_eip) {
L_0048bb30: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x4847d0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048e0c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048e0c0u: goto L_0048e0c0;
        case 0x0048e0cdu: goto L_0048e0cd;
        case 0x0048e0d8u: goto L_0048e0d8;
        case 0x0048e0fau: goto L_0048e0fa;
        case 0x0048e0feu: goto L_0048e0fe;
        case 0x0048e105u: goto L_0048e105;
        case 0x0048e111u: goto L_0048e111;
        case 0x0048e11du: goto L_0048e11d;
        case 0x0048e122u: goto L_0048e122;
        case 0x0048e14cu: goto L_0048e14c;
        case 0x0048e150u: goto L_0048e150;
        case 0x0048e155u: goto L_0048e155;
        case 0x0048e157u: goto L_0048e157;
        case 0x0048e15cu: goto L_0048e15c;
        case 0x0048e165u: goto L_0048e165;
        case 0x0048e170u: goto L_0048e170;
        case 0x0048e177u: goto L_0048e177;
        case 0x0048e17eu: goto L_0048e17e;
        case 0x0048e181u: goto L_0048e181;
        default: cpu->eip = entry_eip; return;
    }
L_0048e0c0: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0048e14c;
        }
L_0048e0cd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048e0fa;
        }
L_0048e0d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_0048e14c;
        }
L_0048e0fa: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048e11d;
        }
L_0048e0fe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048e11d;
        }
L_0048e105: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048e11d;
        }
L_0048e111: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048e14c;
        }
L_0048e11d: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0048e157;
        }
L_0048e122: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebx * 2u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->eax * 4u) + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048e157;
        }
L_0048e14c: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048e155;
        }
L_0048e150: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        goto L_0048e157;
L_0048e155: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0048e157: ;
        cpu->last_call_va = 0x0048e157u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e15cu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048e15cu, 0)) cpu_run_trampoline(cpu, 0x0048e15cu);
L_0048e15c: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0048e17e;
        }
L_0048e165: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0048e181;
        }
L_0048e170: ;
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x48e188u))) {
            case 0x0048e177u: goto L_0048e177;
            case 0x0048e17eu: goto L_0048e17e;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x48e188u))); return;
        }
L_0048e177: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xbu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048e17e: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xcu)));
L_0048e181: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f450(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f450u: goto L_0048f450;
        case 0x0048f483u: goto L_0048f483;
        case 0x0048f489u: goto L_0048f489;
        case 0x0048f493u: goto L_0048f493;
        case 0x0048f49au: goto L_0048f49a;
        case 0x0048f4a5u: goto L_0048f4a5;
        case 0x0048f4b2u: goto L_0048f4b2;
        case 0x0048f4cfu: goto L_0048f4cf;
        case 0x0048f4d8u: goto L_0048f4d8;
        case 0x0048f4e7u: goto L_0048f4e7;
        case 0x0048f4ecu: goto L_0048f4ec;
        default: cpu->eip = entry_eip; return;
    }
L_0048f450: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        op_test8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048f4e7;
        }
L_0048f483: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x2au)), (uint8_t)(0x23u));
        if (CC_E(cpu)) {
            goto L_0048f493;
        }
L_0048f489: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471ec0u);
L_0048f493: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048f495u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f49au;
        fn_0048de20(cpu, 0x0048de20u);
        if (__builtin_expect(cpu->eip != 0x0048f49au, 0)) cpu_run_trampoline(cpu, 0x0048f49au);
L_0048f49a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048f4b2;
        }
L_0048f4a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000u)); MEM32(cpu, _a) = _v; }
L_0048f4b2: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        SET_DL(cpu, (uint8_t)(op_and8(cpu, DL(cpu), (uint8_t)(0xfeu))));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f4f0u);
        MEM8(cpu, (cpu->esi + 0x1au)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->esi + 0x50u)) = (uint8_t)(0x22u);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x38u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048f4e7;
        }
L_0048f4cf: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048f4d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f4d8u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048f4d8u, 0)) cpu_run_trampoline(cpu, 0x0048f4d8u);
L_0048f4d8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f4e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f4e7u;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048f4e7u, 0)) cpu_run_trampoline(cpu, 0x0048f4e7u);
L_0048f4e7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x0048f4e9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f4ecu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048f4ecu, 0)) cpu_run_trampoline(cpu, 0x0048f4ecu); }
L_0048f4ec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490140u: goto L_00490140;
        case 0x00490153u: goto L_00490153;
        case 0x0049015du: goto L_0049015d;
        case 0x00490166u: goto L_00490166;
        case 0x00490172u: goto L_00490172;
        case 0x00490178u: goto L_00490178;
        case 0x00490182u: goto L_00490182;
        case 0x00490188u: goto L_00490188;
        case 0x0049018du: goto L_0049018d;
        case 0x004901a2u: goto L_004901a2;
        case 0x004901b2u: goto L_004901b2;
        default: cpu->eip = entry_eip; return;
    }
L_00490140: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x10000000u));
        if (CC_E(cpu)) {
            goto L_0049015d;
        }
L_00490153: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x4901c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049015d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049018d;
        }
L_00490166: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0049018d;
        }
L_00490172: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0049018d;
        }
L_00490178: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049018d;
        }
L_00490182: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0x2au)), (uint8_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0049018d;
        }
L_00490188: ;
        cpu->edx = (uint32_t)(0x1u);
L_0049018d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0xeu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->last_call_va = 0x0049019du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004901a2u;
        fn_0046c090(cpu, 0x0046c090u);
        if (__builtin_expect(cpu->eip != 0x004901a2u, 0)) cpu_run_trampoline(cpu, 0x004901a2u);
L_004901a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004901adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004901b2u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004901b2u, 0)) cpu_run_trampoline(cpu, 0x004901b2u);
L_004901b2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491330u: goto L_00491330;
        case 0x0049133cu: goto L_0049133c;
        case 0x00491350u: goto L_00491350;
        default: cpu->eip = entry_eip; return;
    }
L_00491330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1000u));
        cpu->ecx = (uint32_t)((cpu->esp + 0x8u));
        if (CC_B(cpu)) {
            goto L_00491350;
        }
L_0049133c: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        op_test32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1000u));
        if (CC_AE(cpu)) {
            goto L_0049133c;
        }
L_00491350: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->esp);
        op_test32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->eax));
        cpu->esp = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004920b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004920b0u: goto L_004920b0;
        case 0x004920b5u: goto L_004920b5;
        case 0x004920bau: goto L_004920ba;
        case 0x004920c4u: goto L_004920c4;
        default: cpu->eip = entry_eip; return;
    }
L_004920b0: ;
        cpu->last_call_va = 0x004920b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004920b5u;
        fn_004920d0(cpu, 0x004920d0u);
        if (__builtin_expect(cpu->eip != 0x004920b5u, 0)) cpu_run_trampoline(cpu, 0x004920b5u);
L_004920b5: ;
        cpu->last_call_va = 0x004920b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004920bau;
        fn_004970f0(cpu, 0x004970f0u);
        if (__builtin_expect(cpu->eip != 0x004920bau, 0)) cpu_run_trampoline(cpu, 0x004920bau);
L_004920ba: ;
        MEM32(cpu, (0x5554b8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004920bfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004920c4u;
        fn_00497080(cpu, 0x00497080u);
        if (__builtin_expect(cpu->eip != 0x004920c4u, 0)) cpu_run_trampoline(cpu, 0x004920c4u);
L_004920c4: ;
        cpu->fpu_sw &= 0x7F00u;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492f50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492f50u: goto L_00492f50;
        case 0x00492f6fu: goto L_00492f6f;
        case 0x00492f74u: goto L_00492f74;
        case 0x00492f79u: goto L_00492f79;
        case 0x00492f8du: goto L_00492f8d;
        case 0x00492f92u: goto L_00492f92;
        case 0x00492f97u: goto L_00492f97;
        case 0x00492f9cu: goto L_00492f9c;
        case 0x00492fa0u: goto L_00492fa0;
        case 0x00492fa4u: goto L_00492fa4;
        case 0x00492fb6u: goto L_00492fb6;
        case 0x00492fbau: goto L_00492fba;
        case 0x00492fbfu: goto L_00492fbf;
        default: cpu->eip = entry_eip; return;
    }
L_00492f50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->ebp = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_00492fa4;
        }
L_00492f6f: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00492f79;
        }
L_00492f74: ;
        cpu->last_call_va = 0x00492f74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492f79u;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x00492f79u, 0)) cpu_run_trampoline(cpu, 0x00492f79u);
L_00492f79: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x4u)), (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00492f92;
        }
L_00492f8d: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u))));
        if (CC_LE(cpu)) {
            goto L_00492f97;
        }
L_00492f92: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00492f9c;
        }
L_00492f97: ;
        cpu->ebp = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(cpu->esi);
L_00492f9c: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00492f6f;
        }
L_00492fa0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_00492fa4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebp);
        op_cmp32(cpu, cpu->ebp, (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu))));
        if (CC_A(cpu)) {
            goto L_00492fba;
        }
L_00492fb6: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebp));
        if (CC_BE(cpu)) {
            goto L_00492fbf;
        }
L_00492fba: ;
        cpu->last_call_va = 0x00492fbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492fbfu;
        fn_00498ef0(cpu, 0x00498ef0u);
        if (__builtin_expect(cpu->eip != 0x00492fbfu, 0)) cpu_run_trampoline(cpu, 0x00492fbfu);
L_00492fbf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494d00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494d00u: goto L_00494d00;
        case 0x00494d0fu: goto L_00494d0f;
        case 0x00494d1bu: goto L_00494d1b;
        case 0x00494d23u: goto L_00494d23;
        case 0x00494d2du: goto L_00494d2d;
        case 0x00494d34u: goto L_00494d34;
        default: cpu->eip = entry_eip; return;
    }
L_00494d00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_00494d34;
        }
L_00494d0f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
L_00494d1b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00494d1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494d23u;
        fn_00494cb0(cpu, 0x00494cb0u);
        if (__builtin_expect(cpu->eip != 0x00494d23u, 0)) cpu_run_trampoline(cpu, 0x00494d23u);
L_00494d23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00494d34;
        }
L_00494d2d: ;
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00494d1b;
        }
L_00494d34: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496680u: goto L_00496680;
        case 0x0049669bu: goto L_0049669b;
        case 0x004966ceu: goto L_004966ce;
        case 0x004966d2u: goto L_004966d2;
        case 0x004966d9u: goto L_004966d9;
        case 0x004966f3u: goto L_004966f3;
        case 0x0049670cu: goto L_0049670c;
        case 0x00496710u: goto L_00496710;
        case 0x00496716u: goto L_00496716;
        case 0x0049671bu: goto L_0049671b;
        case 0x00496720u: goto L_00496720;
        case 0x0049672bu: goto L_0049672b;
        case 0x0049673cu: goto L_0049673c;
        case 0x00496745u: goto L_00496745;
        case 0x0049674bu: goto L_0049674b;
        case 0x00496759u: goto L_00496759;
        case 0x00496771u: goto L_00496771;
        case 0x00496775u: goto L_00496775;
        case 0x0049677au: goto L_0049677a;
        case 0x0049677eu: goto L_0049677e;
        case 0x00496780u: goto L_00496780;
        case 0x00496796u: goto L_00496796;
        case 0x004967a0u: goto L_004967a0;
        case 0x004967a4u: goto L_004967a4;
        case 0x004967adu: goto L_004967ad;
        case 0x004967b2u: goto L_004967b2;
        case 0x004967b8u: goto L_004967b8;
        case 0x004967c3u: goto L_004967c3;
        case 0x004967cdu: goto L_004967cd;
        case 0x004967edu: goto L_004967ed;
        case 0x004967f1u: goto L_004967f1;
        case 0x004967f7u: goto L_004967f7;
        case 0x004967f9u: goto L_004967f9;
        case 0x004967fdu: goto L_004967fd;
        case 0x00496805u: goto L_00496805;
        case 0x00496812u: goto L_00496812;
        case 0x0049681au: goto L_0049681a;
        case 0x0049681eu: goto L_0049681e;
        case 0x0049682au: goto L_0049682a;
        case 0x00496830u: goto L_00496830;
        case 0x00496837u: goto L_00496837;
        case 0x0049683cu: goto L_0049683c;
        case 0x0049684au: goto L_0049684a;
        case 0x00496855u: goto L_00496855;
        case 0x00496858u: goto L_00496858;
        case 0x00496859u: goto L_00496859;
        case 0x00496865u: goto L_00496865;
        case 0x00496875u: goto L_00496875;
        case 0x00496887u: goto L_00496887;
        case 0x0049688bu: goto L_0049688b;
        case 0x00496891u: goto L_00496891;
        case 0x0049689bu: goto L_0049689b;
        default: cpu->eip = entry_eip; return;
    }
L_00496680: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0049689b;
        }
L_0049669b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        cpu->esi = (uint32_t)(((cpu->ecx * 4u) + 0x556a60u));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x2u)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->eax));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + cpu->eax + 0x4u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049689b;
        }
L_004966ce: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x48u));
        if (CC_E(cpu)) {
            goto L_004966f3;
        }
L_004966d2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x5u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_004966f3;
        }
L_004966d9: ;
        MEM8(cpu, (cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edx = (uint32_t)((cpu->edi + 0x1u));
        cpu->ebp = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->ebx + cpu->ecx + 0x5u)) = (uint8_t)(0xau);
L_004966f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab040u));
          cpu->last_call_va = 0x00496706u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049670cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049670cu, 0)) cpu_run_trampoline(cpu, 0x0049670cu); }
L_0049670c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00496759;
        }
L_00496710: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x00496710u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496716u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496716u, 0)) cpu_run_trampoline(cpu, 0x00496716u); }
L_00496716: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_0049673c;
        }
L_0049671b: ;
        cpu->last_call_va = 0x0049671bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496720u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00496720u, 0)) cpu_run_trampoline(cpu, 0x00496720u);
L_00496720: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00496726u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049672bu;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x0049672bu, 0)) cpu_run_trampoline(cpu, 0x0049672bu);
L_0049672b: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x5u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049673c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6du));
        if (CC_E(cpu)) {
            goto L_0049689b;
        }
L_00496745: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00496746u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049674bu;
        fn_00496ef0(cpu, 0x00496ef0u);
        if (__builtin_expect(cpu->eip != 0x0049674bu, 0)) cpu_run_trampoline(cpu, 0x0049674bu);
L_0049674b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496759: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->edx)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + cpu->ecx + 0x4u))));
        cpu->ecx = (uint32_t)((cpu->ebx + cpu->ecx + 0x4u));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00496891;
        }
L_00496771: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0049677e;
        }
L_00496775: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0049677e;
        }
L_0049677a: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        goto L_00496780;
L_0049677e: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfbu))));
L_00496780: ;
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->ebp);
        if (CC_AE(cpu)) {
            goto L_0049688b;
        }
L_00496796: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x1au));
        if (CC_E(cpu)) {
            goto L_00496875;
        }
L_004967a0: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xdu));
        if (CC_E(cpu)) {
            goto L_004967ad;
        }
L_004967a4: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        goto L_00496859;
L_004967ad: ;
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_AE(cpu)) {
            goto L_004967cd;
        }
L_004967b2: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi + 0x1u)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_004967c3;
        }
L_004967b8: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0xau);
        goto L_00496858;
L_004967c3: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0xdu);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        goto L_00496859;
L_004967cd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->edx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)((cpu->esp + 0x1bu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        { uint32_t _t = MEM32(cpu, (0x4ab040u));
          cpu->last_call_va = 0x004967e7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004967edu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004967edu, 0)) cpu_run_trampoline(cpu, 0x004967edu); }
L_004967ed: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004967f9;
        }
L_004967f1: ;
        { uint32_t _t = MEM32(cpu, (0x4ab0a8u));
          cpu->last_call_va = 0x004967f1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004967f7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004967f7u, 0)) cpu_run_trampoline(cpu, 0x004967f7u); }
L_004967f7: ;
        cpu->ebp = (uint32_t)(cpu->eax);
L_004967f9: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00496855;
        }
L_004967fd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496855;
        }
L_00496805: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test8(cpu, MEM8(cpu, (cpu->ebx + cpu->edx + 0x4u)), (uint8_t)(0x48u));
        if (CC_E(cpu)) {
            goto L_0049682a;
        }
L_00496812: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0049681e;
        }
L_0049681a: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        goto L_00496858;
L_0049681e: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0xdu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM8(cpu, (cpu->ebx + cpu->ecx + 0x5u)) = (uint8_t)(AL(cpu));
        goto L_00496859;
L_0049682a: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u))));
        if (CC_NE(cpu)) {
            goto L_0049683c;
        }
L_00496830: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esp + 0x13u)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_0049683c;
        }
L_00496837: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0xau);
        goto L_00496858;
L_0049683c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00496845u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049684au;
        fn_004993e0(cpu, 0x004993e0u);
        if (__builtin_expect(cpu->eip != 0x0049684au, 0)) cpu_run_trampoline(cpu, 0x0049684au);
L_0049684a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1fu))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xau));
        if (CC_E(cpu)) {
            goto L_00496859;
        }
L_00496855: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0xdu);
L_00496858: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00496859: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_B(cpu)) {
            goto L_00496796;
        }
L_00496865: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)))));
        cpu->ebp = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496875: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + cpu->ecx + 0x4u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        cpu->ebx = (uint32_t)((cpu->ebx + cpu->ecx + 0x4u));
        if (CC_NE(cpu)) {
            goto L_0049688b;
        }
L_00496887: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(AL(cpu));
L_0049688b: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)))));
        cpu->ebp = (uint32_t)(cpu->esi);
L_00496891: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049689b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497ba0u: goto L_00497ba0;
        case 0x00497baau: goto L_00497baa;
        case 0x00497bb4u: goto L_00497bb4;
        case 0x00497bc1u: goto L_00497bc1;
        case 0x00497bc9u: goto L_00497bc9;
        case 0x00497bdfu: goto L_00497bdf;
        case 0x00497be3u: goto L_00497be3;
        case 0x00497bfdu: goto L_00497bfd;
        case 0x00497c01u: goto L_00497c01;
        case 0x00497c04u: goto L_00497c04;
        case 0x00497c10u: goto L_00497c10;
        case 0x00497c1du: goto L_00497c1d;
        case 0x00497c26u: goto L_00497c26;
        case 0x00497c2cu: goto L_00497c2c;
        case 0x00497c34u: goto L_00497c34;
        case 0x00497c39u: goto L_00497c39;
        case 0x00497c44u: goto L_00497c44;
        case 0x00497c4bu: goto L_00497c4b;
        case 0x00497c51u: goto L_00497c51;
        case 0x00497c54u: goto L_00497c54;
        case 0x00497c5cu: goto L_00497c5c;
        case 0x00497c68u: goto L_00497c68;
        default: cpu->eip = entry_eip; return;
    }
L_00497ba0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4d7f84u)));
L_00497baa: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x10u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00497c54;
        }
L_00497bb4: ;
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->esi = (uint32_t)((cpu->edi + 0x2010u));
        cpu->ebx = (uint32_t)(0x3ff000u);
L_00497bc1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0xf0u));
        if (CC_NE(cpu)) {
            goto L_00497c10;
        }
L_00497bc9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4000u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab130u));
          cpu->last_call_va = 0x00497bd9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497bdfu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497bdfu, 0)) cpu_run_trampoline(cpu, 0x00497bdfu); }
L_00497bdf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497c10;
        }
L_00497be3: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x55556cu)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (0x55556cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497c01;
        }
L_00497bfd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_BE(cpu)) {
            goto L_00497c04;
        }
L_00497c01: ;
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->esi);
L_00497c04: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00497c1d;
        }
L_00497c10: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x1000u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00497bc1;
        }
L_00497c1d: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_00497c54;
        }
L_00497c26: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x18u)), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00497c54;
        }
L_00497c2c: ;
        cpu->eax = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((cpu->edx + 0x20u));
L_00497c34: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00497c44;
        }
L_00497c39: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x400u));
        if (CC_L(cpu)) {
            goto L_00497c34;
        }
L_00497c44: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x400u));
        if (CC_NE(cpu)) {
            goto L_00497c54;
        }
L_00497c4b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00497c4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497c51u;
        fn_00497b40(cpu, 0x00497b40u);
        if (__builtin_expect(cpu->eip != 0x00497c51u, 0)) cpu_run_trampoline(cpu, 0x00497c51u);
L_00497c51: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00497c54: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4d7f84u))));
        if (CC_E(cpu)) {
            goto L_00497c68;
        }
L_00497c5c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00497baa;
        }
L_00497c68: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498eb0(CPU* cpu, uint32_t entry_eip) {
L_00498eb0: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eip = 0x00498eb3u; fn_00498e60(cpu, 0x00498eb3u); return;
}

void fn_0049a4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a4f0u: goto L_0049a4f0;
        case 0x0049a4feu: goto L_0049a4fe;
        case 0x0049a50au: goto L_0049a50a;
        case 0x0049a510u: goto L_0049a510;
        case 0x0049a51cu: goto L_0049a51c;
        case 0x0049a526u: goto L_0049a526;
        case 0x0049a530u: goto L_0049a530;
        case 0x0049a53cu: goto L_0049a53c;
        case 0x0049a54bu: goto L_0049a54b;
        case 0x0049a55du: goto L_0049a55d;
        case 0x0049a567u: goto L_0049a567;
        case 0x0049a56bu: goto L_0049a56b;
        case 0x0049a588u: goto L_0049a588;
        case 0x0049a591u: goto L_0049a591;
        case 0x0049a593u: goto L_0049a593;
        case 0x0049a595u: goto L_0049a595;
        case 0x0049a59cu: goto L_0049a59c;
        case 0x0049a5a1u: goto L_0049a5a1;
        case 0x0049a5adu: goto L_0049a5ad;
        case 0x0049a5ccu: goto L_0049a5cc;
        case 0x0049a5d0u: goto L_0049a5d0;
        case 0x0049a5d5u: goto L_0049a5d5;
        case 0x0049a5e1u: goto L_0049a5e1;
        case 0x0049a5e9u: goto L_0049a5e9;
        case 0x0049a5ebu: goto L_0049a5eb;
        default: cpu->eip = entry_eip; return;
    }
L_0049a4f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0049a5e9;
        }
L_0049a4fe: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0049a5e9;
        }
L_0049a50a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049a526;
        }
L_0049a510: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049a5e9;
        }
L_0049a51c: ;
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a526: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555548u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0049a54b;
        }
L_0049a530: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049a5e1;
        }
L_0049a53c: ;
        SET_AX(cpu, (uint16_t)((uint32_t)(AL(cpu))));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a54b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + (cpu->eax * 2u) + 0x1u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049a5ad;
        }
L_0049a55d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049a591;
        }
L_0049a567: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0049a593;
        }
L_0049a56b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_DL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555558u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049a582u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a588u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a588u, 0)) cpu_run_trampoline(cpu, 0x0049a588u); }
L_0049a588: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        if (CC_NE(cpu)) {
            goto L_0049a5eb;
        }
L_0049a591: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
L_0049a593: ;
        if (CC_B(cpu)) {
            goto L_0049a5d0;
        }
L_0049a595: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049a5eb;
        }
L_0049a59c: ;
        cpu->last_call_va = 0x0049a59cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a5a1u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049a5a1u, 0)) cpu_run_trampoline(cpu, 0x0049a5a1u);
L_0049a5a1: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2au);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a5ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555558u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_CL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049a5c6u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a5ccu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a5ccu, 0)) cpu_run_trampoline(cpu, 0x0049a5ccu); }
L_0049a5cc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a5e1;
        }
L_0049a5d0: ;
        cpu->last_call_va = 0x0049a5d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a5d5u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049a5d5u, 0)) cpu_run_trampoline(cpu, 0x0049a5d5u);
L_0049a5d5: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x2au);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a5e1: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a5e9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0049a5eb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c1f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c1f0u: goto L_0049c1f0;
        case 0x0049c1fbu: goto L_0049c1fb;
        case 0x0049c200u: goto L_0049c200;
        case 0x0049c205u: goto L_0049c205;
        case 0x0049c207u: goto L_0049c207;
        case 0x0049c20cu: goto L_0049c20c;
        case 0x0049c20eu: goto L_0049c20e;
        case 0x0049c213u: goto L_0049c213;
        case 0x0049c215u: goto L_0049c215;
        case 0x0049c21au: goto L_0049c21a;
        case 0x0049c21cu: goto L_0049c21c;
        case 0x0049c224u: goto L_0049c224;
        case 0x0049c226u: goto L_0049c226;
        case 0x0049c236u: goto L_0049c236;
        case 0x0049c238u: goto L_0049c238;
        case 0x0049c23du: goto L_0049c23d;
        case 0x0049c245u: goto L_0049c245;
        case 0x0049c24du: goto L_0049c24d;
        case 0x0049c252u: goto L_0049c252;
        case 0x0049c255u: goto L_0049c255;
        case 0x0049c25fu: goto L_0049c25f;
        case 0x0049c267u: goto L_0049c267;
        case 0x0049c26cu: goto L_0049c26c;
        case 0x0049c26fu: goto L_0049c26f;
        case 0x0049c277u: goto L_0049c277;
        case 0x0049c27au: goto L_0049c27a;
        default: cpu->eip = entry_eip; return;
    }
L_0049c1f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0049c200;
        }
L_0049c1fb: ;
        cpu->eax = (uint32_t)(0x1u);
L_0049c200: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049c207;
        }
L_0049c205: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
L_0049c207: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0049c20e;
        }
L_0049c20c: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
L_0049c20e: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0049c215;
        }
L_0049c213: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x10u))));
L_0049c215: ;
        op_test8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049c21c;
        }
L_0049c21a: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
L_0049c21c: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x80000u));
        if (CC_E(cpu)) {
            goto L_0049c226;
        }
L_0049c224: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
L_0049c226: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x300u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x100u));
        if (CC_A(cpu)) {
            goto L_0049c23d;
        }
L_0049c236: ;
        if (CC_NE(cpu)) {
            goto L_0049c255;
        }
L_0049c238: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x4u))));
        goto L_0049c255;
L_0049c23d: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x200u));
        if (CC_E(cpu)) {
            goto L_0049c252;
        }
L_0049c245: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x300u));
        if (CC_NE(cpu)) {
            goto L_0049c255;
        }
L_0049c24d: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0xcu))));
        goto L_0049c255;
L_0049c252: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x8u))));
L_0049c255: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x30000u)));
        if (CC_E(cpu)) {
            goto L_0049c26c;
        }
L_0049c25f: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x10000u));
        if (CC_NE(cpu)) {
            goto L_0049c26f;
        }
L_0049c267: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x2u))));
        goto L_0049c26f;
L_0049c26c: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x3u))));
L_0049c26f: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x40000u));
        if (CC_E(cpu)) {
            goto L_0049c27a;
        }
L_0049c277: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x10u))));
L_0049c27a: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049daf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049daf0u: goto L_0049daf0;
        case 0x0049db06u: goto L_0049db06;
        case 0x0049db0au: goto L_0049db0a;
        case 0x0049db0cu: goto L_0049db0c;
        default: cpu->eip = entry_eip; return;
    }
L_0049daf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab188u));
          cpu->last_call_va = 0x0049db00u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049db06u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049db06u, 0)) cpu_run_trampoline(cpu, 0x0049db06u); }
L_0049db06: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049db0c;
        }
L_0049db0a: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049db0c: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0070(CPU* cpu, uint32_t entry_eip) {
L_004a0070: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eip = 0x004a0072u; fn_004a0072(cpu, 0x004a0072u); return;
}

void fn_004a10a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a10a0u: goto L_004a10a0;
        case 0x004a10aau: goto L_004a10aa;
        default: cpu->eip = entry_eip; return;
    }
L_004a10a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x004a10a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a10aau;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x004a10aau, 0)) cpu_run_trampoline(cpu, 0x004a10aau);
L_004a10aa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a18a1(CPU* cpu, uint32_t entry_eip) {
L_004a18a1: ;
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

void fn_004a22ea(CPU* cpu, uint32_t entry_eip) {
L_004a22ea: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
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
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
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

void fn_004a2db1(CPU* cpu, uint32_t entry_eip) {
L_004a2db1: ;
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

void fn_004a3869(CPU* cpu, uint32_t entry_eip) {
L_004a3869: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a4322(CPU* cpu, uint32_t entry_eip) {
L_004a4322: ;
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

void fn_004a4cd7(CPU* cpu, uint32_t entry_eip) {
L_004a4cd7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5c97(CPU* cpu, uint32_t entry_eip) {
L_004a5c97: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        SET_AH(cpu, (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x8u)));
        SET_AH(cpu, (uint8_t)(AL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x8u)));
        SET_AH(cpu, (uint8_t)(AL(cpu)));
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a64b4(CPU* cpu, uint32_t entry_eip) {
L_004a64b4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a6c74(CPU* cpu, uint32_t entry_eip) {
L_004a6c74: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a7401(CPU* cpu, uint32_t entry_eip) {
L_004a7401: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7be6(CPU* cpu, uint32_t entry_eip) {
L_004a7be6: ;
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a8241(CPU* cpu, uint32_t entry_eip) {
L_004a8241: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a88af(CPU* cpu, uint32_t entry_eip) {
L_004a88af: ;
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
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

void fn_004a9b78(CPU* cpu, uint32_t entry_eip) {
L_004a9b78: ;
        cpu->eax = (uint32_t)(0x4ac7a0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9d60(CPU* cpu, uint32_t entry_eip) {
L_004a9d60: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044fa00u; fn_0044fa00(cpu, 0x0044fa00u); return;
}

void fn_004a9f42(CPU* cpu, uint32_t entry_eip) {
L_004a9f42: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x120u)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

void fn_004aa0f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e8a0u: goto L_0044e8a0;
        case 0x004aa0f0u: goto L_004aa0f0;
        default: cpu->eip = entry_eip; return;
    }
L_0044e8a0: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        cpu->eip = 0x0044fc40u; fn_0044fc40(cpu, 0x0044fc40u); return;
L_004aa0f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        goto L_0044e8a0;
}

