#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401820u: goto L_00401820;
        case 0x00401828u: goto L_00401828;
        case 0x0040182cu: goto L_0040182c;
        case 0x00401837u: goto L_00401837;
        case 0x00401839u: goto L_00401839;
        default: cpu->eip = entry_eip; return;
    }
L_00401820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(0x4dfe40u);
L_00401828: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00401839;
        }
L_0040182c: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff40u));
        if (CC_L(cpu)) {
            goto L_00401828;
        }
L_00401837: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00401839: ;
        MEM32(cpu, ((cpu->edx * 4u) + 0x4dfe40u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x40u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4dbe40u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402960(CPU* cpu, uint32_t entry_eip) {
L_00402960: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004040a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004040a0u: goto L_004040a0;
        case 0x004040b4u: goto L_004040b4;
        case 0x004040b9u: goto L_004040b9;
        case 0x004040c0u: goto L_004040c0;
        case 0x004040c6u: goto L_004040c6;
        case 0x004040cbu: goto L_004040cb;
        case 0x004040d1u: goto L_004040d1;
        case 0x004040d9u: goto L_004040d9;
        case 0x004040dfu: goto L_004040df;
        case 0x004040e4u: goto L_004040e4;
        case 0x004040eau: goto L_004040ea;
        case 0x004040f0u: goto L_004040f0;
        case 0x004040f7u: goto L_004040f7;
        case 0x00404100u: goto L_00404100;
        case 0x00404107u: goto L_00404107;
        case 0x00404117u: goto L_00404117;
        case 0x00404121u: goto L_00404121;
        case 0x00404128u: goto L_00404128;
        case 0x00404132u: goto L_00404132;
        case 0x0040414bu: goto L_0040414b;
        case 0x00404164u: goto L_00404164;
        case 0x00404172u: goto L_00404172;
        case 0x00404179u: goto L_00404179;
        default: cpu->eip = entry_eip; return;
    }
L_004040a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004040c0;
        }
L_004040b4: ;
        cpu->last_call_va = 0x004040b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004040b9u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004040b9u, 0)) cpu_run_trampoline(cpu, 0x004040b9u);
L_004040b9: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(0x0u);
L_004040c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004040d1;
        }
L_004040c6: ;
        cpu->last_call_va = 0x004040c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004040cbu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004040cbu, 0)) cpu_run_trampoline(cpu, 0x004040cbu);
L_004040cb: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
L_004040d1: ;
        cpu->esi = (uint32_t)((cpu->edi + 0xcu));
        cpu->ebx = (uint32_t)(0x2u);
L_004040d9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004040ea;
        }
L_004040df: ;
        cpu->last_call_va = 0x004040dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004040e4u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004040e4u, 0)) cpu_run_trampoline(cpu, 0x004040e4u);
L_004040e4: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_004040ea: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004040d9;
        }
L_004040f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00404107;
        }
L_004040f7: ;
        { uint32_t _a = (cpu->edi + 0x50u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xf7u)); MEM8(cpu, _a) = _v; }
        cpu->last_call_va = 0x004040fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404100u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00404100u, 0)) cpu_run_trampoline(cpu, 0x00404100u);
L_00404100: ;
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(0x0u);
L_00404107: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00404128;
        }
L_00404117: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00404128;
        }
L_00404121: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404123u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404128u;
        fn_0041a6e0(cpu, 0x0041a6e0u);
        if (__builtin_expect(cpu->eip != 0x00404128u, 0)) cpu_run_trampoline(cpu, 0x00404128u);
L_00404128: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040412du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404132u;
        fn_0042beb0(cpu, 0x0042beb0u);
        if (__builtin_expect(cpu->eip != 0x00404132u, 0)) cpu_run_trampoline(cpu, 0x00404132u);
L_00404132: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xca00000bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x4au);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00404146u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040414bu;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x0040414bu, 0)) cpu_run_trampoline(cpu, 0x0040414bu);
L_0040414b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x68u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0040415fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404164u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00404164u, 0)) cpu_run_trampoline(cpu, 0x00404164u);
L_00404164: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040416du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404172u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00404172u, 0)) cpu_run_trampoline(cpu, 0x00404172u);
L_00404172: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404174u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404179u;
        fn_0047cf30(cpu, 0x0047cf30u);
        if (__builtin_expect(cpu->eip != 0x00404179u, 0)) cpu_run_trampoline(cpu, 0x00404179u);
L_00404179: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004055f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004055f0u: goto L_004055f0;
        case 0x004055fau: goto L_004055fa;
        case 0x00405600u: goto L_00405600;
        case 0x00405607u: goto L_00405607;
        case 0x0040560du: goto L_0040560d;
        case 0x00405617u: goto L_00405617;
        case 0x0040561cu: goto L_0040561c;
        case 0x00405622u: goto L_00405622;
        case 0x00405627u: goto L_00405627;
        case 0x0040564cu: goto L_0040564c;
        case 0x00405654u: goto L_00405654;
        case 0x0040565eu: goto L_0040565e;
        case 0x00405666u: goto L_00405666;
        case 0x00405668u: goto L_00405668;
        case 0x0040566eu: goto L_0040566e;
        case 0x00405671u: goto L_00405671;
        default: cpu->eip = entry_eip; return;
    }
L_004055f0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00405600;
        }
L_004055fa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405600: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0040560d;
        }
L_00405607: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040560d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->esi = (uint32_t)((cpu->edi + 0x14u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00405622;
        }
L_00405617: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00405627;
        }
L_0040561c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00405617;
        }
L_00405622: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00405671;
        }
L_00405627: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4dffb0u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dffb0u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4au))));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x10u)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00405671;
        }
L_0040564c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040566e;
        }
L_00405654: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00405668;
        }
L_0040565e: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4au))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00405668;
        }
L_00405666: ;
        cpu->edx = (uint32_t)(cpu->eax);
L_00405668: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00405654;
        }
L_0040566e: ;
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
L_00405671: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004062a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004062a0u: goto L_004062a0;
        case 0x004062d1u: goto L_004062d1;
        case 0x004062d8u: goto L_004062d8;
        case 0x004062dau: goto L_004062da;
        case 0x004062e1u: goto L_004062e1;
        case 0x004062e6u: goto L_004062e6;
        case 0x00406301u: goto L_00406301;
        case 0x00406306u: goto L_00406306;
        case 0x00406308u: goto L_00406308;
        case 0x0040630du: goto L_0040630d;
        case 0x00406316u: goto L_00406316;
        case 0x0040631du: goto L_0040631d;
        default: cpu->eip = entry_eip; return;
    }
L_004062a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x18u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x14u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x5u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x004062ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004062d1u;
        fn_00470000(cpu, 0x00470000u);
        if (__builtin_expect(cpu->eip != 0x004062d1u, 0)) cpu_run_trampoline(cpu, 0x004062d1u);
L_004062d1: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040631d;
        }
L_004062d8: ;
        cpu->esi = (uint32_t)(cpu->edi);
L_004062da: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004062dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004062e1u;
        fn_004206b0(cpu, 0x004206b0u);
        if (__builtin_expect(cpu->eip != 0x004062e1u, 0)) cpu_run_trampoline(cpu, 0x004062e1u);
L_004062e1: ;
        cpu->last_call_va = 0x004062e1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004062e6u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004062e6u, 0)) cpu_run_trampoline(cpu, 0x004062e6u);
L_004062e6: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406308;
        }
L_00406301: ;
        cpu->last_call_va = 0x00406301u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406306u;
        fn_004209a0(cpu, 0x004209a0u);
        if (__builtin_expect(cpu->eip != 0x00406306u, 0)) cpu_run_trampoline(cpu, 0x00406306u);
L_00406306: ;
        goto L_0040630d;
L_00406308: ;
        cpu->last_call_va = 0x00406308u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040630du;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x0040630du, 0)) cpu_run_trampoline(cpu, 0x0040630du);
L_0040630d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->last_call_va = 0x00406311u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406316u;
        fn_00406360(cpu, 0x00406360u);
        if (__builtin_expect(cpu->eip != 0x00406316u, 0)) cpu_run_trampoline(cpu, 0x00406316u);
L_00406316: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004062da;
        }
L_0040631d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406f60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406f60u: goto L_00406f60;
        case 0x00406f6cu: goto L_00406f6c;
        case 0x00406f73u: goto L_00406f73;
        case 0x00406f7au: goto L_00406f7a;
        case 0x00406f81u: goto L_00406f81;
        case 0x00406f88u: goto L_00406f88;
        case 0x00406f92u: goto L_00406f92;
        case 0x00406f99u: goto L_00406f99;
        case 0x00406fa0u: goto L_00406fa0;
        case 0x00406fa4u: goto L_00406fa4;
        case 0x00406fa9u: goto L_00406fa9;
        default: cpu->eip = entry_eip; return;
    }
L_00406f60: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x12u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        cpu->ebx = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00406fa9;
        }
L_00406f6c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00406fa9;
        }
L_00406f73: ;
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00406f75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406f7au;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x00406f7au, 0)) cpu_run_trampoline(cpu, 0x00406f7au);
L_00406f7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406f99;
        }
L_00406f81: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406f83u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406f88u;
        fn_0043be80(cpu, 0x0043be80u);
        if (__builtin_expect(cpu->eip != 0x00406f88u, 0)) cpu_run_trampoline(cpu, 0x00406f88u);
L_00406f88: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00406f8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406f92u;
        fn_00470070(cpu, 0x00470070u);
        if (__builtin_expect(cpu->eip != 0x00406f92u, 0)) cpu_run_trampoline(cpu, 0x00406f92u);
L_00406f92: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
L_00406f99: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00406f7a;
        }
L_00406fa0: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00406fa9;
        }
L_00406fa4: ;
        cpu->last_call_va = 0x00406fa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406fa9u;
        fn_00406b40(cpu, 0x00406b40u);
        if (__builtin_expect(cpu->eip != 0x00406fa9u, 0)) cpu_run_trampoline(cpu, 0x00406fa9u);
L_00406fa9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408030u: goto L_00408030;
        case 0x00408047u: goto L_00408047;
        case 0x0040805bu: goto L_0040805b;
        case 0x00408064u: goto L_00408064;
        case 0x0040806cu: goto L_0040806c;
        case 0x00408072u: goto L_00408072;
        case 0x00408077u: goto L_00408077;
        case 0x0040807eu: goto L_0040807e;
        case 0x0040808fu: goto L_0040808f;
        case 0x0040809au: goto L_0040809a;
        default: cpu->eip = entry_eip; return;
    }
L_00408030: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(CX(cpu));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_0040809a;
        }
L_00408047: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 8u)));
        cpu->esi = (uint32_t)(((cpu->edi * 4u) + 0x4e0e50u));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->ecx * 2u)));
        cpu->ebx = (uint32_t)(((cpu->edx * 4u) + 0x4e0f50u));
L_0040805b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040809a;
        }
L_00408064: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040808f;
        }
L_0040806c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xfffffffeu)), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0040808f;
        }
L_00408072: ;
        cpu->last_call_va = 0x00408072u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408077u;
        fn_00407b80(cpu, 0x00407b80u);
        if (__builtin_expect(cpu->eip != 0x00408077u, 0)) cpu_run_trampoline(cpu, 0x00408077u);
L_00408077: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x00408079u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040807eu;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0040807eu, 0)) cpu_run_trampoline(cpu, 0x0040807eu);
L_0040807e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x4e1ec0u)) = (uint32_t)(cpu->eax);
L_0040808f: ;
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(0x4cu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0040805b;
        }
L_0040809a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408d60(CPU* cpu, uint32_t entry_eip) {
L_00408d60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
        op_stosw(cpu);
        op_stosb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040a640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a640u: goto L_0040a640;
        case 0x0040a69fu: goto L_0040a69f;
        case 0x0040a6aau: goto L_0040a6aa;
        case 0x0040a6aeu: goto L_0040a6ae;
        case 0x0040a6b3u: goto L_0040a6b3;
        case 0x0040a6beu: goto L_0040a6be;
        case 0x0040a6c2u: goto L_0040a6c2;
        case 0x0040a6cbu: goto L_0040a6cb;
        case 0x0040a6d2u: goto L_0040a6d2;
        case 0x0040a6d7u: goto L_0040a6d7;
        case 0x0040a6dbu: goto L_0040a6db;
        case 0x0040a6dfu: goto L_0040a6df;
        case 0x0040a6e3u: goto L_0040a6e3;
        case 0x0040a6e7u: goto L_0040a6e7;
        case 0x0040a6ebu: goto L_0040a6eb;
        case 0x0040a6f0u: goto L_0040a6f0;
        case 0x0040a700u: goto L_0040a700;
        case 0x0040a704u: goto L_0040a704;
        case 0x0040a731u: goto L_0040a731;
        case 0x0040a75eu: goto L_0040a75e;
        default: cpu->eip = entry_eip; return;
    }
L_0040a640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4904u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4900u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4908u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48fcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x1u)));
L_0040a69f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040a6ae;
        }
L_0040a6aa: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_0040a6ae: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_0040a6cb;
        }
L_0040a6b3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0040a6c2;
        }
L_0040a6be: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_0040a6c2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0040a75e;
        }
L_0040a6cb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040a6d7;
        }
L_0040a6d2: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_NE(cpu)) {
            goto L_0040a6df;
        }
L_0040a6d7: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0040a6e3;
        }
L_0040a6db: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0040a75e;
        }
L_0040a6df: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040a6e7;
        }
L_0040a6e3: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040a6f0;
        }
L_0040a6e7: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0040a6f0;
        }
L_0040a6eb: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_LE(cpu)) {
            goto L_0040a75e;
        }
L_0040a6f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040a6fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a700u;
        fn_0040a5f0(cpu, 0x0040a5f0u);
        if (__builtin_expect(cpu->eip != 0x0040a700u, 0)) cpu_run_trampoline(cpu, 0x0040a700u);
L_0040a700: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040a731;
        }
L_0040a704: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        goto L_0040a69f;
L_0040a731: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + cpu->ecx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        goto L_0040a69f;
L_0040a75e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        MEM32(cpu, (cpu->eax + 0x64u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax + 0x60u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0040fac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040fac0u: goto L_0040fac0;
        case 0x0040faf8u: goto L_0040faf8;
        case 0x0040fb0au: goto L_0040fb0a;
        case 0x0040fb14u: goto L_0040fb14;
        case 0x0040fb34u: goto L_0040fb34;
        case 0x0040fb37u: goto L_0040fb37;
        case 0x0040fb4du: goto L_0040fb4d;
        case 0x0040fb5eu: goto L_0040fb5e;
        case 0x0040fb6au: goto L_0040fb6a;
        case 0x0040fb72u: goto L_0040fb72;
        case 0x0040fb7cu: goto L_0040fb7c;
        case 0x0040fb7eu: goto L_0040fb7e;
        case 0x0040fbb5u: goto L_0040fbb5;
        case 0x0040fbc6u: goto L_0040fbc6;
        case 0x0040fc03u: goto L_0040fc03;
        default: cpu->eip = entry_eip; return;
    }
L_0040fac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->eax + 0x48u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->ebx + 0x324u));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->esi = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        MEM32(cpu, (cpu->ebx + 0x354u)) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x34u))));
        cpu->last_call_va = 0x0040faf3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040faf8u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040faf8u, 0)) cpu_run_trampoline(cpu, 0x0040faf8u);
L_0040faf8: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebx + 0x358u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x38u))));
        cpu->last_call_va = 0x0040fb05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fb0au;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040fb0au, 0)) cpu_run_trampoline(cpu, 0x0040fb0au);
L_0040fb0a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x35cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040fb34;
        }
L_0040fb14: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ebx + 0x360u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x358u)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->ecx);
        goto L_0040fb37;
L_0040fb34: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0040fb37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4228u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x4228u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebx + 0x364u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040fb6a;
        }
L_0040fb4d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x364u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3a4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu))));
        if (CC_E(cpu)) {
            goto L_0040fb6a;
        }
L_0040fb5e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebx + 0x364u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0040fb4d;
        }
L_0040fb6a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx + 0x364u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040fb7c;
        }
L_0040fb72: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x364u)) = (uint32_t)(cpu->eax);
        goto L_0040fb7e;
L_0040fb7c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040fb7e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x40u)));
        MEM32(cpu, (cpu->ebx + 0x368u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x44u)));
        MEM32(cpu, (cpu->ebx + 0x36cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x8u));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x10u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x31cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebx + 0x368u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040fc03;
        }
L_0040fbb5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040fbc1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040fbc6u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0040fbc6u, 0)) cpu_run_trampoline(cpu, 0x0040fbc6u);
L_0040fbc6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)));
        MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ebx + (cpu->ecx * 4u) + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u) + 0x6cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x368u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x368u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x40u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0040fbb5;
        }
L_0040fc03: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x368u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x48u));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00411340(CPU* cpu, uint32_t entry_eip) {
L_00411340: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x1au);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_00414c40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414c40u: goto L_00414c40;
        case 0x00414ca0u: goto L_00414ca0;
        case 0x00414cabu: goto L_00414cab;
        case 0x00414cb5u: goto L_00414cb5;
        case 0x00414cb9u: goto L_00414cb9;
        case 0x00414cc0u: goto L_00414cc0;
        case 0x00414cc9u: goto L_00414cc9;
        case 0x00414cd9u: goto L_00414cd9;
        case 0x00414d24u: goto L_00414d24;
        case 0x00414d2fu: goto L_00414d2f;
        default: cpu->eip = entry_eip; return;
    }
L_00414c40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1eu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x50u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00414d2f;
        }
L_00414ca0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00414d24;
        }
L_00414cab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00414cb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414cb5u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00414cb5u, 0)) cpu_run_trampoline(cpu, 0x00414cb5u);
L_00414cb5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00414d24;
        }
L_00414cb9: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00414cbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414cc0u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00414cc0u, 0)) cpu_run_trampoline(cpu, 0x00414cc0u);
L_00414cc0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00414cc9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->esi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00414cc9;
        }
L_00414cd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->edx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x18u)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->ecx * 4u) + 0x18u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
L_00414d24: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x50u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00414ca0;
        }
L_00414d2f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00419950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419950u: goto L_00419950;
        case 0x004199a0u: goto L_004199a0;
        case 0x004199b3u: goto L_004199b3;
        case 0x004199d6u: goto L_004199d6;
        case 0x004199e5u: goto L_004199e5;
        case 0x004199ebu: goto L_004199eb;
        case 0x00419a01u: goto L_00419a01;
        case 0x00419a07u: goto L_00419a07;
        case 0x00419a11u: goto L_00419a11;
        case 0x00419a29u: goto L_00419a29;
        case 0x00419a2fu: goto L_00419a2f;
        case 0x00419a48u: goto L_00419a48;
        case 0x00419a4eu: goto L_00419a4e;
        case 0x00419a58u: goto L_00419a58;
        case 0x00419a77u: goto L_00419a77;
        case 0x00419a7du: goto L_00419a7d;
        case 0x00419a93u: goto L_00419a93;
        case 0x00419a99u: goto L_00419a99;
        case 0x00419aa3u: goto L_00419aa3;
        case 0x00419ac0u: goto L_00419ac0;
        case 0x00419ac6u: goto L_00419ac6;
        case 0x00419adcu: goto L_00419adc;
        case 0x00419aebu: goto L_00419aeb;
        case 0x00419af2u: goto L_00419af2;
        case 0x00419afeu: goto L_00419afe;
        case 0x00419b10u: goto L_00419b10;
        default: cpu->eip = entry_eip; return;
    }
L_00419950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->ebp + 0xfffffff8u)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->esi = (uint32_t)((cpu->edi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xeu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00419b10;
        }
L_004199a0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004199aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004199b3u;
        fn_0042c810(cpu, 0x0042c810u);
        if (__builtin_expect(cpu->eip != 0x004199b3u, 0)) cpu_run_trampoline(cpu, 0x004199b3u);
L_004199b3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->edx + cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((cpu->ebx + 0xffffffffu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00419a07;
        }
L_004199d6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->esi + 0xffffffecu)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->esi));
        op_test32(cpu, cpu->edx, (uint32_t)(0x20000000u));
        if (CC_E(cpu)) {
            goto L_00419a07;
        }
L_004199e5: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0xfffffff0u)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419a07;
        }
L_004199eb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfbffffffu)));
        MEM32(cpu, (cpu->eax + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xffffffe4u)));
        cpu->last_call_va = 0x004199fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419a01u;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419a01u, 0)) cpu_run_trampoline(cpu, 0x00419a01u);
L_00419a01: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00419a07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00419a4e;
        }
L_00419a11: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x1u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(0x20000000u));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        if (CC_E(cpu)) {
            goto L_00419a4e;
        }
L_00419a29: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419a4e;
        }
L_00419a2f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->esi + 0x44u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfdffffffu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x44u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x00419a43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419a48u;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419a48u, 0)) cpu_run_trampoline(cpu, 0x00419a48u);
L_00419a48: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00419a4e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->esi + 0xffffffffu));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00419a99;
        }
L_00419a58: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x18u)));
        op_test32(cpu, cpu->edx, (uint32_t)(0x20000000u));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        if (CC_E(cpu)) {
            goto L_00419a99;
        }
L_00419a77: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419a99;
        }
L_00419a7d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xefffffffu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x00419a8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419a93u;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419a93u, 0)) cpu_run_trampoline(cpu, 0x00419a93u);
L_00419a93: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00419a99: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00419adc;
        }
L_00419aa3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x18u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x20000000u));
        if (CC_E(cpu)) {
            goto L_00419adc;
        }
L_00419ac0: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00419adc;
        }
L_00419ac6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xf7ffffffu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x00419ad7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419adcu;
        fn_004198d0(cpu, 0x004198d0u);
        if (__builtin_expect(cpu->eip != 0x00419adcu, 0)) cpu_run_trampoline(cpu, 0x00419adcu);
L_00419adc: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419ae6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419aebu;
        fn_00419880(cpu, 0x00419880u);
        if (__builtin_expect(cpu->eip != 0x00419aebu, 0)) cpu_run_trampoline(cpu, 0x00419aebu);
L_00419aeb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419aedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419af2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00419af2u, 0)) cpu_run_trampoline(cpu, 0x00419af2u);
L_00419af2: ;
        cpu->edx = (uint32_t)(0x1u);
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00419af9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419afeu;
        fn_0047eb20(cpu, 0x0047eb20u);
        if (__builtin_expect(cpu->eip != 0x00419afeu, 0)) cpu_run_trampoline(cpu, 0x00419afeu);
L_00419afe: ;
        cpu->edx = (uint32_t)(0x4au);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xca00000bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00419b0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419b10u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x00419b10u, 0)) cpu_run_trampoline(cpu, 0x00419b10u);
L_00419b10: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ba30(CPU* cpu, uint32_t entry_eip) {
L_0041ba30: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x20u);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_0041d3f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d3f0u: goto L_0041d3f0;
        case 0x0041d3fbu: goto L_0041d3fb;
        case 0x0041d407u: goto L_0041d407;
        case 0x0041d409u: goto L_0041d409;
        case 0x0041d40eu: goto L_0041d40e;
        case 0x0041d414u: goto L_0041d414;
        case 0x0041d438u: goto L_0041d438;
        default: cpu->eip = entry_eip; return;
    }
L_0041d3f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x280u);
        cpu->last_call_va = 0x0041d3f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d3fbu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0041d3fbu, 0)) cpu_run_trampoline(cpu, 0x0041d3fbu);
L_0041d3fb: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4e38c0u)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0041d409;
        }
L_0041d407: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041d409: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_0041d414;
L_0041d40e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e38c0u)));
L_0041d414: ;
        cpu->ecx = (uint32_t)(0x8u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->edx));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38c0u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edx + 0x20u));
        MEM32(cpu, (cpu->eax + cpu->edx + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x20u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x260u));
        if (CC_L(cpu)) {
            goto L_0041d40e;
        }
L_0041d438: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e38c0u)));
        cpu->eax = (uint32_t)(0x4e38a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x278u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4e38b8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e38bcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38c0u)));
        MEM32(cpu, (0x4e38c4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041ede0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041ede0u: goto L_0041ede0;
        case 0x0041ede8u: goto L_0041ede8;
        case 0x0041edf2u: goto L_0041edf2;
        case 0x0041edf7u: goto L_0041edf7;
        case 0x0041edfcu: goto L_0041edfc;
        case 0x0041ee03u: goto L_0041ee03;
        case 0x0041ee0au: goto L_0041ee0a;
        case 0x0041ee11u: goto L_0041ee11;
        default: cpu->eip = entry_eip; return;
    }
L_0041ede0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041ede3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ede8u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x0041ede8u, 0)) cpu_run_trampoline(cpu, 0x0041ede8u);
L_0041ede8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ee11;
        }
L_0041edf2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1bu)));
        if (CC_E(cpu)) {
            goto L_0041ee0a;
        }
L_0041edf7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_0041ee03;
        }
L_0041edfc: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041ee03: ;
        cpu->eax = (uint32_t)(0x485700u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041ee0a: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041ee11: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420530(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420530u: goto L_00420530;
        case 0x00420546u: goto L_00420546;
        case 0x00420552u: goto L_00420552;
        case 0x00420554u: goto L_00420554;
        case 0x00420558u: goto L_00420558;
        case 0x00420563u: goto L_00420563;
        case 0x00420569u: goto L_00420569;
        case 0x00420573u: goto L_00420573;
        case 0x0042057eu: goto L_0042057e;
        case 0x00420580u: goto L_00420580;
        case 0x00420584u: goto L_00420584;
        case 0x00420598u: goto L_00420598;
        case 0x004205a1u: goto L_004205a1;
        case 0x004205d8u: goto L_004205d8;
        case 0x004205e2u: goto L_004205e2;
        case 0x004205e5u: goto L_004205e5;
        default: cpu->eip = entry_eip; return;
    }
L_00420530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3c08u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        if (CC_E(cpu)) {
            goto L_00420552;
        }
L_00420546: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (0x4e3c08u)) = (uint32_t)(cpu->eax);
        goto L_00420554;
L_00420552: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00420554: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00420563;
        }
L_00420558: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00420563: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0x18u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004205e2;
        }
L_00420569: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4e3c2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0042057e;
        }
L_00420573: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (0x4e3c2cu)) = (uint32_t)(cpu->edx);
        goto L_00420580;
L_0042057e: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00420580: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00420598;
        }
L_00420584: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e3c08u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_00420598: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004205d8;
        }
L_004205a1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4cca2cu))));
        MEM16(cpu, (cpu->edi + 0x8u)) = (uint16_t)(DX(cpu));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4cca9cu))));
        SET_AX(cpu, (uint16_t)(op_imul16(cpu, AX(cpu), (uint16_t)(0x1eu))));
        MEM16(cpu, (cpu->edi + 0xau)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        MEM16(cpu, (cpu->edi + 0x10u)) = (uint16_t)(AX(cpu));
L_004205d8: ;
        MEM16(cpu, (cpu->edi + 0xcu)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->edi + 0xeu)) = (uint16_t)(BX(cpu));
        goto L_004205e5;
L_004205e2: ;
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ebx);
L_004205e5: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x14u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x18u))));
        MEM16(cpu, (cpu->esi + 0x10u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        MEM16(cpu, (cpu->esi + 0x12u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->esi + 0x14u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM16(cpu, (cpu->esi + 0x16u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_00420bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420bb0u: goto L_00420bb0;
        case 0x00420bcfu: goto L_00420bcf;
        case 0x00420bd4u: goto L_00420bd4;
        case 0x00420be4u: goto L_00420be4;
        case 0x00420be7u: goto L_00420be7;
        case 0x00420bf1u: goto L_00420bf1;
        case 0x00420bf5u: goto L_00420bf5;
        case 0x00420c05u: goto L_00420c05;
        case 0x00420c12u: goto L_00420c12;
        case 0x00420c16u: goto L_00420c16;
        case 0x00420c27u: goto L_00420c27;
        case 0x00420c32u: goto L_00420c32;
        default: cpu->eip = entry_eip; return;
    }
L_00420bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x84u)));
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00420be7;
        }
L_00420bcf: ;
        cpu->last_call_va = 0x00420bcfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420bd4u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00420bd4u, 0)) cpu_run_trampoline(cpu, 0x00420bd4u);
L_00420bd4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00420bdfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420be4u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00420be4u, 0)) cpu_run_trampoline(cpu, 0x00420be4u);
L_00420be4: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_00420be7: ;
        cpu->ecx = (uint32_t)(0x50u);
        cpu->last_call_va = 0x00420becu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420bf1u;
        fn_004087f0(cpu, 0x004087f0u);
        if (__builtin_expect(cpu->eip != 0x00420bf1u, 0)) cpu_run_trampoline(cpu, 0x00420bf1u);
L_00420bf1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420c16;
        }
L_00420bf5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00420c00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420c05u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00420c05u, 0)) cpu_run_trampoline(cpu, 0x00420c05u);
L_00420c05: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(0x50u);
        cpu->last_call_va = 0x00420c0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420c12u;
        fn_004087f0(cpu, 0x004087f0u);
        if (__builtin_expect(cpu->eip != 0x00420c12u, 0)) cpu_run_trampoline(cpu, 0x00420c12u);
L_00420c12: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00420bf5;
        }
L_00420c16: ;
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420c32;
        }
L_00420c27: ;
        MEM32(cpu, (0x4e1ec4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e1ec8u)) = (uint32_t)(cpu->edi);
L_00420c32: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421cb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421cb0u: goto L_00421cb0;
        case 0x00421cc0u: goto L_00421cc0;
        case 0x00421ce0u: goto L_00421ce0;
        case 0x00421ce7u: goto L_00421ce7;
        case 0x00421cf9u: goto L_00421cf9;
        case 0x00421d02u: goto L_00421d02;
        case 0x00421d1bu: goto L_00421d1b;
        default: cpu->eip = entry_eip; return;
    }
L_00421cb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(0x1fu));
        cpu->last_call_va = 0x00421cbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421cc0u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421cc0u, 0)) cpu_run_trampoline(cpu, 0x00421cc0u);
L_00421cc0: ;
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0xcu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c74u);
        cpu->edi = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->last_call_va = 0x00421cdbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421ce0u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00421ce0u, 0)) cpu_run_trampoline(cpu, 0x00421ce0u);
L_00421ce0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00421d02;
        }
L_00421ce7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c44u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00421cf4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421cf9u;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x00421cf9u, 0)) cpu_run_trampoline(cpu, 0x00421cf9u);
L_00421cf9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00421d02: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4c8a80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c5cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00421d16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421d1bu;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x00421d1bu, 0)) cpu_run_trampoline(cpu, 0x00421d1bu);
L_00421d1b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00423710(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423710u: goto L_00423710;
        case 0x00423720u: goto L_00423720;
        case 0x00423730u: goto L_00423730;
        case 0x00423737u: goto L_00423737;
        case 0x00423742u: goto L_00423742;
        case 0x00423746u: goto L_00423746;
        case 0x0042374bu: goto L_0042374b;
        default: cpu->eip = entry_eip; return;
    }
L_00423710: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b4f30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        cpu->esi = (uint32_t)(0x4b4f30u);
        if (CC_E(cpu)) {
            goto L_0042374b;
        }
L_00423720: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4bd8u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0042372bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423730u;
        fn_00491570(cpu, 0x00491570u);
        if (__builtin_expect(cpu->eip != 0x00423730u, 0)) cpu_run_trampoline(cpu, 0x00423730u);
L_00423730: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423746;
        }
L_00423737: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x30u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00423720;
        }
L_00423742: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00423746: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042374b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425040(CPU* cpu, uint32_t entry_eip) {
L_00425040: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x3u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004267d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004267d0u: goto L_004267d0;
        case 0x004267d5u: goto L_004267d5;
        case 0x004267dbu: goto L_004267db;
        case 0x004267e2u: goto L_004267e2;
        case 0x004267ebu: goto L_004267eb;
        case 0x004267f1u: goto L_004267f1;
        case 0x004267f7u: goto L_004267f7;
        case 0x004267fdu: goto L_004267fd;
        case 0x00426803u: goto L_00426803;
        default: cpu->eip = entry_eip; return;
    }
L_004267d0: ;
        cpu->last_call_va = 0x004267d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004267d5u;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x004267d5u, 0)) cpu_run_trampoline(cpu, 0x004267d5u);
L_004267d5: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_00426803;
        }
L_004267db: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x426808u))) {
            case 0x004267e2u: goto L_004267e2;
            case 0x004267ebu: goto L_004267eb;
            case 0x004267f7u: goto L_004267f7;
            case 0x004267fdu: goto L_004267fd;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x426808u))); return;
        }
L_004267e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004267f1;
        }
L_004267eb: ;
        cpu->eax = (uint32_t)(0x423750u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004267f1: ;
        cpu->eax = (uint32_t)(0x424c40u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004267f7: ;
        cpu->eax = (uint32_t)(0x426e50u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004267fd: ;
        cpu->eax = (uint32_t)(0x426be0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426803: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428b50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428b50u: goto L_00428b50;
        case 0x00428b6cu: goto L_00428b6c;
        case 0x00428b76u: goto L_00428b76;
        case 0x00428b98u: goto L_00428b98;
        case 0x00428bb6u: goto L_00428bb6;
        case 0x00428bbbu: goto L_00428bbb;
        case 0x00428bc3u: goto L_00428bc3;
        case 0x00428bccu: goto L_00428bcc;
        case 0x00428bd5u: goto L_00428bd5;
        case 0x00428be0u: goto L_00428be0;
        case 0x00428be7u: goto L_00428be7;
        case 0x00428beau: goto L_00428bea;
        case 0x00428c0bu: goto L_00428c0b;
        case 0x00428c1fu: goto L_00428c1f;
        case 0x00428c30u: goto L_00428c30;
        case 0x00428c3au: goto L_00428c3a;
        case 0x00428c41u: goto L_00428c41;
        case 0x00428c56u: goto L_00428c56;
        case 0x00428c63u: goto L_00428c63;
        case 0x00428c6bu: goto L_00428c6b;
        case 0x00428c71u: goto L_00428c71;
        case 0x00428c76u: goto L_00428c76;
        case 0x00428c7bu: goto L_00428c7b;
        case 0x00428c86u: goto L_00428c86;
        case 0x00428c8du: goto L_00428c8d;
        case 0x00428c8fu: goto L_00428c8f;
        case 0x00428c96u: goto L_00428c96;
        case 0x00428c9du: goto L_00428c9d;
        case 0x00428ca7u: goto L_00428ca7;
        default: cpu->eip = entry_eip; return;
    }
L_00428b50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->ebp + 0xffffffecu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_NE(cpu)) {
            goto L_00428b76;
        }
L_00428b6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0544u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
L_00428b76: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0688u)));
        MEM32(cpu, (0x4f0544u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->edx * 8u) + 0x4b62d8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 8u) + 0x4b62dcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00428c1f;
        }
L_00428b98: ;
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x4f0438u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(0x54f328u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4cca28u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
L_00428bb6: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x64u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00428c0b;
        }
L_00428bbb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00428bbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428bc3u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00428bc3u, 0)) cpu_run_trampoline(cpu, 0x00428bc3u);
L_00428bc3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3bu));
        if (CC_B(cpu)) {
            goto L_00428be0;
        }
L_00428bcc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428bd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428bd5u;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x00428bd5u, 0)) cpu_run_trampoline(cpu, 0x00428bd5u);
L_00428bd5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM16(cpu, (cpu->edi + 0x76u)) = (uint16_t)(0x0u);
        goto L_00428bea;
L_00428be0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00428be2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428be7u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00428be7u, 0)) cpu_run_trampoline(cpu, 0x00428be7u);
L_00428be7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00428bea: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0688u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x78u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_00428c0b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->edx * 8u) + 0x4b62dcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x110u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00428bb6;
        }
L_00428c1f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b02f0u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4f068cu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00428c63;
        }
L_00428c30: ;
        cpu->eax = (uint32_t)(0x4e58c8u);
        cpu->ecx = (uint32_t)(0x4b0308u);
L_00428c3a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4e5a60u));
        if (CC_GE(cpu)) {
            goto L_00428c56;
        }
L_00428c41: ;
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ecx + 0xfffffffcu)));
        MEMF64(cpu, (cpu->eax)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ecx)));
        MEMF64(cpu, (cpu->eax + 0x8u)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(cpu->edx);
L_00428c56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x24u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00428c3a;
        }
L_00428c63: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->last_call_va = 0x00428c66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428c6bu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00428c6bu, 0)) cpu_run_trampoline(cpu, 0x00428c6bu);
L_00428c6b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00428ca7;
        }
L_00428c71: ;
        cpu->edi = (uint32_t)(0x54f328u);
L_00428c76: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_GE(cpu)) {
            goto L_00428c8f;
        }
L_00428c7b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428c81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428c86u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00428c86u, 0)) cpu_run_trampoline(cpu, 0x00428c86u);
L_00428c86: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428c88u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428c8du;
        fn_00407720(cpu, 0x00407720u);
        if (__builtin_expect(cpu->eip != 0x00428c8du, 0)) cpu_run_trampoline(cpu, 0x00428c8du);
L_00428c8d: ;
        goto L_00428c96;
L_00428c8f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428c91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428c96u;
        fn_00407760(cpu, 0x00407760u);
        if (__builtin_expect(cpu->eip != 0x00428c96u, 0)) cpu_run_trampoline(cpu, 0x00428c96u);
L_00428c96: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00428c98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428c9du;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00428c9du, 0)) cpu_run_trampoline(cpu, 0x00428c9du);
L_00428c9d: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x78u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00428c76;
        }
L_00428ca7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ad50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ad50u: goto L_0042ad50;
        case 0x0042ad65u: goto L_0042ad65;
        case 0x0042ad6cu: goto L_0042ad6c;
        case 0x0042ad71u: goto L_0042ad71;
        case 0x0042ad7bu: goto L_0042ad7b;
        case 0x0042ad90u: goto L_0042ad90;
        case 0x0042ada6u: goto L_0042ada6;
        case 0x0042adc2u: goto L_0042adc2;
        case 0x0042adddu: goto L_0042addd;
        case 0x0042adfbu: goto L_0042adfb;
        case 0x0042ae05u: goto L_0042ae05;
        case 0x0042ae1bu: goto L_0042ae1b;
        case 0x0042ae1eu: goto L_0042ae1e;
        case 0x0042ae27u: goto L_0042ae27;
        case 0x0042ae31u: goto L_0042ae31;
        case 0x0042ae46u: goto L_0042ae46;
        case 0x0042ae57u: goto L_0042ae57;
        case 0x0042ae5cu: goto L_0042ae5c;
        default: cpu->eip = entry_eip; return;
    }
L_0042ad50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_0042ae1e;
        }
L_0042ad65: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0042ae57;
        }
L_0042ad6c: ;
        cpu->last_call_va = 0x0042ad6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ad71u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ad71u, 0)) cpu_run_trampoline(cpu, 0x0042ad71u);
L_0042ad71: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042ad76u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ad7bu;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ad7bu, 0)) cpu_run_trampoline(cpu, 0x0042ad7bu);
L_0042ad7b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ad8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ad90u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ad90u, 0)) cpu_run_trampoline(cpu, 0x0042ad90u);
L_0042ad90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ada1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ada6u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ada6u, 0)) cpu_run_trampoline(cpu, 0x0042ada6u);
L_0042ada6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042adbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042adc2u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042adc2u, 0)) cpu_run_trampoline(cpu, 0x0042adc2u);
L_0042adc2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0042add8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042adddu;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042adddu, 0)) cpu_run_trampoline(cpu, 0x0042adddu);
L_0042addd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2cu)));
        cpu->last_call_va = 0x0042adf6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042adfbu;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042adfbu, 0)) cpu_run_trampoline(cpu, 0x0042adfbu);
L_0042adfb: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffd4u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042ae00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ae05u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ae05u, 0)) cpu_run_trampoline(cpu, 0x0042ae05u);
L_0042ae05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u) + 0xffffffd4u));
        cpu->last_call_va = 0x0042ae16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ae1bu;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ae1bu, 0)) cpu_run_trampoline(cpu, 0x0042ae1bu);
L_0042ae1b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ae1e: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042ae22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ae27u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ae27u, 0)) cpu_run_trampoline(cpu, 0x0042ae27u);
L_0042ae27: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0042ae2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ae31u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ae31u, 0)) cpu_run_trampoline(cpu, 0x0042ae31u);
L_0042ae31: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0042ae41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ae46u;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ae46u, 0)) cpu_run_trampoline(cpu, 0x0042ae46u);
L_0042ae46: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
L_0042ae57: ;
        cpu->last_call_va = 0x0042ae57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ae5cu;
        fn_0042ae60(cpu, 0x0042ae60u);
        if (__builtin_expect(cpu->eip != 0x0042ae5cu, 0)) cpu_run_trampoline(cpu, 0x0042ae5cu);
L_0042ae5c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ce20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ce20u: goto L_0042ce20;
        case 0x0042ce2bu: goto L_0042ce2b;
        case 0x0042ce32u: goto L_0042ce32;
        case 0x0042ce41u: goto L_0042ce41;
        case 0x0042ce47u: goto L_0042ce47;
        case 0x0042ce4du: goto L_0042ce4d;
        default: cpu->eip = entry_eip; return;
    }
L_0042ce20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042ce4d;
        }
L_0042ce2b: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42ce50u))) {
            case 0x0042ce32u: goto L_0042ce32;
            case 0x0042ce41u: goto L_0042ce41;
            case 0x0042ce47u: goto L_0042ce47;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42ce50u))); return;
        }
L_0042ce32: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x30du))));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b65e0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ce41: ;
        cpu->eax = (uint32_t)(0x1f00u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ce47: ;
        cpu->eax = (uint32_t)(0x1000u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ce4d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042dd40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042dd40u: goto L_0042dd40;
        case 0x0042dd4fu: goto L_0042dd4f;
        case 0x0042dd52u: goto L_0042dd52;
        case 0x0042dd5cu: goto L_0042dd5c;
        case 0x0042dd5fu: goto L_0042dd5f;
        case 0x0042dd69u: goto L_0042dd69;
        case 0x0042dd6cu: goto L_0042dd6c;
        default: cpu->eip = entry_eip; return;
    }
L_0042dd40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(0x40000000u);
        if (CC_E(cpu)) {
            goto L_0042dd52;
        }
L_0042dd4f: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0042dd52: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1ccu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042dd5f;
        }
L_0042dd5c: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0042dd5f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042dd6c;
        }
L_0042dd69: ;
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
L_0042dd6c: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ef40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ef40u: goto L_0042ef40;
        case 0x0042ef58u: goto L_0042ef58;
        case 0x0042ef5eu: goto L_0042ef5e;
        case 0x0042ef65u: goto L_0042ef65;
        case 0x0042ef6du: goto L_0042ef6d;
        case 0x0042ef8au: goto L_0042ef8a;
        case 0x0042ef9au: goto L_0042ef9a;
        case 0x0042efa2u: goto L_0042efa2;
        case 0x0042efa9u: goto L_0042efa9;
        case 0x0042efb6u: goto L_0042efb6;
        case 0x0042efe1u: goto L_0042efe1;
        case 0x0042efeeu: goto L_0042efee;
        case 0x0042f005u: goto L_0042f005;
        case 0x0042f012u: goto L_0042f012;
        case 0x0042f017u: goto L_0042f017;
        case 0x0042f01fu: goto L_0042f01f;
        case 0x0042f05cu: goto L_0042f05c;
        case 0x0042f097u: goto L_0042f097;
        case 0x0042f0beu: goto L_0042f0be;
        case 0x0042f119u: goto L_0042f119;
        case 0x0042f122u: goto L_0042f122;
        case 0x0042f12au: goto L_0042f12a;
        case 0x0042f138u: goto L_0042f138;
        case 0x0042f13du: goto L_0042f13d;
        case 0x0042f142u: goto L_0042f142;
        default: cpu->eip = entry_eip; return;
    }
L_0042ef40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab578u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab5c0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1ecu));
          cpu->last_call_va = 0x0042ef52u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ef58u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ef58u, 0)) cpu_run_trampoline(cpu, 0x0042ef58u); }
L_0042ef58: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042ef6d;
        }
L_0042ef5e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1e8u));
          cpu->last_call_va = 0x0042ef5fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ef65u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ef65u, 0)) cpu_run_trampoline(cpu, 0x0042ef65u); }
L_0042ef65: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ef6d: ;
        cpu->ecx = (uint32_t)(0x7u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffe4u));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(0x20u);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffe0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab06cu));
          cpu->last_call_va = 0x0042ef84u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ef8au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ef8au, 0)) cpu_run_trampoline(cpu, 0x0042ef8au); }
L_0042ef8a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1800000u));
        if (CC_AE(cpu)) {
            goto L_0042efa2;
        }
L_0042ef9a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042efa2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab280u));
          cpu->last_call_va = 0x0042efa3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042efa9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042efa9u, 0)) cpu_run_trampoline(cpu, 0x0042efa9u); }
L_0042efa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042f12a;
        }
L_0042efb6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555108u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab204u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x65u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffb4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(0x4ab5c0u);
        MEM32(cpu, (cpu->ebp + 0xffffffb8u)) = (uint32_t)(0x42ead0u);
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(0x30u);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0042efdfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042efe1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042efe1u, 0)) cpu_run_trampoline(cpu, 0x0042efe1u); }
L_0042efe1: ;
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555108u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x65u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0042efecu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042efeeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042efeeu, 0)) cpu_run_trampoline(cpu, 0x0042efeeu); }
L_0042efee: ;
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffbcu)) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        MEM32(cpu, (cpu->ebp + 0xffffffc0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab02cu));
          cpu->last_call_va = 0x0042efffu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f005u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f005u, 0)) cpu_run_trampoline(cpu, 0x0042f005u); }
L_0042f005: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab1f0u));
          cpu->last_call_va = 0x0042f00cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f012u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f012u, 0)) cpu_run_trampoline(cpu, 0x0042f012u); }
L_0042f012: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042f01f;
        }
L_0042f017: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f01f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x90ca0000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0c60u);
        MEM32(cpu, (0x4f0c60u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0c64u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0c68u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f0c6cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0c74u)) = (uint32_t)(0x90ca0000u);
        { uint32_t _t = MEM32(cpu, (0x4ab288u));
          cpu->last_call_va = 0x0042f056u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f05cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f05cu, 0)) cpu_run_trampoline(cpu, 0x0042f05cu); }
L_0042f05c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c6cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab28cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0c6cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c60u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (0x4f0c64u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f0c68u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0c60u)) = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0042f095u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f097u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f097u, 0)) cpu_run_trampoline(cpu, 0x0042f097u); }
L_0042f097: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c68u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c60u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4f0c60u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4f0c68u)) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0042f0bcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f0beu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f0beu, 0)) cpu_run_trampoline(cpu, 0x0042f0beu); }
L_0042f0be: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c6cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c64u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555108u)));
        MEM32(cpu, (0x4f0c6cu)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c68u)));
        MEM32(cpu, (0x4f0c64u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab578u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab5c0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000u);
        { uint32_t _t = MEM32(cpu, (0x4ab238u));
          cpu->last_call_va = 0x0042f113u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f119u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f119u, 0)) cpu_run_trampoline(cpu, 0x0042f119u); }
L_0042f119: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (0x4f0d70u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042f12a;
        }
L_0042f122: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f12a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555458u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab250u));
          cpu->last_call_va = 0x0042f132u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f138u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042f138u, 0)) cpu_run_trampoline(cpu, 0x0042f138u); }
L_0042f138: ;
        cpu->last_call_va = 0x0042f138u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f13du;
        fn_004507d0(cpu, 0x004507d0u);
        if (__builtin_expect(cpu->eip != 0x0042f13du, 0)) cpu_run_trampoline(cpu, 0x0042f13du);
L_0042f13d: ;
        cpu->last_call_va = 0x0042f13du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f142u;
        fn_0042f150(cpu, 0x0042f150u);
        if (__builtin_expect(cpu->eip != 0x0042f142u, 0)) cpu_run_trampoline(cpu, 0x0042f142u);
L_0042f142: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430d10(CPU* cpu, uint32_t entry_eip) {
L_00430d10: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432330u: goto L_00432330;
        case 0x0043234au: goto L_0043234a;
        default: cpu->eip = entry_eip; return;
    }
L_00432330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00432345u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043234au;
        fn_00409eb0(cpu, 0x00409eb0u);
        if (__builtin_expect(cpu->eip != 0x0043234au, 0)) cpu_run_trampoline(cpu, 0x0043234au);
L_0043234a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((uint32_t)(~(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00433b40(CPU* cpu, uint32_t entry_eip) {
L_00433b40: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f1268u))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434d40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434d40u: goto L_00434d40;
        case 0x00434d55u: goto L_00434d55;
        case 0x00434d5eu: goto L_00434d5e;
        case 0x00434d6bu: goto L_00434d6b;
        case 0x00434d6fu: goto L_00434d6f;
        case 0x00434d7au: goto L_00434d7a;
        case 0x00434d7eu: goto L_00434d7e;
        case 0x00434d8au: goto L_00434d8a;
        case 0x00434d96u: goto L_00434d96;
        default: cpu->eip = entry_eip; return;
    }
L_00434d40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x4b6fa8u);
L_00434d55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00434d7e;
        }
L_00434d5e: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434d66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434d6bu;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434d6bu, 0)) cpu_run_trampoline(cpu, 0x00434d6bu);
L_00434d6b: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7u));
        if (CC_E(cpu)) {
            goto L_00434d7e;
        }
L_00434d6f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434d75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434d7au;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x00434d7au, 0)) cpu_run_trampoline(cpu, 0x00434d7au);
L_00434d7a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434d96;
        }
L_00434d7e: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4b7110u));
        if (CC_L(cpu)) {
            goto L_00434d55;
        }
L_00434d8a: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00434d96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436ef0u: goto L_00436ef0;
        case 0x00436efcu: goto L_00436efc;
        case 0x00436f0bu: goto L_00436f0b;
        case 0x00436f18u: goto L_00436f18;
        case 0x00436f23u: goto L_00436f23;
        default: cpu->eip = entry_eip; return;
    }
L_00436ef0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x18u)), (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00436f0b;
        }
L_00436efc: ;
        MEM32(cpu, (0x4b7478u)) = (uint32_t)(0x4b74a4u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436f0b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x00436f13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436f18u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x00436f18u, 0)) cpu_run_trampoline(cpu, 0x00436f18u);
L_00436f18: ;
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        cpu->last_call_va = 0x00436f1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00436f23u;
        fn_00436e90(cpu, 0x00436e90u);
        if (__builtin_expect(cpu->eip != 0x00436f23u, 0)) cpu_run_trampoline(cpu, 0x00436f23u);
L_00436f23: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x28u)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00439000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00439000u: goto L_00439000;
        case 0x00439010u: goto L_00439010;
        case 0x00439014u: goto L_00439014;
        case 0x00439025u: goto L_00439025;
        case 0x00439035u: goto L_00439035;
        case 0x0043903eu: goto L_0043903e;
        case 0x00439052u: goto L_00439052;
        case 0x0043905cu: goto L_0043905c;
        case 0x00439061u: goto L_00439061;
        case 0x00439065u: goto L_00439065;
        case 0x0043906au: goto L_0043906a;
        case 0x0043906fu: goto L_0043906f;
        case 0x00439074u: goto L_00439074;
        case 0x00439079u: goto L_00439079;
        case 0x0043907eu: goto L_0043907e;
        case 0x00439082u: goto L_00439082;
        case 0x00439087u: goto L_00439087;
        case 0x00439093u: goto L_00439093;
        case 0x00439098u: goto L_00439098;
        case 0x0043909fu: goto L_0043909f;
        default: cpu->eip = entry_eip; return;
    }
L_00439000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043900bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439010u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00439010u, 0)) cpu_run_trampoline(cpu, 0x00439010u);
L_00439010: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_00439052;
        }
L_00439014: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b4u));
          cpu->last_call_va = 0x0043901fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439025u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00439025u, 0)) cpu_run_trampoline(cpu, 0x00439025u); }
L_00439025: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (0x4b6da0u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab21cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00439033u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439035u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00439035u, 0)) cpu_run_trampoline(cpu, 0x00439035u); }
L_00439035: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffff80u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0043903cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043903eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043903eu, 0)) cpu_run_trampoline(cpu, 0x0043903eu); }
L_0043903e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x1u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_AH(cpu, (uint8_t)(AL(cpu)));
        MEM8(cpu, (0x4e1ed0u)) = (uint8_t)(AL(cpu));
L_00439052: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439057u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043905cu;
        fn_00420b50(cpu, 0x00420b50u);
        if (__builtin_expect(cpu->eip != 0x0043905cu, 0)) cpu_run_trampoline(cpu, 0x0043905cu);
L_0043905c: ;
        cpu->last_call_va = 0x0043905cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439061u;
        fn_00436bc0(cpu, 0x00436bc0u);
        if (__builtin_expect(cpu->eip != 0x00439061u, 0)) cpu_run_trampoline(cpu, 0x00439061u);
L_00439061: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00439079;
        }
L_00439065: ;
        cpu->last_call_va = 0x00439065u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043906au;
        fn_004390c0(cpu, 0x004390c0u);
        if (__builtin_expect(cpu->eip != 0x0043906au, 0)) cpu_run_trampoline(cpu, 0x0043906au);
L_0043906a: ;
        cpu->last_call_va = 0x0043906au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043906fu;
        fn_004393e0(cpu, 0x004393e0u);
        if (__builtin_expect(cpu->eip != 0x0043906fu, 0)) cpu_run_trampoline(cpu, 0x0043906fu);
L_0043906f: ;
        cpu->last_call_va = 0x0043906fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439074u;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x00439074u, 0)) cpu_run_trampoline(cpu, 0x00439074u);
L_00439074: ;
        cpu->last_call_va = 0x00439074u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439079u;
        fn_00439420(cpu, 0x00439420u);
        if (__builtin_expect(cpu->eip != 0x00439079u, 0)) cpu_run_trampoline(cpu, 0x00439079u);
L_00439079: ;
        cpu->last_call_va = 0x00439079u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043907eu;
        fn_00436bc0(cpu, 0x00436bc0u);
        if (__builtin_expect(cpu->eip != 0x0043907eu, 0)) cpu_run_trampoline(cpu, 0x0043907eu);
L_0043907e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043909f;
        }
L_00439082: ;
        cpu->last_call_va = 0x00439082u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439087u;
        fn_00436be0(cpu, 0x00436be0u);
        if (__builtin_expect(cpu->eip != 0x00439087u, 0)) cpu_run_trampoline(cpu, 0x00439087u);
L_00439087: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043908eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439093u;
        fn_00433ba0(cpu, 0x00433ba0u);
        if (__builtin_expect(cpu->eip != 0x00439093u, 0)) cpu_run_trampoline(cpu, 0x00439093u);
L_00439093: ;
        cpu->last_call_va = 0x00439093u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439098u;
        fn_00436bf0(cpu, 0x00436bf0u);
        if (__builtin_expect(cpu->eip != 0x00439098u, 0)) cpu_run_trampoline(cpu, 0x00439098u);
L_00439098: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043909au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043909fu;
        fn_00433af0(cpu, 0x00433af0u);
        if (__builtin_expect(cpu->eip != 0x0043909fu, 0)) cpu_run_trampoline(cpu, 0x0043909fu);
L_0043909f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f2540u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x41u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b700u: goto L_0043b700;
        case 0x0043b712u: goto L_0043b712;
        case 0x0043b721u: goto L_0043b721;
        case 0x0043b72cu: goto L_0043b72c;
        case 0x0043b737u: goto L_0043b737;
        case 0x0043b74cu: goto L_0043b74c;
        case 0x0043b754u: goto L_0043b754;
        case 0x0043b75au: goto L_0043b75a;
        default: cpu->eip = entry_eip; return;
    }
L_0043b700: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043b72c;
        }
L_0043b712: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043b72c;
        }
L_0043b721: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0043b72c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043b732u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b737u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0043b737u, 0)) cpu_run_trampoline(cpu, 0x0043b737u);
L_0043b737: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043b75a;
        }
L_0043b74c: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0043b75a;
        }
L_0043b754: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0043b75a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c360(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c360u: goto L_0043c360;
        case 0x0043c37eu: goto L_0043c37e;
        case 0x0043c38fu: goto L_0043c38f;
        default: cpu->eip = entry_eip; return;
    }
L_0043c360: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_SI(cpu, (uint16_t)(DX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(SI(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0043c379u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c37eu;
        fn_0043bac0(cpu, 0x0043bac0u);
        if (__builtin_expect(cpu->eip != 0x0043c37eu, 0)) cpu_run_trampoline(cpu, 0x0043c37eu);
L_0043c37e: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f6910u)));
        cpu->last_call_va = 0x0043c38au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c38fu;
        fn_0043bde0(cpu, 0x0043bde0u);
        if (__builtin_expect(cpu->eip != 0x0043c38fu, 0)) cpu_run_trampoline(cpu, 0x0043c38fu);
L_0043c38f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d680u: goto L_0043d680;
        case 0x0043d68du: goto L_0043d68d;
        case 0x0043d692u: goto L_0043d692;
        case 0x0043d696u: goto L_0043d696;
        case 0x0043d6adu: goto L_0043d6ad;
        case 0x0043d6b7u: goto L_0043d6b7;
        case 0x0043d6bcu: goto L_0043d6bc;
        case 0x0043d6c8u: goto L_0043d6c8;
        case 0x0043d6cdu: goto L_0043d6cd;
        case 0x0043d6cfu: goto L_0043d6cf;
        case 0x0043d6d4u: goto L_0043d6d4;
        default: cpu->eip = entry_eip; return;
    }
L_0043d680: ;
        op_cmp16(cpu, MEM16(cpu, (0x4b8e40u)), (uint16_t)(0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0043d6bc;
        }
L_0043d68d: ;
        cpu->last_call_va = 0x0043d68du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d692u;
        fn_0043d620(cpu, 0x0043d620u);
        if (__builtin_expect(cpu->eip != 0x0043d692u, 0)) cpu_run_trampoline(cpu, 0x0043d692u);
L_0043d692: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d6bc;
        }
L_0043d696: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(0x4bc040u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (0x4b8e40u)) = (uint16_t)(0x0u);
        cpu->last_call_va = 0x0043d6a8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6adu;
        fn_0047dfc0(cpu, 0x0047dfc0u);
        if (__builtin_expect(cpu->eip != 0x0043d6adu, 0)) cpu_run_trampoline(cpu, 0x0043d6adu);
L_0043d6ad: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0043d6b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6b7u;
        fn_0047b930(cpu, 0x0047b930u);
        if (__builtin_expect(cpu->eip != 0x0043d6b7u, 0)) cpu_run_trampoline(cpu, 0x0043d6b7u);
L_0043d6b7: ;
        cpu->last_call_va = 0x0043d6b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6bcu;
        fn_00406250(cpu, 0x00406250u);
        if (__builtin_expect(cpu->eip != 0x0043d6bcu, 0)) cpu_run_trampoline(cpu, 0x0043d6bcu);
L_0043d6bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a94u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043d6cf;
        }
L_0043d6c8: ;
        cpu->last_call_va = 0x0043d6c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6cdu;
        fn_0043d450(cpu, 0x0043d450u);
        if (__builtin_expect(cpu->eip != 0x0043d6cdu, 0)) cpu_run_trampoline(cpu, 0x0043d6cdu);
L_0043d6cd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d6cf: ;
        cpu->last_call_va = 0x0043d6cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d6d4u;
        fn_0043d3d0(cpu, 0x0043d3d0u);
        if (__builtin_expect(cpu->eip != 0x0043d6d4u, 0)) cpu_run_trampoline(cpu, 0x0043d6d4u);
L_0043d6d4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e9e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e9e0u: goto L_0043e9e0;
        case 0x0043e9f9u: goto L_0043e9f9;
        case 0x0043ea02u: goto L_0043ea02;
        case 0x0043ea04u: goto L_0043ea04;
        case 0x0043ea0cu: goto L_0043ea0c;
        case 0x0043ea13u: goto L_0043ea13;
        case 0x0043ea24u: goto L_0043ea24;
        case 0x0043ea3au: goto L_0043ea3a;
        case 0x0043ea6eu: goto L_0043ea6e;
        case 0x0043ea74u: goto L_0043ea74;
        case 0x0043ea7eu: goto L_0043ea7e;
        case 0x0043ea87u: goto L_0043ea87;
        case 0x0043ea91u: goto L_0043ea91;
        case 0x0043ea93u: goto L_0043ea93;
        case 0x0043ea97u: goto L_0043ea97;
        case 0x0043eae8u: goto L_0043eae8;
        case 0x0043eaf1u: goto L_0043eaf1;
        case 0x0043eb0fu: goto L_0043eb0f;
        case 0x0043eb15u: goto L_0043eb15;
        case 0x0043eb1au: goto L_0043eb1a;
        case 0x0043eb28u: goto L_0043eb28;
        case 0x0043eb2bu: goto L_0043eb2b;
        case 0x0043eb31u: goto L_0043eb31;
        default: cpu->eip = entry_eip; return;
    }
L_0043e9e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f6b08u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        cpu->edi = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        if (CC_E(cpu)) {
            goto L_0043ea02;
        }
L_0043e9f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (0x4f6b08u)) = (uint32_t)(cpu->eax);
        goto L_0043ea04;
L_0043ea02: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0043ea04: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043eae8;
        }
L_0043ea0c: ;
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        cpu->last_call_va = 0x0043ea0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ea13u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0043ea13u, 0)) cpu_run_trampoline(cpu, 0x0043ea13u);
L_0043ea13: ;
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0xffffu));
        if (CC_NE(cpu)) {
            goto L_0043ea3a;
        }
L_0043ea24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->edx = (uint32_t)(0xffffff00u);
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CH(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
L_0043ea3a: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        MEM16(cpu, (cpu->esi + 0x28u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        if (CC_E(cpu)) {
            goto L_0043ea7e;
        }
L_0043ea6e: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->edi + 0x42u)), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043eaf1;
        }
L_0043ea74: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f6a88u));
        if (CC_NE(cpu)) {
            goto L_0043ea6e;
        }
L_0043ea7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ad4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043ea91;
        }
L_0043ea87: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (0x4f6ad4u)) = (uint32_t)(cpu->ecx);
        goto L_0043ea93;
L_0043ea91: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0043ea93: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043eae8;
        }
L_0043ea97: ;
        MEM16(cpu, (cpu->eax + 0x42u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->ecx = (uint32_t)((cpu->eax + 0x8u));
        MEM16(cpu, (cpu->eax + 0x44u)) = (uint16_t)(DX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0x1cu))));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->eax + 0x40u)) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x4f6a88u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6a88u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a88u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
L_0043eae8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
L_0043eaf1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x8u));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edi + 0x3cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0043eae8;
        }
L_0043eb0f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043eae8;
        }
L_0043eb15: ;
        cpu->esi = (uint32_t)(0x14u);
L_0043eb1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (cpu->edi + 0x3cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        if (CC_GE(cpu)) {
            goto L_0043eb2b;
        }
L_0043eb28: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->esi);
L_0043eb2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043eb1a;
        }
L_0043eb31: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_0043ff60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ff60u: goto L_0043ff60;
        case 0x0043ff83u: goto L_0043ff83;
        case 0x0043ff85u: goto L_0043ff85;
        case 0x0043ff94u: goto L_0043ff94;
        case 0x0043ff9eu: goto L_0043ff9e;
        case 0x0043ffa2u: goto L_0043ffa2;
        case 0x0043ffa4u: goto L_0043ffa4;
        case 0x0043ffa8u: goto L_0043ffa8;
        case 0x0043ffb3u: goto L_0043ffb3;
        case 0x0043ffecu: goto L_0043ffec;
        case 0x0043fff8u: goto L_0043fff8;
        case 0x0044000cu: goto L_0044000c;
        case 0x0044000eu: goto L_0044000e;
        default: cpu->eip = entry_eip; return;
    }
L_0043ff60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6f30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6f30u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0044000e;
        }
L_0043ff83: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0043ff85: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x10u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0043fff8;
        }
L_0043ff94: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        if (CC_E(cpu)) {
            goto L_0043ffa4;
        }
L_0043ff9e: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043ffec;
        }
L_0043ffa2: ;
        goto L_0043ffa8;
L_0043ffa4: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0043ffec;
        }
L_0043ffa8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x0043ffaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ffb3u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0043ffb3u, 0)) cpu_run_trampoline(cpu, 0x0043ffb3u);
L_0043ffb3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ef0u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f6ef0u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x1u);
L_0043ffec: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043ff94;
        }
L_0043fff8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f6f30u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0043ff85;
        }
L_0044000c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0044000e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00442c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442c80u: goto L_00442c80;
        case 0x00442c8fu: goto L_00442c8f;
        case 0x00442c98u: goto L_00442c98;
        case 0x00442ca2u: goto L_00442ca2;
        case 0x00442ca9u: goto L_00442ca9;
        case 0x00442cadu: goto L_00442cad;
        case 0x00442cb6u: goto L_00442cb6;
        case 0x00442cb9u: goto L_00442cb9;
        case 0x00442cc0u: goto L_00442cc0;
        case 0x00442cc4u: goto L_00442cc4;
        case 0x00442ccbu: goto L_00442ccb;
        case 0x00442ccfu: goto L_00442ccf;
        case 0x00442cd8u: goto L_00442cd8;
        case 0x00442ce4u: goto L_00442ce4;
        case 0x00442cebu: goto L_00442ceb;
        case 0x00442cefu: goto L_00442cef;
        case 0x00442cfcu: goto L_00442cfc;
        case 0x00442d00u: goto L_00442d00;
        case 0x00442d07u: goto L_00442d07;
        case 0x00442d0au: goto L_00442d0a;
        case 0x00442d16u: goto L_00442d16;
        case 0x00442d1du: goto L_00442d1d;
        case 0x00442d20u: goto L_00442d20;
        case 0x00442d2cu: goto L_00442d2c;
        default: cpu->eip = entry_eip; return;
    }
L_00442c80: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f6ff8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00442cb9;
        }
L_00442c8f: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00442cb9;
        }
L_00442c98: ;
        cpu->edx = (uint32_t)(0x1e0u);
        cpu->last_call_va = 0x00442c9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442ca2u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442ca2u, 0)) cpu_run_trampoline(cpu, 0x00442ca2u);
L_00442ca2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442ca4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442ca9u;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442ca9u, 0)) cpu_run_trampoline(cpu, 0x00442ca9u);
L_00442ca9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442d2c;
        }
L_00442cad: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442cb1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442cb6u;
        fn_00442bb0(cpu, 0x00442bb0u);
        if (__builtin_expect(cpu->eip != 0x00442cb6u, 0)) cpu_run_trampoline(cpu, 0x00442cb6u);
L_00442cb6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442cb9: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442cbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442cc0u;
        fn_004029e0(cpu, 0x004029e0u);
        if (__builtin_expect(cpu->eip != 0x00442cc0u, 0)) cpu_run_trampoline(cpu, 0x00442cc0u);
L_00442cc0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442d20;
        }
L_00442cc4: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00442cc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442ccbu;
        fn_00403410(cpu, 0x00403410u);
        if (__builtin_expect(cpu->eip != 0x00442ccbu, 0)) cpu_run_trampoline(cpu, 0x00442ccbu);
L_00442ccb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00442d20;
        }
L_00442ccf: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x90u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00442d0a;
        }
L_00442cd8: ;
        cpu->edx = (uint32_t)(0x60u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442cdfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442ce4u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442ce4u, 0)) cpu_run_trampoline(cpu, 0x00442ce4u);
L_00442ce4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442ce6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442cebu;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442cebu, 0)) cpu_run_trampoline(cpu, 0x00442cebu);
L_00442ceb: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442d2c;
        }
L_00442cef: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x11u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442cf7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442cfcu;
        fn_00441990(cpu, 0x00441990u);
        if (__builtin_expect(cpu->eip != 0x00442cfcu, 0)) cpu_run_trampoline(cpu, 0x00442cfcu);
L_00442cfc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442d2c;
        }
L_00442d00: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442d02u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d07u;
        fn_00441ba0(cpu, 0x00441ba0u);
        if (__builtin_expect(cpu->eip != 0x00442d07u, 0)) cpu_run_trampoline(cpu, 0x00442d07u);
L_00442d07: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442d0a: ;
        cpu->edx = (uint32_t)(0x1d4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442d11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d16u;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442d16u, 0)) cpu_run_trampoline(cpu, 0x00442d16u);
L_00442d16: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442d18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d1du;
        fn_00441ab0(cpu, 0x00441ab0u);
        if (__builtin_expect(cpu->eip != 0x00442d1du, 0)) cpu_run_trampoline(cpu, 0x00442d1du);
L_00442d1d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00442d20: ;
        cpu->edx = (uint32_t)(0x1d4u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442d27u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442d2cu;
        fn_00440950(cpu, 0x00440950u);
        if (__builtin_expect(cpu->eip != 0x00442d2cu, 0)) cpu_run_trampoline(cpu, 0x00442d2cu);
L_00442d2c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445c20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445c20u: goto L_00445c20;
        case 0x00445c39u: goto L_00445c39;
        case 0x00445c45u: goto L_00445c45;
        case 0x00445c4au: goto L_00445c4a;
        case 0x00445c58u: goto L_00445c58;
        case 0x00445ca2u: goto L_00445ca2;
        case 0x00445cafu: goto L_00445caf;
        case 0x00445cb3u: goto L_00445cb3;
        case 0x00445cc1u: goto L_00445cc1;
        case 0x00445cc8u: goto L_00445cc8;
        case 0x00445cd2u: goto L_00445cd2;
        case 0x00445cd5u: goto L_00445cd5;
        case 0x00445cd9u: goto L_00445cd9;
        case 0x00445ce0u: goto L_00445ce0;
        case 0x00445ce4u: goto L_00445ce4;
        case 0x00445ce9u: goto L_00445ce9;
        case 0x00445cf4u: goto L_00445cf4;
        case 0x00445cffu: goto L_00445cff;
        case 0x00445d06u: goto L_00445d06;
        case 0x00445d11u: goto L_00445d11;
        case 0x00445d2au: goto L_00445d2a;
        case 0x00445d36u: goto L_00445d36;
        case 0x00445d40u: goto L_00445d40;
        case 0x00445d45u: goto L_00445d45;
        case 0x00445d51u: goto L_00445d51;
        case 0x00445d55u: goto L_00445d55;
        case 0x00445d5cu: goto L_00445d5c;
        case 0x00445d73u: goto L_00445d73;
        case 0x00445d7cu: goto L_00445d7c;
        case 0x00445d8eu: goto L_00445d8e;
        case 0x00445d94u: goto L_00445d94;
        case 0x00445da6u: goto L_00445da6;
        case 0x00445dc3u: goto L_00445dc3;
        case 0x00445dc6u: goto L_00445dc6;
        default: cpu->eip = entry_eip; return;
    }
L_00445c20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a88u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00445dc6;
        }
L_00445c39: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a8cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445c4a;
        }
L_00445c45: ;
        cpu->last_call_va = 0x00445c45u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00445c4au;
        fn_00445880(cpu, 0x00445880u);
        if (__builtin_expect(cpu->eip != 0x00445c4au, 0)) cpu_run_trampoline(cpu, 0x00445c4au);
L_00445c4a: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x551b7cu);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x4b91bcu);
L_00445c58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4f7110u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x40u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4f7114u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x40u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)((cpu->eax + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->ebx);
        if (CC_GE(cpu)) {
            goto L_00445da6;
        }
L_00445ca2: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x4b9138u);
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
L_00445caf: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445cc1;
        }
L_00445cb3: ;
        cpu->edx = (uint32_t)((cpu->eax + 0x7u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00445cc8;
        }
L_00445cc1: ;
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x1u);
L_00445cc8: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        cpu->edx = (uint32_t)(cpu->esi);
        if (CC_GE(cpu)) {
            goto L_00445d94;
        }
L_00445cd2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
L_00445cd5: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00445ce4;
        }
L_00445cd9: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x7u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00445ce4;
        }
L_00445ce0: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00445ce9;
L_00445ce4: ;
        cpu->eax = (uint32_t)(0x1u);
L_00445ce9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00445d7c;
        }
L_00445cf4: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((cpu->esi + cpu->ecx + 0xffffffffu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00445d7c;
        }
L_00445cff: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00445d7c;
        }
L_00445d06: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)((cpu->ecx + cpu->esi + 0xffffffffu));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00445d7c;
        }
L_00445d11: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e5a8cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00445d36;
        }
L_00445d2a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint16_t)(AX(cpu));
        goto L_00445d7c;
L_00445d36: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00445d51;
        }
L_00445d40: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00445d51;
        }
L_00445d45: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint16_t)(AX(cpu));
        goto L_00445d7c;
L_00445d51: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00445d73;
        }
L_00445d55: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00445d73;
        }
L_00445d5c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4b9828u))));
        MEM16(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint16_t)(AX(cpu));
        goto L_00445d7c;
L_00445d73: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->eax + (cpu->ecx * 2u))) = (uint16_t)(0x0u);
L_00445d7c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x10u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00445cd5;
        }
L_00445d8e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
L_00445d94: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00445caf;
        }
L_00445da6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4b91dcu));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_00445c58;
        }
L_00445dc3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00445dc6: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00446ad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446ad0u: goto L_00446ad0;
        case 0x00446ae7u: goto L_00446ae7;
        default: cpu->eip = entry_eip; return;
    }
L_00446ad0: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->esi = (uint32_t)(((cpu->eax * 8u) + 0x54eed0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446ae2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446ae7u;
        fn_004924f0(cpu, 0x004924f0u);
        if (__builtin_expect(cpu->eip != 0x00446ae7u, 0)) cpu_run_trampoline(cpu, 0x00446ae7u);
L_00446ae7: ;
        cpu->eax = (uint32_t)((cpu->eax + cpu->eax + 0x2u));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004492a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004492a0u: goto L_004492a0;
        case 0x004492b5u: goto L_004492b5;
        case 0x004492c4u: goto L_004492c4;
        case 0x004492cfu: goto L_004492cf;
        case 0x004492d8u: goto L_004492d8;
        case 0x004492ddu: goto L_004492dd;
        case 0x004492efu: goto L_004492ef;
        case 0x004492f8u: goto L_004492f8;
        case 0x004492ffu: goto L_004492ff;
        case 0x00449304u: goto L_00449304;
        case 0x00449307u: goto L_00449307;
        case 0x0044930bu: goto L_0044930b;
        case 0x00449314u: goto L_00449314;
        case 0x0044931bu: goto L_0044931b;
        case 0x0044931fu: goto L_0044931f;
        case 0x00449328u: goto L_00449328;
        case 0x0044932fu: goto L_0044932f;
        case 0x00449331u: goto L_00449331;
        case 0x00449343u: goto L_00449343;
        case 0x0044934bu: goto L_0044934b;
        case 0x00449351u: goto L_00449351;
        default: cpu->eip = entry_eip; return;
    }
L_004492a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004492cf;
        }
L_004492b5: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004492cf;
        }
L_004492c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004492cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_004492f8;
        }
L_004492d8: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5u));
        if (CC_GE(cpu)) {
            goto L_004492f8;
        }
L_004492dd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4b9234u)));
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004492eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004492efu;
        fn_0044cca0(cpu, 0x0044cca0u);
        if (__builtin_expect(cpu->eip != 0x004492efu, 0)) cpu_run_trampoline(cpu, 0x004492efu);
L_004492ef: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_004492ff;
L_004492f8: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        SET_CL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
L_004492ff: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x3u)));
        if (CC_E(cpu)) {
            goto L_0044931b;
        }
L_00449304: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00449331;
        }
L_00449307: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044932f;
        }
L_0044930b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541054u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044932f;
        }
L_00449314: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_00449331;
L_0044931b: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044932f;
        }
L_0044931f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7234u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044932f;
        }
L_00449328: ;
        cpu->ecx = (uint32_t)(0x1u);
        goto L_00449331;
L_0044932f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_00449331: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00449351;
        }
L_00449343: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00449351;
        }
L_0044934b: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00449351: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a890(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a890u: goto L_0044a890;
        case 0x0044a8aau: goto L_0044a8aa;
        case 0x0044a8b6u: goto L_0044a8b6;
        case 0x0044a8c2u: goto L_0044a8c2;
        case 0x0044a8ccu: goto L_0044a8cc;
        case 0x0044a8d5u: goto L_0044a8d5;
        case 0x0044a8deu: goto L_0044a8de;
        case 0x0044a8e5u: goto L_0044a8e5;
        case 0x0044a8f5u: goto L_0044a8f5;
        case 0x0044a8fbu: goto L_0044a8fb;
        case 0x0044a90cu: goto L_0044a90c;
        case 0x0044a912u: goto L_0044a912;
        case 0x0044a923u: goto L_0044a923;
        case 0x0044a929u: goto L_0044a929;
        case 0x0044a930u: goto L_0044a930;
        case 0x0044a936u: goto L_0044a936;
        case 0x0044a93du: goto L_0044a93d;
        case 0x0044a943u: goto L_0044a943;
        case 0x0044a947u: goto L_0044a947;
        case 0x0044a94du: goto L_0044a94d;
        case 0x0044a950u: goto L_0044a950;
        case 0x0044a958u: goto L_0044a958;
        case 0x0044a961u: goto L_0044a961;
        case 0x0044a968u: goto L_0044a968;
        case 0x0044a96eu: goto L_0044a96e;
        case 0x0044a975u: goto L_0044a975;
        case 0x0044a98bu: goto L_0044a98b;
        case 0x0044a993u: goto L_0044a993;
        case 0x0044a99au: goto L_0044a99a;
        case 0x0044a9a1u: goto L_0044a9a1;
        case 0x0044a9b3u: goto L_0044a9b3;
        case 0x0044a9b9u: goto L_0044a9b9;
        default: cpu->eip = entry_eip; return;
    }
L_0044a890: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0044a8b6;
        }
L_0044a8aa: ;
        cpu->eax = (uint32_t)(0x80004002u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044a8b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x0044a8bfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a8c2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a8c2u, 0)) cpu_run_trampoline(cpu, 0x0044a8c2u); }
L_0044a8c2: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x8877001eu));
        if (CC_NE(cpu)) {
            goto L_0044a929;
        }
L_0044a8cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044a8d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a8d5u;
        fn_004930d0(cpu, 0x004930d0u);
        if (__builtin_expect(cpu->eip != 0x0044a8d5u, 0)) cpu_run_trampoline(cpu, 0x0044a8d5u);
L_0044a8d5: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0044a8e5;
        }
L_0044a8de: ;
        cpu->esi = (uint32_t)(0x8007000eu);
        goto L_0044a929;
L_0044a8e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x20u));
          cpu->last_call_va = 0x0044a8f2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a8f5u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a8f5u, 0)) cpu_run_trampoline(cpu, 0x0044a8f5u); }
L_0044a8f5: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044a929;
        }
L_0044a8fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xcu));
          cpu->last_call_va = 0x0044a909u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a90cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a90cu, 0)) cpu_run_trampoline(cpu, 0x0044a90cu); }
L_0044a90c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_0044a929;
        }
L_0044a912: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ac428u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx));
          cpu->last_call_va = 0x0044a921u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a923u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a923u, 0)) cpu_run_trampoline(cpu, 0x0044a923u); }
L_0044a923: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0044a961;
        }
L_0044a929: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044a936;
        }
L_0044a930: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x0044a933u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a936u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a936u, 0)) cpu_run_trampoline(cpu, 0x0044a936u); }
L_0044a936: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044a943;
        }
L_0044a93d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x0044a940u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a943u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a943u, 0)) cpu_run_trampoline(cpu, 0x0044a943u); }
L_0044a943: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044a950;
        }
L_0044a947: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044a948u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a94du;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044a94du, 0)) cpu_run_trampoline(cpu, 0x0044a94du);
L_0044a94d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044a950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044a953u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a958u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044a958u, 0)) cpu_run_trampoline(cpu, 0x0044a958u);
L_0044a958: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044a961: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044a975;
        }
L_0044a968: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x0044a96bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a96eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a96eu, 0)) cpu_run_trampoline(cpu, 0x0044a96eu); }
L_0044a96e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_0044a975: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_AL(cpu, (uint8_t)(0x1u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->edi + 0x74u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->edi + 0x76u)) = (uint8_t)(AL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x4u))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0044a993;
        }
L_0044a98b: ;
        MEM8(cpu, (cpu->edi + 0x88u)) = (uint8_t)(AL(cpu));
        goto L_0044a99a;
L_0044a993: ;
        MEM8(cpu, (cpu->edi + 0x88u)) = (uint8_t)(0x0u);
L_0044a99a: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044a99cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a9a1u;
        fn_0044d040(cpu, 0x0044d040u);
        if (__builtin_expect(cpu->eip != 0x0044a9a1u, 0)) cpu_run_trampoline(cpu, 0x0044a9a1u);
L_0044a9a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044a9aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a9b3u;
        fn_0044d5d0(cpu, 0x0044d5d0u);
        if (__builtin_expect(cpu->eip != 0x0044a9b3u, 0)) cpu_run_trampoline(cpu, 0x0044a9b3u);
L_0044a9b3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044a9b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a9b9u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044a9b9u, 0)) cpu_run_trampoline(cpu, 0x0044a9b9u);
L_0044a9b9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b850(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b850u: goto L_0044b850;
        case 0x0044b85cu: goto L_0044b85c;
        case 0x0044b860u: goto L_0044b860;
        case 0x0044b86du: goto L_0044b86d;
        default: cpu->eip = entry_eip; return;
    }
L_0044b850: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044b857u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b85cu;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044b85cu, 0)) cpu_run_trampoline(cpu, 0x0044b85cu);
L_0044b85c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044b86d;
        }
L_0044b860: ;
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(0x0u);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044b86d: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c1f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c1f0u: goto L_0044c1f0;
        case 0x0044c20eu: goto L_0044c20e;
        case 0x0044c211u: goto L_0044c211;
        case 0x0044c216u: goto L_0044c216;
        case 0x0044c219u: goto L_0044c219;
        default: cpu->eip = entry_eip; return;
    }
L_0044c1f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0044c211;
        }
L_0044c20e: ;
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
L_0044c211: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u))));
        if (CC_GE(cpu)) {
            goto L_0044c219;
        }
L_0044c216: ;
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
L_0044c219: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d150(CPU* cpu, uint32_t entry_eip) {
L_0044d150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        SET_AL(cpu, (uint8_t)((uint8_t)(~(AL(cpu)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0044de30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044de30u: goto L_0044de30;
        case 0x0044de6cu: goto L_0044de6c;
        case 0x0044de8cu: goto L_0044de8c;
        default: cpu->eip = entry_eip; return;
    }
L_0044de30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x34u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xcu))));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x14u))));
        MEM8(cpu, (cpu->ebp + 0xffffffcdu)) = (uint8_t)(DL(cpu));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0xfu))));
        MEM32(cpu, (cpu->ebp + 0xffffffceu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(0x80u))));
        MEM8(cpu, (cpu->ebp + 0xffffffccu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->ebp + 0xffffffd2u)) = (uint16_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044de67u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044de6cu;
        fn_004924b0(cpu, 0x004924b0u);
        if (__builtin_expect(cpu->eip != 0x0044de6cu, 0)) cpu_run_trampoline(cpu, 0x0044de6cu);
L_0044de6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffccu));
        MEM16(cpu, (cpu->ebp + 0xfffffffau)) = (uint16_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x34u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xbu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044de87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044de8cu;
        fn_0044ec50(cpu, 0x0044ec50u);
        if (__builtin_expect(cpu->eip != 0x0044de8cu, 0)) cpu_run_trampoline(cpu, 0x0044de8cu);
L_0044de8c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_0044ec50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044ec50u: goto L_0044ec50;
        case 0x0044ec74u: goto L_0044ec74;
        default: cpu->eip = entry_eip; return;
    }
L_0044ec50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ecx + 0x54u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044ec6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ec74u;
        fn_0044ec80(cpu, 0x0044ec80u);
        if (__builtin_expect(cpu->eip != 0x0044ec74u, 0)) cpu_run_trampoline(cpu, 0x0044ec74u);
L_0044ec74: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 28u; cpu->eip = _ra; return; }
}

void fn_0044fa00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fa00u: goto L_0044fa00;
        case 0x0044fa07u: goto L_0044fa07;
        case 0x0044fa1eu: goto L_0044fa1e;
        case 0x0044fa37u: goto L_0044fa37;
        case 0x0044fa51u: goto L_0044fa51;
        case 0x0044fa5au: goto L_0044fa5a;
        case 0x0044fa6bu: goto L_0044fa6b;
        case 0x0044fa70u: goto L_0044fa70;
        default: cpu->eip = entry_eip; return;
    }
L_0044fa00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0044fa70;
        }
L_0044fa07: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044fa51;
        }
L_0044fa1e: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044fa32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fa37u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044fa37u, 0)) cpu_run_trampoline(cpu, 0x0044fa37u);
L_0044fa37: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044fa1e;
        }
L_0044fa51: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044fa55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fa5au;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044fa5au, 0)) cpu_run_trampoline(cpu, 0x0044fa5au);
L_0044fa5a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044fa66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fa6bu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044fa6bu, 0)) cpu_run_trampoline(cpu, 0x0044fa6bu);
L_0044fa6b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044fa70: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450210(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450210u: goto L_00450210;
        case 0x0045021bu: goto L_0045021b;
        case 0x0045021fu: goto L_0045021f;
        case 0x00450228u: goto L_00450228;
        case 0x00450232u: goto L_00450232;
        case 0x00450239u: goto L_00450239;
        default: cpu->eip = entry_eip; return;
    }
L_00450210: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00450216u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045021bu;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0045021bu, 0)) cpu_run_trampoline(cpu, 0x0045021bu);
L_0045021b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00450228;
        }
L_0045021f: ;
        op_cmp32(cpu, MEM32(cpu, (0x4e5aa0u)), (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00450239;
        }
L_00450228: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        if (CC_NS(cpu)) {
            goto L_00450239;
        }
L_00450232: ;
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x0u);
L_00450239: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00451d00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451d00u: goto L_00451d00;
        case 0x00451d08u: goto L_00451d08;
        case 0x00451d12u: goto L_00451d12;
        case 0x00451d17u: goto L_00451d17;
        case 0x00451d1cu: goto L_00451d1c;
        case 0x00451d2cu: goto L_00451d2c;
        case 0x00451d33u: goto L_00451d33;
        case 0x00451d3au: goto L_00451d3a;
        default: cpu->eip = entry_eip; return;
    }
L_00451d00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00451d03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451d08u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00451d08u, 0)) cpu_run_trampoline(cpu, 0x00451d08u);
L_00451d08: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00451d3a;
        }
L_00451d12: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x1bu)));
        if (CC_E(cpu)) {
            goto L_00451d33;
        }
L_00451d17: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x2u)));
        if (CC_E(cpu)) {
            goto L_00451d2c;
        }
L_00451d1c: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
        cpu->eax = (uint32_t)(0x456370u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d2c: ;
        cpu->eax = (uint32_t)(0x452480u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d33: ;
        cpu->eax = (uint32_t)(0x456370u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451d3a: ;
        cpu->eax = (uint32_t)(0x452f20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004535b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004535b0u: goto L_004535b0;
        case 0x00453610u: goto L_00453610;
        case 0x00453617u: goto L_00453617;
        case 0x00453625u: goto L_00453625;
        case 0x0045362cu: goto L_0045362c;
        default: cpu->eip = entry_eip; return;
    }
L_004535b0: ;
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
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x1cu)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00453617;
        }
L_00453610: ;
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x2u);
L_00453617: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x400u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045362c;
        }
L_00453625: ;
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x3u);
L_0045362c: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x453640u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456330(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456330u: goto L_00456330;
        case 0x0045633du: goto L_0045633d;
        case 0x00456342u: goto L_00456342;
        case 0x0045634cu: goto L_0045634c;
        case 0x0045635eu: goto L_0045635e;
        case 0x00456365u: goto L_00456365;
        default: cpu->eip = entry_eip; return;
    }
L_00456330: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045634c;
        }
L_0045633d: ;
        cpu->last_call_va = 0x0045633du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456342u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00456342u, 0)) cpu_run_trampoline(cpu, 0x00456342u);
L_00456342: ;
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(0x0u);
L_0045634c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x00456359u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045635eu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0045635eu, 0)) cpu_run_trampoline(cpu, 0x0045635eu);
L_0045635e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00456360u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456365u;
        fn_0047cf30(cpu, 0x0047cf30u);
        if (__builtin_expect(cpu->eip != 0x00456365u, 0)) cpu_run_trampoline(cpu, 0x00456365u);
L_00456365: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457e50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457e50u: goto L_00457e50;
        case 0x00457e5du: goto L_00457e5d;
        case 0x00457e66u: goto L_00457e66;
        case 0x00457eb8u: goto L_00457eb8;
        case 0x00457ebbu: goto L_00457ebb;
        default: cpu->eip = entry_eip; return;
    }
L_00457e50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_00457ebb;
        }
L_00457e5d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00457e66: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x54cbe8u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(DI(cpu)))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457e66;
        }
L_00457eb8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00457ebb: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045a470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045a470u: goto L_0045a470;
        case 0x0045a48du: goto L_0045a48d;
        case 0x0045a49eu: goto L_0045a49e;
        case 0x0045a4b6u: goto L_0045a4b6;
        case 0x0045a4c4u: goto L_0045a4c4;
        case 0x0045a4c9u: goto L_0045a4c9;
        case 0x0045a4e4u: goto L_0045a4e4;
        case 0x0045a4e9u: goto L_0045a4e9;
        case 0x0045a4fbu: goto L_0045a4fb;
        case 0x0045a514u: goto L_0045a514;
        case 0x0045a519u: goto L_0045a519;
        case 0x0045a52eu: goto L_0045a52e;
        case 0x0045a545u: goto L_0045a545;
        case 0x0045a547u: goto L_0045a547;
        case 0x0045a54fu: goto L_0045a54f;
        case 0x0045a561u: goto L_0045a561;
        case 0x0045a584u: goto L_0045a584;
        case 0x0045a58du: goto L_0045a58d;
        case 0x0045a594u: goto L_0045a594;
        case 0x0045a5b9u: goto L_0045a5b9;
        case 0x0045a5c0u: goto L_0045a5c0;
        case 0x0045a5d4u: goto L_0045a5d4;
        case 0x0045a5efu: goto L_0045a5ef;
        case 0x0045a5f4u: goto L_0045a5f4;
        case 0x0045a60du: goto L_0045a60d;
        case 0x0045a61au: goto L_0045a61a;
        case 0x0045a61eu: goto L_0045a61e;
        case 0x0045a62cu: goto L_0045a62c;
        case 0x0045a643u: goto L_0045a643;
        case 0x0045a645u: goto L_0045a645;
        default: cpu->eip = entry_eip; return;
    }
L_0045a470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0045a584;
        }
L_0045a48d: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test8(cpu, BL(cpu), (uint8_t)(0xfu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0045a4b6;
        }
L_0045a49e: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(DI(cpu));
L_0045a4b6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0045a547;
        }
L_0045a4c4: ;
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0045a4c9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffcu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(cpu->edx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        op_test8(cpu, BL(cpu), (uint8_t)(0xf0u));
        cpu->ecx = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045a514;
        }
L_0045a4e4: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a4fb;
        }
L_0045a4e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        goto L_0045a52e;
L_0045a4fb: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(CX(cpu));
        goto L_0045a52e;
L_0045a514: ;
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a52e;
        }
L_0045a519: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(CX(cpu));
L_0045a52e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0045a4c9;
        }
L_0045a545: ;
        cpu->ecx = (uint32_t)(cpu->edi);
L_0045a547: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045a645;
        }
L_0045a54f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edx);
        op_test8(cpu, BL(cpu), (uint8_t)(0xf0u));
        if (CC_E(cpu)) {
            goto L_0045a643;
        }
L_0045a561: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0045a584: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045a61a;
        }
L_0045a58d: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
L_0045a594: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffcu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edx);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->edx)))));
        SET_DL(cpu, (uint8_t)(BL(cpu)));
        SET_DL(cpu, (uint8_t)(op_shr8(cpu, DL(cpu), (uint8_t)(0x4u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a5ef;
        }
L_0045a5b9: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        if (CC_E(cpu)) {
            goto L_0045a5d4;
        }
L_0045a5c0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        goto L_0045a60d;
L_0045a5d4: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM16(cpu, (cpu->edx + 0x2u)) = (uint16_t)(DI(cpu));
        goto L_0045a60d;
L_0045a5ef: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a60d;
        }
L_0045a5f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(DI(cpu));
L_0045a60d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045a594;
        }
L_0045a61a: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045a645;
        }
L_0045a61e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edx);
        op_test8(cpu, BL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0045a643;
        }
L_0045a62c: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DX(cpu, (uint16_t)(op_shr16(cpu, DX(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(CX(cpu));
L_0045a643: ;
        { uint32_t _a = (cpu->esi); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0045a645: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d860(CPU* cpu, uint32_t entry_eip) {
L_0045d860: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045edb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045edb0u: goto L_0045edb0;
        case 0x0045edbfu: goto L_0045edbf;
        case 0x0045edcbu: goto L_0045edcb;
        case 0x0045edcfu: goto L_0045edcf;
        case 0x0045edd6u: goto L_0045edd6;
        default: cpu->eip = entry_eip; return;
    }
L_0045edb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x68u)));
        cpu->last_call_va = 0x0045edbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045edbfu;
        fn_004054c0(cpu, 0x004054c0u);
        if (__builtin_expect(cpu->eip != 0x0045edbfu, 0)) cpu_run_trampoline(cpu, 0x0045edbfu);
L_0045edbf: ;
        { uint32_t _a = (cpu->esi + 0x4au); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x4au))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045edcf;
        }
L_0045edcb: ;
        MEM16(cpu, (cpu->esi + 0x4au)) = (uint16_t)(AX(cpu));
L_0045edcf: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0045edd1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045edd6u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x0045edd6u, 0)) cpu_run_trampoline(cpu, 0x0045edd6u);
L_0045edd6: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045fc20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045fc20u: goto L_0045fc20;
        case 0x0045fc30u: goto L_0045fc30;
        case 0x0045fc36u: goto L_0045fc36;
        case 0x0045fc40u: goto L_0045fc40;
        case 0x0045fc47u: goto L_0045fc47;
        case 0x0045fc4du: goto L_0045fc4d;
        case 0x0045fc58u: goto L_0045fc58;
        case 0x0045fc6bu: goto L_0045fc6b;
        case 0x0045fc72u: goto L_0045fc72;
        case 0x0045fc83u: goto L_0045fc83;
        case 0x0045fc90u: goto L_0045fc90;
        case 0x0045fc99u: goto L_0045fc99;
        case 0x0045fc9bu: goto L_0045fc9b;
        case 0x0045fc9eu: goto L_0045fc9e;
        case 0x0045fca8u: goto L_0045fca8;
        case 0x0045fcb1u: goto L_0045fcb1;
        case 0x0045fcb5u: goto L_0045fcb5;
        case 0x0045fcbeu: goto L_0045fcbe;
        case 0x0045fcc4u: goto L_0045fcc4;
        case 0x0045fccdu: goto L_0045fccd;
        case 0x0045fcdbu: goto L_0045fcdb;
        case 0x0045fce5u: goto L_0045fce5;
        case 0x0045fcf7u: goto L_0045fcf7;
        default: cpu->eip = entry_eip; return;
    }
L_0045fc20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(0x4f06d8u);
L_0045fc30: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045fc4d;
        }
L_0045fc36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x10u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0045fc47;
        }
L_0045fc40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045fc40;
        }
L_0045fc47: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045fc36;
        }
L_0045fc4d: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x44u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f093cu));
        if (CC_L(cpu)) {
            goto L_0045fc30;
        }
L_0045fc58: ;
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)(((cpu->eax * 8u) + 0x4u));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045fc66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045fc6bu;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0045fc6bu, 0)) cpu_run_trampoline(cpu, 0x0045fc6bu);
L_0045fc6b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045fc83;
        }
L_0045fc72: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbaf0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fc83: ;
        cpu->ecx = (uint32_t)(0x4f06d8u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)((cpu->eax + 0x4u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0045fc90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045fccd;
        }
L_0045fc99: ;
        goto L_0045fc9e;
L_0045fc9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045fc9e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edi = (uint32_t)((cpu->eax + 0x10u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0045fcc4;
        }
L_0045fca8: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045fcacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045fcb1u;
        fn_0045fb20(cpu, 0x0045fb20u);
        if (__builtin_expect(cpu->eip != 0x0045fcb1u, 0)) cpu_run_trampoline(cpu, 0x0045fcb1u);
L_0045fcb1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045fce5;
        }
L_0045fcb5: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x18u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0045fca8;
        }
L_0045fcbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0045fcc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045fc9b;
        }
L_0045fccd: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x44u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4f093cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0045fc90;
        }
L_0045fcdb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fce5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbabcu);
        cpu->last_call_va = 0x0045fcf2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045fcf7u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0045fcf7u, 0)) cpu_run_trampoline(cpu, 0x0045fcf7u);
L_0045fcf7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004621f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004621f0u: goto L_004621f0;
        case 0x0046220cu: goto L_0046220c;
        case 0x00462214u: goto L_00462214;
        case 0x00462220u: goto L_00462220;
        case 0x00462230u: goto L_00462230;
        case 0x00462239u: goto L_00462239;
        case 0x0046224au: goto L_0046224a;
        case 0x00462258u: goto L_00462258;
        case 0x00462270u: goto L_00462270;
        case 0x00462287u: goto L_00462287;
        case 0x0046228eu: goto L_0046228e;
        case 0x0046229au: goto L_0046229a;
        case 0x0046229eu: goto L_0046229e;
        case 0x004622aau: goto L_004622aa;
        case 0x004622b6u: goto L_004622b6;
        case 0x004622c8u: goto L_004622c8;
        case 0x004622d1u: goto L_004622d1;
        default: cpu->eip = entry_eip; return;
    }
L_004621f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00462220;
        }
L_0046220c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x0046220fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462214u;
        fn_00460850(cpu, 0x00460850u);
        if (__builtin_expect(cpu->eip != 0x00462214u, 0)) cpu_run_trampoline(cpu, 0x00462214u);
L_00462214: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046220c;
        }
L_00462220: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->edi * 4u) + 0x4u));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046222bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462230u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x00462230u, 0)) cpu_run_trampoline(cpu, 0x00462230u);
L_00462230: ;
        cpu->edx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0046224a;
        }
L_00462239: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbb70u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046224a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00462270;
        }
L_00462258: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->ecx + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00462258;
        }
L_00462270: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0xffffffffu);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        cpu->ebx = (uint32_t)((cpu->ecx + 0x4u));
        if (CC_E(cpu)) {
            goto L_004622d1;
        }
L_00462287: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00462289u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046228eu;
        fn_00460850(cpu, 0x00460850u);
        if (__builtin_expect(cpu->eip != 0x0046228eu, 0)) cpu_run_trampoline(cpu, 0x0046228eu);
L_0046228e: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00462295u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046229au;
        fn_004608d0(cpu, 0x004608d0u);
        if (__builtin_expect(cpu->eip != 0x0046229au, 0)) cpu_run_trampoline(cpu, 0x0046229au);
L_0046229a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004622b6;
        }
L_0046229e: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00462287;
        }
L_004622aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004622b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbb3cu);
        cpu->last_call_va = 0x004622c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004622c8u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x004622c8u, 0)) cpu_run_trampoline(cpu, 0x004622c8u);
L_004622c8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004622d1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463580u: goto L_00463580;
        case 0x0046358eu: goto L_0046358e;
        case 0x004635a8u: goto L_004635a8;
        case 0x004635b4u: goto L_004635b4;
        case 0x004635b9u: goto L_004635b9;
        case 0x004635c7u: goto L_004635c7;
        case 0x004635ccu: goto L_004635cc;
        case 0x004635dbu: goto L_004635db;
        case 0x004635e9u: goto L_004635e9;
        case 0x004635f2u: goto L_004635f2;
        case 0x004635f9u: goto L_004635f9;
        case 0x00463600u: goto L_00463600;
        default: cpu->eip = entry_eip; return;
    }
L_00463580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004635e9;
        }
L_0046358e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xa00u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004635a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004635a8u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004635a8u, 0)) cpu_run_trampoline(cpu, 0x004635a8u);
L_004635a8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7fffu));
        if (CC_GE(cpu)) {
            goto L_004635c7;
        }
L_004635b4: ;
        cpu->last_call_va = 0x004635b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004635b9u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004635b9u, 0)) cpu_run_trampoline(cpu, 0x004635b9u);
L_004635b9: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_004635db;
L_004635c7: ;
        cpu->last_call_va = 0x004635c7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004635ccu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x004635ccu, 0)) cpu_run_trampoline(cpu, 0x004635ccu);
L_004635cc: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
L_004635db: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4bbe40u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004635e4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004635e9u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x004635e9u, 0)) cpu_run_trampoline(cpu, 0x004635e9u);
L_004635e9: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00463600;
        }
L_004635f2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004635f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004635f9u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004635f9u, 0)) cpu_run_trampoline(cpu, 0x004635f9u);
L_004635f9: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004635fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463600u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00463600u, 0)) cpu_run_trampoline(cpu, 0x00463600u);
L_00463600: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004647e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004647e0u: goto L_004647e0;
        case 0x00464819u: goto L_00464819;
        case 0x0046481du: goto L_0046481d;
        case 0x0046482cu: goto L_0046482c;
        case 0x0046482fu: goto L_0046482f;
        case 0x0046483du: goto L_0046483d;
        case 0x00464845u: goto L_00464845;
        case 0x00464858u: goto L_00464858;
        case 0x00464864u: goto L_00464864;
        case 0x004648a8u: goto L_004648a8;
        case 0x004648b0u: goto L_004648b0;
        case 0x004648b6u: goto L_004648b6;
        case 0x004648c0u: goto L_004648c0;
        case 0x004648ccu: goto L_004648cc;
        case 0x004648ceu: goto L_004648ce;
        case 0x004648dau: goto L_004648da;
        case 0x004648edu: goto L_004648ed;
        case 0x004648f3u: goto L_004648f3;
        case 0x004648feu: goto L_004648fe;
        case 0x00464906u: goto L_00464906;
        case 0x0046491cu: goto L_0046491c;
        case 0x00464929u: goto L_00464929;
        case 0x0046492bu: goto L_0046492b;
        case 0x0046493fu: goto L_0046493f;
        case 0x00464945u: goto L_00464945;
        case 0x0046494au: goto L_0046494a;
        case 0x00464967u: goto L_00464967;
        case 0x0046496eu: goto L_0046496e;
        case 0x00464977u: goto L_00464977;
        case 0x00464997u: goto L_00464997;
        case 0x0046499fu: goto L_0046499f;
        case 0x004649aeu: goto L_004649ae;
        case 0x004649b9u: goto L_004649b9;
        case 0x004649c0u: goto L_004649c0;
        case 0x004649c5u: goto L_004649c5;
        case 0x004649d2u: goto L_004649d2;
        case 0x004649d4u: goto L_004649d4;
        case 0x004649e0u: goto L_004649e0;
        case 0x004649fdu: goto L_004649fd;
        case 0x00464a28u: goto L_00464a28;
        case 0x00464a2fu: goto L_00464a2f;
        case 0x00464a50u: goto L_00464a50;
        case 0x00464a53u: goto L_00464a53;
        case 0x00464a60u: goto L_00464a60;
        case 0x00464a63u: goto L_00464a63;
        case 0x00464a6du: goto L_00464a6d;
        case 0x00464a86u: goto L_00464a86;
        case 0x00464a8du: goto L_00464a8d;
        case 0x00464a9eu: goto L_00464a9e;
        case 0x00464aa5u: goto L_00464aa5;
        case 0x00464ab7u: goto L_00464ab7;
        case 0x00464abbu: goto L_00464abb;
        case 0x00464aceu: goto L_00464ace;
        case 0x00464ad9u: goto L_00464ad9;
        case 0x00464adeu: goto L_00464ade;
        case 0x00464ae8u: goto L_00464ae8;
        case 0x00464aebu: goto L_00464aeb;
        case 0x00464af3u: goto L_00464af3;
        case 0x00464af8u: goto L_00464af8;
        case 0x00464b06u: goto L_00464b06;
        case 0x00464b11u: goto L_00464b11;
        case 0x00464b19u: goto L_00464b19;
        case 0x00464b20u: goto L_00464b20;
        case 0x00464b26u: goto L_00464b26;
        case 0x00464b28u: goto L_00464b28;
        case 0x00464b30u: goto L_00464b30;
        case 0x00464b3au: goto L_00464b3a;
        case 0x00464b4cu: goto L_00464b4c;
        case 0x00464b5au: goto L_00464b5a;
        case 0x00464b62u: goto L_00464b62;
        case 0x00464b6du: goto L_00464b6d;
        case 0x00464b71u: goto L_00464b71;
        case 0x00464b7au: goto L_00464b7a;
        case 0x00464b8au: goto L_00464b8a;
        case 0x00464b95u: goto L_00464b95;
        default: cpu->eip = entry_eip; return;
    }
L_004647e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x7cu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0xau);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff88u));
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->esi);
        op_rep_stosd(cpu);
        cpu->edi = (uint32_t)((cpu->ebx + 0x4cu));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x58u));
        cpu->edx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00464814u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464819u;
        fn_00464bc0(cpu, 0x00464bc0u);
        if (__builtin_expect(cpu->eip != 0x00464819u, 0)) cpu_run_trampoline(cpu, 0x00464819u);
L_00464819: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046482f;
        }
L_0046481d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x48u)));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00464827u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046482cu;
        fn_00493220(cpu, 0x00493220u);
        if (__builtin_expect(cpu->eip != 0x0046482cu, 0)) cpu_run_trampoline(cpu, 0x0046482cu);
L_0046482c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0046482f: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->last_call_va = 0x00464838u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046483du;
        fn_00464c40(cpu, 0x00464c40u);
        if (__builtin_expect(cpu->eip != 0x0046483du, 0)) cpu_run_trampoline(cpu, 0x0046483du);
L_0046483d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464b28;
        }
L_00464845: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff88u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebx + 0x38u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00464853u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464858u;
        fn_00464c30(cpu, 0x00464c30u);
        if (__builtin_expect(cpu->eip != 0x00464858u, 0)) cpu_run_trampoline(cpu, 0x00464858u);
L_00464858: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00464b28;
        }
L_00464864: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffd8u));
        cpu->edi = (uint32_t)((cpu->ebx + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ebp + 0xffffffe6u)), (uint16_t)(0x8u));
        MEM32(cpu, (cpu->ebp + 0xffffffccu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffc4u));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffc4u)) = (uint32_t)(0x14u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x80u)));
        MEM32(cpu, (cpu->ebp + 0xffffffc8u)) = (uint32_t)(0x100e8u);
        MEM8(cpu, (cpu->ebp + 0xffffffacu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xcu));
          cpu->last_call_va = 0x004648a5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004648a8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004648a8u, 0)) cpu_run_trampoline(cpu, 0x004648a8u); }
L_004648a8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_L(cpu)) {
            goto L_00464b28;
        }
L_004648b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004648da;
        }
L_004648b6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x3cu));
          cpu->last_call_va = 0x004648bdu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004648c0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004648c0u, 0)) cpu_run_trampoline(cpu, 0x004648c0u); }
L_004648c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee44u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        if (CC_E(cpu)) {
            goto L_004648ce;
        }
L_004648cc: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004648ce: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebx + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x40u));
          cpu->last_call_va = 0x004648d7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004648dau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004648dau, 0)) cpu_run_trampoline(cpu, 0x004648dau); }
L_004648da: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffb0u));
        MEM32(cpu, (cpu->ebp + 0xffffffb0u)) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xcu));
          cpu->last_call_va = 0x004648eau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004648edu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004648edu, 0)) cpu_run_trampoline(cpu, 0x004648edu); }
L_004648ed: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_004648f3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_00464af8;
        }
L_004648fe: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_00464aeb;
        }
L_00464906: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff94u));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff8cu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x10u));
          cpu->last_call_va = 0x00464919u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046491cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046491cu, 0)) cpu_run_trampoline(cpu, 0x0046491cu); }
L_0046491c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff8cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edx));
        if (CC_B(cpu)) {
            goto L_0046492b;
        }
L_00464929: ;
        cpu->ecx = (uint32_t)(cpu->eax);
L_0046492b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff90u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        if (CC_BE(cpu)) {
            goto L_00464945;
        }
L_0046493f: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_0046494a;
L_00464945: ;
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
L_0046494a: ;
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffa0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffa4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x2cu));
          cpu->last_call_va = 0x00464964u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464967u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464967u, 0)) cpu_run_trampoline(cpu, 0x00464967u); }
L_00464967: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x88780096u));
        if (CC_NE(cpu)) {
            goto L_00464997;
        }
L_0046496e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x50u));
          cpu->last_call_va = 0x00464974u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464977u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464977u, 0)) cpu_run_trampoline(cpu, 0x00464977u); }
L_00464977: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffa4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff90u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x2cu));
          cpu->last_call_va = 0x00464994u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464997u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464997u, 0)) cpu_run_trampoline(cpu, 0x00464997u); }
L_00464997: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00464a6d;
        }
L_0046499f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff9cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_004649b9;
        }
L_004649ae: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa0u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ecx);
L_004649b9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff84u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004649c5;
        }
L_004649c0: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ecx);
L_004649c5: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(cpu->esi);
        if (CC_BE(cpu)) {
            goto L_004649d4;
        }
L_004649d2: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_004649d4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004649dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004649e0u;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x004649e0u, 0)) cpu_run_trampoline(cpu, 0x004649e0u);
L_004649e0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff84u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff98u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff9cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->edx);
        if (CC_AE(cpu)) {
            goto L_00464b5a;
        }
L_004649fd: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffacu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa4u)));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        op_rep_stosb(cpu);
        if (CC_E(cpu)) {
            goto L_00464a50;
        }
L_00464a28: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00464a50;
        }
L_00464a2f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffacu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa0u)));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        SET_BH(cpu, (uint8_t)(BL(cpu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(BX(cpu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
L_00464a50: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_00464a53: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff98u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff90u)));
        if (CC_NE(cpu)) {
            goto L_00464a63;
        }
L_00464a60: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00464a63: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        MEM32(cpu, (cpu->ebp + 0xffffff90u)) = (uint32_t)(cpu->edx);
L_00464a6d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff9cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x4cu));
          cpu->last_call_va = 0x00464a83u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464a86u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464a86u, 0)) cpu_run_trampoline(cpu, 0x00464a86u); }
L_00464a86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00464aa5;
        }
L_00464a8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x30u));
          cpu->last_call_va = 0x00464a9bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464a9eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464a9eu, 0)) cpu_run_trampoline(cpu, 0x00464a9eu); }
L_00464a9e: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x1u);
L_00464aa5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff84u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff7u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00464ae8;
        }
L_00464ab7: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_00464ade;
        }
L_00464abb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff88u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00464ac9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464aceu;
        fn_00464c10(cpu, 0x00464c10u);
        if (__builtin_expect(cpu->eip != 0x00464aceu, 0)) cpu_run_trampoline(cpu, 0x00464aceu);
L_00464ace: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        { uint32_t _t = MEM32(cpu, (0x4ab064u));
          cpu->last_call_va = 0x00464ad3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464ad9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464ad9u, 0)) cpu_run_trampoline(cpu, 0x00464ad9u); }
L_00464ad9: ;
        goto L_004648f3;
L_00464ade: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff88u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00464af8;
        }
L_00464ae8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_00464aeb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        { uint32_t _t = MEM32(cpu, (0x4ab064u));
          cpu->last_call_va = 0x00464aedu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464af3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464af3u, 0)) cpu_run_trampoline(cpu, 0x00464af3u); }
L_00464af3: ;
        goto L_004648f3;
L_00464af8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->ebx + 0x14u)) = (uint32_t)(0xffffd8f0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464b11;
        }
L_00464b06: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffd8f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x3cu));
          cpu->last_call_va = 0x00464b0eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464b11u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464b11u, 0)) cpu_run_trampoline(cpu, 0x00464b11u); }
L_00464b11: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        { uint32_t _t = MEM32(cpu, (0x4ab064u));
          cpu->last_call_va = 0x00464b13u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464b19u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464b19u, 0)) cpu_run_trampoline(cpu, 0x00464b19u); }
L_00464b19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464b26;
        }
L_00464b20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x48u));
          cpu->last_call_va = 0x00464b23u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464b26u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464b26u, 0)) cpu_run_trampoline(cpu, 0x00464b26u); }
L_00464b26: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00464b28: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        cpu->last_call_va = 0x00464b2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464b30u;
        fn_00464c00(cpu, 0x00464c00u);
        if (__builtin_expect(cpu->eip != 0x00464b30u, 0)) cpu_run_trampoline(cpu, 0x00464b30u);
L_00464b30: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x00464b34u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464b3au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464b3au, 0)) cpu_run_trampoline(cpu, 0x00464b3au); }
L_00464b3a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40u)));
        MEM32(cpu, (cpu->ebx + 0x4cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00464b47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464b4cu;
        fn_00493220(cpu, 0x00493220u);
        if (__builtin_expect(cpu->eip != 0x00464b4cu, 0)) cpu_run_trampoline(cpu, 0x00464b4cu);
L_00464b4c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00464b5a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00464a53;
        }
L_00464b62: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00464a53;
        }
L_00464b6d: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_BE(cpu)) {
            goto L_00464b8a;
        }
L_00464b71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00464b75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464b7au;
        fn_00464be0(cpu, 0x00464be0u);
        if (__builtin_expect(cpu->eip != 0x00464b7au, 0)) cpu_run_trampoline(cpu, 0x00464b7au);
L_00464b7a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff98u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff84u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xffffff98u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffff84u)) = (uint32_t)(cpu->ecx);
L_00464b8a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa0u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00464a53;
        }
L_00464b95: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffacu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffa8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->edi = (uint32_t)((cpu->esi + cpu->edx));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        SET_DH(cpu, (uint8_t)(DL(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_stosb(cpu);
        goto L_00464a53;
}

void fn_004657b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004657b0u: goto L_004657b0;
        case 0x004657c0u: goto L_004657c0;
        case 0x004657c2u: goto L_004657c2;
        case 0x004657cfu: goto L_004657cf;
        case 0x004657d3u: goto L_004657d3;
        case 0x004657dbu: goto L_004657db;
        case 0x004657dfu: goto L_004657df;
        case 0x004657e3u: goto L_004657e3;
        case 0x00465801u: goto L_00465801;
        case 0x00465807u: goto L_00465807;
        case 0x00465809u: goto L_00465809;
        default: cpu->eip = entry_eip; return;
    }
L_004657b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00465809;
        }
L_004657c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_004657c2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u))));
        if (CC_GE(cpu)) {
            goto L_00465801;
        }
L_004657cf: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004657df;
        }
L_004657d3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->edx + 0x30u))));
        if (CC_GE(cpu)) {
            goto L_004657e3;
        }
L_004657db: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004657d3;
        }
L_004657df: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->eax);
L_004657e3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
L_00465801: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_004657c2;
        }
L_00465807: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00465809: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467320(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467320u: goto L_00467320;
        case 0x0046735bu: goto L_0046735b;
        case 0x0046735fu: goto L_0046735f;
        case 0x00467368u: goto L_00467368;
        case 0x00467374u: goto L_00467374;
        default: cpu->eip = entry_eip; return;
    }
L_00467320: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4bbf60u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4bbf50u)))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9b8u))));
        cpu->last_call_va = 0x00467356u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046735bu;
        fn_0047dc30(cpu, 0x0047dc30u);
        if (__builtin_expect(cpu->eip != 0x0046735bu, 0)) cpu_run_trampoline(cpu, 0x0046735bu);
L_0046735b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467374;
        }
L_0046735f: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00467363u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467368u;
        fn_0046ca80(cpu, 0x0046ca80u);
        if (__builtin_expect(cpu->eip != 0x00467368u, 0)) cpu_run_trampoline(cpu, 0x00467368u);
L_00467368: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a9d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00467374: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x467320u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ae70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ae70u: goto L_0046ae70;
        case 0x0046aec4u: goto L_0046aec4;
        case 0x0046aecfu: goto L_0046aecf;
        case 0x0046aed8u: goto L_0046aed8;
        case 0x0046aeddu: goto L_0046aedd;
        case 0x0046aee3u: goto L_0046aee3;
        case 0x0046aef4u: goto L_0046aef4;
        case 0x0046aeffu: goto L_0046aeff;
        case 0x0046af0eu: goto L_0046af0e;
        case 0x0046af1au: goto L_0046af1a;
        case 0x0046af1fu: goto L_0046af1f;
        case 0x0046af22u: goto L_0046af22;
        case 0x0046af30u: goto L_0046af30;
        case 0x0046af3cu: goto L_0046af3c;
        case 0x0046af3eu: goto L_0046af3e;
        case 0x0046af42u: goto L_0046af42;
        case 0x0046af46u: goto L_0046af46;
        case 0x0046af4fu: goto L_0046af4f;
        case 0x0046af56u: goto L_0046af56;
        case 0x0046af62u: goto L_0046af62;
        case 0x0046af69u: goto L_0046af69;
        case 0x0046af72u: goto L_0046af72;
        case 0x0046af82u: goto L_0046af82;
        case 0x0046af90u: goto L_0046af90;
        case 0x0046af92u: goto L_0046af92;
        case 0x0046af97u: goto L_0046af97;
        case 0x0046afa1u: goto L_0046afa1;
        case 0x0046afa6u: goto L_0046afa6;
        case 0x0046afc1u: goto L_0046afc1;
        case 0x0046afcfu: goto L_0046afcf;
        case 0x0046afd1u: goto L_0046afd1;
        case 0x0046afd6u: goto L_0046afd6;
        case 0x0046afe0u: goto L_0046afe0;
        case 0x0046afe5u: goto L_0046afe5;
        default: cpu->eip = entry_eip; return;
    }
L_0046ae70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(0x2u);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0046aec4: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0046af30;
        }
L_0046aecf: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046aed3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046aed8u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0046aed8u, 0)) cpu_run_trampoline(cpu, 0x0046aed8u);
L_0046aed8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046af56;
        }
L_0046aedd: ;
        op_test8(cpu, MEM8(cpu, (cpu->ebp + 0xfffffffcu)), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0046af0e;
        }
L_0046aee3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0046aeff;
        }
L_0046aef4: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->edx * 4u)));
        goto L_0046af22;
L_0046aeff: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)((cpu->esi + (cpu->ecx * 4u)));
        goto L_0046af22;
L_0046af0e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0046af1f;
        }
L_0046af1a: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        goto L_0046af22;
L_0046af1f: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2cu)));
L_0046af22: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0046aecf;
        }
L_0046af30: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1u)));
        if (CC_E(cpu)) {
            goto L_0046af3e;
        }
L_0046af3c: ;
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
L_0046af3e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046af46;
        }
L_0046af42: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0046af46: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x64u));
        if (CC_L(cpu)) {
            goto L_0046aec4;
        }
L_0046af4f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046af56: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1d8u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0046af69;
        }
L_0046af62: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046af64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046af69u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0046af69u, 0)) cpu_run_trampoline(cpu, 0x0046af69u);
L_0046af69: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046af6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046af72u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0046af72u, 0)) cpu_run_trampoline(cpu, 0x0046af72u);
L_0046af72: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        MEM32(cpu, (cpu->ebx + 0x1d8u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046af92;
        }
L_0046af82: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046af8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046af90u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046af90u, 0)) cpu_run_trampoline(cpu, 0x0046af90u);
L_0046af90: ;
        goto L_0046afa6;
L_0046af92: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046afa1;
        }
L_0046af97: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046afa6;
        }
L_0046afa1: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046afa6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046afd1;
        }
L_0046afc1: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046afcau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046afcfu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046afcfu, 0)) cpu_run_trampoline(cpu, 0x0046afcfu);
L_0046afcf: ;
        goto L_0046afe5;
L_0046afd1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046afe0;
        }
L_0046afd6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046afe5;
        }
L_0046afe0: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046afe5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ebx + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cf50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cf50u: goto L_0046cf50;
        case 0x0046cf65u: goto L_0046cf65;
        case 0x0046cf6du: goto L_0046cf6d;
        case 0x0046cf76u: goto L_0046cf76;
        case 0x0046cf8au: goto L_0046cf8a;
        case 0x0046cf94u: goto L_0046cf94;
        default: cpu->eip = entry_eip; return;
    }
L_0046cf50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0046cf94;
        }
L_0046cf65: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1fcu)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0046cf8a;
        }
L_0046cf6d: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046cf71u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046cf76u;
        fn_0046cf50(cpu, 0x0046cf50u);
        if (__builtin_expect(cpu->eip != 0x0046cf76u, 0)) cpu_run_trampoline(cpu, 0x0046cf76u);
L_0046cf76: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x5cu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046cf85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046cf8au;
        fn_0047e910(cpu, 0x0047e910u);
        if (__builtin_expect(cpu->eip != 0x0046cf8au, 0)) cpu_run_trampoline(cpu, 0x0046cf8au);
L_0046cf8a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046cf65;
        }
L_0046cf94: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e660(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e660u: goto L_0046e660;
        case 0x0046e672u: goto L_0046e672;
        case 0x0046e677u: goto L_0046e677;
        case 0x0046e67bu: goto L_0046e67b;
        case 0x0046e683u: goto L_0046e683;
        case 0x0046e688u: goto L_0046e688;
        case 0x0046e68cu: goto L_0046e68c;
        case 0x0046e693u: goto L_0046e693;
        case 0x0046e6a4u: goto L_0046e6a4;
        case 0x0046e6adu: goto L_0046e6ad;
        case 0x0046e6b4u: goto L_0046e6b4;
        case 0x0046e6bbu: goto L_0046e6bb;
        case 0x0046e6bdu: goto L_0046e6bd;
        case 0x0046e6cfu: goto L_0046e6cf;
        case 0x0046e6d2u: goto L_0046e6d2;
        case 0x0046e6fcu: goto L_0046e6fc;
        case 0x0046e700u: goto L_0046e700;
        case 0x0046e707u: goto L_0046e707;
        default: cpu->eip = entry_eip; return;
    }
L_0046e660: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0046e677;
        }
L_0046e672: ;
        cpu->edi = (uint32_t)(0xc8u);
L_0046e677: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0046e683;
        }
L_0046e67b: ;
        cpu->ebx = (uint32_t)(0x800u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
L_0046e683: ;
        cpu->last_call_va = 0x0046e683u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e688u;
        fn_0043cc40(cpu, 0x0043cc40u);
        if (__builtin_expect(cpu->eip != 0x0046e688u, 0)) cpu_run_trampoline(cpu, 0x0046e688u);
L_0046e688: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046e693;
        }
L_0046e68c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e693: ;
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046e69fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e6a4u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0046e6a4u, 0)) cpu_run_trampoline(cpu, 0x0046e6a4u);
L_0046e6a4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x5514ccu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046e6b4;
        }
L_0046e6ad: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e6b4: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0046e6d2;
        }
L_0046e6bb: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0046e6bd: ;
        cpu->ebx = (uint32_t)((cpu->eax + cpu->ecx + 0x44u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514ccu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x44u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0046e6bd;
        }
L_0046e6cf: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0046e6d2: ;
        MEM32(cpu, (cpu->eax + cpu->esi + 0xffffffbcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x551478u);
        MEM32(cpu, (0x551478u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x55147cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514ccu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x551470u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046e6f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e6fcu;
        fn_004027b0(cpu, 0x004027b0u);
        if (__builtin_expect(cpu->eip != 0x0046e6fcu, 0)) cpu_run_trampoline(cpu, 0x0046e6fcu);
L_0046e6fc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046e707;
        }
L_0046e700: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e707: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x5514c0u)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x5514bcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f540u: goto L_0046f540;
        case 0x0046f54du: goto L_0046f54d;
        case 0x0046f55du: goto L_0046f55d;
        case 0x0046f56du: goto L_0046f56d;
        default: cpu->eip = entry_eip; return;
    }
L_0046f540: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046f55d;
        }
L_0046f54d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0x48u);
        cpu->last_call_va = 0x0046f558u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f55du;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0046f55du, 0)) cpu_run_trampoline(cpu, 0x0046f55du);
L_0046f55d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x64u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046f568u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f56du;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046f56du, 0)) cpu_run_trampoline(cpu, 0x0046f56du);
L_0046f56d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f4f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004702c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004702c0u: goto L_004702c0;
        case 0x004702cfu: goto L_004702cf;
        case 0x004702dcu: goto L_004702dc;
        case 0x004702e2u: goto L_004702e2;
        case 0x004702eau: goto L_004702ea;
        case 0x004702ffu: goto L_004702ff;
        case 0x00470305u: goto L_00470305;
        case 0x00470331u: goto L_00470331;
        case 0x0047033fu: goto L_0047033f;
        case 0x00470343u: goto L_00470343;
        case 0x00470350u: goto L_00470350;
        case 0x0047035fu: goto L_0047035f;
        case 0x0047036au: goto L_0047036a;
        case 0x00470375u: goto L_00470375;
        case 0x00470380u: goto L_00470380;
        case 0x0047038bu: goto L_0047038b;
        default: cpu->eip = entry_eip; return;
    }
L_004702c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004702cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004702cfu;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x004702cfu, 0)) cpu_run_trampoline(cpu, 0x004702cfu);
L_004702cf: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x6u));
        if (CC_E(cpu)) {
            goto L_004702e2;
        }
L_004702dc: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_00470343;
        }
L_004702e2: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_004702ff;
        }
L_004702ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(DL(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_004702ff: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_00470331;
        }
L_00470305: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(0x1u);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_00470331: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->last_call_va = 0x0047033au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047033fu;
        fn_0046b940(cpu, 0x0046b940u);
        if (__builtin_expect(cpu->eip != 0x0047033fu, 0)) cpu_run_trampoline(cpu, 0x0047033fu);
L_0047033f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047038b;
        }
L_00470343: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x13u));
        if (CC_A(cpu)) {
            goto L_0047038b;
        }
L_00470350: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4703acu))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x470398u))) {
            case 0x0047035fu: goto L_0047035f;
            case 0x0047036au: goto L_0047036a;
            case 0x00470375u: goto L_00470375;
            case 0x00470380u: goto L_00470380;
            case 0x0047038bu: goto L_0047038b;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x470398u))); return;
        }
L_0047035f: ;
        cpu->eax = (uint32_t)(0x4708b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047036a: ;
        cpu->eax = (uint32_t)(0x4708e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470375: ;
        cpu->eax = (uint32_t)(0x4819c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470380: ;
        cpu->eax = (uint32_t)(0x470600u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047038b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471ac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471ac0u: goto L_00471ac0;
        case 0x00471ac9u: goto L_00471ac9;
        case 0x00471b0du: goto L_00471b0d;
        case 0x00471b14u: goto L_00471b14;
        case 0x00471b1eu: goto L_00471b1e;
        case 0x00471b31u: goto L_00471b31;
        default: cpu->eip = entry_eip; return;
    }
L_00471ac0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00471b0d;
        }
L_00471ac9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ec80u)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00471b14;
L_00471b0d: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_00471b14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4000u));
        if (CC_LE(cpu)) {
            goto L_00471b31;
        }
L_00471b1e: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x200000u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00471b31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472960(CPU* cpu, uint32_t entry_eip) {
L_00472960: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x8u);
        MEM32(cpu, (cpu->ecx + 0x94u)) = (uint32_t)(0x4729a0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473db0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473db0u: goto L_00473db0;
        case 0x00473de0u: goto L_00473de0;
        case 0x00473df5u: goto L_00473df5;
        case 0x00473e00u: goto L_00473e00;
        case 0x00473e28u: goto L_00473e28;
        case 0x00473e2cu: goto L_00473e2c;
        case 0x00473e36u: goto L_00473e36;
        case 0x00473e42u: goto L_00473e42;
        case 0x00473e51u: goto L_00473e51;
        case 0x00473e56u: goto L_00473e56;
        case 0x00473e87u: goto L_00473e87;
        case 0x00473e90u: goto L_00473e90;
        case 0x00473e96u: goto L_00473e96;
        case 0x00473ea1u: goto L_00473ea1;
        case 0x00473ea6u: goto L_00473ea6;
        case 0x00473eceu: goto L_00473ece;
        case 0x00473ed2u: goto L_00473ed2;
        case 0x00473edcu: goto L_00473edc;
        case 0x00473ee8u: goto L_00473ee8;
        case 0x00473ef7u: goto L_00473ef7;
        case 0x00473efcu: goto L_00473efc;
        case 0x00473f2du: goto L_00473f2d;
        case 0x00473f36u: goto L_00473f36;
        case 0x00473f3cu: goto L_00473f3c;
        case 0x00473f47u: goto L_00473f47;
        case 0x00473f4cu: goto L_00473f4c;
        case 0x00473f74u: goto L_00473f74;
        case 0x00473f78u: goto L_00473f78;
        case 0x00473f82u: goto L_00473f82;
        case 0x00473f8eu: goto L_00473f8e;
        case 0x00473f9du: goto L_00473f9d;
        case 0x00473fa2u: goto L_00473fa2;
        case 0x00473fd3u: goto L_00473fd3;
        case 0x00473fddu: goto L_00473fdd;
        default: cpu->eip = entry_eip; return;
    }
L_00473db0: ;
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
            goto L_00473fdd;
        }
L_00473de0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00473e90;
        }
L_00473df5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00473e28;
        }
L_00473e00: ;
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
            goto L_00473e96;
        }
L_00473e28: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00473e51;
        }
L_00473e2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00473e51;
        }
L_00473e36: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00473e51;
        }
L_00473e42: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00473e96;
        }
L_00473e51: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00473e87;
        }
L_00473e56: ;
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
            goto L_00473e96;
        }
L_00473e87: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473e8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473e90u;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x00473e90u, 0)) cpu_run_trampoline(cpu, 0x00473e90u);
L_00473e90: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00473e96: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00473f3c;
        }
L_00473ea1: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00473ece;
        }
L_00473ea6: ;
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
            goto L_00473f3c;
        }
L_00473ece: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00473ef7;
        }
L_00473ed2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00473ef7;
        }
L_00473edc: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00473ef7;
        }
L_00473ee8: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00473f3c;
        }
L_00473ef7: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00473f2d;
        }
L_00473efc: ;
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
            goto L_00473f3c;
        }
L_00473f2d: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473f31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473f36u;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00473f36u, 0)) cpu_run_trampoline(cpu, 0x00473f36u);
L_00473f36: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
L_00473f3c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00473fd3;
        }
L_00473f47: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00473f74;
        }
L_00473f4c: ;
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
            goto L_00473fd3;
        }
L_00473f74: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00473f9d;
        }
L_00473f78: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00473f9d;
        }
L_00473f82: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00473f9d;
        }
L_00473f8e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00473fd3;
        }
L_00473f9d: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00473fdd;
        }
L_00473fa2: ;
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
            goto L_00473fdd;
        }
L_00473fd3: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x473ff0u);
L_00473fdd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475810u: goto L_00475810;
        case 0x0047582au: goto L_0047582a;
        case 0x00475838u: goto L_00475838;
        case 0x0047583bu: goto L_0047583b;
        case 0x00475842u: goto L_00475842;
        case 0x0047584bu: goto L_0047584b;
        case 0x0047585eu: goto L_0047585e;
        case 0x00475867u: goto L_00475867;
        case 0x0047586cu: goto L_0047586c;
        case 0x00475872u: goto L_00475872;
        case 0x00475877u: goto L_00475877;
        case 0x0047587cu: goto L_0047587c;
        case 0x00475898u: goto L_00475898;
        case 0x004758aau: goto L_004758aa;
        case 0x004758afu: goto L_004758af;
        case 0x004758b7u: goto L_004758b7;
        case 0x004758bcu: goto L_004758bc;
        case 0x004758c4u: goto L_004758c4;
        case 0x004758cdu: goto L_004758cd;
        case 0x004758dau: goto L_004758da;
        case 0x004758f9u: goto L_004758f9;
        case 0x0047590cu: goto L_0047590c;
        case 0x0047593cu: goto L_0047593c;
        case 0x0047595au: goto L_0047595a;
        case 0x00475965u: goto L_00475965;
        case 0x00475979u: goto L_00475979;
        case 0x00475989u: goto L_00475989;
        case 0x00475994u: goto L_00475994;
        case 0x0047599eu: goto L_0047599e;
        default: cpu->eip = entry_eip; return;
    }
L_00475810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x84u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047599e;
        }
L_0047582a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551e5cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0047599e;
        }
L_00475838: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_004758b7;
        }
L_0047583b: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047599e;
        }
L_00475842: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551e60u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047585e;
        }
L_0047584b: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551e60u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x551e60u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047585e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00475862u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475867u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x00475867u, 0)) cpu_run_trampoline(cpu, 0x00475867u);
L_00475867: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004758af;
        }
L_0047586c: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x13u));
        if (CC_NE(cpu)) {
            goto L_0047587c;
        }
L_00475872: ;
        cpu->last_call_va = 0x00475872u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475877u;
        fn_00475600(cpu, 0x00475600u);
        if (__builtin_expect(cpu->eip != 0x00475877u, 0)) cpu_run_trampoline(cpu, 0x00475877u);
L_00475877: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047587c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->esi + 0x1u));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4ab5f0u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00475893u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475898u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x00475898u, 0)) cpu_run_trampoline(cpu, 0x00475898u);
L_00475898: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->edx = (uint32_t)(0x551e60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x004758a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004758aau;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x004758aau, 0)) cpu_run_trampoline(cpu, 0x004758aau);
L_004758aa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004758af: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004758b7: ;
        cpu->last_call_va = 0x004758b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004758bcu;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x004758bcu, 0)) cpu_run_trampoline(cpu, 0x004758bcu);
L_004758bc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047599e;
        }
L_004758c4: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00475965;
        }
L_004758cd: ;
        op_cmp32(cpu, MEM32(cpu, (0x551e60u)), (uint32_t)(0x3cu));
        if (CC_BE(cpu)) {
            goto L_0047595a;
        }
L_004758da: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551a64u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1000u));
        if (CC_G(cpu)) {
            goto L_0047590c;
        }
L_004758f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551a68u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1000u));
        if (CC_LE(cpu)) {
            goto L_0047595a;
        }
L_0047590c: ;
        MEM32(cpu, (0x551a64u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffff7du)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x551e60u);
        MEM8(cpu, (cpu->ebp + 0xffffff7cu)) = (uint8_t)(0x1du);
        MEM32(cpu, (0x551a68u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffff81u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00475937u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047593cu;
        fn_0041d610(cpu, 0x0041d610u);
        if (__builtin_expect(cpu->eip != 0x0047593cu, 0)) cpu_run_trampoline(cpu, 0x0047593cu);
L_0047593c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffff7cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4ab5f0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff7cu));
        goto L_00475989;
L_0047595a: ;
        { uint32_t _a = (0x551e60u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00475965: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x551e60u);
        cpu->last_call_va = 0x00475974u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475979u;
        fn_0041d610(cpu, 0x0041d610u);
        if (__builtin_expect(cpu->eip != 0x00475979u, 0)) cpu_run_trampoline(cpu, 0x00475979u);
L_00475979: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4ab5f0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
L_00475989: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->last_call_va = 0x0047598fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475994u;
        fn_0041d610(cpu, 0x0041d610u);
        if (__builtin_expect(cpu->eip != 0x00475994u, 0)) cpu_run_trampoline(cpu, 0x00475994u);
L_00475994: ;
        MEM32(cpu, (0x551e60u)) = (uint32_t)(0x0u);
L_0047599e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c6a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c6a0u: goto L_0047c6a0;
        case 0x0047c6aeu: goto L_0047c6ae;
        case 0x0047c6c7u: goto L_0047c6c7;
        case 0x0047c6dau: goto L_0047c6da;
        case 0x0047c6dfu: goto L_0047c6df;
        case 0x0047c6f2u: goto L_0047c6f2;
        case 0x0047c6f7u: goto L_0047c6f7;
        case 0x0047c707u: goto L_0047c707;
        case 0x0047c710u: goto L_0047c710;
        default: cpu->eip = entry_eip; return;
    }
L_0047c6a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x9cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0047c6f7;
        }
L_0047c6ae: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ecx + 0xe8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x9cu)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0047c6df;
        }
L_0047c6c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c6d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c6dau;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0047c6dau, 0)) cpu_run_trampoline(cpu, 0x0047c6dau);
L_0047c6da: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047c6df: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5537a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c6edu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c6f2u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0047c6f2u, 0)) cpu_run_trampoline(cpu, 0x0047c6f2u);
L_0047c6f2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0047c6f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0047c710;
        }
L_0047c707: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047c70bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c710u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x0047c710u, 0)) cpu_run_trampoline(cpu, 0x0047c710u);
L_0047c710: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0047e6a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e6a0u: goto L_0047e6a0;
        case 0x0047e6adu: goto L_0047e6ad;
        case 0x0047e6b6u: goto L_0047e6b6;
        case 0x0047e6bbu: goto L_0047e6bb;
        case 0x0047e6c4u: goto L_0047e6c4;
        case 0x0047e6cbu: goto L_0047e6cb;
        case 0x0047e6cfu: goto L_0047e6cf;
        default: cpu->eip = entry_eip; return;
    }
L_0047e6a0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0047e6cf;
        }
L_0047e6ad: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x5cu)), (uint32_t)(0x98u));
        if (CC_NE(cpu)) {
            goto L_0047e6cb;
        }
L_0047e6b6: ;
        cpu->last_call_va = 0x0047e6b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e6bbu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0047e6bbu, 0)) cpu_run_trampoline(cpu, 0x0047e6bbu);
L_0047e6bb: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047e6cb;
        }
L_0047e6c4: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047e6cb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047e6cf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)((cpu->esi + (cpu->esi * 8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x553660u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f2e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f2e0u: goto L_0047f2e0;
        case 0x0047f2ebu: goto L_0047f2eb;
        case 0x0047f2ffu: goto L_0047f2ff;
        case 0x0047f313u: goto L_0047f313;
        default: cpu->eip = entry_eip; return;
    }
L_0047f2e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f2e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f2ebu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f2ebu, 0)) cpu_run_trampoline(cpu, 0x0047f2ebu);
L_0047f2eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047f2fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f2ffu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f2ffu, 0)) cpu_run_trampoline(cpu, 0x0047f2ffu);
L_0047f2ff: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)((uint32_t)(~(cpu->edx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1u)));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(0x8cu))));
        cpu->last_call_va = 0x0047f30eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f313u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f313u, 0)) cpu_run_trampoline(cpu, 0x0047f313u);
L_0047f313: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004817a0(CPU* cpu, uint32_t entry_eip) {
L_004817a0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x11u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483a60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483a60u: goto L_00483a60;
        case 0x00483a73u: goto L_00483a73;
        case 0x00483a7au: goto L_00483a7a;
        case 0x00483a94u: goto L_00483a94;
        case 0x00483aa8u: goto L_00483aa8;
        case 0x00483ab4u: goto L_00483ab4;
        case 0x00483ad5u: goto L_00483ad5;
        case 0x00483adeu: goto L_00483ade;
        case 0x00483ae0u: goto L_00483ae0;
        case 0x00483b01u: goto L_00483b01;
        case 0x00483b0au: goto L_00483b0a;
        case 0x00483b0cu: goto L_00483b0c;
        case 0x00483b28u: goto L_00483b28;
        case 0x00483b2eu: goto L_00483b2e;
        default: cpu->eip = entry_eip; return;
    }
L_00483a60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_00483b2e;
        }
L_00483a73: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x483b30u))) {
            case 0x00483a7au: goto L_00483a7a;
            case 0x00483ae0u: goto L_00483ae0;
            case 0x00483b0cu: goto L_00483b0c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x483b30u))); return;
        }
L_00483a7a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483ab4;
        }
L_00483a94: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00483ab4;
        }
L_00483aa8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4837b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483ab4: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483b2e;
        }
L_00483ad5: ;
        cpu->edx = (uint32_t)(0x4837b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00483adcu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483adeu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00483adeu, 0)) cpu_run_trampoline(cpu, 0x00483adeu); }
L_00483ade: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483ae0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00483b2e;
        }
L_00483b01: ;
        cpu->edx = (uint32_t)(0x4837b0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00483b08u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483b0au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00483b0au, 0)) cpu_run_trampoline(cpu, 0x00483b0au); }
L_00483b0a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00483b0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xau))));
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x00483b22u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483b28u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00483b28u, 0)) cpu_run_trampoline(cpu, 0x00483b28u); }
L_00483b28: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_00483b2e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485e10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485e10u: goto L_00485e10;
        case 0x00485e31u: goto L_00485e31;
        case 0x00485e51u: goto L_00485e51;
        case 0x00485e5au: goto L_00485e5a;
        case 0x00485e66u: goto L_00485e66;
        case 0x00485e6bu: goto L_00485e6b;
        case 0x00485e78u: goto L_00485e78;
        case 0x00485e7eu: goto L_00485e7e;
        case 0x00485e8bu: goto L_00485e8b;
        case 0x00485eccu: goto L_00485ecc;
        case 0x00485ed6u: goto L_00485ed6;
        case 0x00485edbu: goto L_00485edb;
        case 0x00485ee2u: goto L_00485ee2;
        case 0x00485ee7u: goto L_00485ee7;
        case 0x00485ee9u: goto L_00485ee9;
        case 0x00485efdu: goto L_00485efd;
        case 0x00485f01u: goto L_00485f01;
        case 0x00485f0bu: goto L_00485f0b;
        case 0x00485f0du: goto L_00485f0d;
        case 0x00485f30u: goto L_00485f30;
        case 0x00485f5au: goto L_00485f5a;
        case 0x00485f63u: goto L_00485f63;
        case 0x00485f6cu: goto L_00485f6c;
        case 0x00485f7eu: goto L_00485f7e;
        case 0x00485f88u: goto L_00485f88;
        case 0x00485f8du: goto L_00485f8d;
        case 0x00485f97u: goto L_00485f97;
        case 0x00485f9cu: goto L_00485f9c;
        case 0x00485f9eu: goto L_00485f9e;
        case 0x00485fb2u: goto L_00485fb2;
        case 0x00485fb6u: goto L_00485fb6;
        case 0x00485fc1u: goto L_00485fc1;
        case 0x00485fceu: goto L_00485fce;
        case 0x00485fdau: goto L_00485fda;
        case 0x00485fdeu: goto L_00485fde;
        case 0x00485fe8u: goto L_00485fe8;
        case 0x00485ff0u: goto L_00485ff0;
        case 0x00485ff6u: goto L_00485ff6;
        case 0x00485ff9u: goto L_00485ff9;
        case 0x00486003u: goto L_00486003;
        case 0x0048600bu: goto L_0048600b;
        case 0x00486015u: goto L_00486015;
        case 0x00486020u: goto L_00486020;
        case 0x00486029u: goto L_00486029;
        case 0x00486040u: goto L_00486040;
        case 0x00486058u: goto L_00486058;
        case 0x00486060u: goto L_00486060;
        case 0x00486071u: goto L_00486071;
        case 0x0048607bu: goto L_0048607b;
        case 0x0048607fu: goto L_0048607f;
        case 0x00486088u: goto L_00486088;
        case 0x00486095u: goto L_00486095;
        case 0x004860a0u: goto L_004860a0;
        case 0x004860b0u: goto L_004860b0;
        case 0x004860bau: goto L_004860ba;
        case 0x004860bfu: goto L_004860bf;
        case 0x004860c9u: goto L_004860c9;
        case 0x004860ceu: goto L_004860ce;
        case 0x004860d0u: goto L_004860d0;
        case 0x004860deu: goto L_004860de;
        case 0x004860e2u: goto L_004860e2;
        case 0x004860ecu: goto L_004860ec;
        case 0x004860fbu: goto L_004860fb;
        case 0x0048610du: goto L_0048610d;
        case 0x00486111u: goto L_00486111;
        case 0x00486116u: goto L_00486116;
        case 0x0048611au: goto L_0048611a;
        case 0x0048611fu: goto L_0048611f;
        case 0x00486123u: goto L_00486123;
        case 0x0048612cu: goto L_0048612c;
        case 0x00486133u: goto L_00486133;
        case 0x00486138u: goto L_00486138;
        case 0x0048613du: goto L_0048613d;
        case 0x00486144u: goto L_00486144;
        case 0x0048615eu: goto L_0048615e;
        case 0x00486178u: goto L_00486178;
        case 0x0048617du: goto L_0048617d;
        default: cpu->eip = entry_eip; return;
    }
L_00485e10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x88u))));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00485f5a;
        }
L_00485e31: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x19cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xf4u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_00485f0d;
        }
L_00485e51: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00485e8b;
        }
L_00485e5a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30eu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00485e78;
        }
L_00485e66: ;
        cpu->last_call_va = 0x00485e66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485e6bu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00485e6bu, 0)) cpu_run_trampoline(cpu, 0x00485e6bu);
L_00485e6b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485e78: ;
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x00485e78u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485e7eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485e7eu, 0)) cpu_run_trampoline(cpu, 0x00485e7eu); }
L_00485e7e: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485e8b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b2ce0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0xfcu)))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xfcu))));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        SET_CX(cpu, (uint16_t)(op_sub16(cpu, CX(cpu), (uint16_t)(DX(cpu)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00485edb;
        }
L_00485ecc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00485ee7;
        }
L_00485ed6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00485ee9;
L_00485edb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00485ee7;
        }
L_00485ee2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00485ee9;
L_00485ee7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00485ee9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485ef8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485efdu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00485efdu, 0)) cpu_run_trampoline(cpu, 0x00485efdu);
L_00485efd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00485f30;
        }
L_00485f01: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00485f06u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485f0bu;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x00485f0bu, 0)) cpu_run_trampoline(cpu, 0x00485f0bu);
L_00485f0b: ;
        goto L_00485f30;
L_00485f0d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b2ce0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        SET_AX(cpu, (uint16_t)(op_sub16(cpu, AX(cpu), (uint16_t)(DX(cpu)))));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
L_00485f30: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x208u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x485c60u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485f5a: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048617d;
        }
L_00485f63: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0048617d;
        }
L_00485f6c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00485f8d;
        }
L_00485f7e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00485f9c;
        }
L_00485f88: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00485f9e;
L_00485f8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00485f9c;
        }
L_00485f97: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00485f9e;
L_00485f9c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00485f9e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485fadu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485fb2u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00485fb2u, 0)) cpu_run_trampoline(cpu, 0x00485fb2u);
L_00485fb2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00485fce;
        }
L_00485fb6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0xb0u));
          cpu->last_call_va = 0x00485fbbu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485fc1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485fc1u, 0)) cpu_run_trampoline(cpu, 0x00485fc1u); }
L_00485fc1: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485fce: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00485fde;
        }
L_00485fda: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_00485ff9;
L_00485fde: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00485ff0;
        }
L_00485fe8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_00485ff6;
L_00485ff0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_00485ff6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00485ff9: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0048600b;
        }
L_00486003: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_00486029;
L_0048600b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00486020;
        }
L_00486015: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00486029;
L_00486020: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00486029: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)))));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->last_call_va = 0x0048603bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486040u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00486040u, 0)) cpu_run_trampoline(cpu, 0x00486040u);
L_00486040: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00486060;
        }
L_00486058: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        goto L_00486071;
L_00486060: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x30u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048606cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486071u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x00486071u, 0)) cpu_run_trampoline(cpu, 0x00486071u);
L_00486071: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00486076u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048607bu;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x0048607bu, 0)) cpu_run_trampoline(cpu, 0x0048607bu);
L_0048607b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486088;
        }
L_0048607f: ;
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
L_00486088: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00486090u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486095u;
        fn_0045e1d0(cpu, 0x0045e1d0u);
        if (__builtin_expect(cpu->eip != 0x00486095u, 0)) cpu_run_trampoline(cpu, 0x00486095u);
L_00486095: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004860ec;
        }
L_004860a0: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xdfu))));
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004860bf;
        }
L_004860b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004860ce;
        }
L_004860ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004860d0;
L_004860bf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004860ce;
        }
L_004860c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004860d0;
L_004860ce: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004860d0: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004860d9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004860deu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004860deu, 0)) cpu_run_trampoline(cpu, 0x004860deu);
L_004860de: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004860ec;
        }
L_004860e2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004860e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004860ecu;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x004860ecu, 0)) cpu_run_trampoline(cpu, 0x004860ecu);
L_004860ec: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0048617d;
        }
L_004860fb: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x7fu))));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00486108u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048610du;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x0048610du, 0)) cpu_run_trampoline(cpu, 0x0048610du);
L_0048610d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048617d;
        }
L_00486111: ;
        cpu->last_call_va = 0x00486111u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486116u;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x00486116u, 0)) cpu_run_trampoline(cpu, 0x00486116u);
L_00486116: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00486138;
        }
L_0048611a: ;
        cpu->last_call_va = 0x0048611au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048611fu;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x0048611fu, 0)) cpu_run_trampoline(cpu, 0x0048611fu);
L_0048611f: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_NE(cpu)) {
            goto L_00486138;
        }
L_00486123: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x2fcu)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00486138;
        }
L_0048612c: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048612eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486133u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00486133u, 0)) cpu_run_trampoline(cpu, 0x00486133u);
L_00486133: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048617d;
        }
L_00486138: ;
        cpu->last_call_va = 0x00486138u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048613du;
        fn_004145a0(cpu, 0x004145a0u);
        if (__builtin_expect(cpu->eip != 0x0048613du, 0)) cpu_run_trampoline(cpu, 0x0048613du);
L_0048613d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048613fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486144u;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x00486144u, 0)) cpu_run_trampoline(cpu, 0x00486144u);
L_00486144: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, ((cpu->eax * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00486159u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048615eu;
        fn_0047e830(cpu, 0x0047e830u);
        if (__builtin_expect(cpu->eip != 0x0048615eu, 0)) cpu_run_trampoline(cpu, 0x0048615eu);
L_0048615e: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x553660u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00486173u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00486178u;
        fn_00406570(cpu, 0x00406570u);
        if (__builtin_expect(cpu->eip != 0x00486178u, 0)) cpu_run_trampoline(cpu, 0x00486178u);
L_00486178: ;
        cpu->last_call_va = 0x00486178u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048617du;
        fn_00414900(cpu, 0x00414900u);
        if (__builtin_expect(cpu->eip != 0x0048617du, 0)) cpu_run_trampoline(cpu, 0x0048617du);
L_0048617d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487f00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487f00u: goto L_00487f00;
        case 0x00487f08u: goto L_00487f08;
        case 0x00487f0cu: goto L_00487f0c;
        case 0x00487f20u: goto L_00487f20;
        case 0x00487f28u: goto L_00487f28;
        case 0x00487f2fu: goto L_00487f2f;
        default: cpu->eip = entry_eip; return;
    }
L_00487f00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00487f03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487f08u;
        fn_0046b240(cpu, 0x0046b240u);
        if (__builtin_expect(cpu->eip != 0x00487f08u, 0)) cpu_run_trampoline(cpu, 0x00487f08u);
L_00487f08: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487f28;
        }
L_00487f0c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x19u);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00487f1au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487f20u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00487f20u, 0)) cpu_run_trampoline(cpu, 0x00487f20u); }
L_00487f20: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00487f28: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487f2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487f2fu;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00487f2fu, 0)) cpu_run_trampoline(cpu, 0x00487f2fu);
L_00487f2f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a000(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048a000u: goto L_0048a000;
        case 0x0048a02cu: goto L_0048a02c;
        case 0x0048a047u: goto L_0048a047;
        case 0x0048a050u: goto L_0048a050;
        case 0x0048a059u: goto L_0048a059;
        case 0x0048a06eu: goto L_0048a06e;
        case 0x0048a08bu: goto L_0048a08b;
        case 0x0048a094u: goto L_0048a094;
        case 0x0048a0adu: goto L_0048a0ad;
        case 0x0048a0b7u: goto L_0048a0b7;
        case 0x0048a0bcu: goto L_0048a0bc;
        case 0x0048a0c6u: goto L_0048a0c6;
        case 0x0048a0cbu: goto L_0048a0cb;
        case 0x0048a0cdu: goto L_0048a0cd;
        case 0x0048a0e2u: goto L_0048a0e2;
        case 0x0048a0e6u: goto L_0048a0e6;
        case 0x0048a0f3u: goto L_0048a0f3;
        case 0x0048a0ffu: goto L_0048a0ff;
        case 0x0048a103u: goto L_0048a103;
        case 0x0048a11cu: goto L_0048a11c;
        case 0x0048a126u: goto L_0048a126;
        case 0x0048a12bu: goto L_0048a12b;
        case 0x0048a135u: goto L_0048a135;
        case 0x0048a13au: goto L_0048a13a;
        case 0x0048a13cu: goto L_0048a13c;
        case 0x0048a151u: goto L_0048a151;
        case 0x0048a157u: goto L_0048a157;
        case 0x0048a15eu: goto L_0048a15e;
        case 0x0048a177u: goto L_0048a177;
        case 0x0048a181u: goto L_0048a181;
        case 0x0048a186u: goto L_0048a186;
        case 0x0048a190u: goto L_0048a190;
        case 0x0048a195u: goto L_0048a195;
        case 0x0048a197u: goto L_0048a197;
        case 0x0048a1a6u: goto L_0048a1a6;
        case 0x0048a1aau: goto L_0048a1aa;
        case 0x0048a1acu: goto L_0048a1ac;
        case 0x0048a1b7u: goto L_0048a1b7;
        case 0x0048a1c3u: goto L_0048a1c3;
        case 0x0048a1c7u: goto L_0048a1c7;
        case 0x0048a1dau: goto L_0048a1da;
        case 0x0048a1dfu: goto L_0048a1df;
        case 0x0048a1e4u: goto L_0048a1e4;
        case 0x0048a205u: goto L_0048a205;
        case 0x0048a213u: goto L_0048a213;
        case 0x0048a224u: goto L_0048a224;
        case 0x0048a23du: goto L_0048a23d;
        default: cpu->eip = entry_eip; return;
    }
L_0048a000: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfffffffbu)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x140eu);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048a027u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a02cu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0048a02cu, 0)) cpu_run_trampoline(cpu, 0x0048a02cu);
L_0048a02c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x23cu))));
        if (CC_NE(cpu)) {
            goto L_0048a059;
        }
L_0048a047: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0x23eu))));
        if (CC_NE(cpu)) {
            goto L_0048a059;
        }
L_0048a050: ;
        { uint32_t _a = (cpu->esi + 0x240u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        goto L_0048a06e;
L_0048a059: ;
        MEM16(cpu, (cpu->esi + 0x240u)) = (uint16_t)(BX(cpu));
        MEM16(cpu, (cpu->esi + 0x23cu)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x23eu)) = (uint16_t)(CX(cpu));
L_0048a06e: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048a1c7;
        }
L_0048a08b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x64u)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048a1c7;
        }
L_0048a094: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a0bc;
        }
L_0048a0ad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a0cb;
        }
L_0048a0b7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048a0cd;
L_0048a0bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a0cb;
        }
L_0048a0c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048a0cd;
L_0048a0cb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048a0cd: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a0ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a0e2u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048a0e2u, 0)) cpu_run_trampoline(cpu, 0x0048a0e2u);
L_0048a0e2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048a103;
        }
L_0048a0e6: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048a0eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a0f3u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048a0f3u, 0)) cpu_run_trampoline(cpu, 0x0048a0f3u);
L_0048a0f3: ;
        cpu->edx = (uint32_t)(0x48a2c0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a0fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a0ffu;
        fn_00485b20(cpu, 0x00485b20u);
        if (__builtin_expect(cpu->eip != 0x0048a0ffu, 0)) cpu_run_trampoline(cpu, 0x0048a0ffu);
L_0048a0ff: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a103: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a12b;
        }
L_0048a11c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a13a;
        }
L_0048a126: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048a13c;
L_0048a12b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a13a;
        }
L_0048a135: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048a13c;
L_0048a13a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048a13c: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a14cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a151u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048a151u, 0)) cpu_run_trampoline(cpu, 0x0048a151u);
L_0048a151: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        cpu->edx = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0048a1ac;
        }
L_0048a157: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a159u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a15eu;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x0048a15eu, 0)) cpu_run_trampoline(cpu, 0x0048a15eu);
L_0048a15e: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a186;
        }
L_0048a177: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a195;
        }
L_0048a181: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048a197;
L_0048a186: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048a195;
        }
L_0048a190: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048a197;
L_0048a195: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048a197: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a1a1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a1a6u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048a1a6u, 0)) cpu_run_trampoline(cpu, 0x0048a1a6u);
L_0048a1a6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048a1c7;
        }
L_0048a1aa: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_0048a1ac: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048a1b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a1b7u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048a1b7u, 0)) cpu_run_trampoline(cpu, 0x0048a1b7u);
L_0048a1b7: ;
        cpu->edx = (uint32_t)(0x48a2c0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a1beu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a1c3u;
        fn_00485b20(cpu, 0x00485b20u);
        if (__builtin_expect(cpu->eip != 0x0048a1c3u, 0)) cpu_run_trampoline(cpu, 0x0048a1c3u);
L_0048a1c3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048a1c7: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x240u))));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xf0u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0048a1df;
        }
L_0048a1da: ;
        cpu->edi = (uint32_t)(0xf0u);
L_0048a1df: ;
        cpu->last_call_va = 0x0048a1dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a1e4u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048a1e4u, 0)) cpu_run_trampoline(cpu, 0x0048a1e4u);
L_0048a1e4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0048a213;
        }
L_0048a205: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edx);
        goto L_0048a224;
L_0048a213: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048a21fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a224u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0048a224u, 0)) cpu_run_trampoline(cpu, 0x0048a224u);
L_0048a224: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048a238u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048a23du;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x0048a23du, 0)) cpu_run_trampoline(cpu, 0x0048a23du);
L_0048a23d: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x48a260u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b7b0(CPU* cpu, uint32_t entry_eip) {
L_0048b7b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x71u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0048dd90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048dd90u: goto L_0048dd90;
        case 0x0048dd9bu: goto L_0048dd9b;
        case 0x0048dda2u: goto L_0048dda2;
        default: cpu->eip = entry_eip; return;
    }
L_0048dd90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->last_call_va = 0x0048dd96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dd9bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0048dd9bu, 0)) cpu_run_trampoline(cpu, 0x0048dd9bu);
L_0048dd9b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048dd9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048dda2u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0048dda2u, 0)) cpu_run_trampoline(cpu, 0x0048dda2u);
L_0048dda2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f170u: goto L_0048f170;
        case 0x0048f182u: goto L_0048f182;
        case 0x0048f18au: goto L_0048f18a;
        case 0x0048f191u: goto L_0048f191;
        default: cpu->eip = entry_eip; return;
    }
L_0048f170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x6bu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f17du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f182u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048f182u, 0)) cpu_run_trampoline(cpu, 0x0048f182u);
L_0048f182: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048f185u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f18au;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048f18au, 0)) cpu_run_trampoline(cpu, 0x0048f18au);
L_0048f18a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048f18cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f191u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048f191u, 0)) cpu_run_trampoline(cpu, 0x0048f191u);
L_0048f191: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490050(CPU* cpu, uint32_t entry_eip) {
L_00490050: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eip = 0x00490053u; fn_00490053(cpu, 0x00490053u); return;
}

void fn_004910d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004910d0u: goto L_004910d0;
        case 0x004910dbu: goto L_004910db;
        default: cpu->eip = entry_eip; return;
    }
L_004910d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555460u);
        { uint32_t _t = MEM32(cpu, (0x4ab0bcu));
          cpu->last_call_va = 0x004910d5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004910dbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004910dbu, 0)) cpu_run_trampoline(cpu, 0x004910dbu); }
L_004910db: ;
        MEM32(cpu, (0x555468u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491b80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491b80u: goto L_00491b80;
        case 0x00491b9eu: goto L_00491b9e;
        case 0x00491ba6u: goto L_00491ba6;
        case 0x00491bb3u: goto L_00491bb3;
        case 0x00491bbcu: goto L_00491bbc;
        case 0x00491bc4u: goto L_00491bc4;
        case 0x00491bc8u: goto L_00491bc8;
        case 0x00491bd3u: goto L_00491bd3;
        case 0x00491bdau: goto L_00491bda;
        case 0x00491bdeu: goto L_00491bde;
        case 0x00491be0u: goto L_00491be0;
        case 0x00491c10u: goto L_00491c10;
        case 0x00491c14u: goto L_00491c14;
        case 0x00491c18u: goto L_00491c18;
        case 0x00491c1eu: goto L_00491c1e;
        case 0x00491c29u: goto L_00491c29;
        case 0x00491c2du: goto L_00491c2d;
        case 0x00491c39u: goto L_00491c39;
        case 0x00491c3bu: goto L_00491c3b;
        case 0x00491c46u: goto L_00491c46;
        case 0x00491c4eu: goto L_00491c4e;
        case 0x00491c5au: goto L_00491c5a;
        case 0x00491c5cu: goto L_00491c5c;
        case 0x00491c66u: goto L_00491c66;
        case 0x00491c6eu: goto L_00491c6e;
        case 0x00491c7fu: goto L_00491c7f;
        case 0x00491c87u: goto L_00491c87;
        case 0x00491c8fu: goto L_00491c8f;
        case 0x00491c99u: goto L_00491c99;
        case 0x00491cb4u: goto L_00491cb4;
        default: cpu->eip = entry_eip; return;
    }
L_00491b80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)(op_imul32(cpu, cpu->ebp, (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebp);
        if (CC_NE(cpu)) {
            goto L_00491ba6;
        }
L_00491b9e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491ba6: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        op_test32(cpu, MEM32(cpu, (cpu->ebx + 0xcu)), (uint32_t)(0x10cu));
        if (CC_E(cpu)) {
            goto L_00491bbc;
        }
L_00491bb3: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->edi);
        goto L_00491bc8;
L_00491bbc: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x1000u);
L_00491bc4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
L_00491bc8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x108u)));
        if (CC_E(cpu)) {
            goto L_00491c10;
        }
L_00491bd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00491c10;
        }
L_00491bda: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00491be0;
        }
L_00491bde: ;
        cpu->eax = (uint32_t)(cpu->ebp);
L_00491be0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->ecx);
        goto L_00491c87;
L_00491c10: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->edi));
        if (CC_B(cpu)) {
            goto L_00491c5c;
        }
L_00491c14: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00491c29;
        }
L_00491c18: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00491c19u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491c1eu;
        fn_004954f0(cpu, 0x004954f0u);
        if (__builtin_expect(cpu->eip != 0x00491c1eu, 0)) cpu_run_trampoline(cpu, 0x00491c1eu);
L_00491c1e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00491cb4;
        }
L_00491c29: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00491c39;
        }
L_00491c2d: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, cpu->edi);
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        goto L_00491c3b;
L_00491c39: ;
        cpu->edi = (uint32_t)(cpu->ebp);
L_00491c3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00491c41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491c46u;
        fn_00496c60(cpu, 0x00496c60u);
        if (__builtin_expect(cpu->eip != 0x00491c46u, 0)) cpu_run_trampoline(cpu, 0x00491c46u);
L_00491c46: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00491c99;
        }
L_00491c4e: ;
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        if (CC_B(cpu)) {
            goto L_00491c99;
        }
L_00491c5a: ;
        goto L_00491c87;
L_00491c5c: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00491c61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491c66u;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x00491c66u, 0)) cpu_run_trampoline(cpu, 0x00491c66u);
L_00491c66: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00491cb4;
        }
L_00491c6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_00491c87;
        }
L_00491c7f: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x1u);
L_00491c87: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00491bc4;
        }
L_00491c8f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491c99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_div32(cpu, MEM32(cpu, (cpu->esp + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491cb4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        op_div32(cpu, MEM32(cpu, (cpu->esp + 0x1cu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492cc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492cc0u: goto L_00492cc0;
        case 0x00492cecu: goto L_00492cec;
        default: cpu->eip = entry_eip; return;
    }
L_00492cc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x492cecu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00492ce7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492cecu;
        fn_004a10d2(cpu, 0x004a10d2u);
        if (__builtin_expect(cpu->eip != 0x00492cecu, 0)) cpu_run_trampoline(cpu, 0x00492cecu);
L_00492cec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00493910(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493910u: goto L_00493910;
        case 0x00493941u: goto L_00493941;
        case 0x00493951u: goto L_00493951;
        case 0x0049395du: goto L_0049395d;
        case 0x00493969u: goto L_00493969;
        case 0x0049396fu: goto L_0049396f;
        case 0x00493975u: goto L_00493975;
        case 0x00493987u: goto L_00493987;
        case 0x00493989u: goto L_00493989;
        case 0x004939a1u: goto L_004939a1;
        case 0x004939a8u: goto L_004939a8;
        case 0x004939cfu: goto L_004939cf;
        case 0x004939e1u: goto L_004939e1;
        case 0x004939f0u: goto L_004939f0;
        case 0x004939ffu: goto L_004939ff;
        case 0x00493a0eu: goto L_00493a0e;
        case 0x00493a1du: goto L_00493a1d;
        case 0x00493a2cu: goto L_00493a2c;
        case 0x00493a3bu: goto L_00493a3b;
        case 0x00493a41u: goto L_00493a41;
        case 0x00493a4eu: goto L_00493a4e;
        case 0x00493a5du: goto L_00493a5d;
        case 0x00493a73u: goto L_00493a73;
        case 0x00493a89u: goto L_00493a89;
        case 0x00493a96u: goto L_00493a96;
        case 0x00493a9cu: goto L_00493a9c;
        case 0x00493aa9u: goto L_00493aa9;
        case 0x00493ab8u: goto L_00493ab8;
        case 0x00493ac5u: goto L_00493ac5;
        case 0x00493adbu: goto L_00493adb;
        case 0x00493ae7u: goto L_00493ae7;
        case 0x00493aecu: goto L_00493aec;
        case 0x00493af5u: goto L_00493af5;
        case 0x00493b05u: goto L_00493b05;
        case 0x00493b14u: goto L_00493b14;
        case 0x00493b21u: goto L_00493b21;
        case 0x00493b28u: goto L_00493b28;
        case 0x00493b42u: goto L_00493b42;
        case 0x00493b4au: goto L_00493b4a;
        case 0x00493b65u: goto L_00493b65;
        case 0x00493b6du: goto L_00493b6d;
        case 0x00493b81u: goto L_00493b81;
        case 0x00493b90u: goto L_00493b90;
        case 0x00493b9bu: goto L_00493b9b;
        case 0x00493ba1u: goto L_00493ba1;
        case 0x00493bb7u: goto L_00493bb7;
        case 0x00493bc7u: goto L_00493bc7;
        case 0x00493be6u: goto L_00493be6;
        case 0x00493bedu: goto L_00493bed;
        case 0x00493bfeu: goto L_00493bfe;
        case 0x00493c03u: goto L_00493c03;
        case 0x00493c10u: goto L_00493c10;
        case 0x00493c1du: goto L_00493c1d;
        case 0x00493c24u: goto L_00493c24;
        case 0x00493c2bu: goto L_00493c2b;
        case 0x00493c34u: goto L_00493c34;
        case 0x00493c50u: goto L_00493c50;
        case 0x00493c66u: goto L_00493c66;
        case 0x00493c71u: goto L_00493c71;
        case 0x00493c7cu: goto L_00493c7c;
        case 0x00493c82u: goto L_00493c82;
        case 0x00493c90u: goto L_00493c90;
        case 0x00493c92u: goto L_00493c92;
        case 0x00493c9fu: goto L_00493c9f;
        case 0x00493cb0u: goto L_00493cb0;
        case 0x00493cb4u: goto L_00493cb4;
        case 0x00493cbeu: goto L_00493cbe;
        case 0x00493cceu: goto L_00493cce;
        case 0x00493cd4u: goto L_00493cd4;
        case 0x00493cdeu: goto L_00493cde;
        case 0x00493ceau: goto L_00493cea;
        case 0x00493cebu: goto L_00493ceb;
        case 0x00493cf5u: goto L_00493cf5;
        case 0x00493cfau: goto L_00493cfa;
        case 0x00493cfeu: goto L_00493cfe;
        case 0x00493d08u: goto L_00493d08;
        case 0x00493d19u: goto L_00493d19;
        case 0x00493d1fu: goto L_00493d1f;
        case 0x00493d29u: goto L_00493d29;
        case 0x00493d34u: goto L_00493d34;
        case 0x00493d41u: goto L_00493d41;
        case 0x00493d4du: goto L_00493d4d;
        case 0x00493d62u: goto L_00493d62;
        case 0x00493d75u: goto L_00493d75;
        case 0x00493d80u: goto L_00493d80;
        case 0x00493d9bu: goto L_00493d9b;
        case 0x00493da5u: goto L_00493da5;
        case 0x00493da7u: goto L_00493da7;
        case 0x00493dadu: goto L_00493dad;
        case 0x00493db5u: goto L_00493db5;
        case 0x00493df2u: goto L_00493df2;
        case 0x00493e01u: goto L_00493e01;
        case 0x00493e05u: goto L_00493e05;
        case 0x00493e10u: goto L_00493e10;
        case 0x00493e13u: goto L_00493e13;
        case 0x00493e19u: goto L_00493e19;
        case 0x00493e1du: goto L_00493e1d;
        case 0x00493e28u: goto L_00493e28;
        case 0x00493e2bu: goto L_00493e2b;
        case 0x00493e32u: goto L_00493e32;
        case 0x00493e41u: goto L_00493e41;
        case 0x00493e45u: goto L_00493e45;
        case 0x00493e58u: goto L_00493e58;
        case 0x00493e6cu: goto L_00493e6c;
        case 0x00493e76u: goto L_00493e76;
        case 0x00493e7eu: goto L_00493e7e;
        case 0x00493e85u: goto L_00493e85;
        case 0x00493e8au: goto L_00493e8a;
        case 0x00493e9fu: goto L_00493e9f;
        case 0x00493eb8u: goto L_00493eb8;
        case 0x00493ec8u: goto L_00493ec8;
        case 0x00493ed3u: goto L_00493ed3;
        case 0x00493edcu: goto L_00493edc;
        case 0x00493ee9u: goto L_00493ee9;
        case 0x00493eeeu: goto L_00493eee;
        case 0x00493ef3u: goto L_00493ef3;
        case 0x00493ef8u: goto L_00493ef8;
        case 0x00493f05u: goto L_00493f05;
        case 0x00493f0eu: goto L_00493f0e;
        case 0x00493f1bu: goto L_00493f1b;
        case 0x00493f26u: goto L_00493f26;
        case 0x00493f2bu: goto L_00493f2b;
        case 0x00493f38u: goto L_00493f38;
        case 0x00493f3eu: goto L_00493f3e;
        case 0x00493f4bu: goto L_00493f4b;
        case 0x00493f50u: goto L_00493f50;
        case 0x00493f55u: goto L_00493f55;
        case 0x00493f59u: goto L_00493f59;
        case 0x00493f5bu: goto L_00493f5b;
        case 0x00493f5fu: goto L_00493f5f;
        case 0x00493f73u: goto L_00493f73;
        case 0x00493f77u: goto L_00493f77;
        case 0x00493f7cu: goto L_00493f7c;
        case 0x00493f7fu: goto L_00493f7f;
        case 0x00493f87u: goto L_00493f87;
        case 0x00493f8eu: goto L_00493f8e;
        case 0x00493f95u: goto L_00493f95;
        case 0x00493f9bu: goto L_00493f9b;
        case 0x00493fa3u: goto L_00493fa3;
        case 0x00493faeu: goto L_00493fae;
        case 0x00493fb9u: goto L_00493fb9;
        case 0x00493fbfu: goto L_00493fbf;
        case 0x00493fd3u: goto L_00493fd3;
        case 0x00493fe5u: goto L_00493fe5;
        case 0x00493feeu: goto L_00493fee;
        case 0x00493ff2u: goto L_00493ff2;
        case 0x00494007u: goto L_00494007;
        case 0x00494022u: goto L_00494022;
        case 0x00494028u: goto L_00494028;
        case 0x0049402cu: goto L_0049402c;
        case 0x00494036u: goto L_00494036;
        case 0x0049403au: goto L_0049403a;
        case 0x00494046u: goto L_00494046;
        case 0x0049404eu: goto L_0049404e;
        case 0x00494053u: goto L_00494053;
        case 0x0049405cu: goto L_0049405c;
        case 0x00494060u: goto L_00494060;
        case 0x00494069u: goto L_00494069;
        case 0x0049406du: goto L_0049406d;
        case 0x00494074u: goto L_00494074;
        case 0x0049407cu: goto L_0049407c;
        case 0x0049408cu: goto L_0049408c;
        case 0x004940a1u: goto L_004940a1;
        case 0x004940a6u: goto L_004940a6;
        case 0x004940adu: goto L_004940ad;
        case 0x004940c2u: goto L_004940c2;
        case 0x004940cdu: goto L_004940cd;
        case 0x004940d1u: goto L_004940d1;
        case 0x004940dfu: goto L_004940df;
        case 0x004940e2u: goto L_004940e2;
        case 0x004940eau: goto L_004940ea;
        case 0x004940eeu: goto L_004940ee;
        case 0x004940f9u: goto L_004940f9;
        case 0x0049410bu: goto L_0049410b;
        case 0x00494114u: goto L_00494114;
        case 0x0049412bu: goto L_0049412b;
        case 0x00494137u: goto L_00494137;
        case 0x00494139u: goto L_00494139;
        case 0x00494146u: goto L_00494146;
        case 0x00494149u: goto L_00494149;
        case 0x00494150u: goto L_00494150;
        case 0x00494165u: goto L_00494165;
        case 0x00494168u: goto L_00494168;
        case 0x00494170u: goto L_00494170;
        case 0x0049418du: goto L_0049418d;
        case 0x0049418fu: goto L_0049418f;
        default: cpu->eip = entry_eip; return;
    }
L_00493910: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x44cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x454u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp16(cpu, BX(cpu), (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x45cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049418f;
        }
L_00493941: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        goto L_0049395d;
L_00493951: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
L_0049395d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0049418d;
        }
L_00493969: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x20u));
        if (CC_B(cpu)) {
            goto L_00493987;
        }
L_0049396f: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x78u));
        if (CC_A(cpu)) {
            goto L_00493987;
        }
L_00493975: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4ab698u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        goto L_00493989;
L_00493987: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00493989: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edx + (cpu->eax * 8u) + 0x4ab6b8u))));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7u));
        MEM32(cpu, (cpu->esp + 0x48u)) = (uint32_t)(cpu->eax);
        if (CC_A(cpu)) {
            goto L_00494170;
        }
L_004939a1: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x49419cu))) {
            case 0x004939a8u: goto L_004939a8;
            case 0x004939cfu: goto L_004939cf;
            case 0x004939f0u: goto L_004939f0;
            case 0x004939ffu: goto L_004939ff;
            case 0x00493a0eu: goto L_00493a0e;
            case 0x00493a1du: goto L_00493a1d;
            case 0x00493a2cu: goto L_00493a2c;
            case 0x00493a3bu: goto L_00493a3b;
            case 0x00493a89u: goto L_00493a89;
            case 0x00493a96u: goto L_00493a96;
            case 0x00493adbu: goto L_00493adb;
            case 0x00493b4au: goto L_00493b4a;
            case 0x00493b6du: goto L_00493b6d;
            case 0x00494170u: goto L_00494170;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x49419cu))); return;
        }
L_004939a8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_004939cf: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xffffffe0u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x10u));
        if (CC_A(cpu)) {
            goto L_00494170;
        }
L_004939e1: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x4941d4u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x4941bcu))) {
            case 0x004939a8u: goto L_004939a8;
            case 0x004939cfu: goto L_004939cf;
            case 0x004939f0u: goto L_004939f0;
            case 0x004939ffu: goto L_004939ff;
            case 0x00493a0eu: goto L_00493a0e;
            case 0x00493a1du: goto L_00493a1d;
            case 0x00493a2cu: goto L_00493a2c;
            case 0x00493a3bu: goto L_00493a3b;
            case 0x00493a89u: goto L_00493a89;
            case 0x00493a96u: goto L_00493a96;
            case 0x00493adbu: goto L_00493adb;
            case 0x00493b4au: goto L_00493b4a;
            case 0x00493b6du: goto L_00493b6d;
            case 0x00494170u: goto L_00494170;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x4941bcu))); return;
        }
L_004939f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_004939ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493a0e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493a1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493a2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493a3b: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x2au));
        if (CC_NE(cpu)) {
            goto L_00493a73;
        }
L_00493a41: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00493a49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493a4eu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493a4eu, 0)) cpu_run_trampoline(cpu, 0x00493a4eu);
L_00493a4e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00494168;
        }
L_00493a5d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493a73: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->eax * 2u) + 0xffffffd0u));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ecx);
        goto L_00494170;
L_00493a89: ;
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x0u);
        goto L_00494170;
L_00493a96: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x2au));
        if (CC_NE(cpu)) {
            goto L_00493ac5;
        }
L_00493a9c: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00493aa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493aa9u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493aa9u, 0)) cpu_run_trampoline(cpu, 0x00493aa9u);
L_00493aa9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00494168;
        }
L_00493ab8: ;
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0xffffffffu);
        goto L_00494170;
L_00493ac5: ;
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)((cpu->ebx + (cpu->eax * 2u) + 0xffffffd0u));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ecx);
        goto L_00494170;
L_00493adb: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x49u));
        if (CC_E(cpu)) {
            goto L_00493b14;
        }
L_00493ae7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x68u));
        if (CC_E(cpu)) {
            goto L_00493b05;
        }
L_00493aec: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x77u));
        if (CC_NE(cpu)) {
            goto L_00494170;
        }
L_00493af5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x8u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493b05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493b14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x464u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x36u));
        if (CC_NE(cpu)) {
            goto L_00493b42;
        }
L_00493b21: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x2u)), (uint16_t)(0x34u));
        if (CC_NE(cpu)) {
            goto L_00493b42;
        }
L_00493b28: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x464u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x80u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00494170;
L_00493b42: ;
        MEM32(cpu, (cpu->esp + 0x48u)) = (uint32_t)(0x0u);
L_00493b4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x460u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00493b60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493b65u;
        fn_00494270(cpu, 0x00494270u);
        if (__builtin_expect(cpu->eip != 0x00493b65u, 0)) cpu_run_trampoline(cpu, 0x00493b65u);
L_00493b65: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        goto L_00494170;
L_00493b6d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffbdu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x35u));
        if (CC_A(cpu)) {
            goto L_0049403a;
        }
L_00493b81: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x49422cu))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4941e8u))) {
            case 0x00493b90u: goto L_00493b90;
            case 0x00493ba1u: goto L_00493ba1;
            case 0x00493c10u: goto L_00493c10;
            case 0x00493c71u: goto L_00493c71;
            case 0x00493c82u: goto L_00493c82;
            case 0x00493d34u: goto L_00493d34;
            case 0x00493d75u: goto L_00493d75;
            case 0x00493d80u: goto L_00493d80;
            case 0x00493e58u: goto L_00493e58;
            case 0x00493e6cu: goto L_00493e6c;
            case 0x00493e76u: goto L_00493e76;
            case 0x00493e7eu: goto L_00493e7e;
            case 0x00493e85u: goto L_00493e85;
            case 0x00493eb8u: goto L_00493eb8;
            case 0x0049403au: goto L_0049403a;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4941e8u))); return;
        }
L_00493b90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x830u));
        if (CC_NE(cpu)) {
            goto L_00493ba1;
        }
L_00493b9b: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_00493ba1: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x468u));
        cpu->edi = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00493bb2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493bb7u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493bb7u, 0)) cpu_run_trampoline(cpu, 0x00493bb7u);
L_00493bb7: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x14u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x20u));
        MEM32(cpu, (cpu->esp + 0x40u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00493bfe;
        }
L_00493bc7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        MEM8(cpu, (cpu->esp + 0x32u)) = (uint8_t)(AL(cpu));
        cpu->edx = (uint32_t)((cpu->esp + 0x32u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->esp + 0x60u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esp + 0x3fu)) = (uint8_t)(0x0u);
        cpu->last_call_va = 0x00493be1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493be6u;
        fn_0049a470(cpu, 0x0049a470u);
        if (__builtin_expect(cpu->eip != 0x00493be6u, 0)) cpu_run_trampoline(cpu, 0x00493be6u);
L_00493be6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00493c03;
        }
L_00493bed: ;
        cpu->ebp = (uint32_t)((cpu->esp + 0x5cu));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        goto L_00494036;
L_00493bfe: ;
        MEM16(cpu, (cpu->esp + 0x5cu)) = (uint16_t)(AX(cpu));
L_00493c03: ;
        cpu->ebp = (uint32_t)((cpu->esp + 0x5cu));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        goto L_00494036;
L_00493c10: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00493c18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493c1du;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493c1du, 0)) cpu_run_trampoline(cpu, 0x00493c1du);
L_00493c1d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00493c66;
        }
L_00493c24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00493c66;
        }
L_00493c2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test8(cpu, DH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00493c50;
        }
L_00493c34: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ebp = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        goto L_0049403a;
L_00493c50: ;
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax))));
        cpu->ebp = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        goto L_00494036;
L_00493c66: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x4d79a8u)));
        goto L_00493e41;
L_00493c71: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x830u));
        if (CC_NE(cpu)) {
            goto L_00493c82;
        }
L_00493c7c: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_00493c82: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esi = (uint32_t)(0x7fffffffu);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00493c92;
        }
L_00493c90: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00493c92: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00493c9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493c9fu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493c9fu, 0)) cpu_run_trampoline(cpu, 0x00493c9fu);
L_00493c9f: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x14u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00493cfa;
        }
L_00493cb0: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00493cbe;
        }
L_00493cb4: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x4d79a8u)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
L_00493cbe: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0049403a;
        }
L_00493cce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
L_00493cd4: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049403a;
        }
L_00493cde: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 2u) + 0x1u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00493ceb;
        }
L_00493cea: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
L_00493ceb: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00493cd4;
        }
L_00493cf5: ;
        goto L_0049403a;
L_00493cfa: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00493d08;
        }
L_00493cfe: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x4d79acu)));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
L_00493d08: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(cpu->ebp);
        if (CC_E(cpu)) {
            goto L_00493d29;
        }
L_00493d19: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00493d29;
        }
L_00493d1f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00493d19;
        }
L_00493d29: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_00494036;
L_00493d34: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00493d3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493d41u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493d41u, 0)) cpu_run_trampoline(cpu, 0x00493d41u);
L_00493d41: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x14u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test8(cpu, CL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00493d62;
        }
L_00493d4d: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x20u))));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        goto L_0049403a;
L_00493d62: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_0049403a;
L_00493d75: ;
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x20u)));
L_00493d80: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40u)));
        cpu->ebp = (uint32_t)((cpu->esp + 0x5cu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        if (CC_GE(cpu)) {
            goto L_00493da5;
        }
L_00493d9b: ;
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x6u);
        goto L_00493db5;
L_00493da5: ;
        if (CC_NE(cpu)) {
            goto L_00493db5;
        }
L_00493da7: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x67u));
        if (CC_NE(cpu)) {
            goto L_00493db5;
        }
L_00493dad: ;
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x1u);
L_00493db5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x468u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        MEM32(cpu, (cpu->esp + 0x468u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffff8u)));
        MEM32(cpu, (cpu->esp + 0x4cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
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
          cpu->last_call_va = 0x00493decu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493df2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00493df2u, 0)) cpu_run_trampoline(cpu, 0x00493df2u); }
L_00493df2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x80u)));
        if (CC_E(cpu)) {
            goto L_00493e13;
        }
L_00493e01: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00493e13;
        }
L_00493e05: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x5cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4d7e14u));
          cpu->last_call_va = 0x00493e0au;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493e10u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00493e10u, 0)) cpu_run_trampoline(cpu, 0x00493e10u); }
L_00493e10: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00493e13: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x67u));
        if (CC_NE(cpu)) {
            goto L_00493e2b;
        }
L_00493e19: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00493e2b;
        }
L_00493e1d: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x5cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4d7e0cu));
          cpu->last_call_va = 0x00493e22u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493e28u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00493e28u, 0)) cpu_run_trampoline(cpu, 0x00493e28u); }
L_00493e28: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00493e2b: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esp + 0x5cu)), (uint8_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_00493e45;
        }
L_00493e32: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ebp = (uint32_t)((cpu->esp + 0x5du));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x1u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_00493e41: ;
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
L_00493e45: ;
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(cpu->ecx);
        goto L_00494036;
L_00493e58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0xau);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_00493ed3;
L_00493e6c: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0xau);
        goto L_00493ed3;
L_00493e76: ;
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x8u);
L_00493e7e: ;
        cpu->eax = (uint32_t)(0x7u);
        goto L_00493e8a;
L_00493e85: ;
        cpu->eax = (uint32_t)(0x27u);
L_00493e8a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x10u))));
        MEM32(cpu, (cpu->esp + 0x44u)) = (uint32_t)(cpu->eax);
        op_test8(cpu, CL(cpu), (uint8_t)(0x80u));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x10u);
        if (CC_E(cpu)) {
            goto L_00493ed3;
        }
L_00493e9f: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x51u)));
        MEM16(cpu, (cpu->esp + 0x34u)) = (uint16_t)(0x30u);
        MEM16(cpu, (cpu->esp + 0x36u)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x2u);
        goto L_00493ed3;
L_00493eb8: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x10u))));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(0x8u);
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00493ed3;
        }
L_00493ec8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
L_00493ed3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test8(cpu, BH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_00493eee;
        }
L_00493edc: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00493ee4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493ee9u;
        fn_00494da0(cpu, 0x00494da0u);
        if (__builtin_expect(cpu->eip != 0x00493ee9u, 0)) cpu_run_trampoline(cpu, 0x00493ee9u);
L_00493ee9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_00493f50;
L_00493eee: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00493f26;
        }
L_00493ef3: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00493f0e;
        }
L_00493ef8: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00493f00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493f05u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493f05u, 0)) cpu_run_trampoline(cpu, 0x00493f05u);
L_00493f05: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        goto L_00493f50;
L_00493f0e: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00493f16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493f1bu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493f1bu, 0)) cpu_run_trampoline(cpu, 0x00493f1bu);
L_00493f1b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        goto L_00493f50;
L_00493f26: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00493f3e;
        }
L_00493f2b: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00493f33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493f38u;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493f38u, 0)) cpu_run_trampoline(cpu, 0x00493f38u);
L_00493f38: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        goto L_00493f50;
L_00493f3e: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x468u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00493f46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493f4bu;
        fn_00494d80(cpu, 0x00494d80u);
        if (__builtin_expect(cpu->eip != 0x00493f4bu, 0)) cpu_run_trampoline(cpu, 0x00493f4bu);
L_00493f4b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00493f50: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00493f73;
        }
L_00493f55: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00493f73;
        }
L_00493f59: ;
        if (CC_L(cpu)) {
            goto L_00493f5f;
        }
L_00493f5b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00493f73;
        }
L_00493f5f: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_adc32(cpu, cpu->edx, (uint32_t)(0x0u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        SET_BH(cpu, (uint8_t)(op_or8(cpu, BH(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
        goto L_00493f77;
L_00493f73: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
L_00493f77: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00493f7f;
        }
L_00493f7c: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x0u)));
L_00493f7f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00493f8e;
        }
L_00493f87: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_00493f95;
L_00493f8e: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfffffff7u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
L_00493f95: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        if (CC_NE(cpu)) {
            goto L_00493fa3;
        }
L_00493f9b: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x0u);
L_00493fa3: ;
        cpu->ebp = (uint32_t)((cpu->esp + 0x25bu));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
L_00493fae: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_00493fbf;
        }
L_00493fb9: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        if (CC_E(cpu)) {
            goto L_00494007;
        }
L_00493fbf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x68u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00493fceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493fd3u;
        fn_0049a660(cpu, 0x0049a660u);
        if (__builtin_expect(cpu->eip != 0x00493fd3u, 0)) cpu_run_trampoline(cpu, 0x00493fd3u);
L_00493fd3: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x30u)));
        cpu->last_call_va = 0x00493fe0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493fe5u;
        fn_0049a5f0(cpu, 0x0049a5f0u);
        if (__builtin_expect(cpu->eip != 0x00493fe5u, 0)) cpu_run_trampoline(cpu, 0x00493fe5u);
L_00493fe5: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x39u));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_00493ff2;
        }
L_00493fee: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)))));
L_00493ff2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(BL(cpu));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        goto L_00493fae;
L_00494007: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->edi = (uint32_t)((cpu->esp + 0x25bu));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ebp)));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_test8(cpu, AH(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        if (CC_E(cpu)) {
            goto L_0049403a;
        }
L_00494022: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebp)), (uint8_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_0049402c;
        }
L_00494028: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049403a;
        }
L_0049402c: ;
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        MEM8(cpu, (cpu->ebp)) = (uint8_t)(0x30u);
L_00494036: ;
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
L_0049403a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00494170;
        }
L_00494046: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0049407c;
        }
L_0049404e: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049405c;
        }
L_00494053: ;
        MEM16(cpu, (cpu->esp + 0x34u)) = (uint16_t)(0x2du);
        goto L_00494074;
L_0049405c: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00494069;
        }
L_00494060: ;
        MEM16(cpu, (cpu->esp + 0x34u)) = (uint16_t)(0x2bu);
        goto L_00494074;
L_00494069: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0049407c;
        }
L_0049406d: ;
        MEM16(cpu, (cpu->esp + 0x34u)) = (uint16_t)(0x20u);
L_00494074: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x1u);
L_0049407c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test8(cpu, AL(cpu), (uint8_t)(0xcu));
        if (CC_NE(cpu)) {
            goto L_004940a6;
        }
L_0049408c: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x460u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20u);
        cpu->last_call_va = 0x0049409cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004940a1u;
        fn_004942a0(cpu, 0x004942a0u);
        if (__builtin_expect(cpu->eip != 0x004940a1u, 0)) cpu_run_trampoline(cpu, 0x004940a1u);
L_004940a1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_004940ad;
L_004940a6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x460u)));
L_004940ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->esp + 0x3cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004940bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004940c2u;
        fn_004942e0(cpu, 0x004942e0u);
        if (__builtin_expect(cpu->eip != 0x004940c2u, 0)) cpu_run_trampoline(cpu, 0x004940c2u);
L_004940c2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x20u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004940e2;
        }
L_004940cd: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_004940e2;
        }
L_004940d1: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x30u);
        cpu->last_call_va = 0x004940dau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004940dfu;
        fn_004942a0(cpu, 0x004942a0u);
        if (__builtin_expect(cpu->eip != 0x004940dfu, 0)) cpu_run_trampoline(cpu, 0x004940dfu);
L_004940df: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_004940e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00494139;
        }
L_004940ea: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_00494139;
        }
L_004940ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebp = (uint32_t)((cpu->eax + 0xffffffffu));
L_004940f9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        cpu->edx = (uint32_t)((cpu->esp + 0x40u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00494106u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049410bu;
        fn_0049a470(cpu, 0x0049a470u);
        if (__builtin_expect(cpu->eip != 0x0049410bu, 0)) cpu_run_trampoline(cpu, 0x0049410bu);
L_0049410b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00494149;
        }
L_00494114: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x460u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00494126u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049412bu;
        fn_00494270(cpu, 0x00494270u);
        if (__builtin_expect(cpu->eip != 0x0049412bu, 0)) cpu_run_trampoline(cpu, 0x0049412bu);
L_0049412b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004940f9;
        }
L_00494137: ;
        goto L_00494149;
L_00494139: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x00494141u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494146u;
        fn_004942e0(cpu, 0x004942e0u);
        if (__builtin_expect(cpu->eip != 0x00494146u, 0)) cpu_run_trampoline(cpu, 0x00494146u);
L_00494146: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_00494149: ;
        op_test8(cpu, MEM8(cpu, (cpu->esp + 0x10u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_00494168;
        }
L_00494150: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x460u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20u);
        cpu->last_call_va = 0x00494160u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494165u;
        fn_004942a0(cpu, 0x004942a0u);
        if (__builtin_expect(cpu->eip != 0x00494165u, 0)) cpu_run_trampoline(cpu, 0x00494165u);
L_00494165: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
L_00494168: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_00494170: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x464u)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        MEM32(cpu, (cpu->esp + 0x464u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00493951;
        }
L_0049418d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0049418f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x44cu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00495630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00495630u: goto L_00495630;
        case 0x0049563au: goto L_0049563a;
        case 0x00495660u: goto L_00495660;
        case 0x0049566du: goto L_0049566d;
        case 0x00495676u: goto L_00495676;
        case 0x0049567eu: goto L_0049567e;
        case 0x00495685u: goto L_00495685;
        case 0x0049569au: goto L_0049569a;
        case 0x004956a3u: goto L_004956a3;
        case 0x004956b3u: goto L_004956b3;
        case 0x004956bau: goto L_004956ba;
        case 0x004956c7u: goto L_004956c7;
        case 0x004956ceu: goto L_004956ce;
        case 0x004956d8u: goto L_004956d8;
        case 0x00495711u: goto L_00495711;
        case 0x00495721u: goto L_00495721;
        case 0x0049572au: goto L_0049572a;
        case 0x00495739u: goto L_00495739;
        case 0x00495742u: goto L_00495742;
        case 0x00495755u: goto L_00495755;
        case 0x00495759u: goto L_00495759;
        case 0x0049576fu: goto L_0049576f;
        case 0x00495777u: goto L_00495777;
        case 0x00495786u: goto L_00495786;
        case 0x0049579cu: goto L_0049579c;
        case 0x004957a3u: goto L_004957a3;
        case 0x004957aau: goto L_004957aa;
        case 0x004957c2u: goto L_004957c2;
        case 0x004957c8u: goto L_004957c8;
        case 0x004957ccu: goto L_004957cc;
        case 0x004957d2u: goto L_004957d2;
        case 0x004957d8u: goto L_004957d8;
        case 0x004957dcu: goto L_004957dc;
        case 0x004957e8u: goto L_004957e8;
        case 0x004957f7u: goto L_004957f7;
        case 0x00495813u: goto L_00495813;
        case 0x00495820u: goto L_00495820;
        case 0x00495829u: goto L_00495829;
        case 0x00495834u: goto L_00495834;
        case 0x00495839u: goto L_00495839;
        case 0x00495849u: goto L_00495849;
        case 0x0049584eu: goto L_0049584e;
        case 0x00495853u: goto L_00495853;
        case 0x00495865u: goto L_00495865;
        case 0x0049586au: goto L_0049586a;
        case 0x00495880u: goto L_00495880;
        case 0x00495883u: goto L_00495883;
        case 0x00495885u: goto L_00495885;
        case 0x0049588du: goto L_0049588d;
        case 0x00495899u: goto L_00495899;
        case 0x004958a9u: goto L_004958a9;
        case 0x004958b8u: goto L_004958b8;
        case 0x004958bcu: goto L_004958bc;
        case 0x004958cdu: goto L_004958cd;
        case 0x004958d5u: goto L_004958d5;
        case 0x004958dau: goto L_004958da;
        case 0x004958e1u: goto L_004958e1;
        case 0x004958e9u: goto L_004958e9;
        case 0x004958eeu: goto L_004958ee;
        case 0x004958f5u: goto L_004958f5;
        case 0x004958fdu: goto L_004958fd;
        case 0x00495902u: goto L_00495902;
        case 0x00495912u: goto L_00495912;
        case 0x00495915u: goto L_00495915;
        case 0x0049591au: goto L_0049591a;
        case 0x00495931u: goto L_00495931;
        case 0x00495937u: goto L_00495937;
        case 0x00495947u: goto L_00495947;
        case 0x00495954u: goto L_00495954;
        case 0x0049595du: goto L_0049595d;
        case 0x00495962u: goto L_00495962;
        case 0x0049596bu: goto L_0049596b;
        case 0x00495973u: goto L_00495973;
        case 0x00495977u: goto L_00495977;
        case 0x0049597bu: goto L_0049597b;
        case 0x00495980u: goto L_00495980;
        case 0x00495992u: goto L_00495992;
        case 0x004959b1u: goto L_004959b1;
        case 0x004959b5u: goto L_004959b5;
        case 0x004959d2u: goto L_004959d2;
        case 0x004959dfu: goto L_004959df;
        case 0x004959e9u: goto L_004959e9;
        case 0x004959f0u: goto L_004959f0;
        case 0x004959f7u: goto L_004959f7;
        case 0x00495a14u: goto L_00495a14;
        case 0x00495a1bu: goto L_00495a1b;
        case 0x00495a23u: goto L_00495a23;
        case 0x00495a36u: goto L_00495a36;
        case 0x00495a4cu: goto L_00495a4c;
        case 0x00495a58u: goto L_00495a58;
        case 0x00495a7du: goto L_00495a7d;
        case 0x00495a85u: goto L_00495a85;
        case 0x00495a8du: goto L_00495a8d;
        case 0x00495a96u: goto L_00495a96;
        case 0x00495a9du: goto L_00495a9d;
        case 0x00495aa7u: goto L_00495aa7;
        case 0x00495aafu: goto L_00495aaf;
        case 0x00495acau: goto L_00495aca;
        case 0x00495acfu: goto L_00495acf;
        case 0x00495ad3u: goto L_00495ad3;
        case 0x00495adbu: goto L_00495adb;
        case 0x00495ae7u: goto L_00495ae7;
        case 0x00495afdu: goto L_00495afd;
        case 0x00495b05u: goto L_00495b05;
        case 0x00495b27u: goto L_00495b27;
        case 0x00495b47u: goto L_00495b47;
        case 0x00495b4fu: goto L_00495b4f;
        case 0x00495b55u: goto L_00495b55;
        case 0x00495b5cu: goto L_00495b5c;
        case 0x00495b62u: goto L_00495b62;
        case 0x00495b71u: goto L_00495b71;
        case 0x00495b79u: goto L_00495b79;
        case 0x00495b7eu: goto L_00495b7e;
        case 0x00495b85u: goto L_00495b85;
        case 0x00495b8fu: goto L_00495b8f;
        case 0x00495b9eu: goto L_00495b9e;
        case 0x00495badu: goto L_00495bad;
        case 0x00495bb3u: goto L_00495bb3;
        case 0x00495bc3u: goto L_00495bc3;
        case 0x00495bcdu: goto L_00495bcd;
        case 0x00495bddu: goto L_00495bdd;
        case 0x00495be7u: goto L_00495be7;
        case 0x00495bf6u: goto L_00495bf6;
        case 0x00495c01u: goto L_00495c01;
        case 0x00495c06u: goto L_00495c06;
        case 0x00495c0cu: goto L_00495c0c;
        case 0x00495c13u: goto L_00495c13;
        case 0x00495c19u: goto L_00495c19;
        case 0x00495c24u: goto L_00495c24;
        case 0x00495c28u: goto L_00495c28;
        case 0x00495c2fu: goto L_00495c2f;
        case 0x00495c45u: goto L_00495c45;
        case 0x00495c4au: goto L_00495c4a;
        case 0x00495c56u: goto L_00495c56;
        case 0x00495c6au: goto L_00495c6a;
        case 0x00495c73u: goto L_00495c73;
        case 0x00495c7fu: goto L_00495c7f;
        case 0x00495c88u: goto L_00495c88;
        case 0x00495c9au: goto L_00495c9a;
        case 0x00495c9fu: goto L_00495c9f;
        case 0x00495cb5u: goto L_00495cb5;
        case 0x00495cbdu: goto L_00495cbd;
        case 0x00495ccbu: goto L_00495ccb;
        case 0x00495cd5u: goto L_00495cd5;
        case 0x00495cdcu: goto L_00495cdc;
        case 0x00495ce4u: goto L_00495ce4;
        case 0x00495cedu: goto L_00495ced;
        case 0x00495cfcu: goto L_00495cfc;
        case 0x00495d01u: goto L_00495d01;
        case 0x00495d15u: goto L_00495d15;
        case 0x00495d19u: goto L_00495d19;
        case 0x00495d1eu: goto L_00495d1e;
        case 0x00495d24u: goto L_00495d24;
        case 0x00495d32u: goto L_00495d32;
        case 0x00495d38u: goto L_00495d38;
        case 0x00495d43u: goto L_00495d43;
        case 0x00495d49u: goto L_00495d49;
        case 0x00495d4du: goto L_00495d4d;
        case 0x00495d55u: goto L_00495d55;
        case 0x00495d75u: goto L_00495d75;
        case 0x00495d80u: goto L_00495d80;
        case 0x00495d87u: goto L_00495d87;
        case 0x00495d9du: goto L_00495d9d;
        case 0x00495da4u: goto L_00495da4;
        case 0x00495dbbu: goto L_00495dbb;
        case 0x00495dbeu: goto L_00495dbe;
        case 0x00495dcau: goto L_00495dca;
        case 0x00495dd2u: goto L_00495dd2;
        case 0x00495ddeu: goto L_00495dde;
        case 0x00495df2u: goto L_00495df2;
        case 0x00495e02u: goto L_00495e02;
        case 0x00495e0bu: goto L_00495e0b;
        case 0x00495e10u: goto L_00495e10;
        case 0x00495e1cu: goto L_00495e1c;
        case 0x00495e25u: goto L_00495e25;
        case 0x00495e35u: goto L_00495e35;
        case 0x00495e3au: goto L_00495e3a;
        case 0x00495e4du: goto L_00495e4d;
        case 0x00495e51u: goto L_00495e51;
        case 0x00495e56u: goto L_00495e56;
        case 0x00495e5cu: goto L_00495e5c;
        case 0x00495e61u: goto L_00495e61;
        case 0x00495e68u: goto L_00495e68;
        case 0x00495e70u: goto L_00495e70;
        case 0x00495e79u: goto L_00495e79;
        case 0x00495e8cu: goto L_00495e8c;
        case 0x00495e91u: goto L_00495e91;
        case 0x00495ea6u: goto L_00495ea6;
        case 0x00495eaau: goto L_00495eaa;
        case 0x00495eb3u: goto L_00495eb3;
        case 0x00495ebau: goto L_00495eba;
        case 0x00495ebcu: goto L_00495ebc;
        case 0x00495ec0u: goto L_00495ec0;
        case 0x00495eddu: goto L_00495edd;
        case 0x00495ee8u: goto L_00495ee8;
        case 0x00495eecu: goto L_00495eec;
        case 0x00495f02u: goto L_00495f02;
        case 0x00495f09u: goto L_00495f09;
        case 0x00495f20u: goto L_00495f20;
        case 0x00495f23u: goto L_00495f23;
        case 0x00495f2bu: goto L_00495f2b;
        case 0x00495f33u: goto L_00495f33;
        case 0x00495f3fu: goto L_00495f3f;
        case 0x00495f49u: goto L_00495f49;
        case 0x00495f4du: goto L_00495f4d;
        case 0x00495f54u: goto L_00495f54;
        case 0x00495f58u: goto L_00495f58;
        case 0x00495f5cu: goto L_00495f5c;
        case 0x00495f64u: goto L_00495f64;
        case 0x00495f70u: goto L_00495f70;
        case 0x00495f76u: goto L_00495f76;
        case 0x00495f86u: goto L_00495f86;
        case 0x00495f8eu: goto L_00495f8e;
        case 0x00495f96u: goto L_00495f96;
        case 0x00495fb8u: goto L_00495fb8;
        case 0x00495fc0u: goto L_00495fc0;
        case 0x00495fdfu: goto L_00495fdf;
        case 0x00495fffu: goto L_00495fff;
        case 0x00496009u: goto L_00496009;
        case 0x00496014u: goto L_00496014;
        case 0x0049601au: goto L_0049601a;
        case 0x00496039u: goto L_00496039;
        case 0x0049603eu: goto L_0049603e;
        case 0x00496046u: goto L_00496046;
        case 0x00496050u: goto L_00496050;
        case 0x00496058u: goto L_00496058;
        case 0x00496060u: goto L_00496060;
        case 0x0049606bu: goto L_0049606b;
        case 0x00496074u: goto L_00496074;
        case 0x00496084u: goto L_00496084;
        case 0x00496089u: goto L_00496089;
        case 0x0049609cu: goto L_0049609c;
        case 0x004960a0u: goto L_004960a0;
        case 0x004960abu: goto L_004960ab;
        case 0x004960c9u: goto L_004960c9;
        case 0x004960d6u: goto L_004960d6;
        case 0x004960ebu: goto L_004960eb;
        case 0x004960f9u: goto L_004960f9;
        case 0x0049610cu: goto L_0049610c;
        case 0x00496122u: goto L_00496122;
        case 0x0049613eu: goto L_0049613e;
        case 0x00496147u: goto L_00496147;
        case 0x00496157u: goto L_00496157;
        case 0x0049615cu: goto L_0049615c;
        case 0x0049616fu: goto L_0049616f;
        case 0x00496173u: goto L_00496173;
        case 0x00496182u: goto L_00496182;
        case 0x00496198u: goto L_00496198;
        case 0x004961a5u: goto L_004961a5;
        case 0x004961a7u: goto L_004961a7;
        case 0x004961b2u: goto L_004961b2;
        case 0x004961bau: goto L_004961ba;
        case 0x004961c0u: goto L_004961c0;
        case 0x004961cau: goto L_004961ca;
        case 0x004961ddu: goto L_004961dd;
        case 0x004961f4u: goto L_004961f4;
        case 0x004961ffu: goto L_004961ff;
        case 0x00496207u: goto L_00496207;
        case 0x0049620du: goto L_0049620d;
        case 0x0049621cu: goto L_0049621c;
        case 0x00496222u: goto L_00496222;
        case 0x00496231u: goto L_00496231;
        case 0x00496236u: goto L_00496236;
        case 0x0049623eu: goto L_0049623e;
        case 0x00496247u: goto L_00496247;
        case 0x00496257u: goto L_00496257;
        case 0x0049625cu: goto L_0049625c;
        case 0x0049626fu: goto L_0049626f;
        case 0x00496273u: goto L_00496273;
        case 0x00496282u: goto L_00496282;
        case 0x00496298u: goto L_00496298;
        case 0x004962a5u: goto L_004962a5;
        case 0x004962b5u: goto L_004962b5;
        case 0x004962c0u: goto L_004962c0;
        case 0x004962ccu: goto L_004962cc;
        case 0x004962ecu: goto L_004962ec;
        case 0x004962fdu: goto L_004962fd;
        case 0x00496313u: goto L_00496313;
        case 0x0049631cu: goto L_0049631c;
        case 0x00496335u: goto L_00496335;
        case 0x0049633eu: goto L_0049633e;
        case 0x00496350u: goto L_00496350;
        case 0x0049635bu: goto L_0049635b;
        case 0x00496371u: goto L_00496371;
        case 0x00496380u: goto L_00496380;
        case 0x00496390u: goto L_00496390;
        case 0x0049639cu: goto L_0049639c;
        case 0x004963a2u: goto L_004963a2;
        case 0x004963a9u: goto L_004963a9;
        case 0x004963b5u: goto L_004963b5;
        case 0x004963b7u: goto L_004963b7;
        case 0x004963ceu: goto L_004963ce;
        case 0x004963d3u: goto L_004963d3;
        case 0x004963eau: goto L_004963ea;
        case 0x004963efu: goto L_004963ef;
        case 0x00496406u: goto L_00496406;
        case 0x0049640bu: goto L_0049640b;
        case 0x0049640fu: goto L_0049640f;
        case 0x0049641eu: goto L_0049641e;
        case 0x00496422u: goto L_00496422;
        case 0x0049642au: goto L_0049642a;
        case 0x0049642du: goto L_0049642d;
        case 0x00496438u: goto L_00496438;
        case 0x0049644eu: goto L_0049644e;
        default: cpu->eip = entry_eip; return;
    }
L_00495630: ;
        cpu->eax = (uint32_t)(0x22fcu);
        cpu->last_call_va = 0x00495635u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049563au;
        fn_00491330(cpu, 0x00491330u);
        if (__builtin_expect(cpu->eip != 0x0049563au, 0)) cpu_run_trampoline(cpu, 0x0049563au);
L_0049563a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2308u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, AX(cpu), (uint16_t)(BP(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(cpu->ebp);
        if (CC_E(cpu)) {
            goto L_0049640b;
        }
L_00495660: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        goto L_00495676;
L_0049566d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
L_00495676: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495679u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049567eu;
        fn_0049b320(cpu, 0x0049b320u);
        if (__builtin_expect(cpu->eip != 0x0049567eu, 0)) cpu_run_trampoline(cpu, 0x0049567eu);
L_0049567e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004956ce;
        }
L_00495685: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)((cpu->esp + 0x18u));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00495695u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049569au;
        fn_004965b0(cpu, 0x004965b0u);
        if (__builtin_expect(cpu->eip != 0x0049569au, 0)) cpu_run_trampoline(cpu, 0x0049569au);
L_0049569a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049569eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004956a3u;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x004956a3u, 0)) cpu_run_trampoline(cpu, 0x004956a3u);
L_004956a3: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x2u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004956aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004956b3u;
        fn_0049b310(cpu, 0x0049b310u);
        if (__builtin_expect(cpu->eip != 0x004956b3u, 0)) cpu_run_trampoline(cpu, 0x004956b3u);
L_004956b3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004956ce;
        }
L_004956ba: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x2u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004956c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004956c7u;
        fn_0049b310(cpu, 0x0049b310u);
        if (__builtin_expect(cpu->eip != 0x004956c7u, 0)) cpu_run_trampoline(cpu, 0x004956c7u);
L_004956c7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004956ba;
        }
L_004956ce: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(0x25u));
        if (CC_NE(cpu)) {
            goto L_00496371;
        }
L_004956d8: ;
        MEM32(cpu, (cpu->esp + 0x48u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ebp);
        MEM8(cpu, (cpu->esp + 0x23u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esp + 0x22u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esp + 0x1bu)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esp + 0x20u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esp + 0x19u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esp + 0x1au)) = (uint8_t)(0x1u);
        MEM32(cpu, (cpu->esp + 0x44u)) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(cpu->ebp);
L_00495711: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        op_test32(cpu, cpu->edi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_0049576f;
        }
L_00495721: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00495742;
        }
L_0049572a: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495734u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495739u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00495739u, 0)) cpu_run_trampoline(cpu, 0x00495739u);
L_00495739: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495755;
L_00495742: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_00495755: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049576f;
        }
L_00495759: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->ecx * 2u) + 0xffffffd0u));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ecx);
        goto L_004957dc;
L_0049576f: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xffffffd6u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4du));
        if (CC_A(cpu)) {
            goto L_004957d8;
        }
L_00495777: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x49647cu))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x496458u))) {
            case 0x00495786u: goto L_00495786;
            case 0x0049579cu: goto L_0049579c;
            case 0x004957c2u: goto L_004957c2;
            case 0x004957c8u: goto L_004957c8;
            case 0x004957ccu: goto L_004957cc;
            case 0x004957d2u: goto L_004957d2;
            case 0x004957d8u: goto L_004957d8;
            case 0x004957dcu: goto L_004957dc;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x496458u))); return;
        }
L_00495786: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1au))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x19u))));
        SET_DL(cpu, (uint8_t)(op_dec8(cpu, DL(cpu))));
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->esp + 0x1au)) = (uint8_t)(DL(cpu));
        MEM8(cpu, (cpu->esp + 0x19u)) = (uint8_t)(AL(cpu));
        goto L_004957dc;
L_0049579c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x2u)), (uint16_t)(0x36u));
        if (CC_NE(cpu)) {
            goto L_004957d8;
        }
L_004957a3: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x4u)), (uint16_t)(0x34u));
        if (CC_NE(cpu)) {
            goto L_004957d8;
        }
L_004957aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x44u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(cpu->eax);
        goto L_004957dc;
L_004957c2: ;
        { uint32_t _a = (cpu->esp + 0x1au); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
        goto L_004957dc;
L_004957c8: ;
        { uint32_t _a = (cpu->esp + 0x1au); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
L_004957cc: ;
        { uint32_t _a = (cpu->esp + 0x19u); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
        goto L_004957dc;
L_004957d2: ;
        { uint32_t _a = (cpu->esp + 0x1bu); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
        goto L_004957dc;
L_004957d8: ;
        { uint32_t _a = (cpu->esp + 0x13u); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
L_004957dc: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495711;
        }
L_004957e8: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        MEM32(cpu, (cpu->esp + 0x2314u)) = (uint32_t)(cpu->ebx);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00495813;
        }
L_004957f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2318u)));
        MEM32(cpu, (cpu->esp + 0x4cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x2318u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xfffffffcu)));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->eax);
L_00495813: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x19u))));
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(0x0u);
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00495839;
        }
L_00495820: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x53u));
        if (CC_E(cpu)) {
            goto L_00495834;
        }
L_00495829: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x43u));
        MEM8(cpu, (cpu->esp + 0x19u)) = (uint8_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_00495839;
        }
L_00495834: ;
        MEM8(cpu, (cpu->esp + 0x19u)) = (uint8_t)(0xffu);
L_00495839: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x20u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6eu));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00495885;
        }
L_00495849: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x63u));
        if (CC_E(cpu)) {
            goto L_0049586a;
        }
L_0049584e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7bu));
        if (CC_E(cpu)) {
            goto L_0049586a;
        }
L_00495853: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->edx = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00495860u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495865u;
        fn_004965b0(cpu, 0x004965b0u);
        if (__builtin_expect(cpu->eip != 0x00495865u, 0)) cpu_run_trampoline(cpu, 0x00495865u);
L_00495865: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495883;
L_0049586a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049587bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495880u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00495880u, 0)) cpu_run_trampoline(cpu, 0x00495880u);
L_00495880: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_00495883: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_00495885: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00495899;
        }
L_0049588d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004963b7;
        }
L_00495899: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffff9du));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18u));
        if (CC_A(cpu)) {
            goto L_00496335;
        }
L_004958a9: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4964fcu))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x4964ccu))) {
            case 0x004958b8u: goto L_004958b8;
            case 0x004958e1u: goto L_004958e1;
            case 0x004958f5u: goto L_004958f5;
            case 0x00495b47u: goto L_00495b47;
            case 0x00495b4fu: goto L_00495b4f;
            case 0x00495c01u: goto L_00495c01;
            case 0x00495c06u: goto L_00495c06;
            case 0x00495f76u: goto L_00495f76;
            case 0x00495fffu: goto L_00495fff;
            case 0x00496335u: goto L_00496335;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x4964ccu))); return;
        }
L_004958b8: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004958cd;
        }
L_004958bc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
L_004958cd: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x19u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_LE(cpu)) {
            goto L_004958da;
        }
L_004958d5: ;
        MEM8(cpu, (cpu->esp + 0x20u)) = (uint8_t)(0x1u);
L_004958da: ;
        cpu->ebx = (uint32_t)(0x4d7c9cu);
        goto L_00495915;
L_004958e1: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x19u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_LE(cpu)) {
            goto L_004958ee;
        }
L_004958e9: ;
        MEM8(cpu, (cpu->esp + 0x20u)) = (uint8_t)(0x1u);
L_004958ee: ;
        cpu->ebx = (uint32_t)(0x4d7c90u);
        goto L_00495915;
L_004958f5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x19u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_LE(cpu)) {
            goto L_00495902;
        }
L_004958fd: ;
        MEM8(cpu, (cpu->esp + 0x20u)) = (uint8_t)(0x1u);
L_00495902: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esp + 0x2314u)) = (uint32_t)(cpu->ebx);
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(0x5eu));
        if (CC_NE(cpu)) {
            goto L_0049591a;
        }
L_00495912: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
L_00495915: ;
        MEM8(cpu, (cpu->esp + 0x23u)) = (uint8_t)(0xffu);
L_0049591a: ;
        cpu->ecx = (uint32_t)(0x800u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)((cpu->esp + 0x30cu));
        op_rep_stosd(cpu);
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x24u)), (uint32_t)(0x7bu));
        if (CC_NE(cpu)) {
            goto L_00495947;
        }
L_00495931: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(0x5du));
        if (CC_NE(cpu)) {
            goto L_00495947;
        }
L_00495937: ;
        cpu->ebp = (uint32_t)(0x5du);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->esp + 0x317u)) = (uint8_t)(0x20u);
L_00495947: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x5du));
        if (CC_E(cpu)) {
            goto L_004959df;
        }
L_00495954: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_004959b5;
        }
L_0049595d: ;
        op_test16(cpu, BP(cpu), (uint16_t)(BP(cpu)));
        if (CC_E(cpu)) {
            goto L_004959b5;
        }
L_00495962: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x5du));
        if (CC_E(cpu)) {
            goto L_004959b5;
        }
L_0049596b: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        op_cmp16(cpu, BP(cpu), (uint16_t)(DX(cpu)));
        if (CC_AE(cpu)) {
            goto L_00495977;
        }
L_00495973: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0049597b;
L_00495977: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->edx);
L_0049597b: ;
        op_cmp16(cpu, BP(cpu), (uint16_t)(AX(cpu)));
        if (CC_A(cpu)) {
            goto L_004959b1;
        }
L_00495980: ;
        cpu->edx = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebp = (uint32_t)(cpu->eax);
L_00495992: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->edi = (uint32_t)((cpu->esp + cpu->eax + 0x30cu));
        SET_AL(cpu, (uint8_t)(0x1u));
        SET_AL(cpu, (uint8_t)(op_shl8(cpu, AL(cpu), (uint8_t)(CL(cpu)))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(AL(cpu)))));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        MEM8(cpu, (cpu->edi)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_00495992;
        }
L_004959b1: ;
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        goto L_004959d2;
L_004959b5: ;
        cpu->ebp = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)((cpu->esp + cpu->edx + 0x30cu));
        SET_DL(cpu, (uint8_t)(0x1u));
        SET_DL(cpu, (uint8_t)(op_shl8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        { uint32_t _a = (cpu->eax); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(DL(cpu))); MEM8(cpu, _a) = _v; }
L_004959d2: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x5du));
        if (CC_NE(cpu)) {
            goto L_00495954;
        }
L_004959df: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0049640f;
        }
L_004959e9: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x24u)), (uint32_t)(0x7bu));
        if (CC_NE(cpu)) {
            goto L_004959f7;
        }
L_004959f0: ;
        MEM32(cpu, (cpu->esp + 0x2314u)) = (uint32_t)(cpu->ebx);
L_004959f7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00495a0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495a14u;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x00495a14u, 0)) cpu_run_trampoline(cpu, 0x00495a14u);
L_00495a14: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x2bu))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00495a1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495a36;
        }
L_00495a23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00495acf;
        }
L_00495a36: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495a47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495a4cu;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00495a4cu, 0)) cpu_run_trampoline(cpu, 0x00495a4cu);
L_00495a4c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp16(cpu, SI(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00495aaf;
        }
L_00495a58: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esp + cpu->eax + 0x30cu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00495aaf;
        }
L_00495a7d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00495aa7;
        }
L_00495a85: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x20u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495a96;
        }
L_00495a8d: ;
        MEM16(cpu, (cpu->ebp)) = (uint16_t)(SI(cpu));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(0x2u)));
        goto L_00495a1b;
L_00495a96: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x00495a98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495a9du;
        fn_0049a850(cpu, 0x0049a850u);
        if (__builtin_expect(cpu->eip != 0x00495a9du, 0)) cpu_run_trampoline(cpu, 0x00495a9du);
L_00495a9d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        goto L_00495a1b;
L_00495aa7: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_00495a1b;
L_00495aaf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495ac5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495acau;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x00495acau, 0)) cpu_run_trampoline(cpu, 0x00495acau);
L_00495aca: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495ad3;
L_00495acf: ;
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ebp);
L_00495ad3: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049640f;
        }
L_00495adb: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049635b;
        }
L_00495ae7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x63u));
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0049635b;
        }
L_00495afd: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x20u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495b27;
        }
L_00495b05: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2314u)));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        goto L_00496390;
L_00495b27: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2314u)));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        goto L_00496390;
L_00495b47: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x64u);
L_00495b4f: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_00495b5c;
        }
L_00495b55: ;
        MEM8(cpu, (cpu->esp + 0x22u)) = (uint8_t)(0x1u);
        goto L_00495b62;
L_00495b5c: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2bu));
        if (CC_NE(cpu)) {
            goto L_00495b7e;
        }
L_00495b62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00496438;
        }
L_00495b71: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00496438;
        }
L_00495b79: ;
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(0x1u);
L_00495b7e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
L_00495b85: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_00495c4a;
        }
L_00495b8f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495b99u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495b9eu;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00495b9eu, 0)) cpu_run_trampoline(cpu, 0x00495b9eu);
L_00495b9e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x78u);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp16(cpu, SI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_00495be7;
        }
L_00495bad: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x58u));
        if (CC_E(cpu)) {
            goto L_00495be7;
        }
L_00495bb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00495bcd;
        }
L_00495bc3: ;
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(0x6fu);
        goto L_00495c4a;
L_00495bcd: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00495bd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495bddu;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x00495bddu, 0)) cpu_run_trampoline(cpu, 0x00495bddu);
L_00495bdd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(0x30u);
        goto L_00495c4a;
L_00495be7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495bf1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495bf6u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00495bf6u, 0)) cpu_run_trampoline(cpu, 0x00495bf6u);
L_00495bf6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->edi);
        goto L_00495c4a;
L_00495c01: ;
        MEM8(cpu, (cpu->esp + 0x1au)) = (uint8_t)(0x1u);
L_00495c06: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_00495c13;
        }
L_00495c0c: ;
        MEM8(cpu, (cpu->esp + 0x22u)) = (uint8_t)(0x1u);
        goto L_00495c19;
L_00495c13: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2bu));
        if (CC_NE(cpu)) {
            goto L_00495c4a;
        }
L_00495c19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00495c2f;
        }
L_00495c24: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00495c2f;
        }
L_00495c28: ;
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(0x1u);
        goto L_00495c4a;
L_00495c2f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00495c40u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495c45u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00495c45u, 0)) cpu_run_trampoline(cpu, 0x00495c45u);
L_00495c45: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
L_00495c4a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495df2;
        }
L_00495c56: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00495dd2;
        }
L_00495c6a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x78u));
        if (CC_NE(cpu)) {
            goto L_00495cdc;
        }
L_00495c73: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_00495d49;
        }
L_00495c7f: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00495c9f;
        }
L_00495c88: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495c95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495c9au;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00495c9au, 0)) cpu_run_trampoline(cpu, 0x00495c9au);
L_00495c9a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495cb5;
L_00495c9f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x80u)));
L_00495cb5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495d49;
        }
L_00495cbd: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00495cc6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495ccbu;
        fn_0049b390(cpu, 0x0049b390u);
        if (__builtin_expect(cpu->eip != 0x00495ccbu, 0)) cpu_run_trampoline(cpu, 0x00495ccbu);
L_00495ccb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00495cd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495cd5u;
        fn_00496520(cpu, 0x00496520u);
        if (__builtin_expect(cpu->eip != 0x00495cd5u, 0)) cpu_run_trampoline(cpu, 0x00495cd5u);
L_00495cd5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00495d4d;
L_00495cdc: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_00495d49;
        }
L_00495ce4: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00495d01;
        }
L_00495ced: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00495cf7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495cfcu;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00495cfcu, 0)) cpu_run_trampoline(cpu, 0x00495cfcu);
L_00495cfc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495d15;
L_00495d01: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_00495d15: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495d49;
        }
L_00495d19: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x6fu));
        if (CC_NE(cpu)) {
            goto L_00495d38;
        }
L_00495d1e: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x38u));
        if (CC_AE(cpu)) {
            goto L_00495d49;
        }
L_00495d24: ;
        cpu->ecx = (uint32_t)(0x3u);
        cpu->eax = (uint32_t)(cpu->ebp);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00495d2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495d32u;
        fn_0049b390(cpu, 0x0049b390u);
        if (__builtin_expect(cpu->eip != 0x00495d32u, 0)) cpu_run_trampoline(cpu, 0x00495d32u);
L_00495d32: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->edx);
        goto L_00495d4d;
L_00495d38: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x00495d3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495d43u;
        fn_00492540(cpu, 0x00492540u);
        if (__builtin_expect(cpu->eip != 0x00495d43u, 0)) cpu_run_trampoline(cpu, 0x00495d43u);
L_00495d43: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(cpu->edx);
        goto L_00495d4d;
L_00495d49: ;
        { uint32_t _a = (cpu->esp + 0x13u); MEM8(cpu, _a) = op_inc8(cpu, MEM8(cpu, _a)); }
L_00495d4d: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00495da4;
        }
L_00495d55: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x30u)));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->edi);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ebx = (uint32_t)(op_adc32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495d87;
        }
L_00495d75: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00495d87;
        }
L_00495d80: ;
        MEM8(cpu, (cpu->esp + 0x13u)) = (uint8_t)(0x1u);
        goto L_00495dbe;
L_00495d87: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495d98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495d9du;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00495d9du, 0)) cpu_run_trampoline(cpu, 0x00495d9du);
L_00495d9d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00495dbe;
L_00495da4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00495db6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495dbbu;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x00495dbbu, 0)) cpu_run_trampoline(cpu, 0x00495dbbu);
L_00495dbb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00495dbe: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495c6a;
        }
L_00495dca: ;
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->ebp);
L_00495dd2: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x22u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495f49;
        }
L_00495dde: ;
        cpu->ebp = (uint32_t)(op_neg32(cpu, cpu->ebp));
        cpu->ebx = (uint32_t)(op_adc32(cpu, cpu->ebx, (uint32_t)(0x0u)));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->ebp);
        cpu->ebx = (uint32_t)(op_neg32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->esp + 0x3cu)) = (uint32_t)(cpu->ebx);
        goto L_00495f49;
L_00495df2: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x13u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00495f2b;
        }
L_00495e02: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x78u));
        if (CC_E(cpu)) {
            goto L_00495e68;
        }
L_00495e0b: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x70u));
        if (CC_E(cpu)) {
            goto L_00495e68;
        }
L_00495e10: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_00495eba;
        }
L_00495e1c: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00495e3a;
        }
L_00495e25: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00495e30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495e35u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00495e35u, 0)) cpu_run_trampoline(cpu, 0x00495e35u);
L_00495e35: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495e4d;
L_00495e3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_00495e4d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495eba;
        }
L_00495e51: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x6fu));
        if (CC_NE(cpu)) {
            goto L_00495e61;
        }
L_00495e56: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x38u));
        if (CC_AE(cpu)) {
            goto L_00495eba;
        }
L_00495e5c: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x3u)));
        goto L_00495ebc;
L_00495e61: ;
        cpu->edi = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x1u)));
        goto L_00495ebc;
L_00495e68: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_00495eba;
        }
L_00495e70: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00495e91;
        }
L_00495e79: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00495e87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495e8cu;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00495e8cu, 0)) cpu_run_trampoline(cpu, 0x00495e8cu);
L_00495e8c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495ea6;
L_00495e91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x80u)));
L_00495ea6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495eba;
        }
L_00495eaa: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x00495eaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495eb3u;
        fn_00496520(cpu, 0x00496520u);
        if (__builtin_expect(cpu->eip != 0x00495eb3u, 0)) cpu_run_trampoline(cpu, 0x00495eb3u);
L_00495eb3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00495ebc;
L_00495eba: ;
        SET_BL(cpu, (uint8_t)(op_inc8(cpu, BL(cpu))));
L_00495ebc: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00495f09;
        }
L_00495ec0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)((cpu->edi + cpu->edx + 0xffffffd0u));
        if (CC_E(cpu)) {
            goto L_00495eec;
        }
L_00495edd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00495eec;
        }
L_00495ee8: ;
        SET_BL(cpu, (uint8_t)(0x1u));
        goto L_00495f23;
L_00495eec: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495efdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495f02u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00495f02u, 0)) cpu_run_trampoline(cpu, 0x00495f02u);
L_00495f02: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00495f23;
L_00495f09: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x00495f1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495f20u;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x00495f20u, 0)) cpu_run_trampoline(cpu, 0x00495f20u);
L_00495f20: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00495f23: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495e02;
        }
L_00495f2b: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x22u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495f3f;
        }
L_00495f33: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        goto L_00495f4d;
L_00495f3f: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        goto L_00495f4d;
L_00495f49: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
L_00495f4d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x24u)), (uint32_t)(0x46u));
        if (CC_NE(cpu)) {
            goto L_00495f58;
        }
L_00495f54: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        goto L_00495f5c;
L_00495f58: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
L_00495f5c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049640f;
        }
L_00495f64: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049635b;
        }
L_00495f70: ;
        { uint32_t _a = (cpu->esp + 0x34u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_00495f8e;
L_00495f76: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049635b;
        }
L_00495f86: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
L_00495f8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x44u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495fb8;
        }
L_00495f96: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2314u)));
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        goto L_00496390;
L_00495fb8: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1au))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_00495fdf;
        }
L_00495fc0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2314u)));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        goto L_00496390;
L_00495fdf: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2314u)));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(DI(cpu));
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        goto L_00496390;
L_00495fff: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2du));
        cpu->edi = (uint32_t)((cpu->esp + 0x50u));
        if (CC_NE(cpu)) {
            goto L_00496014;
        }
L_00496009: ;
        MEM16(cpu, (cpu->esp + 0x50u)) = (uint16_t)(SI(cpu));
        cpu->edi = (uint32_t)((cpu->esp + 0x52u));
        goto L_0049601a;
L_00496014: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2bu));
        if (CC_NE(cpu)) {
            goto L_0049603e;
        }
L_0049601a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496034u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496039u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00496039u, 0)) cpu_run_trampoline(cpu, 0x00496039u);
L_00496039: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
L_0049603e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00496050;
        }
L_00496046: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x1cu)), (uint32_t)(0x15du));
        if (CC_LE(cpu)) {
            goto L_00496058;
        }
L_00496050: ;
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x15du);
L_00496058: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_004960d6;
        }
L_00496060: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
L_0049606b: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_00496089;
        }
L_00496074: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049607fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496084u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00496084u, 0)) cpu_run_trampoline(cpu, 0x00496084u);
L_00496084: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049609c;
L_00496089: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049609c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004960d6;
        }
L_004960a0: ;
        cpu->edx = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ebp);
        if (CC_E(cpu)) {
            goto L_004960d6;
        }
L_004960ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004960c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004960c9u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x004960c9u, 0)) cpu_run_trampoline(cpu, 0x004960c9u);
L_004960c9: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_E(cpu)) {
            goto L_0049606b;
        }
L_004960d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x42u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4d7c80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004960e6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004960ebu;
        fn_0049a470(cpu, 0x0049a470u);
        if (__builtin_expect(cpu->eip != 0x004960ebu, 0)) cpu_run_trampoline(cpu, 0x004960ebu);
L_004960eb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esp + 0x42u)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004961a7;
        }
L_004960f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004961a7;
        }
L_0049610c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049611du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496122u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00496122u, 0)) cpu_run_trampoline(cpu, 0x00496122u);
L_00496122: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        cpu->esi = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x46u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_004961b2;
        }
L_0049613e: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049615c;
        }
L_00496147: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00496152u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496157u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00496157u, 0)) cpu_run_trampoline(cpu, 0x00496157u);
L_00496157: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049616f;
L_0049615c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049616f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004961b2;
        }
L_00496173: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004961b2;
        }
L_00496182: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496193u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496198u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00496198u, 0)) cpu_run_trampoline(cpu, 0x00496198u);
L_00496198: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_E(cpu)) {
            goto L_0049613e;
        }
L_004961a5: ;
        goto L_004961b2;
L_004961a7: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
L_004961b2: ;
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_004962a5;
        }
L_004961ba: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x65u));
        if (CC_E(cpu)) {
            goto L_004961ca;
        }
L_004961c0: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x45u));
        if (CC_NE(cpu)) {
            goto L_004962a5;
        }
L_004961ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004962a5;
        }
L_004961dd: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(0x65u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004961efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004961f4u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x004961f4u, 0)) cpu_run_trampoline(cpu, 0x004961f4u);
L_004961f4: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_00496207;
        }
L_004961ff: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(SI(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        goto L_0049620d;
L_00496207: ;
        op_cmp16(cpu, SI(cpu), (uint16_t)(0x2bu));
        if (CC_NE(cpu)) {
            goto L_00496236;
        }
L_0049620d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00496222;
        }
L_0049621c: ;
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ecx);
        goto L_00496236;
L_00496222: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049622cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496231u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00496231u, 0)) cpu_run_trampoline(cpu, 0x00496231u);
L_00496231: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
L_00496236: ;
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_NE(cpu)) {
            goto L_004962a5;
        }
L_0049623e: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049625c;
        }
L_00496247: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00496252u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496257u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00496257u, 0)) cpu_run_trampoline(cpu, 0x00496257u);
L_00496257: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049626f;
L_0049625c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_0049626f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004962a5;
        }
L_00496273: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004962a5;
        }
L_00496282: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(SI(cpu));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496293u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496298u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00496298u, 0)) cpu_run_trampoline(cpu, 0x00496298u);
L_00496298: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(0xff00u));
        if (CC_E(cpu)) {
            goto L_0049623e;
        }
L_004962a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004962b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004962b5u;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x004962b5u, 0)) cpu_run_trampoline(cpu, 0x004962b5u);
L_004962b5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049640f;
        }
L_004962c0: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049635b;
        }
L_004962cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x50u));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)((cpu->edi + cpu->edi + 0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004962e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004962ecu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x004962ecu, 0)) cpu_run_trampoline(cpu, 0x004962ecu);
L_004962ec: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x50u));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004962f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004962fdu;
        fn_0049b060(cpu, 0x0049b060u);
        if (__builtin_expect(cpu->eip != 0x004962fdu, 0)) cpu_run_trampoline(cpu, 0x004962fdu);
L_004962fd: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esp + 0x26u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4d7e10u));
          cpu->last_call_va = 0x0049630du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496313u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00496313u, 0)) cpu_run_trampoline(cpu, 0x00496313u); }
L_00496313: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00496317u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049631cu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049631cu, 0)) cpu_run_trampoline(cpu, 0x0049631cu);
L_0049631c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x25u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2318u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        goto L_00496390;
L_00496335: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004963d3;
        }
L_0049633e: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x1bu))));
        SET_CL(cpu, (uint8_t)(op_dec8(cpu, CL(cpu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        if (CC_NE(cpu)) {
            goto L_0049635b;
        }
L_00496350: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
        MEM32(cpu, (cpu->esp + 0x2318u)) = (uint32_t)(cpu->ecx);
L_0049635b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2314u)));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->esp + 0x21u)) = (uint8_t)(CL(cpu));
        goto L_00496390;
L_00496371: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049637bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496380u;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x00496380u, 0)) cpu_run_trampoline(cpu, 0x00496380u);
L_00496380: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_004963ef;
        }
L_00496390: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_004963a9;
        }
L_0049639c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx)), (uint16_t)(0x25u));
        if (CC_NE(cpu)) {
            goto L_0049640f;
        }
L_004963a2: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ebx + 0x2u)), (uint16_t)(0x6eu));
        if (CC_NE(cpu)) {
            goto L_0049640f;
        }
L_004963a9: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049566d;
        }
L_004963b5: ;
        goto L_0049640f;
L_004963b7: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004963c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004963ceu;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x004963ceu, 0)) cpu_run_trampoline(cpu, 0x004963ceu);
L_004963ce: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049640f;
L_004963d3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004963e5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004963eau;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x004963eau, 0)) cpu_run_trampoline(cpu, 0x004963eau);
L_004963ea: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049640f;
L_004963ef: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00496401u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496406u;
        fn_00496590(cpu, 0x00496590u);
        if (__builtin_expect(cpu->eip != 0x00496406u, 0)) cpu_run_trampoline(cpu, 0x00496406u);
L_00496406: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_0049640f;
L_0049640b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4cu)));
L_0049640f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049642d;
        }
L_0049641e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049642d;
        }
L_00496422: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x21u))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049642d;
        }
L_0049642a: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_0049642d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x22fcu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496438: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2310u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496449u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049644eu;
        fn_00496580(cpu, 0x00496580u);
        if (__builtin_expect(cpu->eip != 0x0049644eu, 0)) cpu_run_trampoline(cpu, 0x0049644eu);
L_0049644e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        goto L_00495b85;
}

void fn_00497730(CPU* cpu, uint32_t entry_eip) {
L_00497730: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498daa(CPU* cpu, uint32_t entry_eip) {
L_00498daa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xcu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a120(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a120u: goto L_0049a120;
        case 0x0049a135u: goto L_0049a135;
        case 0x0049a139u: goto L_0049a139;
        case 0x0049a144u: goto L_0049a144;
        case 0x0049a151u: goto L_0049a151;
        case 0x0049a15fu: goto L_0049a15f;
        case 0x0049a163u: goto L_0049a163;
        case 0x0049a170u: goto L_0049a170;
        case 0x0049a17cu: goto L_0049a17c;
        case 0x0049a191u: goto L_0049a191;
        case 0x0049a195u: goto L_0049a195;
        case 0x0049a1abu: goto L_0049a1ab;
        case 0x0049a1c7u: goto L_0049a1c7;
        case 0x0049a1f1u: goto L_0049a1f1;
        case 0x0049a1f4u: goto L_0049a1f4;
        case 0x0049a29fu: goto L_0049a29f;
        case 0x0049a2adu: goto L_0049a2ad;
        case 0x0049a2b6u: goto L_0049a2b6;
        case 0x0049a2beu: goto L_0049a2be;
        case 0x0049a2c6u: goto L_0049a2c6;
        case 0x0049a2c8u: goto L_0049a2c8;
        case 0x0049a2ebu: goto L_0049a2eb;
        default: cpu->eip = entry_eip; return;
    }
L_0049a120: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1a8u)));
        cpu->eax = (uint32_t)(0x4da160u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
L_0049a135: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax))));
        if (CC_E(cpu)) {
            goto L_0049a144;
        }
L_0049a139: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        cpu->ebp = (uint32_t)(op_inc32(cpu, cpu->ebp));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4da1f0u));
        if (CC_B(cpu)) {
            goto L_0049a135;
        }
L_0049a144: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, ((cpu->ebp * 8u) + 0x4da160u))));
        if (CC_NE(cpu)) {
            goto L_0049a2eb;
        }
L_0049a151: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5554c4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049a2ad;
        }
L_0049a15f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a170;
        }
L_0049a163: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d79a4u)), (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049a2ad;
        }
L_0049a170: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xfcu));
        if (CC_E(cpu)) {
            goto L_0049a2eb;
        }
L_0049a17c: ;
        cpu->eax = (uint32_t)((cpu->esp + 0xb4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x104u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b4u));
          cpu->last_call_va = 0x0049a18bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a191u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a191u, 0)) cpu_run_trampoline(cpu, 0x0049a191u); }
L_0049a191: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049a1ab;
        }
L_0049a195: ;
        cpu->ecx = (uint32_t)(0x5u);
        cpu->esi = (uint32_t)(0x4abb08u);
        cpu->edi = (uint32_t)((cpu->esp + 0xb4u));
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
L_0049a1ab: ;
        cpu->edi = (uint32_t)((cpu->esp + 0xb4u));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)((cpu->esp + 0xb4u));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3cu));
        if (CC_BE(cpu)) {
            goto L_0049a1f4;
        }
L_0049a1c7: ;
        cpu->edi = (uint32_t)((cpu->esp + 0xb4u));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3u);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->esp + 0xb8u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x3bu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4abb04u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049a1ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a1f1u;
        fn_0049d8c0(cpu, 0x0049d8c0u);
        if (__builtin_expect(cpu->eip != 0x0049a1f1u, 0)) cpu_run_trampoline(cpu, 0x0049a1f1u);
L_0049a1f1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_0049a1f4: ;
        cpu->ecx = (uint32_t)(0x6u);
        cpu->esi = (uint32_t)(0x4abae8u);
        cpu->edi = (uint32_t)((cpu->esp + 0x14u));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_rep_movsd(cpu);
        op_movsw(cpu);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->esp + 0x14u));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->edi = (uint32_t)(cpu->edx);
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->esp + 0x14u));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x12010u);
        op_rep_movsb(cpu);
        cpu->edi = (uint32_t)(0x4abae4u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ababcu);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->ebp * 8u) + 0x4da164u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((cpu->esp + 0x1cu));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        op_rep_movsb(cpu);
        cpu->last_call_va = 0x0049a29au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a29fu;
        fn_0049db50(cpu, 0x0049db50u);
        if (__builtin_expect(cpu->eip != 0x0049a29fu, 0)) cpu_run_trampoline(cpu, 0x0049a29fu);
L_0049a29f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1a8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a2ad: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556a60u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049a2be;
        }
L_0049a2b6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_0049a2c8;
        }
L_0049a2be: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffff4u);
        { uint32_t _t = MEM32(cpu, (0x4ab148u));
          cpu->last_call_va = 0x0049a2c0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a2c6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a2c6u, 0)) cpu_run_trampoline(cpu, 0x0049a2c6u); }
L_0049a2c6: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_0049a2c8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ebp * 8u) + 0x4da164u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab044u));
          cpu->last_call_va = 0x0049a2e5u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a2ebu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a2ebu, 0)) cpu_run_trampoline(cpu, 0x0049a2ebu); }
L_0049a2eb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1a8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049bcb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049bcb0u: goto L_0049bcb0;
        case 0x0049bcb8u: goto L_0049bcb8;
        case 0x0049bcc5u: goto L_0049bcc5;
        case 0x0049bcd1u: goto L_0049bcd1;
        default: cpu->eip = entry_eip; return;
    }
L_0049bcb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xbu);
        cpu->last_call_va = 0x0049bcb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bcb8u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049bcb8u, 0)) cpu_run_trampoline(cpu, 0x0049bcb8u);
L_0049bcb8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049bcc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bcc5u;
        fn_0049bce0(cpu, 0x0049bce0u);
        if (__builtin_expect(cpu->eip != 0x0049bcc5u, 0)) cpu_run_trampoline(cpu, 0x0049bcc5u);
L_0049bcc5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xbu);
        cpu->last_call_va = 0x0049bcccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049bcd1u;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049bcd1u, 0)) cpu_run_trampoline(cpu, 0x0049bcd1u);
L_0049bcd1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d600u: goto L_0049d600;
        case 0x0049d61au: goto L_0049d61a;
        case 0x0049d622u: goto L_0049d622;
        case 0x0049d638u: goto L_0049d638;
        case 0x0049d643u: goto L_0049d643;
        case 0x0049d64du: goto L_0049d64d;
        case 0x0049d660u: goto L_0049d660;
        case 0x0049d673u: goto L_0049d673;
        case 0x0049d682u: goto L_0049d682;
        case 0x0049d691u: goto L_0049d691;
        case 0x0049d699u: goto L_0049d699;
        case 0x0049d6a1u: goto L_0049d6a1;
        case 0x0049d6a9u: goto L_0049d6a9;
        case 0x0049d6abu: goto L_0049d6ab;
        case 0x0049d6b6u: goto L_0049d6b6;
        case 0x0049d6c8u: goto L_0049d6c8;
        case 0x0049d6d0u: goto L_0049d6d0;
        case 0x0049d6ddu: goto L_0049d6dd;
        case 0x0049d6ecu: goto L_0049d6ec;
        case 0x0049d6f4u: goto L_0049d6f4;
        case 0x0049d6f8u: goto L_0049d6f8;
        case 0x0049d6feu: goto L_0049d6fe;
        case 0x0049d70du: goto L_0049d70d;
        case 0x0049d71au: goto L_0049d71a;
        case 0x0049d724u: goto L_0049d724;
        case 0x0049d738u: goto L_0049d738;
        case 0x0049d743u: goto L_0049d743;
        case 0x0049d74eu: goto L_0049d74e;
        case 0x0049d75cu: goto L_0049d75c;
        case 0x0049d775u: goto L_0049d775;
        case 0x0049d780u: goto L_0049d780;
        case 0x0049d793u: goto L_0049d793;
        case 0x0049d79bu: goto L_0049d79b;
        case 0x0049d79fu: goto L_0049d79f;
        case 0x0049d7a5u: goto L_0049d7a5;
        case 0x0049d7b4u: goto L_0049d7b4;
        case 0x0049d7bcu: goto L_0049d7bc;
        case 0x0049d7cdu: goto L_0049d7cd;
        case 0x0049d7d7u: goto L_0049d7d7;
        case 0x0049d7dbu: goto L_0049d7db;
        case 0x0049d7f0u: goto L_0049d7f0;
        case 0x0049d7f6u: goto L_0049d7f6;
        case 0x0049d7f9u: goto L_0049d7f9;
        case 0x0049d808u: goto L_0049d808;
        case 0x0049d80eu: goto L_0049d80e;
        case 0x0049d811u: goto L_0049d811;
        case 0x0049d820u: goto L_0049d820;
        case 0x0049d82du: goto L_0049d82d;
        case 0x0049d83au: goto L_0049d83a;
        case 0x0049d840u: goto L_0049d840;
        case 0x0049d844u: goto L_0049d844;
        case 0x0049d84au: goto L_0049d84a;
        case 0x0049d857u: goto L_0049d857;
        case 0x0049d860u: goto L_0049d860;
        case 0x0049d869u: goto L_0049d869;
        case 0x0049d879u: goto L_0049d879;
        case 0x0049d893u: goto L_0049d893;
        case 0x0049d8a2u: goto L_0049d8a2;
        default: cpu->eip = entry_eip; return;
    }
L_0049d600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555548u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049d879;
        }
L_0049d61a: ;
        op_cmp32(cpu, MEM32(cpu, (0x555558u)), (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049d643;
        }
L_0049d622: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x555558u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x55599cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xbu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049d633u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d638u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049d638u, 0)) cpu_run_trampoline(cpu, 0x0049d638u);
L_0049d638: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049d83a;
        }
L_0049d643: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x202u);
        cpu->last_call_va = 0x0049d648u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d64du;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d64du, 0)) cpu_run_trampoline(cpu, 0x0049d64du);
L_0049d64d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x202u);
        cpu->last_call_va = 0x0049d65bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d660u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d660u, 0)) cpu_run_trampoline(cpu, 0x0049d660u);
L_0049d660: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x101u);
        cpu->last_call_va = 0x0049d66eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d673u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d673u, 0)) cpu_run_trampoline(cpu, 0x0049d673u);
L_0049d673: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x202u);
        cpu->last_call_va = 0x0049d67du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d682u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049d682u, 0)) cpu_run_trampoline(cpu, 0x0049d682u);
L_0049d682: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0049d840;
        }
L_0049d691: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049d840;
        }
L_0049d699: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049d840;
        }
L_0049d6a1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebp));
        if (CC_E(cpu)) {
            goto L_0049d840;
        }
L_0049d6a9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0049d6ab: ;
        MEM8(cpu, (cpu->eax + cpu->edi)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_L(cpu)) {
            goto L_0049d6ab;
        }
L_0049d6b6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555558u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab160u));
          cpu->last_call_va = 0x0049d6c2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d6c8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049d6c8u, 0)) cpu_run_trampoline(cpu, 0x0049d6c8u); }
L_0049d6c8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049d840;
        }
L_0049d6d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_A(cpu)) {
            goto L_0049d840;
        }
L_0049d6dd: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (0x4d7c7cu)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0049d724;
        }
L_0049d6ec: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x22u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d724;
        }
L_0049d6f4: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x23u));
L_0049d6f8: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d724;
        }
L_0049d6fe: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_0049d71a;
        }
L_0049d70d: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->eax + cpu->edi)) = (uint8_t)(0x0u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0049d70d;
        }
L_0049d71a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049d6f8;
        }
L_0049d724: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebx = (uint32_t)((cpu->esi + 0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d733u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d738u;
        fn_0049aad0(cpu, 0x0049aad0u);
        if (__builtin_expect(cpu->eip != 0x0049d738u, 0)) cpu_run_trampoline(cpu, 0x0049d738u);
L_0049d738: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049d840;
        }
L_0049d743: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(BP(cpu));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0049d74e: ;
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        if (CC_L(cpu)) {
            goto L_0049d74e;
        }
L_0049d75c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ebp = (uint32_t)((cpu->eax + 0x2u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x100u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049d770u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d775u;
        fn_0049a940(cpu, 0x0049a940u);
        if (__builtin_expect(cpu->eip != 0x0049d775u, 0)) cpu_run_trampoline(cpu, 0x0049d775u);
L_0049d775: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049d840;
        }
L_0049d780: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4d7c7cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049d7db;
        }
L_0049d793: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x22u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d7db;
        }
L_0049d79b: ;
        cpu->esi = (uint32_t)((cpu->esp + 0x23u));
L_0049d79f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d7d7;
        }
L_0049d7a5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xffffffffu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0049d7cd;
        }
L_0049d7b4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 2u) + 0x2u));
L_0049d7bc: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM16(cpu, (cpu->ecx)) = (uint16_t)(0x8000u);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0049d7bc;
        }
L_0049d7cd: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1u))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049d79f;
        }
L_0049d7d7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_0049d7db: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555988u)));
        MEM32(cpu, (0x4d7a70u)) = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4d7a74u)) = (uint32_t)(cpu->ebp);
        if (CC_E(cpu)) {
            goto L_0049d7f9;
        }
L_0049d7f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d7f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d7f6u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d7f6u, 0)) cpu_run_trampoline(cpu, 0x0049d7f6u);
L_0049d7f6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049d7f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x55598cu)));
        MEM32(cpu, (0x555988u)) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049d811;
        }
L_0049d808: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d809u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d80eu;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d80eu, 0)) cpu_run_trampoline(cpu, 0x0049d80eu);
L_0049d80e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049d811: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x55598cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d81bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d820u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d820u, 0)) cpu_run_trampoline(cpu, 0x0049d820u);
L_0049d820: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d828u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d82du;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d82du, 0)) cpu_run_trampoline(cpu, 0x0049d82du);
L_0049d82d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d83a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        goto L_0049d844;
L_0049d840: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_0049d844: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049d845u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d84au;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d84au, 0)) cpu_run_trampoline(cpu, 0x0049d84au);
L_0049d84a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049d852u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d857u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d857u, 0)) cpu_run_trampoline(cpu, 0x0049d857u);
L_0049d857: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049d85bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d860u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d860u, 0)) cpu_run_trampoline(cpu, 0x0049d860u);
L_0049d860: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049d864u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d869u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d869u, 0)) cpu_run_trampoline(cpu, 0x0049d869u);
L_0049d869: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d879: ;
        cpu->eax = (uint32_t)(0x4d7a7au);
        MEM32(cpu, (0x4d7a70u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4d7a74u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555988u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049d88eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d893u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d893u, 0)) cpu_run_trampoline(cpu, 0x0049d893u);
L_0049d893: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x55598cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049d89du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049d8a2u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049d8a2u, 0)) cpu_run_trampoline(cpu, 0x0049d8a2u);
L_0049d8a2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x555988u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (0x55598cu)) = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049f8f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f8f0u: goto L_0049f8f0;
        case 0x0049f903u: goto L_0049f903;
        case 0x0049f90du: goto L_0049f90d;
        case 0x0049f911u: goto L_0049f911;
        case 0x0049f918u: goto L_0049f918;
        case 0x0049f926u: goto L_0049f926;
        case 0x0049f92eu: goto L_0049f92e;
        case 0x0049f933u: goto L_0049f933;
        case 0x0049f938u: goto L_0049f938;
        case 0x0049f93du: goto L_0049f93d;
        case 0x0049f953u: goto L_0049f953;
        case 0x0049f958u: goto L_0049f958;
        case 0x0049f961u: goto L_0049f961;
        case 0x0049f969u: goto L_0049f969;
        case 0x0049f973u: goto L_0049f973;
        case 0x0049f987u: goto L_0049f987;
        case 0x0049f98du: goto L_0049f98d;
        case 0x0049f992u: goto L_0049f992;
        case 0x0049f998u: goto L_0049f998;
        case 0x0049f9a1u: goto L_0049f9a1;
        case 0x0049f9a6u: goto L_0049f9a6;
        case 0x0049f9b0u: goto L_0049f9b0;
        case 0x0049f9b4u: goto L_0049f9b4;
        case 0x0049f9bcu: goto L_0049f9bc;
        case 0x0049f9ceu: goto L_0049f9ce;
        case 0x0049f9d4u: goto L_0049f9d4;
        case 0x0049f9dau: goto L_0049f9da;
        case 0x0049f9e4u: goto L_0049f9e4;
        case 0x0049f9fau: goto L_0049f9fa;
        case 0x0049fa00u: goto L_0049fa00;
        case 0x0049fa06u: goto L_0049fa06;
        case 0x0049fa09u: goto L_0049fa09;
        case 0x0049fa10u: goto L_0049fa10;
        case 0x0049fa16u: goto L_0049fa16;
        case 0x0049fa1bu: goto L_0049fa1b;
        default: cpu->eip = entry_eip; return;
    }
L_0049f8f0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555a14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab194u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f938;
        }
L_0049f903: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049f90bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f90du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f90du, 0)) cpu_run_trampoline(cpu, 0x0049f90du); }
L_0049f90d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f918;
        }
L_0049f911: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_0049f933;
L_0049f918: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab180u));
          cpu->last_call_va = 0x0049f920u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f926u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f926u, 0)) cpu_run_trampoline(cpu, 0x0049f926u); }
L_0049f926: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fa09;
        }
L_0049f92e: ;
        cpu->eax = (uint32_t)(0x2u);
L_0049f933: ;
        MEM32(cpu, (0x555a14u)) = (uint32_t)(cpu->eax);
L_0049f938: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0049f958;
        }
L_0049f93d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0049f951u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f953u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f953u, 0)) cpu_run_trampoline(cpu, 0x0049f953u); }
L_0049f953: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f958: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0049fa1b;
        }
L_0049f961: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f973;
        }
L_0049f969: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555558u)));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ecx);
L_0049f973: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = MEM32(cpu, (0x4ab180u));
          cpu->last_call_va = 0x0049f981u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f987u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f987u, 0)) cpu_run_trampoline(cpu, 0x0049f987u); }
L_0049f987: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049f992;
        }
L_0049f98d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f992: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049f993u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f998u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0049f998u, 0)) cpu_run_trampoline(cpu, 0x0049f998u);
L_0049f998: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049f9a6;
        }
L_0049f9a1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f9a6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        { uint32_t _t = MEM32(cpu, (0x4ab180u));
          cpu->last_call_va = 0x0049f9aau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f9b0u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f9b0u, 0)) cpu_run_trampoline(cpu, 0x0049f9b0u); }
L_0049f9b0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049fa00;
        }
L_0049f9b4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f9e4;
        }
L_0049f9bc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049f9c8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f9ceu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f9ceu, 0)) cpu_run_trampoline(cpu, 0x0049f9ceu); }
L_0049f9ce: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049fa00;
        }
L_0049f9d4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049f9d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f9dau;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049f9dau, 0)) cpu_run_trampoline(cpu, 0x0049f9dau);
L_0049f9da: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f9e4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab0d4u));
          cpu->last_call_va = 0x0049f9f4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f9fau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049f9fau, 0)) cpu_run_trampoline(cpu, 0x0049f9fau); }
L_0049f9fa: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049fa10;
        }
L_0049fa00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049fa01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fa06u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049fa06u, 0)) cpu_run_trampoline(cpu, 0x0049fa06u);
L_0049fa06: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049fa09: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049fa10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049fa11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049fa16u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x0049fa16u, 0)) cpu_run_trampoline(cpu, 0x0049fa16u);
L_0049fa16: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->esi);
L_0049fa1b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1040(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a1040u: goto L_004a1040;
        case 0x004a104au: goto L_004a104a;
        default: cpu->eip = entry_eip; return;
    }
L_004a1040: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x004a1045u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a104au;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x004a104au, 0)) cpu_run_trampoline(cpu, 0x004a104au);
L_004a104a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a168a(CPU* cpu, uint32_t entry_eip) {
L_004a168a: ;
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

void fn_004a2122(CPU* cpu, uint32_t entry_eip) {
L_004a2122: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a2b9d(CPU* cpu, uint32_t entry_eip) {
L_004a2b9d: ;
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

void fn_004a3668(CPU* cpu, uint32_t entry_eip) {
L_004a3668: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a4122(CPU* cpu, uint32_t entry_eip) {
L_004a4122: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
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

void fn_004a4b0b(CPU* cpu, uint32_t entry_eip) {
L_004a4b0b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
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

void fn_004a5bcc(CPU* cpu, uint32_t entry_eip) {
L_004a5bcc: ;
        cpu->eip = 0x004917d0u; fn_004917d0(cpu, 0x004917d0u); return;
}

void fn_004a6340(CPU* cpu, uint32_t entry_eip) {
L_004a6340: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6b00(CPU* cpu, uint32_t entry_eip) {
L_004a6b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7282(CPU* cpu, uint32_t entry_eip) {
L_004a7282: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x1u))));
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7a55(CPU* cpu, uint32_t entry_eip) {
L_004a7a55: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x1u))));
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

void fn_004a810e(CPU* cpu, uint32_t entry_eip) {
L_004a810e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8763(CPU* cpu, uint32_t entry_eip) {
L_004a8763: ;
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
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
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

void fn_004a9b20(CPU* cpu, uint32_t entry_eip) {
L_004a9b20: ;
        cpu->eax = (uint32_t)(0x4ac710u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9d00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9d00u: goto L_004a9d00;
        case 0x004a9d09u: goto L_004a9d09;
        default: cpu->eip = entry_eip; return;
    }
L_004a9d00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9d04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9d09u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9d09u, 0)) cpu_run_trampoline(cpu, 0x004a9d09u);
L_004a9d09: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9eee(CPU* cpu, uint32_t entry_eip) {
L_004a9eee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd4u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004aa0ac(CPU* cpu, uint32_t entry_eip) {
L_004aa0ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x188u)));
        cpu->eip = 0x0044c2c0u; fn_0044c2c0(cpu, 0x0044c2c0u); return;
}

