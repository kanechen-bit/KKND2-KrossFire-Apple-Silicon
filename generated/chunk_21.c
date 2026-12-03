#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401c80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401c80u: goto L_00401c80;
        case 0x00401cb5u: goto L_00401cb5;
        case 0x00401cbau: goto L_00401cba;
        case 0x00401cbfu: goto L_00401cbf;
        case 0x00401cd3u: goto L_00401cd3;
        case 0x00401cd7u: goto L_00401cd7;
        case 0x00401cd9u: goto L_00401cd9;
        case 0x00401ce3u: goto L_00401ce3;
        case 0x00401ceeu: goto L_00401cee;
        case 0x00401cf5u: goto L_00401cf5;
        case 0x00401cfeu: goto L_00401cfe;
        case 0x00401d03u: goto L_00401d03;
        case 0x00401d10u: goto L_00401d10;
        case 0x00401d24u: goto L_00401d24;
        default: cpu->eip = entry_eip; return;
    }
L_00401c80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        MEM16(cpu, (cpu->ebp + 0xfffffff4u)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xcu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (0x4e38d0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e38d4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e38ccu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_00401cba;
        }
L_00401cb5: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_00401cbf;
L_00401cba: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_00401cbf: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00401cd7;
        }
L_00401cd3: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        goto L_00401cd9;
L_00401cd7: ;
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
L_00401cd9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x28u));
        if (CC_LE(cpu)) {
            goto L_00401cee;
        }
L_00401ce3: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00401cee: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00401d10;
        }
L_00401cf5: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0698u)), (uint32_t)(0x5u));
        if (CC_LE(cpu)) {
            goto L_00401d10;
        }
L_00401cfe: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x14u));
        if (CC_LE(cpu)) {
            goto L_00401d10;
        }
L_00401d03: ;
        SET_AX(cpu, (uint16_t)(0x752fu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_00401d10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e38d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x00401d1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401d24u;
        fn_00401d30(cpu, 0x00401d30u);
        if (__builtin_expect(cpu->eip != 0x00401d24u, 0)) cpu_run_trampoline(cpu, 0x00401d24u);
L_00401d24: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_00402a00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402a00u: goto L_00402a00;
        case 0x00402a15u: goto L_00402a15;
        case 0x00402a40u: goto L_00402a40;
        case 0x00402a46u: goto L_00402a46;
        case 0x00402a58u: goto L_00402a58;
        case 0x00402a5cu: goto L_00402a5c;
        case 0x00402a66u: goto L_00402a66;
        case 0x00402a7du: goto L_00402a7d;
        case 0x00402a8bu: goto L_00402a8b;
        default: cpu->eip = entry_eip; return;
    }
L_00402a00: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x38u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00402a8b;
        }
L_00402a15: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)((cpu->eax + 0x5535d0u));
        cpu->eax = (uint32_t)((cpu->eax + 0x554be8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x3u);
        cpu->last_call_va = 0x00402a3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402a40u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00402a40u, 0)) cpu_run_trampoline(cpu, 0x00402a40u);
L_00402a40: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00402a8b;
        }
L_00402a46: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        { uint32_t _a = (cpu->esi + 0x88u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x3u)); MEM8(cpu, _a) = _v; }
        cpu->last_call_va = 0x00402a53u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402a58u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00402a58u, 0)) cpu_run_trampoline(cpu, 0x00402a58u);
L_00402a58: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00402a66;
        }
L_00402a5c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00402a66: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x14u)) = (uint32_t)(0x471c70u);
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->last_call_va = 0x00402a78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402a7du;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00402a7du, 0)) cpu_run_trampoline(cpu, 0x00402a7du);
L_00402a7d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x74u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00402a86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402a8bu;
        fn_0045d440(cpu, 0x0045d440u);
        if (__builtin_expect(cpu->eip != 0x00402a8bu, 0)) cpu_run_trampoline(cpu, 0x00402a8bu);
L_00402a8b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00404580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00404580u: goto L_00404580;
        case 0x00404598u: goto L_00404598;
        case 0x0040459cu: goto L_0040459c;
        case 0x004045acu: goto L_004045ac;
        case 0x004045b5u: goto L_004045b5;
        case 0x004045bfu: goto L_004045bf;
        case 0x004045ccu: goto L_004045cc;
        case 0x004045d8u: goto L_004045d8;
        case 0x004045ebu: goto L_004045eb;
        default: cpu->eip = entry_eip; return;
    }
L_00404580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        cpu->last_call_va = 0x00404593u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404598u;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00404598u, 0)) cpu_run_trampoline(cpu, 0x00404598u);
L_00404598: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004045b5;
        }
L_0040459c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xe0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004045b5;
        }
L_004045ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004045b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004045b5u;
        fn_004042c0(cpu, 0x004042c0u);
        if (__builtin_expect(cpu->eip != 0x004045b5u, 0)) cpu_run_trampoline(cpu, 0x004045b5u);
L_004045b5: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004045cc;
        }
L_004045bf: ;
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(0x404580u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004045cc: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0xbcu)), (uint32_t)(0x404580u));
        if (CC_NE(cpu)) {
            goto L_004045eb;
        }
L_004045d8: ;
        MEM32(cpu, (cpu->esi + 0xbcu)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x3cu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edx);
L_004045eb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405a90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405a90u: goto L_00405a90;
        case 0x00405a9cu: goto L_00405a9c;
        case 0x00405aa4u: goto L_00405aa4;
        case 0x00405ab3u: goto L_00405ab3;
        default: cpu->eip = entry_eip; return;
    }
L_00405a90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x12u))));
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00405ab3;
        }
L_00405a9c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->last_call_va = 0x00405a9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405aa4u;
        fn_0043c5a0(cpu, 0x0043c5a0u);
        if (__builtin_expect(cpu->eip != 0x00405aa4u, 0)) cpu_run_trampoline(cpu, 0x00405aa4u);
L_00405aa4: ;
        { uint32_t _a = (cpu->esi + 0x12u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffdu)); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405aaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405ab3u;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00405ab3u, 0)) cpu_run_trampoline(cpu, 0x00405ab3u);
L_00405ab3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406570(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406570u: goto L_00406570;
        case 0x0040657bu: goto L_0040657b;
        case 0x00406581u: goto L_00406581;
        case 0x00406587u: goto L_00406587;
        case 0x0040658cu: goto L_0040658c;
        case 0x00406591u: goto L_00406591;
        default: cpu->eip = entry_eip; return;
    }
L_00406570: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0xau);
        cpu->last_call_va = 0x00406576u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040657bu;
        fn_0043b760(cpu, 0x0043b760u);
        if (__builtin_expect(cpu->eip != 0x0040657bu, 0)) cpu_run_trampoline(cpu, 0x0040657bu);
L_0040657b: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00406591;
        }
L_00406581: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00406591;
        }
L_00406587: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x20u));
          cpu->last_call_va = 0x00406589u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040658cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0040658cu, 0)) cpu_run_trampoline(cpu, 0x0040658cu); }
L_0040658c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x1cu));
          cpu->last_call_va = 0x0040658eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406591u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00406591u, 0)) cpu_run_trampoline(cpu, 0x00406591u); }
L_00406591: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004075d0(CPU* cpu, uint32_t entry_eip) {
L_004075d0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x76u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004082b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004082b0u: goto L_004082b0;
        case 0x004082bcu: goto L_004082bc;
        case 0x004082c3u: goto L_004082c3;
        case 0x004082c9u: goto L_004082c9;
        case 0x004082d9u: goto L_004082d9;
        case 0x004082e0u: goto L_004082e0;
        case 0x004082eeu: goto L_004082ee;
        case 0x004082f5u: goto L_004082f5;
        case 0x00408302u: goto L_00408302;
        case 0x00408304u: goto L_00408304;
        default: cpu->eip = entry_eip; return;
    }
L_004082b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00408304;
        }
L_004082bc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(0x4e0e50u);
L_004082c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004082f5;
        }
L_004082c9: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_E(cpu)) {
            goto L_004082f5;
        }
L_004082d9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(0x10000000u));
        if (CC_NE(cpu)) {
            goto L_004082f5;
        }
L_004082e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x004082e9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004082eeu;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x004082eeu, 0)) cpu_run_trampoline(cpu, 0x004082eeu);
L_004082ee: ;
        { uint32_t _a = (cpu->esi + 0x3cu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(0x7fffffffu)); MEM32(cpu, _a) = _v; }
L_004082f5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_004082c3;
        }
L_00408302: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00408304: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409180(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00409180u: goto L_00409180;
        case 0x0040919cu: goto L_0040919c;
        case 0x004091a5u: goto L_004091a5;
        case 0x004091afu: goto L_004091af;
        case 0x004091ceu: goto L_004091ce;
        case 0x004091e0u: goto L_004091e0;
        case 0x004091e7u: goto L_004091e7;
        case 0x004091ebu: goto L_004091eb;
        case 0x004091f2u: goto L_004091f2;
        case 0x004091f4u: goto L_004091f4;
        case 0x004091fdu: goto L_004091fd;
        case 0x00409212u: goto L_00409212;
        case 0x00409219u: goto L_00409219;
        case 0x0040921du: goto L_0040921d;
        case 0x00409224u: goto L_00409224;
        case 0x0040923eu: goto L_0040923e;
        default: cpu->eip = entry_eip; return;
    }
L_00409180: ;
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
            goto L_004091a5;
        }
L_0040919c: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004091a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_004091fd;
        }
L_004091af: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, cpu->esi);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004091f4;
        }
L_004091ce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_004091e7;
        }
L_004091e0: ;
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
L_004091e7: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040923e;
        }
L_004091eb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040923e;
        }
L_004091f2: ;
        goto L_00409224;
L_004091f4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_004091fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00409219;
        }
L_00409212: ;
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(0x0u);
L_00409219: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040923e;
        }
L_0040921d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040923e;
        }
L_00409224: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0x200000u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->edx);
L_0040923e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040ab00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040ab00u: goto L_0040ab00;
        case 0x0040ab1bu: goto L_0040ab1b;
        case 0x0040ab35u: goto L_0040ab35;
        case 0x0040ab4eu: goto L_0040ab4e;
        case 0x0040ab67u: goto L_0040ab67;
        case 0x0040ab71u: goto L_0040ab71;
        case 0x0040ab79u: goto L_0040ab79;
        case 0x0040ab7eu: goto L_0040ab7e;
        case 0x0040ab8au: goto L_0040ab8a;
        case 0x0040ab92u: goto L_0040ab92;
        case 0x0040abcau: goto L_0040abca;
        case 0x0040abddu: goto L_0040abdd;
        case 0x0040abe9u: goto L_0040abe9;
        case 0x0040abf2u: goto L_0040abf2;
        case 0x0040abf9u: goto L_0040abf9;
        case 0x0040ac18u: goto L_0040ac18;
        case 0x0040ac48u: goto L_0040ac48;
        case 0x0040ac4du: goto L_0040ac4d;
        case 0x0040ac52u: goto L_0040ac52;
        case 0x0040ac59u: goto L_0040ac59;
        case 0x0040ac82u: goto L_0040ac82;
        case 0x0040ac97u: goto L_0040ac97;
        case 0x0040aca3u: goto L_0040aca3;
        case 0x0040acb4u: goto L_0040acb4;
        case 0x0040acb7u: goto L_0040acb7;
        case 0x0040acbbu: goto L_0040acbb;
        case 0x0040accfu: goto L_0040accf;
        case 0x0040acd7u: goto L_0040acd7;
        case 0x0040acecu: goto L_0040acec;
        case 0x0040acf1u: goto L_0040acf1;
        case 0x0040acf4u: goto L_0040acf4;
        case 0x0040acfcu: goto L_0040acfc;
        case 0x0040ad49u: goto L_0040ad49;
        case 0x0040ad4du: goto L_0040ad4d;
        case 0x0040ad5fu: goto L_0040ad5f;
        case 0x0040ad6du: goto L_0040ad6d;
        case 0x0040ad78u: goto L_0040ad78;
        case 0x0040ad91u: goto L_0040ad91;
        default: cpu->eip = entry_eip; return;
    }
L_0040ab00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x4910u)), (uint16_t)(0x0u));
        if (CC_G(cpu)) {
            goto L_0040ad6d;
        }
L_0040ab1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x98u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x0u);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->ebx = (uint32_t)(0x3u);
        if (CC_E(cpu)) {
            goto L_0040ac97;
        }
L_0040ab35: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccab8u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040abdd;
        }
L_0040ab4e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x462cu)));
        cpu->edx = (uint32_t)((cpu->esi + 0x4630u));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(0x2u);
        if (CC_LE(cpu)) {
            goto L_0040ab8a;
        }
L_0040ab67: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)((cpu->esi + 0x469cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0040ab71: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u))));
        if (CC_GE(cpu)) {
            goto L_0040ab7e;
        }
L_0040ab79: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->eax);
L_0040ab7e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0040ab71;
        }
L_0040ab8a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u))));
        if (CC_NE(cpu)) {
            goto L_0040abca;
        }
L_0040ab92: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4904u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4908u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x60u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4900u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48fcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        goto L_0040acb4;
L_0040abca: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x60u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x64u))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        goto L_0040acb7;
L_0040abdd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u))));
        if (CC_E(cpu)) {
            goto L_0040ac82;
        }
L_0040abe9: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u))));
        if (CC_E(cpu)) {
            goto L_0040ac82;
        }
L_0040abf2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ac59;
        }
L_0040abf9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040ac48;
        }
L_0040ac18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ebx = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x1a14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, DX(cpu), (uint16_t)(AX(cpu)));
        SET_CL(cpu, (uint8_t)((CC_LE(cpu) ? 1u : 0u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_0040acb7;
L_0040ac48: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u))));
        if (CC_E(cpu)) {
            goto L_0040ac52;
        }
L_0040ac4d: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u))));
        if (CC_NE(cpu)) {
            goto L_0040acb7;
        }
L_0040ac52: ;
        cpu->ebx = (uint32_t)(0x4u);
        goto L_0040acb7;
L_0040ac59: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x1a14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        goto L_0040acb7;
L_0040ac82: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4840u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x4844u))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        goto L_0040acb4;
L_0040ac97: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u))));
        if (CC_NE(cpu)) {
            goto L_0040ad6d;
        }
L_0040aca3: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x48f8u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x48fau))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
L_0040acb4: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0040acb7: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0040acf4;
        }
L_0040acbb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040accau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040accfu;
        fn_0041ddb0(cpu, 0x0041ddb0u);
        if (__builtin_expect(cpu->eip != 0x0040accfu, 0)) cpu_run_trampoline(cpu, 0x0040accfu);
L_0040accf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040ad78;
        }
L_0040acd7: ;
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4ccab8u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040acf1;
        }
L_0040acec: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_0040ad6d;
        }
L_0040acf1: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NS(cpu)) {
            goto L_0040acbb;
        }
L_0040acf4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0040ad6d;
        }
L_0040acfc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u) + 0x1a14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->last_call_va = 0x0040ad44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ad49u;
        fn_0041ddb0(cpu, 0x0041ddb0u);
        if (__builtin_expect(cpu->eip != 0x0040ad49u, 0)) cpu_run_trampoline(cpu, 0x0040ad49u);
L_0040ad49: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ad6d;
        }
L_0040ad4d: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
L_0040ad5f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0040ad6d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
L_0040ad78: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ad5f;
        }
L_0040ad91: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax + 0x68u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_0040ff70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040ff70u: goto L_0040ff70;
        case 0x0040ff7eu: goto L_0040ff7e;
        case 0x0040ff88u: goto L_0040ff88;
        case 0x0040ff8au: goto L_0040ff8a;
        case 0x0040ff8eu: goto L_0040ff8e;
        case 0x0040ffb6u: goto L_0040ffb6;
        case 0x0040ffb9u: goto L_0040ffb9;
        case 0x0040ffbeu: goto L_0040ffbe;
        case 0x0040ffc4u: goto L_0040ffc4;
        case 0x0040ffdcu: goto L_0040ffdc;
        default: cpu->eip = entry_eip; return;
    }
L_0040ff70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x32e8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040ff88;
        }
L_0040ff7e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->ecx + 0x32e8u)) = (uint32_t)(cpu->eax);
        goto L_0040ff8a;
L_0040ff88: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0040ff8a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040ffdc;
        }
L_0040ff8e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x2u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x32c8u)));
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040ffc4;
        }
L_0040ffb6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
L_0040ffb9: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u))));
        if (CC_G(cpu)) {
            goto L_0040ffc4;
        }
L_0040ffbe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040ffb9;
        }
L_0040ffc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x0u);
L_0040ffdc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00411470(CPU* cpu, uint32_t entry_eip) {
L_00411470: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x58u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00416a10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00416a10u: goto L_00416a10;
        case 0x00416a49u: goto L_00416a49;
        case 0x00416a59u: goto L_00416a59;
        case 0x00416a85u: goto L_00416a85;
        case 0x00416a8cu: goto L_00416a8c;
        case 0x00416a95u: goto L_00416a95;
        case 0x00416aa5u: goto L_00416aa5;
        case 0x00416af0u: goto L_00416af0;
        case 0x00416af3u: goto L_00416af3;
        case 0x00416b07u: goto L_00416b07;
        default: cpu->eip = entry_eip; return;
    }
L_00416a10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xcu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->eax * 4u) + 0x2cbcu)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2c90u));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00416b07;
        }
L_00416a49: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x98u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00416af3;
        }
L_00416a59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_imul32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00416af0;
        }
L_00416a85: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00416a87u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00416a8cu;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00416a8cu, 0)) cpu_run_trampoline(cpu, 0x00416a8cu);
L_00416a8c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00416a95: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->esi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ebx)); MEM32(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00416a95;
        }
L_00416aa5: ;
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
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->esi + 0x2cu)) = (uint32_t)(cpu->eax);
L_00416af0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00416af3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x2c90u));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00416a49;
        }
L_00416b07: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_00419ee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419ee0u: goto L_00419ee0;
        case 0x00419f1du: goto L_00419f1d;
        case 0x00419f51u: goto L_00419f51;
        case 0x00419f64u: goto L_00419f64;
        default: cpu->eip = entry_eip; return;
    }
L_00419ee0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edi));
        cpu->last_call_va = 0x00419f18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419f1du;
        fn_0042c810(cpu, 0x0042c810u);
        if (__builtin_expect(cpu->eip != 0x00419f1du, 0)) cpu_run_trampoline(cpu, 0x00419f1du);
L_00419f1d: ;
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
        cpu->last_call_va = 0x00419f4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419f51u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00419f51u, 0)) cpu_run_trampoline(cpu, 0x00419f51u);
L_00419f51: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x12u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00419f5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419f64u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x00419f64u, 0)) cpu_run_trampoline(cpu, 0x00419f64u);
L_00419f64: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->edx + cpu->edi + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM32(cpu, (cpu->ecx + cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM16(cpu, (cpu->edx + cpu->edi + 0x1cu)) = (uint16_t)(AX(cpu));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x419ec0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041bf20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041bf20u: goto L_0041bf20;
        case 0x0041bf2fu: goto L_0041bf2f;
        case 0x0041bf3bu: goto L_0041bf3b;
        case 0x0041bf47u: goto L_0041bf47;
        case 0x0041bf50u: goto L_0041bf50;
        case 0x0041bf57u: goto L_0041bf57;
        case 0x0041bf61u: goto L_0041bf61;
        case 0x0041bf63u: goto L_0041bf63;
        default: cpu->eip = entry_eip; return;
    }
L_0041bf20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0041bf63;
        }
L_0041bf2f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x6u);
        cpu->ebx = (uint32_t)(0x1u);
L_0041bf3b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041bf57;
        }
L_0041bf47: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0041bf57;
        }
L_0041bf50: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041bf52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041bf57u;
        fn_0041bac0(cpu, 0x0041bac0u);
        if (__builtin_expect(cpu->eip != 0x0041bf57u, 0)) cpu_run_trampoline(cpu, 0x0041bf57u);
L_0041bf57: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0041bf3b;
        }
L_0041bf61: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_0041bf63: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041d5a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d5a0u: goto L_0041d5a0;
        case 0x0041d5abu: goto L_0041d5ab;
        case 0x0041d5bcu: goto L_0041d5bc;
        case 0x0041d5beu: goto L_0041d5be;
        case 0x0041d5e2u: goto L_0041d5e2;
        case 0x0041d5f7u: goto L_0041d5f7;
        default: cpu->eip = entry_eip; return;
    }
L_0041d5a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        op_test8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0041d5e2;
        }
L_0041d5ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0041d5be;
        }
L_0041d5bc: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_0041d5be: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ebx + 0x10u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0041d5e2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab040u));
          cpu->last_call_va = 0x0041d5f1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d5f7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041d5f7u, 0)) cpu_run_trampoline(cpu, 0x0041d5f7u); }
L_0041d5f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041f2d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041f2d0u: goto L_0041f2d0;
        case 0x0041f2e9u: goto L_0041f2e9;
        case 0x0041f2f5u: goto L_0041f2f5;
        case 0x0041f302u: goto L_0041f302;
        case 0x0041f307u: goto L_0041f307;
        case 0x0041f30fu: goto L_0041f30f;
        case 0x0041f314u: goto L_0041f314;
        case 0x0041f31bu: goto L_0041f31b;
        case 0x0041f321u: goto L_0041f321;
        case 0x0041f32fu: goto L_0041f32f;
        case 0x0041f334u: goto L_0041f334;
        case 0x0041f33au: goto L_0041f33a;
        case 0x0041f347u: goto L_0041f347;
        case 0x0041f34cu: goto L_0041f34c;
        case 0x0041f352u: goto L_0041f352;
        case 0x0041f35du: goto L_0041f35d;
        case 0x0041f372u: goto L_0041f372;
        case 0x0041f377u: goto L_0041f377;
        case 0x0041f38au: goto L_0041f38a;
        case 0x0041f390u: goto L_0041f390;
        case 0x0041f398u: goto L_0041f398;
        case 0x0041f39du: goto L_0041f39d;
        case 0x0041f3a2u: goto L_0041f3a2;
        case 0x0041f3aau: goto L_0041f3aa;
        case 0x0041f3d3u: goto L_0041f3d3;
        case 0x0041f3e5u: goto L_0041f3e5;
        case 0x0041f3f3u: goto L_0041f3f3;
        case 0x0041f3f8u: goto L_0041f3f8;
        case 0x0041f40au: goto L_0041f40a;
        case 0x0041f41au: goto L_0041f41a;
        case 0x0041f420u: goto L_0041f420;
        case 0x0041f428u: goto L_0041f428;
        case 0x0041f439u: goto L_0041f439;
        case 0x0041f43fu: goto L_0041f43f;
        case 0x0041f44bu: goto L_0041f44b;
        case 0x0041f45bu: goto L_0041f45b;
        case 0x0041f467u: goto L_0041f467;
        case 0x0041f475u: goto L_0041f475;
        case 0x0041f486u: goto L_0041f486;
        case 0x0041f493u: goto L_0041f493;
        case 0x0041f4a1u: goto L_0041f4a1;
        case 0x0041f4b1u: goto L_0041f4b1;
        case 0x0041f4bdu: goto L_0041f4bd;
        case 0x0041f4c9u: goto L_0041f4c9;
        case 0x0041f4d8u: goto L_0041f4d8;
        case 0x0041f4e3u: goto L_0041f4e3;
        case 0x0041f510u: goto L_0041f510;
        case 0x0041f515u: goto L_0041f515;
        case 0x0041f51eu: goto L_0041f51e;
        case 0x0041f523u: goto L_0041f523;
        case 0x0041f535u: goto L_0041f535;
        case 0x0041f554u: goto L_0041f554;
        case 0x0041f565u: goto L_0041f565;
        case 0x0041f57du: goto L_0041f57d;
        default: cpu->eip = entry_eip; return;
    }
L_0041f2d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0041f57d;
        }
L_0041f2e9: ;
        op_cmp32(cpu, MEM32(cpu, (0x4e3bbcu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041f398;
        }
L_0041f2f5: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0041f31b;
        }
L_0041f302: ;
        cpu->last_call_va = 0x0041f302u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f307u;
        fn_0041f900(cpu, 0x0041f900u);
        if (__builtin_expect(cpu->eip != 0x0041f307u, 0)) cpu_run_trampoline(cpu, 0x0041f307u);
L_0041f307: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041f57d;
        }
L_0041f30f: ;
        cpu->last_call_va = 0x0041f30fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f314u;
        fn_0041f9b0(cpu, 0x0041f9b0u);
        if (__builtin_expect(cpu->eip != 0x0041f314u, 0)) cpu_run_trampoline(cpu, 0x0041f314u);
L_0041f314: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041f31b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0041f31cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f321u;
        fn_004a5602(cpu, 0x004a5602u);
        if (__builtin_expect(cpu->eip != 0x0041f321u, 0)) cpu_run_trampoline(cpu, 0x0041f321u);
L_0041f321: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x1cu)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041f33a;
        }
L_0041f32f: ;
        cpu->last_call_va = 0x0041f32fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f334u;
        fn_0041f590(cpu, 0x0041f590u);
        if (__builtin_expect(cpu->eip != 0x0041f334u, 0)) cpu_run_trampoline(cpu, 0x0041f334u);
L_0041f334: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
L_0041f33a: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xau))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xcu))));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0041f352;
        }
L_0041f347: ;
        cpu->last_call_va = 0x0041f347u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f34cu;
        fn_0041f7f0(cpu, 0x0041f7f0u);
        if (__builtin_expect(cpu->eip != 0x0041f34cu, 0)) cpu_run_trampoline(cpu, 0x0041f34cu);
L_0041f34c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
L_0041f352: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xcu)), (uint16_t)(BX(cpu)));
        cpu->edi = (uint32_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_0041f390;
        }
L_0041f35d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb8u)));
        MEM32(cpu, (0x4b1918u)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x4b191cu)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0041f38a;
        }
L_0041f372: ;
        cpu->last_call_va = 0x0041f372u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f377u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0041f377u, 0)) cpu_run_trampoline(cpu, 0x0041f377u);
L_0041f377: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        MEM32(cpu, (0x4e3960u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e3bbcu)) = (uint32_t)(cpu->edi);
        goto L_0041f39d;
L_0041f38a: ;
        MEM32(cpu, (0x4e3960u)) = (uint32_t)(cpu->ebx);
L_0041f390: ;
        MEM32(cpu, (0x4e3bbcu)) = (uint32_t)(cpu->edi);
        goto L_0041f39d;
L_0041f398: ;
        cpu->edi = (uint32_t)(0x1u);
L_0041f39d: ;
        cpu->last_call_va = 0x0041f39du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f3a2u;
        fn_0041f900(cpu, 0x0041f900u);
        if (__builtin_expect(cpu->eip != 0x0041f3a2u, 0)) cpu_run_trampoline(cpu, 0x0041f3a2u);
L_0041f3a2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0041f57d;
        }
L_0041f3aa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e3960u)));
        MEM32(cpu, (0x4e3bbcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0xeu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4e3960u)) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x330u))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0041f3f3;
        }
L_0041f3d3: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x40u))));
        MEM16(cpu, (cpu->ecx + 0x330u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041f3f3;
        }
L_0041f3e5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0041f3f1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f3f3u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0041f3f3u, 0)) cpu_run_trampoline(cpu, 0x0041f3f3u); }
L_0041f3f3: ;
        cpu->last_call_va = 0x0041f3f3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041f3f8u;
        fn_0041fb40(cpu, 0x0041fb40u);
        if (__builtin_expect(cpu->eip != 0x0041f3f8u, 0)) cpu_run_trampoline(cpu, 0x0041f3f8u);
L_0041f3f8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b1918u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        SET_AL(cpu, (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0041f41a;
        }
L_0041f40a: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x330u))));
        MEM32(cpu, (0x4b1918u)) = (uint32_t)(cpu->ebx);
        op_test8(cpu, AL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_0041f420;
        }
L_0041f41a: ;
        MEM32(cpu, (0x4b1918u)) = (uint32_t)(cpu->edi);
L_0041f420: ;
        op_cmp32(cpu, MEM32(cpu, (0x4b191cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0041f439;
        }
L_0041f428: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x330u))));
        MEM32(cpu, (0x4b191cu)) = (uint32_t)(cpu->ebx);
        op_test8(cpu, CL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0041f43f;
        }
L_0041f439: ;
        MEM32(cpu, (0x4b191cu)) = (uint32_t)(cpu->edi);
L_0041f43f: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x330u)), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0041f515;
        }
L_0041f44b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2cu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2eu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0041f515;
        }
L_0041f45b: ;
        cpu->ecx = (uint32_t)((cpu->edx + cpu->edx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0041f467: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx + 0x30u))));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0041f486;
        }
L_0041f475: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xf8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
        goto L_0041f493;
L_0041f486: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xf8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x7u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(CL(cpu))));
L_0041f493: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx + 0x31u))));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0041f4b1;
        }
L_0041f4a1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xf8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0041f4bd;
L_0041f4b1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xf8u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0041f4bd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0041f4d8;
        }
L_0041f4c9: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx + 0x32u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x3u)));
        SET_CL(cpu, (uint8_t)(op_neg8(cpu, CL(cpu))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0041f4e3;
L_0041f4d8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edx + 0x32u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0041f4e3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b190cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->esi + cpu->ecx)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4e3ba8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0041f467;
        }
L_0041f510: ;
        cpu->edi = (uint32_t)(0x1u);
L_0041f515: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x330u)), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0041f57d;
        }
L_0041f51e: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041f554;
        }
L_0041f523: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4b1910u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0041f57d;
        }
L_0041f535: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b1904u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4b1908u)))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x4b1930u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041f554: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        MEM32(cpu, (0x4b18dcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3bb0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041f57d;
        }
L_0041f565: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b18d4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4b18d8u)))));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        MEM32(cpu, (0x4b18f4u)) = (uint32_t)(cpu->eax);
L_0041f57d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420780u: goto L_00420780;
        case 0x00420790u: goto L_00420790;
        case 0x004207b5u: goto L_004207b5;
        case 0x004207b6u: goto L_004207b6;
        default: cpu->eip = entry_eip; return;
    }
L_00420780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004207b6;
        }
L_00420790: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x14u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x18u))));
        SET_DL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x80u)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004207b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004207b5u;
        fn_004700b0(cpu, 0x004700b0u);
        if (__builtin_expect(cpu->eip != 0x004207b5u, 0)) cpu_run_trampoline(cpu, 0x004207b5u);
L_004207b5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_004207b6: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420d00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420d00u: goto L_00420d00;
        case 0x00420d2au: goto L_00420d2a;
        case 0x00420d2eu: goto L_00420d2e;
        case 0x00420d3bu: goto L_00420d3b;
        case 0x00420d43u: goto L_00420d43;
        case 0x00420d47u: goto L_00420d47;
        case 0x00420d4cu: goto L_00420d4c;
        case 0x00420d56u: goto L_00420d56;
        case 0x00420d5fu: goto L_00420d5f;
        case 0x00420d95u: goto L_00420d95;
        case 0x00420daeu: goto L_00420dae;
        case 0x00420dc4u: goto L_00420dc4;
        case 0x00420e06u: goto L_00420e06;
        case 0x00420e1bu: goto L_00420e1b;
        case 0x00420e28u: goto L_00420e28;
        case 0x00420e2du: goto L_00420e2d;
        case 0x00420e32u: goto L_00420e32;
        case 0x00420e37u: goto L_00420e37;
        case 0x00420e41u: goto L_00420e41;
        case 0x00420e45u: goto L_00420e45;
        case 0x00420e4au: goto L_00420e4a;
        case 0x00420e54u: goto L_00420e54;
        case 0x00420e5au: goto L_00420e5a;
        case 0x00420e6au: goto L_00420e6a;
        case 0x00420e6eu: goto L_00420e6e;
        case 0x00420e73u: goto L_00420e73;
        case 0x00420e7au: goto L_00420e7a;
        case 0x00420e7fu: goto L_00420e7f;
        case 0x00420e8eu: goto L_00420e8e;
        case 0x00420e9bu: goto L_00420e9b;
        case 0x00420ea7u: goto L_00420ea7;
        case 0x00420eadu: goto L_00420ead;
        case 0x00420eb6u: goto L_00420eb6;
        case 0x00420ebeu: goto L_00420ebe;
        case 0x00420ec6u: goto L_00420ec6;
        case 0x00420ecdu: goto L_00420ecd;
        case 0x00420ed2u: goto L_00420ed2;
        case 0x00420ed7u: goto L_00420ed7;
        case 0x00420edcu: goto L_00420edc;
        case 0x00420ee3u: goto L_00420ee3;
        case 0x00420ee8u: goto L_00420ee8;
        default: cpu->eip = entry_eip; return;
    }
L_00420d00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4e4a90u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x0u);
        { uint32_t _a = (cpu->edi + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffcu)); MEM16(cpu, _a) = _v; }
        cpu->last_call_va = 0x00420d25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420d2au;
        fn_00444de0(cpu, 0x00444de0u);
        if (__builtin_expect(cpu->eip != 0x00420d2au, 0)) cpu_run_trampoline(cpu, 0x00420d2au);
L_00420d2a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00420d47;
        }
L_00420d2e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00420d36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420d3bu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00420d3bu, 0)) cpu_run_trampoline(cpu, 0x00420d3bu);
L_00420d3b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->last_call_va = 0x00420d3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420d43u;
        fn_00444de0(cpu, 0x00444de0u);
        if (__builtin_expect(cpu->eip != 0x00420d43u, 0)) cpu_run_trampoline(cpu, 0x00420d43u);
L_00420d43: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420d2e;
        }
L_00420d47: ;
        cpu->last_call_va = 0x00420d47u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420d4cu;
        fn_004076e0(cpu, 0x004076e0u);
        if (__builtin_expect(cpu->eip != 0x00420d4cu, 0)) cpu_run_trampoline(cpu, 0x00420d4cu);
L_00420d4c: ;
        cpu->ecx = (uint32_t)(0x4b38e0u);
        cpu->last_call_va = 0x00420d51u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420d56u;
        fn_00444d90(cpu, 0x00444d90u);
        if (__builtin_expect(cpu->eip != 0x00420d56u, 0)) cpu_run_trampoline(cpu, 0x00420d56u);
L_00420d56: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00420d5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420d5fu;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x00420d5fu, 0)) cpu_run_trampoline(cpu, 0x00420d5fu);
L_00420d5f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000012u);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x60u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xa0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        cpu->last_call_va = 0x00420d90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420d95u;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x00420d95u, 0)) cpu_run_trampoline(cpu, 0x00420d95u);
L_00420d95: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00420da9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420daeu;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x00420daeu, 0)) cpu_run_trampoline(cpu, 0x00420daeu);
L_00420dae: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00420dbfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420dc4u;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x00420dc4u, 0)) cpu_run_trampoline(cpu, 0x00420dc4u);
L_00420dc4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x81u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000013u);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x60u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xa0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x78u)));
        cpu->last_call_va = 0x00420e01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e06u;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x00420e06u, 0)) cpu_run_trampoline(cpu, 0x00420e06u);
L_00420e06: ;
        cpu->edx = (uint32_t)(0x4e49a0u);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00420e16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e1bu;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00420e1bu, 0)) cpu_run_trampoline(cpu, 0x00420e1bu);
L_00420e1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e4838u)));
        cpu->ecx = (uint32_t)(0x4b23c8u);
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00420e2d;
        }
L_00420e28: ;
        cpu->ecx = (uint32_t)(0x4b2358u);
L_00420e2d: ;
        cpu->last_call_va = 0x00420e2du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e32u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00420e32u, 0)) cpu_run_trampoline(cpu, 0x00420e32u);
L_00420e32: ;
        cpu->last_call_va = 0x00420e32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e37u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00420e37u, 0)) cpu_run_trampoline(cpu, 0x00420e37u);
L_00420e37: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00420e3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e41u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00420e41u, 0)) cpu_run_trampoline(cpu, 0x00420e41u);
L_00420e41: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420e6e;
        }
L_00420e45: ;
        cpu->esi = (uint32_t)(0x471980u);
L_00420e4a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00420e5a;
        }
L_00420e54: ;
        { uint32_t _a = (cpu->ecx + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffcu)); MEM16(cpu, _a) = _v; }
L_00420e5a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x48u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00420e65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e6au;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00420e6au, 0)) cpu_run_trampoline(cpu, 0x00420e6au);
L_00420e6a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00420e4a;
        }
L_00420e6e: ;
        cpu->last_call_va = 0x00420e6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e73u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00420e73u, 0)) cpu_run_trampoline(cpu, 0x00420e73u);
L_00420e73: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00420e7f;
        }
L_00420e7a: ;
        cpu->last_call_va = 0x00420e7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e7fu;
        fn_00421090(cpu, 0x00421090u);
        if (__builtin_expect(cpu->eip != 0x00420e7fu, 0)) cpu_run_trampoline(cpu, 0x00420e7fu);
L_00420e7f: ;
        MEM32(cpu, (0x4e1eb8u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00420e89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e8eu;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00420e8eu, 0)) cpu_run_trampoline(cpu, 0x00420e8eu);
L_00420e8e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00420e96u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420e9bu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00420e9bu, 0)) cpu_run_trampoline(cpu, 0x00420e9bu);
L_00420e9b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00420ea2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ea7u;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00420ea7u, 0)) cpu_run_trampoline(cpu, 0x00420ea7u);
L_00420ea7: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00420eb6;
        }
L_00420ead: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b2410u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00420e8e;
        }
L_00420eb6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x00420eb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ebeu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00420ebeu, 0)) cpu_run_trampoline(cpu, 0x00420ebeu);
L_00420ebe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x00420ec1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ec6u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00420ec6u, 0)) cpu_run_trampoline(cpu, 0x00420ec6u);
L_00420ec6: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00420ec8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ecdu;
        fn_00402490(cpu, 0x00402490u);
        if (__builtin_expect(cpu->eip != 0x00420ecdu, 0)) cpu_run_trampoline(cpu, 0x00420ecdu);
L_00420ecd: ;
        cpu->last_call_va = 0x00420ecdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ed2u;
        fn_00407830(cpu, 0x00407830u);
        if (__builtin_expect(cpu->eip != 0x00420ed2u, 0)) cpu_run_trampoline(cpu, 0x00420ed2u);
L_00420ed2: ;
        cpu->last_call_va = 0x00420ed2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ed7u;
        fn_00420c60(cpu, 0x00420c60u);
        if (__builtin_expect(cpu->eip != 0x00420ed7u, 0)) cpu_run_trampoline(cpu, 0x00420ed7u);
L_00420ed7: ;
        cpu->last_call_va = 0x00420ed7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420edcu;
        fn_00444db0(cpu, 0x00444db0u);
        if (__builtin_expect(cpu->eip != 0x00420edcu, 0)) cpu_run_trampoline(cpu, 0x00420edcu);
L_00420edc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00420ee8;
        }
L_00420ee3: ;
        cpu->last_call_va = 0x00420ee3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420ee8u;
        fn_004210a0(cpu, 0x004210a0u);
        if (__builtin_expect(cpu->eip != 0x00420ee8u, 0)) cpu_run_trampoline(cpu, 0x00420ee8u);
L_00420ee8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x420c40u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421fb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421fb0u: goto L_00421fb0;
        case 0x00421fdeu: goto L_00421fde;
        case 0x00421ffcu: goto L_00421ffc;
        default: cpu->eip = entry_eip; return;
    }
L_00421fb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0xbu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4e5a88u);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4c8ab4u)));
        MEM32(cpu, (0x4e5a94u)) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e5a98u)) = (uint32_t)(0x2u);
        cpu->last_call_va = 0x00421fd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421fdeu;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x00421fdeu, 0)) cpu_run_trampoline(cpu, 0x00421fdeu);
L_00421fde: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4c8a78u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4e5a9cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e5aa0u)) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00421ff7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421ffcu;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x00421ffcu, 0)) cpu_run_trampoline(cpu, 0x00421ffcu);
L_00421ffc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (0x4e5aa8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e5aacu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4e5ab0u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00423d70(CPU* cpu, uint32_t entry_eip) {
L_00423d70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0xc6u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x54eed0u);
        op_rep_stosd(cpu);
        cpu->ecx = (uint32_t)(0x10u);
        cpu->edi = (uint32_t)(0x550b68u);
        op_rep_stosd(cpu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004250a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004250a0u: goto L_004250a0;
        case 0x004250bau: goto L_004250ba;
        case 0x004250c0u: goto L_004250c0;
        case 0x004250c9u: goto L_004250c9;
        case 0x004250edu: goto L_004250ed;
        case 0x004250f9u: goto L_004250f9;
        case 0x00425102u: goto L_00425102;
        default: cpu->eip = entry_eip; return;
    }
L_004250a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->edi + 0x1u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004250b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004250bau;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004250bau, 0)) cpu_run_trampoline(cpu, 0x004250bau);
L_004250ba: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004250c9;
        }
L_004250c0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_004250c9: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->ebx + 0x1u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        op_rep_movsb(cpu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004250e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004250edu;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x004250edu, 0)) cpu_run_trampoline(cpu, 0x004250edu);
L_004250ed: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x36u);
        cpu->last_call_va = 0x004250f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004250f9u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x004250f9u, 0)) cpu_run_trampoline(cpu, 0x004250f9u);
L_004250f9: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004250fdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425102u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00425102u, 0)) cpu_run_trampoline(cpu, 0x00425102u);
L_00425102: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00426df0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426df0u: goto L_00426df0;
        case 0x00426dfau: goto L_00426dfa;
        case 0x00426e0au: goto L_00426e0a;
        case 0x00426e0du: goto L_00426e0d;
        default: cpu->eip = entry_eip; return;
    }
L_00426df0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x30u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00426e0d;
        }
L_00426dfa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x28u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00426e05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426e0au;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00426e0au, 0)) cpu_run_trampoline(cpu, 0x00426e0au);
L_00426e0a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00426e0d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00429010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00429010u: goto L_00429010;
        case 0x00429021u: goto L_00429021;
        case 0x00429030u: goto L_00429030;
        case 0x00429035u: goto L_00429035;
        case 0x00429039u: goto L_00429039;
        case 0x00429047u: goto L_00429047;
        case 0x0042904cu: goto L_0042904c;
        case 0x00429050u: goto L_00429050;
        case 0x0042905bu: goto L_0042905b;
        case 0x0042905du: goto L_0042905d;
        case 0x00429062u: goto L_00429062;
        case 0x00429066u: goto L_00429066;
        case 0x00429080u: goto L_00429080;
        case 0x00429095u: goto L_00429095;
        case 0x0042909fu: goto L_0042909f;
        case 0x004290a6u: goto L_004290a6;
        case 0x004290b0u: goto L_004290b0;
        case 0x004290bdu: goto L_004290bd;
        case 0x004290c2u: goto L_004290c2;
        case 0x004290c6u: goto L_004290c6;
        case 0x004290d1u: goto L_004290d1;
        case 0x004290d3u: goto L_004290d3;
        case 0x004290d8u: goto L_004290d8;
        case 0x004290dcu: goto L_004290dc;
        case 0x004290fbu: goto L_004290fb;
        case 0x00429109u: goto L_00429109;
        default: cpu->eip = entry_eip; return;
    }
L_00429010: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x16c0u);
        cpu->last_call_va = 0x0042901cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429021u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00429021u, 0)) cpu_run_trampoline(cpu, 0x00429021u);
L_00429021: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4e5848u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x4e5b1cu);
L_00429030: ;
        cpu->last_call_va = 0x00429030u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00429035u;
        fn_00428fe0(cpu, 0x00428fe0u);
        if (__builtin_expect(cpu->eip != 0x00429035u, 0)) cpu_run_trampoline(cpu, 0x00429035u);
L_00429035: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00429080;
        }
L_00429039: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4bb738u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00429062;
        }
L_00429047: ;
        cpu->edi = (uint32_t)(0x4bb738u);
L_0042904c: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042905d;
        }
L_00429050: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0042904c;
        }
L_0042905b: ;
        goto L_00429062;
L_0042905d: ;
        cpu->esi = (uint32_t)(0x1u);
L_00429062: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00429080;
        }
L_00429066: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5848u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x6u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x10u);
        cpu->edi = (uint32_t)(cpu->edx);
        op_rep_movsd(cpu);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(cpu->edx);
L_00429080: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x110u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4f040cu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_00429030;
        }
L_00429095: ;
        cpu->ecx = (uint32_t)(0xdc8u);
        cpu->last_call_va = 0x0042909au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042909fu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042909fu, 0)) cpu_run_trampoline(cpu, 0x0042909fu);
L_0042909f: ;
        MEM32(cpu, (0x4e5a7cu)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_004290a6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4cca80u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004290fb;
        }
L_004290b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4cc628u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004290d8;
        }
L_004290bd: ;
        cpu->edx = (uint32_t)(0x4cc628u);
L_004290c2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004290d3;
        }
L_004290c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004290c2;
        }
L_004290d1: ;
        goto L_004290d8;
L_004290d3: ;
        cpu->edi = (uint32_t)(0x1u);
L_004290d8: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004290fb;
        }
L_004290dc: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5a7cu)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->eax * 8u)));
        cpu->ecx = (uint32_t)(0xeu);
        cpu->edi = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        MEM32(cpu, (cpu->ebx + 0x4e5b18u)) = (uint32_t)(cpu->eax);
L_004290fb: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x110u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xa8f0u));
        if (CC_L(cpu)) {
            goto L_004290a6;
        }
L_00429109: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042b900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042b900u: goto L_0042b900;
        case 0x0042b908u: goto L_0042b908;
        case 0x0042b916u: goto L_0042b916;
        case 0x0042b91bu: goto L_0042b91b;
        case 0x0042b920u: goto L_0042b920;
        case 0x0042b925u: goto L_0042b925;
        default: cpu->eip = entry_eip; return;
    }
L_0042b900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0042b925;
        }
L_0042b908: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0042b920;
        }
L_0042b916: ;
        cpu->last_call_va = 0x0042b916u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042b91bu;
        fn_0042b970(cpu, 0x0042b970u);
        if (__builtin_expect(cpu->eip != 0x0042b91bu, 0)) cpu_run_trampoline(cpu, 0x0042b91bu);
L_0042b91b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0042b920: ;
        cpu->last_call_va = 0x0042b920u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042b925u;
        fn_0042b9e0(cpu, 0x0042b9e0u);
        if (__builtin_expect(cpu->eip != 0x0042b925u, 0)) cpu_run_trampoline(cpu, 0x0042b925u);
L_0042b925: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0042d060(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d060u: goto L_0042d060;
        case 0x0042d06au: goto L_0042d06a;
        case 0x0042d06eu: goto L_0042d06e;
        default: cpu->eip = entry_eip; return;
    }
L_0042d060: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x110u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042d06e;
        }
L_0042d06a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042d06e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042df90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042df90u: goto L_0042df90;
        case 0x0042dfb5u: goto L_0042dfb5;
        case 0x0042dfc2u: goto L_0042dfc2;
        case 0x0042dfc4u: goto L_0042dfc4;
        case 0x0042dfccu: goto L_0042dfcc;
        case 0x0042dfddu: goto L_0042dfdd;
        case 0x0042dfebu: goto L_0042dfeb;
        case 0x0042e02du: goto L_0042e02d;
        case 0x0042e031u: goto L_0042e031;
        case 0x0042e03cu: goto L_0042e03c;
        case 0x0042e048u: goto L_0042e048;
        case 0x0042e055u: goto L_0042e055;
        case 0x0042e070u: goto L_0042e070;
        case 0x0042e075u: goto L_0042e075;
        case 0x0042e089u: goto L_0042e089;
        case 0x0042e093u: goto L_0042e093;
        case 0x0042e0a3u: goto L_0042e0a3;
        case 0x0042e0adu: goto L_0042e0ad;
        case 0x0042e0bbu: goto L_0042e0bb;
        case 0x0042e0c8u: goto L_0042e0c8;
        case 0x0042e0d2u: goto L_0042e0d2;
        case 0x0042e0e3u: goto L_0042e0e3;
        case 0x0042e0f1u: goto L_0042e0f1;
        case 0x0042e12eu: goto L_0042e12e;
        case 0x0042e132u: goto L_0042e132;
        case 0x0042e13cu: goto L_0042e13c;
        case 0x0042e148u: goto L_0042e148;
        case 0x0042e155u: goto L_0042e155;
        case 0x0042e162u: goto L_0042e162;
        case 0x0042e170u: goto L_0042e170;
        case 0x0042e17cu: goto L_0042e17c;
        case 0x0042e193u: goto L_0042e193;
        default: cpu->eip = entry_eip; return;
    }
L_0042df90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x5cu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x97u));
        MEM32(cpu, (cpu->ebx + 0x1d4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x1d0u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x1ccu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0042dfc4;
        }
L_0042dfb5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->edx = (uint32_t)(0x13au);
        cpu->last_call_va = 0x0042dfbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dfc2u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0042dfc2u, 0)) cpu_run_trampoline(cpu, 0x0042dfc2u);
L_0042dfc2: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_0042dfc4: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0042e193;
        }
L_0042dfcc: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x4721b0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042dfd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dfddu;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042dfddu, 0)) cpu_run_trampoline(cpu, 0x0042dfddu);
L_0042dfdd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebx + 0x1d4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042e070;
        }
L_0042dfeb: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1d4u)));
        cpu->edi = (uint32_t)(0x2fu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x6u);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esi + 0x20u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->last_call_va = 0x0042e028u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e02du;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0042e02du, 0)) cpu_run_trampoline(cpu, 0x0042e02du);
L_0042e02d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e03c;
        }
L_0042e031: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ecx);
        goto L_0042e048;
L_0042e03c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x60u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edx);
L_0042e048: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1d4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e075;
        }
L_0042e055: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        cpu->ecx = (uint32_t)(0x46u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x10u)));
        op_rep_movsd(cpu);
        op_movsw(cpu);
L_0042e070: ;
        cpu->edi = (uint32_t)(0x2fu);
L_0042e075: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0xecu))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x22u));
        if (CC_E(cpu)) {
            goto L_0042e193;
        }
L_0042e089: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x23u));
        if (CC_E(cpu)) {
            goto L_0042e193;
        }
L_0042e093: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x200100u));
        if (CC_NE(cpu)) {
            goto L_0042e193;
        }
L_0042e0a3: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0042e0bb;
        }
L_0042e0ad: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0042e193;
        }
L_0042e0bb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x58u)));
        cpu->edx = (uint32_t)(0x10bu);
        cpu->last_call_va = 0x0042e0c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e0c8u;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x0042e0c8u, 0)) cpu_run_trampoline(cpu, 0x0042e0c8u);
L_0042e0c8: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042e193;
        }
L_0042e0d2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0bf8u);
        cpu->edx = (uint32_t)(0x472210u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0042e0deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e0e3u;
        fn_00465630(cpu, 0x00465630u);
        if (__builtin_expect(cpu->eip != 0x0042e0e3u, 0)) cpu_run_trampoline(cpu, 0x0042e0e3u);
L_0042e0e3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebx + 0x1d0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0042e193;
        }
L_0042e0f1: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)((cpu->esi + 0x20u));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x430f90u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x2fcu))));
        cpu->last_call_va = 0x0042e129u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e12eu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0042e12eu, 0)) cpu_run_trampoline(cpu, 0x0042e12eu);
L_0042e12e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e13c;
        }
L_0042e132: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        goto L_0042e148;
L_0042e13c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c08u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x60u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->ecx);
L_0042e148: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1d0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042e193;
        }
L_0042e155: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x1cu));
        if (CC_NE(cpu)) {
            goto L_0042e170;
        }
L_0042e162: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x198u)));
        goto L_0042e17c;
L_0042e170: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0bdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
L_0042e17c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x10u));
        cpu->ecx = (uint32_t)(0x3au);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        op_movsb(cpu);
        cpu->last_call_va = 0x0042e18eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042e193u;
        fn_0042e290(cpu, 0x0042e290u);
        if (__builtin_expect(cpu->eip != 0x0042e193u, 0)) cpu_run_trampoline(cpu, 0x0042e193u);
L_0042e193: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042f5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f5c0u: goto L_0042f5c0;
        case 0x0042f5ccu: goto L_0042f5cc;
        case 0x0042f5d4u: goto L_0042f5d4;
        case 0x0042f5dcu: goto L_0042f5dc;
        case 0x0042f5e1u: goto L_0042f5e1;
        case 0x0042f5e9u: goto L_0042f5e9;
        case 0x0042f5f9u: goto L_0042f5f9;
        case 0x0042f5feu: goto L_0042f5fe;
        case 0x0042f603u: goto L_0042f603;
        case 0x0042f610u: goto L_0042f610;
        default: cpu->eip = entry_eip; return;
    }
L_0042f5c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042f5d4;
        }
L_0042f5cc: ;
        MEM32(cpu, (0x4f0d50u)) = (uint32_t)(cpu->esi);
        goto L_0042f5f9;
L_0042f5d4: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f0d3cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0042f610;
        }
L_0042f5dc: ;
        cpu->last_call_va = 0x0042f5dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f5e1u;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0042f5e1u, 0)) cpu_run_trampoline(cpu, 0x0042f5e1u);
L_0042f5e1: ;
        op_cmp32(cpu, MEM32(cpu, (0x4e3bd0u)), (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_0042f603;
        }
L_0042f5e9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d74u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (0x4f0d74u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0042f610;
        }
L_0042f5f9: ;
        cpu->last_call_va = 0x0042f5f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042f5feu;
        fn_00491020(cpu, 0x00491020u);
        if (__builtin_expect(cpu->eip != 0x0042f5feu, 0)) cpu_run_trampoline(cpu, 0x0042f5feu);
L_0042f5fe: ;
        MEM32(cpu, (0x4e3bd0u)) = (uint32_t)(cpu->eax);
L_0042f603: ;
        MEM32(cpu, (0x4f0d74u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042f610: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004310e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004310e0u: goto L_004310e0;
        case 0x00431100u: goto L_00431100;
        case 0x00431103u: goto L_00431103;
        case 0x0043110au: goto L_0043110a;
        case 0x00431113u: goto L_00431113;
        case 0x0043111au: goto L_0043111a;
        case 0x00431126u: goto L_00431126;
        case 0x00431134u: goto L_00431134;
        case 0x0043113bu: goto L_0043113b;
        case 0x00431140u: goto L_00431140;
        case 0x0043114eu: goto L_0043114e;
        case 0x0043115cu: goto L_0043115c;
        case 0x00431165u: goto L_00431165;
        case 0x00431174u: goto L_00431174;
        case 0x0043117cu: goto L_0043117c;
        case 0x00431194u: goto L_00431194;
        case 0x0043119bu: goto L_0043119b;
        case 0x004311bbu: goto L_004311bb;
        case 0x004311c1u: goto L_004311c1;
        case 0x004311e2u: goto L_004311e2;
        default: cpu->eip = entry_eip; return;
    }
L_004310e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f0d7cu)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4b66b4u)) = (uint32_t)(0x0u);
        if (CC_E(cpu)) {
            goto L_0043111a;
        }
L_00431100: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00431113;
        }
L_00431103: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004311e2;
        }
L_0043110a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x1u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00431113: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043111a: ;
        op_test32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_004311e2;
        }
L_00431126: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004311e2;
        }
L_00431134: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00431140;
        }
L_0043113b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
L_00431140: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_004311e2;
        }
L_0043114e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_004311e2;
        }
L_0043115c: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_004311e2;
        }
L_00431165: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004311e2;
        }
L_00431174: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f0d6cu))));
        if (CC_E(cpu)) {
            goto L_00431194;
        }
L_0043117c: ;
        MEM32(cpu, (0x4f0d6cu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x0043118fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00431194u;
        fn_00456660(cpu, 0x00456660u);
        if (__builtin_expect(cpu->eip != 0x00431194u, 0)) cpu_run_trampoline(cpu, 0x00431194u);
L_00431194: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004311c1;
        }
L_0043119b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fffffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->last_call_va = 0x004311b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004311bbu;
        fn_004567f0(cpu, 0x004567f0u);
        if (__builtin_expect(cpu->eip != 0x004311bbu, 0)) cpu_run_trampoline(cpu, 0x004311bbu);
L_004311bb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004311c1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x14u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004311ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004311e2u;
        fn_00456690(cpu, 0x00456690u);
        if (__builtin_expect(cpu->eip != 0x004311e2u, 0)) cpu_run_trampoline(cpu, 0x004311e2u);
L_004311e2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00432790(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00432790u: goto L_00432790;
        case 0x0043279cu: goto L_0043279c;
        case 0x004327a1u: goto L_004327a1;
        case 0x004327a9u: goto L_004327a9;
        case 0x004327aeu: goto L_004327ae;
        case 0x004327b6u: goto L_004327b6;
        case 0x004327bbu: goto L_004327bb;
        case 0x004327c3u: goto L_004327c3;
        case 0x004327c8u: goto L_004327c8;
        case 0x004327d0u: goto L_004327d0;
        case 0x004327d5u: goto L_004327d5;
        case 0x004327ddu: goto L_004327dd;
        case 0x004327e2u: goto L_004327e2;
        case 0x004327eau: goto L_004327ea;
        case 0x004327efu: goto L_004327ef;
        case 0x004327f7u: goto L_004327f7;
        case 0x004327fcu: goto L_004327fc;
        case 0x00432804u: goto L_00432804;
        case 0x00432809u: goto L_00432809;
        case 0x00432811u: goto L_00432811;
        case 0x00432816u: goto L_00432816;
        case 0x0043281eu: goto L_0043281e;
        case 0x00432823u: goto L_00432823;
        default: cpu->eip = entry_eip; return;
    }
L_00432790: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f114cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327a1;
        }
L_0043279c: ;
        cpu->last_call_va = 0x0043279cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327a1u;
        fn_00430d10(cpu, 0x00430d10u);
        if (__builtin_expect(cpu->eip != 0x004327a1u, 0)) cpu_run_trampoline(cpu, 0x004327a1u);
L_004327a1: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1154u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327ae;
        }
L_004327a9: ;
        cpu->last_call_va = 0x004327a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327aeu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x004327aeu, 0)) cpu_run_trampoline(cpu, 0x004327aeu);
L_004327ae: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1140u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327bb;
        }
L_004327b6: ;
        cpu->last_call_va = 0x004327b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327bbu;
        fn_00410ec0(cpu, 0x00410ec0u);
        if (__builtin_expect(cpu->eip != 0x004327bbu, 0)) cpu_run_trampoline(cpu, 0x004327bbu);
L_004327bb: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f115cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327c8;
        }
L_004327c3: ;
        cpu->last_call_va = 0x004327c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327c8u;
        fn_00409d10(cpu, 0x00409d10u);
        if (__builtin_expect(cpu->eip != 0x004327c8u, 0)) cpu_run_trampoline(cpu, 0x004327c8u);
L_004327c8: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1144u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327d5;
        }
L_004327d0: ;
        cpu->last_call_va = 0x004327d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327d5u;
        fn_0043e8a0(cpu, 0x0043e8a0u);
        if (__builtin_expect(cpu->eip != 0x004327d5u, 0)) cpu_run_trampoline(cpu, 0x004327d5u);
L_004327d5: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1164u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327e2;
        }
L_004327dd: ;
        cpu->last_call_va = 0x004327ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327e2u;
        fn_00463b90(cpu, 0x00463b90u);
        if (__builtin_expect(cpu->eip != 0x004327e2u, 0)) cpu_run_trampoline(cpu, 0x004327e2u);
L_004327e2: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1138u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327ef;
        }
L_004327ea: ;
        cpu->last_call_va = 0x004327eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327efu;
        fn_00465870(cpu, 0x00465870u);
        if (__builtin_expect(cpu->eip != 0x004327efu, 0)) cpu_run_trampoline(cpu, 0x004327efu);
L_004327ef: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1160u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004327fc;
        }
L_004327f7: ;
        cpu->last_call_va = 0x004327f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004327fcu;
        fn_0042d880(cpu, 0x0042d880u);
        if (__builtin_expect(cpu->eip != 0x004327fcu, 0)) cpu_run_trampoline(cpu, 0x004327fcu);
L_004327fc: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1134u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00432809;
        }
L_00432804: ;
        cpu->last_call_va = 0x00432804u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432809u;
        fn_00431900(cpu, 0x00431900u);
        if (__builtin_expect(cpu->eip != 0x00432809u, 0)) cpu_run_trampoline(cpu, 0x00432809u);
L_00432809: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1148u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00432816;
        }
L_00432811: ;
        cpu->last_call_va = 0x00432811u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432816u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00432816u, 0)) cpu_run_trampoline(cpu, 0x00432816u);
L_00432816: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f1130u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00432823;
        }
L_0043281e: ;
        cpu->last_call_va = 0x0043281eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432823u;
        fn_0046eb80(cpu, 0x0046eb80u);
        if (__builtin_expect(cpu->eip != 0x00432823u, 0)) cpu_run_trampoline(cpu, 0x00432823u);
L_00432823: ;
        MEM32(cpu, (0x4f115cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1140u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1154u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f114cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1158u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1160u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1138u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1164u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1144u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1130u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1148u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1134u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f1150u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4f113cu)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433b90(CPU* cpu, uint32_t entry_eip) {
L_00433b90: ;
        MEM32(cpu, (0x4f127cu)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434eb0(CPU* cpu, uint32_t entry_eip) {
L_00434eb0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->edx + 0xeu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00437580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00437580u: goto L_00437580;
        case 0x00437594u: goto L_00437594;
        case 0x0043759au: goto L_0043759a;
        case 0x004375acu: goto L_004375ac;
        case 0x004375b7u: goto L_004375b7;
        case 0x004375bfu: goto L_004375bf;
        case 0x004375cau: goto L_004375ca;
        case 0x004375fau: goto L_004375fa;
        case 0x00437608u: goto L_00437608;
        case 0x00437612u: goto L_00437612;
        case 0x00437615u: goto L_00437615;
        default: cpu->eip = entry_eip; return;
    }
L_00437580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x78u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x94u);
        cpu->last_call_va = 0x0043758fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437594u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x00437594u, 0)) cpu_run_trampoline(cpu, 0x00437594u);
L_00437594: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00437615;
        }
L_0043759a: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x94u);
        MEM32(cpu, (cpu->esi + 0x78u)) = (uint32_t)(0x18u);
        cpu->last_call_va = 0x004375a7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004375acu;
        fn_00433bd0(cpu, 0x00433bd0u);
        if (__builtin_expect(cpu->eip != 0x004375acu, 0)) cpu_run_trampoline(cpu, 0x004375acu);
L_004375ac: ;
        MEM8(cpu, (cpu->esi + 0x90u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004375b2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004375b7u;
        fn_00433b70(cpu, 0x00433b70u);
        if (__builtin_expect(cpu->eip != 0x004375b7u, 0)) cpu_run_trampoline(cpu, 0x004375b7u);
L_004375b7: ;
        MEM32(cpu, (cpu->esi + 0x7cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004375bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004375bfu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x004375bfu, 0)) cpu_run_trampoline(cpu, 0x004375bfu);
L_004375bf: ;
        MEM8(cpu, (cpu->esi + 0x91u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x004375c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004375cau;
        fn_00433b00(cpu, 0x00433b00u);
        if (__builtin_expect(cpu->eip != 0x004375cau, 0)) cpu_run_trampoline(cpu, 0x004375cau);
L_004375ca: ;
        MEM32(cpu, (cpu->esi + 0x80u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ec80u)));
        MEM32(cpu, (cpu->esi + 0x84u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        MEM32(cpu, (cpu->esi + 0x88u)) = (uint32_t)(cpu->ecx);
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (0x4e5aacu))));
        SET_CL(cpu, (uint8_t)(op_xor8(cpu, CL(cpu), (uint8_t)(CL(cpu)))));
        MEM8(cpu, (cpu->esi + 0x92u)) = (uint8_t)(DL(cpu));
        cpu->last_call_va = 0x004375f5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004375fau;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x004375fau, 0)) cpu_run_trampoline(cpu, 0x004375fau);
L_004375fa: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff88u));
        MEM32(cpu, (cpu->esi + 0x8cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00437603u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437608u;
        fn_0041d0e0(cpu, 0x0041d0e0u);
        if (__builtin_expect(cpu->eip != 0x00437608u, 0)) cpu_run_trampoline(cpu, 0x00437608u);
L_00437608: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff88u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043760du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00437612u;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00437612u, 0)) cpu_run_trampoline(cpu, 0x00437612u);
L_00437612: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00437615: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00439c10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00439c10u: goto L_00439c10;
        case 0x00439c23u: goto L_00439c23;
        case 0x00439c28u: goto L_00439c28;
        case 0x00439c31u: goto L_00439c31;
        case 0x00439c38u: goto L_00439c38;
        case 0x00439c40u: goto L_00439c40;
        case 0x00439c45u: goto L_00439c45;
        case 0x00439c55u: goto L_00439c55;
        case 0x00439c5au: goto L_00439c5a;
        case 0x00439c71u: goto L_00439c71;
        case 0x00439c77u: goto L_00439c77;
        case 0x00439ca1u: goto L_00439ca1;
        case 0x00439cbdu: goto L_00439cbd;
        case 0x00439cc2u: goto L_00439cc2;
        case 0x00439cc7u: goto L_00439cc7;
        case 0x00439cccu: goto L_00439ccc;
        case 0x00439cceu: goto L_00439cce;
        case 0x00439cd3u: goto L_00439cd3;
        case 0x00439cdau: goto L_00439cda;
        case 0x00439ce0u: goto L_00439ce0;
        case 0x00439ceau: goto L_00439cea;
        case 0x00439cefu: goto L_00439cef;
        case 0x00439d08u: goto L_00439d08;
        case 0x00439d0du: goto L_00439d0d;
        case 0x00439d0fu: goto L_00439d0f;
        case 0x00439d14u: goto L_00439d14;
        case 0x00439d19u: goto L_00439d19;
        default: cpu->eip = entry_eip; return;
    }
L_00439c10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xf4u)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00439c1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439c23u;
        fn_00420b50(cpu, 0x00420b50u);
        if (__builtin_expect(cpu->eip != 0x00439c23u, 0)) cpu_run_trampoline(cpu, 0x00439c23u);
L_00439c23: ;
        cpu->last_call_va = 0x00439c23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439c28u;
        fn_00439d20(cpu, 0x00439d20u);
        if (__builtin_expect(cpu->eip != 0x00439c28u, 0)) cpu_run_trampoline(cpu, 0x00439c28u);
L_00439c28: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00439d0f;
        }
L_00439c31: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00439c33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439c38u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00439c38u, 0)) cpu_run_trampoline(cpu, 0x00439c38u);
L_00439c38: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x7u));
        if (CC_NE(cpu)) {
            goto L_00439d08;
        }
L_00439c40: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00439c45;
L_00439c45: ;
        cpu->edx = (uint32_t)(0x4b6da0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->last_call_va = 0x00439c50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439c55u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x00439c55u, 0)) cpu_run_trampoline(cpu, 0x00439c55u);
L_00439c55: ;
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_00439c5a;
L_00439c5a: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff0cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x78u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab080u));
          cpu->last_call_va = 0x00439c6bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439c71u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00439c71u, 0)) cpu_run_trampoline(cpu, 0x00439c71u); }
L_00439c71: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_00439c77;
L_00439c77: ;
        cpu->edi = (uint32_t)(0x4b7f44u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff86u));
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
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        goto L_00439ca1;
L_00439ca1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        { uint32_t _t = MEM32(cpu, (0x4ab168u));
          cpu->last_call_va = 0x00439cb7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439cbdu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00439cbdu, 0)) cpu_run_trampoline(cpu, 0x00439cbdu); }
L_00439cbd: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00439cc2;
L_00439cc2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00439cce;
        }
L_00439cc7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        goto L_00439ccc;
L_00439ccc: ;
        goto L_00439d08;
L_00439cce: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        goto L_00439cd3;
L_00439cd3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab1b0u));
          cpu->last_call_va = 0x00439cd4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439cdau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00439cdau, 0)) cpu_run_trampoline(cpu, 0x00439cdau); }
L_00439cda: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_00439ce0;
L_00439ce0: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (0x4ab07cu));
          cpu->last_call_va = 0x00439ce4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439ceau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00439ceau, 0)) cpu_run_trampoline(cpu, 0x00439ceau); }
L_00439cea: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00439cef;
L_00439cef: ;
        cpu->eax = (uint32_t)(0xcccccccdu);
        op_mul32(cpu, MEM32(cpu, (0x4afa4cu)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x3u)));
        MEM32(cpu, (0x4afa4cu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        goto L_00439d08;
L_00439d08: ;
        cpu->last_call_va = 0x00439d08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d0du;
        fn_0043a610(cpu, 0x0043a610u);
        if (__builtin_expect(cpu->eip != 0x00439d0du, 0)) cpu_run_trampoline(cpu, 0x00439d0du);
L_00439d0d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00439d0f: ;
        cpu->last_call_va = 0x00439d0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d14u;
        fn_004302c0(cpu, 0x004302c0u);
        if (__builtin_expect(cpu->eip != 0x00439d14u, 0)) cpu_run_trampoline(cpu, 0x00439d14u);
L_00439d14: ;
        cpu->last_call_va = 0x00439d14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00439d19u;
        fn_0043a8a0(cpu, 0x0043a8a0u);
        if (__builtin_expect(cpu->eip != 0x00439d19u, 0)) cpu_run_trampoline(cpu, 0x00439d19u);
L_00439d19: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b7f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b7f0u: goto L_0043b7f0;
        case 0x0043b7feu: goto L_0043b7fe;
        default: cpu->eip = entry_eip; return;
    }
L_0043b7f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43c650u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043b7f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b7feu;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0043b7feu, 0)) cpu_run_trampoline(cpu, 0x0043b7feu);
L_0043b7fe: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c5a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c5a0u: goto L_0043c5a0;
        case 0x0043c5a7u: goto L_0043c5a7;
        case 0x0043c5aau: goto L_0043c5aa;
        case 0x0043c5b1u: goto L_0043c5b1;
        case 0x0043c5b8u: goto L_0043c5b8;
        case 0x0043c5b9u: goto L_0043c5b9;
        default: cpu->eip = entry_eip; return;
    }
L_0043c5a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043c5b9;
        }
L_0043c5a7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edi);
L_0043c5aa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c5acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c5b1u;
        fn_0043c540(cpu, 0x0043c540u);
        if (__builtin_expect(cpu->eip != 0x0043c5b1u, 0)) cpu_run_trampoline(cpu, 0x0043c5b1u);
L_0043c5b1: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0043c5aa;
        }
L_0043c5b8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0043c5b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d7f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d7f0u: goto L_0043d7f0;
        case 0x0043d800u: goto L_0043d800;
        case 0x0043d804u: goto L_0043d804;
        case 0x0043d845u: goto L_0043d845;
        default: cpu->eip = entry_eip; return;
    }
L_0043d7f0: ;
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(0xcu);
        cpu->ecx = (uint32_t)(0xcu);
        cpu->last_call_va = 0x0043d7fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d800u;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0043d800u, 0)) cpu_run_trampoline(cpu, 0x0043d800u);
L_0043d800: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d845;
        }
L_0043d804: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f69b0u))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f69a8u))));
        MEM16(cpu, (cpu->eax + 0x2u)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f69a4u))));
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f69b4u))));
        MEM16(cpu, (cpu->eax + 0x6u)) = (uint16_t)(DX(cpu));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4f69bcu))));
        MEM16(cpu, (cpu->eax + 0x8u)) = (uint16_t)(CX(cpu));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4b8e40u))));
        MEM16(cpu, (cpu->eax + 0xau)) = (uint16_t)(DX(cpu));
L_0043d845: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043ee20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043ee20u: goto L_0043ee20;
        case 0x0043ee2bu: goto L_0043ee2b;
        default: cpu->eip = entry_eip; return;
    }
L_0043ee20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6b04u)));
        cpu->last_call_va = 0x0043ee26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043ee2bu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0043ee2bu, 0)) cpu_run_trampoline(cpu, 0x0043ee2bu);
L_0043ee2b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6ad0u)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_00440280(CPU* cpu, uint32_t entry_eip) {
L_00440280: ;
        { uint32_t _a = (0x4f6e78u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffbu)); MEM16(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00443f00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00443f00u: goto L_00443f00;
        case 0x00443f28u: goto L_00443f28;
        case 0x00443f2cu: goto L_00443f2c;
        case 0x00443f44u: goto L_00443f44;
        case 0x00443f46u: goto L_00443f46;
        default: cpu->eip = entry_eip; return;
    }
L_00443f00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4cc9d0u))));
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x5cu))));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00443f23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443f28u;
        fn_00405490(cpu, 0x00405490u);
        if (__builtin_expect(cpu->eip != 0x00443f28u, 0)) cpu_run_trampoline(cpu, 0x00443f28u);
L_00443f28: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00443f46;
        }
L_00443f2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00443f3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00443f44u;
        fn_0042c000(cpu, 0x0042c000u);
        if (__builtin_expect(cpu->eip != 0x00443f44u, 0)) cpu_run_trampoline(cpu, 0x00443f44u);
L_00443f44: ;
        cpu->edi = (uint32_t)(cpu->eax);
L_00443f46: ;
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x5cu)) = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445ed0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445ed0u: goto L_00445ed0;
        case 0x00446310u: goto L_00446310;
        case 0x00446335u: goto L_00446335;
        case 0x00446347u: goto L_00446347;
        case 0x00446357u: goto L_00446357;
        case 0x00446366u: goto L_00446366;
        case 0x00446424u: goto L_00446424;
        default: cpu->eip = entry_eip; return;
    }
L_00445ed0: ;
        cpu->ecx = (uint32_t)(0x4f7260u);
        goto L_00446310;
L_00446310: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9ac2u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00446330u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446335u;
        fn_0044c5a0(cpu, 0x0044c5a0u);
        if (__builtin_expect(cpu->eip != 0x00446335u, 0)) cpu_run_trampoline(cpu, 0x00446335u);
L_00446335: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x244u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00446342u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446347u;
        fn_0044bee0(cpu, 0x0044bee0u);
        if (__builtin_expect(cpu->eip != 0x00446347u, 0)) cpu_run_trampoline(cpu, 0x00446347u);
L_00446347: ;
        SET_BL(cpu, (uint8_t)(0x1u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x260u));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(BL(cpu));
        cpu->last_call_va = 0x00446352u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446357u;
        fn_0044bee0(cpu, 0x0044bee0u);
        if (__builtin_expect(cpu->eip != 0x00446357u, 0)) cpu_run_trampoline(cpu, 0x00446357u);
L_00446357: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x27cu));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x2u);
        cpu->last_call_va = 0x00446361u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446366u;
        fn_0044bee0(cpu, 0x0044bee0u);
        if (__builtin_expect(cpu->eip != 0x00446366u, 0)) cpu_run_trampoline(cpu, 0x00446366u);
L_00446366: ;
        cpu->ecx = (uint32_t)(0x46u);
        cpu->eax = (uint32_t)(0x3a5u);
        MEM32(cpu, (cpu->esi + 0x124u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x140u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x248u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x128u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x144u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x24cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(0x2000u);
        MEM32(cpu, (cpu->esi + 0x264u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x280u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x4f72b4u);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(0x3u);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ab340u);
        MEM8(cpu, (cpu->esi + 0x6du)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x104u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x14u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(0x1eu);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x8u);
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(0x32u);
        MEM8(cpu, (cpu->esi + 0x12cu)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x148u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x149u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x250u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x251u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x26cu)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x26du)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x268u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x288u)) = (uint8_t)(BL(cpu));
        MEM8(cpu, (cpu->esi + 0x289u)) = (uint8_t)(BL(cpu));
        MEM32(cpu, (cpu->esi + 0x284u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044641fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446424u;
        fn_0044f300(cpu, 0x0044f300u);
        if (__builtin_expect(cpu->eip != 0x00446424u, 0)) cpu_run_trampoline(cpu, 0x00446424u);
L_00446424: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446c30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446c30u: goto L_00446c30;
        case 0x00446c43u: goto L_00446c43;
        case 0x00446c52u: goto L_00446c52;
        case 0x00446c55u: goto L_00446c55;
        case 0x00446c5eu: goto L_00446c5e;
        case 0x00446c63u: goto L_00446c63;
        case 0x00446c68u: goto L_00446c68;
        case 0x00446c6du: goto L_00446c6d;
        case 0x00446c72u: goto L_00446c72;
        case 0x00446c7au: goto L_00446c7a;
        case 0x00446c81u: goto L_00446c81;
        case 0x00446c9au: goto L_00446c9a;
        case 0x00446caau: goto L_00446caa;
        case 0x00446caeu: goto L_00446cae;
        case 0x00446cb0u: goto L_00446cb0;
        case 0x00446cbbu: goto L_00446cbb;
        case 0x00446cd7u: goto L_00446cd7;
        case 0x00446cf6u: goto L_00446cf6;
        case 0x00446cfdu: goto L_00446cfd;
        case 0x00446d01u: goto L_00446d01;
        case 0x00446d06u: goto L_00446d06;
        case 0x00446d0cu: goto L_00446d0c;
        case 0x00446d1eu: goto L_00446d1e;
        case 0x00446d20u: goto L_00446d20;
        case 0x00446d29u: goto L_00446d29;
        case 0x00446d31u: goto L_00446d31;
        case 0x00446d36u: goto L_00446d36;
        case 0x00446d3fu: goto L_00446d3f;
        case 0x00446d44u: goto L_00446d44;
        case 0x00446d48u: goto L_00446d48;
        case 0x00446d50u: goto L_00446d50;
        case 0x00446d54u: goto L_00446d54;
        case 0x00446d59u: goto L_00446d59;
        case 0x00446d5eu: goto L_00446d5e;
        case 0x00446d66u: goto L_00446d66;
        case 0x00446d6eu: goto L_00446d6e;
        case 0x00446d81u: goto L_00446d81;
        case 0x00446d8du: goto L_00446d8d;
        case 0x00446da3u: goto L_00446da3;
        case 0x00446da8u: goto L_00446da8;
        case 0x00446dd1u: goto L_00446dd1;
        case 0x00446dd8u: goto L_00446dd8;
        case 0x00446deeu: goto L_00446dee;
        case 0x00446e00u: goto L_00446e00;
        case 0x00446e0au: goto L_00446e0a;
        case 0x00446e13u: goto L_00446e13;
        case 0x00446e1au: goto L_00446e1a;
        case 0x00446e2cu: goto L_00446e2c;
        case 0x00446e41u: goto L_00446e41;
        case 0x00446e46u: goto L_00446e46;
        case 0x00446e49u: goto L_00446e49;
        case 0x00446e59u: goto L_00446e59;
        case 0x00446e65u: goto L_00446e65;
        case 0x00446e6fu: goto L_00446e6f;
        case 0x00446e77u: goto L_00446e77;
        case 0x00446e80u: goto L_00446e80;
        case 0x00446e85u: goto L_00446e85;
        case 0x00446e8eu: goto L_00446e8e;
        case 0x00446e9au: goto L_00446e9a;
        case 0x00446e9fu: goto L_00446e9f;
        case 0x00446ea7u: goto L_00446ea7;
        case 0x00446eacu: goto L_00446eac;
        case 0x00446eb8u: goto L_00446eb8;
        case 0x00446ebcu: goto L_00446ebc;
        case 0x00446ebdu: goto L_00446ebd;
        case 0x00446ec7u: goto L_00446ec7;
        case 0x00446ecbu: goto L_00446ecb;
        case 0x00446eecu: goto L_00446eec;
        case 0x00446ef6u: goto L_00446ef6;
        case 0x00446f00u: goto L_00446f00;
        case 0x00446f0au: goto L_00446f0a;
        case 0x00446f14u: goto L_00446f14;
        case 0x00446f24u: goto L_00446f24;
        case 0x00446f2du: goto L_00446f2d;
        case 0x00446f39u: goto L_00446f39;
        case 0x00446f43u: goto L_00446f43;
        case 0x00446f4du: goto L_00446f4d;
        case 0x00446f52u: goto L_00446f52;
        case 0x00446f5bu: goto L_00446f5b;
        case 0x00446f64u: goto L_00446f64;
        case 0x00446f70u: goto L_00446f70;
        case 0x00446f82u: goto L_00446f82;
        case 0x00446f8au: goto L_00446f8a;
        case 0x00446f8fu: goto L_00446f8f;
        case 0x00446f9bu: goto L_00446f9b;
        case 0x00446fa0u: goto L_00446fa0;
        case 0x00446fadu: goto L_00446fad;
        case 0x00446fb1u: goto L_00446fb1;
        case 0x00446fb7u: goto L_00446fb7;
        case 0x00446fb9u: goto L_00446fb9;
        case 0x00446fcdu: goto L_00446fcd;
        case 0x00446fd6u: goto L_00446fd6;
        case 0x00446fdeu: goto L_00446fde;
        case 0x00447023u: goto L_00447023;
        case 0x0044702bu: goto L_0044702b;
        case 0x00447052u: goto L_00447052;
        case 0x0044706eu: goto L_0044706e;
        case 0x0044708au: goto L_0044708a;
        case 0x004470a6u: goto L_004470a6;
        case 0x004470c2u: goto L_004470c2;
        case 0x004470d0u: goto L_004470d0;
        case 0x004470d8u: goto L_004470d8;
        case 0x004470ddu: goto L_004470dd;
        case 0x004470e7u: goto L_004470e7;
        case 0x004470f0u: goto L_004470f0;
        case 0x004470f8u: goto L_004470f8;
        case 0x004470fdu: goto L_004470fd;
        case 0x00447107u: goto L_00447107;
        case 0x00447113u: goto L_00447113;
        case 0x0044711fu: goto L_0044711f;
        case 0x00447124u: goto L_00447124;
        case 0x0044712eu: goto L_0044712e;
        case 0x00447138u: goto L_00447138;
        case 0x00447144u: goto L_00447144;
        case 0x00447148u: goto L_00447148;
        case 0x0044714eu: goto L_0044714e;
        case 0x0044715eu: goto L_0044715e;
        case 0x00447170u: goto L_00447170;
        case 0x00447175u: goto L_00447175;
        case 0x0044717eu: goto L_0044717e;
        case 0x00447183u: goto L_00447183;
        case 0x00447197u: goto L_00447197;
        case 0x0044719bu: goto L_0044719b;
        case 0x004471a2u: goto L_004471a2;
        case 0x004471a7u: goto L_004471a7;
        case 0x004471acu: goto L_004471ac;
        case 0x004471afu: goto L_004471af;
        case 0x004471c1u: goto L_004471c1;
        case 0x004471c8u: goto L_004471c8;
        case 0x004471cfu: goto L_004471cf;
        case 0x004471e7u: goto L_004471e7;
        case 0x004471f9u: goto L_004471f9;
        case 0x0044720eu: goto L_0044720e;
        case 0x00447213u: goto L_00447213;
        case 0x0044721du: goto L_0044721d;
        case 0x00447232u: goto L_00447232;
        case 0x00447237u: goto L_00447237;
        default: cpu->eip = entry_eip; return;
    }
L_00446c30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00446c3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446c43u;
        fn_0044e330(cpu, 0x0044e330u);
        if (__builtin_expect(cpu->eip != 0x00446c43u, 0)) cpu_run_trampoline(cpu, 0x00446c43u);
L_00446c43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541074u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        if (CC_E(cpu)) {
            goto L_00446d29;
        }
L_00446c52: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446c5e;
        }
L_00446c55: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446c5e: ;
        cpu->last_call_va = 0x00446c5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446c63u;
        fn_004474a0(cpu, 0x004474a0u);
        if (__builtin_expect(cpu->eip != 0x00446c63u, 0)) cpu_run_trampoline(cpu, 0x00446c63u);
L_00446c63: ;
        cpu->last_call_va = 0x00446c63u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446c68u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00446c68u, 0)) cpu_run_trampoline(cpu, 0x00446c68u);
L_00446c68: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00446c72;
        }
L_00446c6d: ;
        cpu->last_call_va = 0x00446c6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446c72u;
        fn_004487b0(cpu, 0x004487b0u);
        if (__builtin_expect(cpu->eip != 0x00446c72u, 0)) cpu_run_trampoline(cpu, 0x00446c72u);
L_00446c72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b2410u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446cd7;
        }
L_00446c7a: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00446d20;
        }
L_00446c81: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551b1cu)));
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0xffffffffu);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x541074u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00446cb0;
        }
L_00446c9a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f7928u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00446ca5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446caau;
        fn_00447430(cpu, 0x00447430u);
        if (__builtin_expect(cpu->eip != 0x00446caau, 0)) cpu_run_trampoline(cpu, 0x00446caau);
L_00446caa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446d20;
        }
L_00446cae: ;
        goto L_00446cbb;
L_00446cb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x53ec20u)));
        cpu->last_call_va = 0x00446cb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446cbbu;
        fn_00447380(cpu, 0x00447380u);
        if (__builtin_expect(cpu->eip != 0x00446cbbu, 0)) cpu_run_trampoline(cpu, 0x00446cbbu);
L_00446cbb: ;
        { uint32_t _a = (0x4f2540u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        MEM32(cpu, (0x4f9938u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x541068u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446cd7: ;
        MEM32(cpu, (0x541074u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x4b2410u)) = (uint32_t)(0xffffffffu);
        cpu->ebx = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(0x503de4u);
        cpu->esi = (uint32_t)(0x551b7cu);
L_00446cf6: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00446cf8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446cfdu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x00446cfdu, 0)) cpu_run_trampoline(cpu, 0x00446cfdu);
L_00446cfd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00446d0c;
        }
L_00446d01: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00446d0c;
        }
L_00446d06: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(0x0u);
L_00446d0c: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00446cf6;
        }
L_00446d1e: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_00446d20: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446d29: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00446d2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446d31u;
        fn_004474a0(cpu, 0x004474a0u);
        if (__builtin_expect(cpu->eip != 0x00446d31u, 0)) cpu_run_trampoline(cpu, 0x00446d31u);
L_00446d31: ;
        cpu->last_call_va = 0x00446d31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446d36u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00446d36u, 0)) cpu_run_trampoline(cpu, 0x00446d36u);
L_00446d36: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00446e80;
        }
L_00446d3f: ;
        cpu->last_call_va = 0x00446d3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446d44u;
        fn_00447320(cpu, 0x00447320u);
        if (__builtin_expect(cpu->eip != 0x00446d44u, 0)) cpu_run_trampoline(cpu, 0x00446d44u);
L_00446d44: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00446d54;
        }
L_00446d48: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f7230u)), (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00446d54;
        }
L_00446d50: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        goto L_00446d59;
L_00446d54: ;
        cpu->esi = (uint32_t)(0x1u);
L_00446d59: ;
        cpu->last_call_va = 0x00446d59u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446d5eu;
        fn_004489e0(cpu, 0x004489e0u);
        if (__builtin_expect(cpu->eip != 0x00446d5eu, 0)) cpu_run_trampoline(cpu, 0x00446d5eu);
L_00446d5e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00446e6f;
        }
L_00446d66: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00446e6f;
        }
L_00446d6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7920u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00446e6f;
        }
L_00446d81: ;
        op_cmp32(cpu, MEM32(cpu, (0x4f7230u)), (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00446e2c;
        }
L_00446d8d: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(0x51fcu);
        cpu->eax = (uint32_t)(0x5515abu);
        cpu->edx = (uint32_t)(0x551b7cu);
L_00446da3: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00446dd8;
        }
L_00446da8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x52a70cu)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x6u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(0x20u);
        cpu->esi = (uint32_t)((cpu->edi + (cpu->esi * 2u) + 0x4f9a00u));
        cpu->edi = (uint32_t)(cpu->eax);
        op_rep_movsd(cpu);
        op_movsw(cpu);
        op_movsb(cpu);
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00446dd8;
        }
L_00446dd1: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x0u);
L_00446dd8: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5cu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x51fcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00446da3;
        }
L_00446dee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x52a70cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xa0u));
        MEM32(cpu, (0x52a70cu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00446e0a;
        }
L_00446e00: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0xa0u)));
        MEM32(cpu, (0x52a70cu)) = (uint32_t)(cpu->eax);
L_00446e0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7230u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00446e59;
        }
L_00446e13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446e59;
        }
L_00446e1a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7230u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (0x4f7230u)) = (uint32_t)(cpu->eax);
        goto L_00446d3f;
L_00446e2c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7230u)));
        cpu->ecx = (uint32_t)(0x5515abu);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x4f7230u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(0x551b7cu);
L_00446e41: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00446e49;
        }
L_00446e46: ;
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(0x0u);
L_00446e49: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x83u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00446e41;
        }
L_00446e59: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00446e60u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446e65u;
        fn_004487b0(cpu, 0x004487b0u);
        if (__builtin_expect(cpu->eip != 0x00446e65u, 0)) cpu_run_trampoline(cpu, 0x00446e65u);
L_00446e65: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446e6f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00446e72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446e77u;
        fn_004487b0(cpu, 0x004487b0u);
        if (__builtin_expect(cpu->eip != 0x00446e77u, 0)) cpu_run_trampoline(cpu, 0x00446e77u);
L_00446e77: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446e80: ;
        cpu->last_call_va = 0x00446e80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446e85u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00446e85u, 0)) cpu_run_trampoline(cpu, 0x00446e85u);
L_00446e85: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00446f4d;
        }
L_00446e8e: ;
        op_cmp32(cpu, MEM32(cpu, (0x551b1cu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00446f24;
        }
L_00446e9a: ;
        cpu->last_call_va = 0x00446e9au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446e9fu;
        fn_00445f90(cpu, 0x00445f90u);
        if (__builtin_expect(cpu->eip != 0x00446e9fu, 0)) cpu_run_trampoline(cpu, 0x00446e9fu);
L_00446e9f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00447237;
        }
L_00446ea7: ;
        cpu->last_call_va = 0x00446ea7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446eacu;
        fn_00445f20(cpu, 0x00445f20u);
        if (__builtin_expect(cpu->eip != 0x00446eacu, 0)) cpu_run_trampoline(cpu, 0x00446eacu);
L_00446eac: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(0x551b7cu);
        cpu->edx = (uint32_t)(0x1u);
L_00446eb8: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00446ebd;
        }
L_00446ebc: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
L_00446ebd: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00446eb8;
        }
L_00446ec7: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00446f00;
        }
L_00446ecb: ;
        MEM32(cpu, (0x4b91e8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b91ecu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(0x1eu);
        MEM32(cpu, (0x4b91f4u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00446ee7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446eecu;
        fn_00447250(cpu, 0x00447250u);
        if (__builtin_expect(cpu->eip != 0x00446eecu, 0)) cpu_run_trampoline(cpu, 0x00446eecu);
L_00446eec: ;
        cpu->ecx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x00446ef1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446ef6u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x00446ef6u, 0)) cpu_run_trampoline(cpu, 0x00446ef6u);
L_00446ef6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446f00: ;
        cpu->ecx = (uint32_t)(0x4f7418u);
        cpu->last_call_va = 0x00446f05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f0au;
        fn_0044c3b0(cpu, 0x0044c3b0u);
        if (__builtin_expect(cpu->eip != 0x00446f0au, 0)) cpu_run_trampoline(cpu, 0x00446f0au);
L_00446f0a: ;
        cpu->ecx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x00446f0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f14u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x00446f14u, 0)) cpu_run_trampoline(cpu, 0x00446f14u);
L_00446f14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (0x52a6b8u)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446f24: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00446f28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f2du;
        fn_00449250(cpu, 0x00449250u);
        if (__builtin_expect(cpu->eip != 0x00446f2du, 0)) cpu_run_trampoline(cpu, 0x00446f2du);
L_00446f2d: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(0x24u);
        cpu->last_call_va = 0x00446f34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f39u;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x00446f39u, 0)) cpu_run_trampoline(cpu, 0x00446f39u);
L_00446f39: ;
        cpu->ecx = (uint32_t)(0x4u);
        cpu->last_call_va = 0x00446f3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f43u;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x00446f43u, 0)) cpu_run_trampoline(cpu, 0x00446f43u);
L_00446f43: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00446f4d: ;
        cpu->last_call_va = 0x00446f4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f52u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00446f52u, 0)) cpu_run_trampoline(cpu, 0x00446f52u);
L_00446f52: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_NE(cpu)) {
            goto L_00447232;
        }
L_00446f5b: ;
        op_cmp32(cpu, MEM32(cpu, (0x52a6b8u)), (uint32_t)(0x1eu));
        if (CC_GE(cpu)) {
            goto L_00446f70;
        }
L_00446f64: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00446f6bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f70u;
        fn_0044e0f0(cpu, 0x0044e0f0u);
        if (__builtin_expect(cpu->eip != 0x00446f70u, 0)) cpu_run_trampoline(cpu, 0x00446f70u);
L_00446f70: ;
        cpu->esi = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(0x4febf4u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(0x551b7cu);
L_00446f82: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x551e5cu));
        if (CC_GE(cpu)) {
            goto L_00446fcd;
        }
L_00446f8a: ;
        cpu->last_call_va = 0x00446f8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446f8fu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00446f8fu, 0)) cpu_run_trampoline(cpu, 0x00446f8fu);
L_00446f8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446fb9;
        }
L_00446f9b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00446fb9;
        }
L_00446fa0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f7418u);
        cpu->last_call_va = 0x00446fa8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446fadu;
        fn_0044c440(cpu, 0x0044c440u);
        if (__builtin_expect(cpu->eip != 0x00446fadu, 0)) cpu_run_trampoline(cpu, 0x00446fadu);
L_00446fad: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00446fb7;
        }
L_00446fb1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(0x1eu));
        if (CC_GE(cpu)) {
            goto L_00446fb9;
        }
L_00446fb7: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00446fb9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x5cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x51fcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00446f82;
        }
L_00446fcd: ;
        op_cmp32(cpu, MEM32(cpu, (0x52a6b8u)), (uint32_t)(0x3cu));
        if (CC_G(cpu)) {
            goto L_00446fde;
        }
L_00446fd6: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044721d;
        }
L_00446fde: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20019u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ab588u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000002u);
        MEM32(cpu, (0x541050u)) = (uint32_t)(0x1u);
        MEM32(cpu, (0x4b91e8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b91ecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(0x1f4u);
        MEM32(cpu, (0x4b91f4u)) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab004u));
          cpu->last_call_va = 0x0044701du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447023u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447023u, 0)) cpu_run_trampoline(cpu, 0x00447023u); }
L_00447023: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044714e;
        }
L_0044702b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4ab008u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x541050u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93d0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00447050u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447052u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00447052u, 0)) cpu_run_trampoline(cpu, 0x00447052u); }
L_00447052: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b91e8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93c4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x0044706cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044706eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044706eu, 0)) cpu_run_trampoline(cpu, 0x0044706eu); }
L_0044706e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b91ecu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93b8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x00447088u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044708au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044708au, 0)) cpu_run_trampoline(cpu, 0x0044708au); }
L_0044708a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b91f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93b0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x004470a4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004470a6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004470a6u, 0)) cpu_run_trampoline(cpu, 0x004470a6u); }
L_004470a6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b91f4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b93a4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        { uint32_t _t = cpu->esi;
          cpu->last_call_va = 0x004470c0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004470c2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004470c2u, 0)) cpu_run_trampoline(cpu, 0x004470c2u); }
L_004470c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91e8u)));
        cpu->ecx = (uint32_t)(0x8u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004470d8;
        }
L_004470d0: ;
        MEM32(cpu, (0x4b91e8u)) = (uint32_t)(cpu->ecx);
        goto L_004470e7;
L_004470d8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_004470e7;
        }
L_004470dd: ;
        MEM32(cpu, (0x4b91e8u)) = (uint32_t)(0x1u);
L_004470e7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91ecu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_004470f8;
        }
L_004470f0: ;
        MEM32(cpu, (0x4b91ecu)) = (uint32_t)(cpu->ecx);
        goto L_00447107;
L_004470f8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_GE(cpu)) {
            goto L_00447107;
        }
L_004470fd: ;
        MEM32(cpu, (0x4b91ecu)) = (uint32_t)(0x1u);
L_00447107: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91f0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xbb8u));
        if (CC_LE(cpu)) {
            goto L_0044711f;
        }
L_00447113: ;
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(0xbb8u);
        goto L_0044712e;
L_0044711f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1eu));
        if (CC_GE(cpu)) {
            goto L_0044712e;
        }
L_00447124: ;
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(0x1eu);
L_0044712e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b91f4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x64u));
        if (CC_LE(cpu)) {
            goto L_00447144;
        }
L_00447138: ;
        MEM32(cpu, (0x4b91f4u)) = (uint32_t)(0x64u);
        goto L_0044714e;
L_00447144: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0044714e;
        }
L_00447148: ;
        MEM32(cpu, (0x4b91f4u)) = (uint32_t)(cpu->ebx);
L_0044714e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x541050u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004471f9;
        }
L_0044715e: ;
        cpu->ebx = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(0x4febf4u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(0x551b7cu);
L_00447170: ;
        cpu->last_call_va = 0x00447170u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447175u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00447175u, 0)) cpu_run_trampoline(cpu, 0x00447175u);
L_00447175: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004471af;
        }
L_0044717e: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004471af;
        }
L_00447183: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(0x4f7418u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00447192u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447197u;
        fn_0044c440(cpu, 0x0044c440u);
        if (__builtin_expect(cpu->eip != 0x00447197u, 0)) cpu_run_trampoline(cpu, 0x00447197u);
L_00447197: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004471af;
        }
L_0044719b: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044719du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004471a2u;
        fn_0044c220(cpu, 0x0044c220u);
        if (__builtin_expect(cpu->eip != 0x004471a2u, 0)) cpu_run_trampoline(cpu, 0x004471a2u);
L_004471a2: ;
        cpu->last_call_va = 0x004471a2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004471a7u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x004471a7u, 0)) cpu_run_trampoline(cpu, 0x004471a7u);
L_004471a7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u))));
        if (CC_LE(cpu)) {
            goto L_004471af;
        }
L_004471ac: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_004471af: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x51fcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_00447170;
        }
L_004471c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004471cf;
        }
L_004471c8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x28u);
L_004471cf: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab320u)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004471e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004471e7u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x004471e7u, 0)) cpu_run_trampoline(cpu, 0x004471e7u);
L_004471e7: ;
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(0x4b91e8u);
        MEM32(cpu, (0x4b91f0u)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004471f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004471f9u;
        fn_0044a690(cpu, 0x0044a690u);
        if (__builtin_expect(cpu->eip != 0x004471f9u, 0)) cpu_run_trampoline(cpu, 0x004471f9u);
L_004471f9: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b91e8u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x37u);
        cpu->last_call_va = 0x00447209u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044720eu;
        fn_00445fe0(cpu, 0x00445fe0u);
        if (__builtin_expect(cpu->eip != 0x0044720eu, 0)) cpu_run_trampoline(cpu, 0x0044720eu);
L_0044720e: ;
        cpu->last_call_va = 0x0044720eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447213u;
        fn_00447250(cpu, 0x00447250u);
        if (__builtin_expect(cpu->eip != 0x00447213u, 0)) cpu_run_trampoline(cpu, 0x00447213u);
L_00447213: ;
        cpu->ecx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x00447218u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044721du;
        fn_00445f00(cpu, 0x00445f00u);
        if (__builtin_expect(cpu->eip != 0x0044721du, 0)) cpu_run_trampoline(cpu, 0x0044721du);
L_0044721d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x52a6b8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (0x52a6b8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00447232: ;
        cpu->last_call_va = 0x00447232u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00447237u;
        fn_00445f10(cpu, 0x00445f10u);
        if (__builtin_expect(cpu->eip != 0x00447237u, 0)) cpu_run_trampoline(cpu, 0x00447237u);
L_00447237: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449640(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449640u: goto L_00449640;
        case 0x0044964bu: goto L_0044964b;
        default: cpu->eip = entry_eip; return;
    }
L_00449640: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x52a710u);
        cpu->last_call_va = 0x00449646u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044964bu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x0044964bu, 0)) cpu_run_trampoline(cpu, 0x0044964bu);
L_0044964b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044af90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044af90u: goto L_0044af90;
        case 0x0044afbfu: goto L_0044afbf;
        case 0x0044afd0u: goto L_0044afd0;
        default: cpu->eip = entry_eip; return;
    }
L_0044af90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9b98u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044afbau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044afbfu;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044afbfu, 0)) cpu_run_trampoline(cpu, 0x0044afbfu);
L_0044afbf: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044afcbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044afd0u;
        fn_0044f4f0(cpu, 0x0044f4f0u);
        if (__builtin_expect(cpu->eip != 0x0044afd0u, 0)) cpu_run_trampoline(cpu, 0x0044afd0u);
L_0044afd0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b930(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b930u: goto L_0044b930;
        case 0x0044b938u: goto L_0044b938;
        default: cpu->eip = entry_eip; return;
    }
L_0044b930: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b933u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b938u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044b938u, 0)) cpu_run_trampoline(cpu, 0x0044b938u);
L_0044b938: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_CL(cpu, (uint8_t)(0x1u));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x4u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0xeu)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x8u);
        MEM8(cpu, (cpu->esi + 0xcu)) = (uint8_t)(CL(cpu));
        MEM8(cpu, (cpu->esi + 0xdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044c340(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c340u: goto L_0044c340;
        case 0x0044c348u: goto L_0044c348;
        default: cpu->eip = entry_eip; return;
    }
L_0044c340: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044c343u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c348u;
        fn_0044f970(cpu, 0x0044f970u);
        if (__builtin_expect(cpu->eip != 0x0044c348u, 0)) cpu_run_trampoline(cpu, 0x0044c348u);
L_0044c348: ;
        MEM16(cpu, (cpu->esi + 0x4u)) = (uint16_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044d480(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d480u: goto L_0044d480;
        case 0x0044d4a4u: goto L_0044d4a4;
        case 0x0044d4b3u: goto L_0044d4b3;
        default: cpu->eip = entry_eip; return;
    }
L_0044d480: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->ecx + 0x1d0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)((cpu->eax + 0x8u));
        cpu->esi = (uint32_t)((cpu->ebx + 0x8u));
        cpu->ecx = (uint32_t)(0x14u);
        op_rep_movsd(cpu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044d49fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d4a4u;
        fn_0044f540(cpu, 0x0044f540u);
        if (__builtin_expect(cpu->eip != 0x0044d4a4u, 0)) cpu_run_trampoline(cpu, 0x0044d4a4u);
L_0044d4a4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->eax + 0x4u));
        cpu->last_call_va = 0x0044d4aeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d4b3u;
        fn_0044f540(cpu, 0x0044f540u);
        if (__builtin_expect(cpu->eip != 0x0044d4b3u, 0)) cpu_run_trampoline(cpu, 0x0044d4b3u);
L_0044d4b3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e070u: goto L_0044e070;
        case 0x0044e07eu: goto L_0044e07e;
        case 0x0044e08bu: goto L_0044e08b;
        case 0x0044e08fu: goto L_0044e08f;
        case 0x0044e090u: goto L_0044e090;
        case 0x0044e09cu: goto L_0044e09c;
        case 0x0044e0a2u: goto L_0044e0a2;
        case 0x0044e0a5u: goto L_0044e0a5;
        case 0x0044e0b4u: goto L_0044e0b4;
        case 0x0044e0b8u: goto L_0044e0b8;
        case 0x0044e0bbu: goto L_0044e0bb;
        case 0x0044e0ceu: goto L_0044e0ce;
        case 0x0044e0d9u: goto L_0044e0d9;
        case 0x0044e0e4u: goto L_0044e0e4;
        case 0x0044e0e8u: goto L_0044e0e8;
        case 0x0044e0e9u: goto L_0044e0e9;
        default: cpu->eip = entry_eip; return;
    }
L_0044e070: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x104u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044e0e9;
        }
L_0044e07e: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x100u));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0044e086u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e08bu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044e08bu, 0)) cpu_run_trampoline(cpu, 0x0044e08bu);
L_0044e08b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044e0e9;
        }
L_0044e08f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
L_0044e090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)((cpu->edi + 0x100u));
        cpu->last_call_va = 0x0044e097u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e09cu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044e09cu, 0)) cpu_run_trampoline(cpu, 0x0044e09cu);
L_0044e09c: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0044e0a5;
        }
L_0044e0a2: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        goto L_0044e0d9;
L_0044e0a5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0xd8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e0afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e0b4u;
        fn_0044b780(cpu, 0x0044b780u);
        if (__builtin_expect(cpu->eip != 0x0044e0b4u, 0)) cpu_run_trampoline(cpu, 0x0044e0b4u);
L_0044e0b4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044e0bb;
        }
L_0044e0b8: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        goto L_0044e0d9;
L_0044e0bb: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xfu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edi + 0x100u));
        cpu->last_call_va = 0x0044e0c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e0ceu;
        fn_0044bb80(cpu, 0x0044bb80u);
        if (__builtin_expect(cpu->eip != 0x0044e0ceu, 0)) cpu_run_trampoline(cpu, 0x0044e0ceu);
L_0044e0ce: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x94u));
          cpu->last_call_va = 0x0044e0d3u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e0d9u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e0d9u, 0)) cpu_run_trampoline(cpu, 0x0044e0d9u); }
L_0044e0d9: ;
        cpu->ecx = (uint32_t)((cpu->edi + 0x100u));
        cpu->last_call_va = 0x0044e0dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e0e4u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044e0e4u, 0)) cpu_run_trampoline(cpu, 0x0044e0e4u);
L_0044e0e4: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044e090;
        }
L_0044e0e8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0044e0e9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044eee0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044eee0u: goto L_0044eee0;
        case 0x0044eeeeu: goto L_0044eeee;
        case 0x0044eef3u: goto L_0044eef3;
        case 0x0044ef01u: goto L_0044ef01;
        case 0x0044ef09u: goto L_0044ef09;
        default: cpu->eip = entry_eip; return;
    }
L_0044eee0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044eef3;
        }
L_0044eeee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044eef3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x44u));
          cpu->last_call_va = 0x0044eefeu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ef01u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044ef01u, 0)) cpu_run_trampoline(cpu, 0x0044ef01u); }
L_0044ef01: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ef04u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ef09u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044ef09u, 0)) cpu_run_trampoline(cpu, 0x0044ef09u);
L_0044ef09: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(op_neg8(cpu, AL(cpu))));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044fbb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044fbb0u: goto L_0044fbb0;
        case 0x0044fbc6u: goto L_0044fbc6;
        case 0x0044fbddu: goto L_0044fbdd;
        case 0x0044fbe0u: goto L_0044fbe0;
        case 0x0044fbe4u: goto L_0044fbe4;
        case 0x0044fbf7u: goto L_0044fbf7;
        case 0x0044fbfeu: goto L_0044fbfe;
        case 0x0044fc13u: goto L_0044fc13;
        case 0x0044fc1du: goto L_0044fc1d;
        default: cpu->eip = entry_eip; return;
    }
L_0044fbb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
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
            goto L_0044fc1d;
        }
L_0044fbc6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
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
            goto L_0044fc1d;
        }
L_0044fbdd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0044fbe0: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0044fbfe;
        }
L_0044fbe4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        SET_BL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        SET_BL(cpu, (uint8_t)(op_neg8(cpu, BL(cpu))));
        cpu->ebx = (uint32_t)(op_sbb32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044fbe0;
        }
L_0044fbf7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044fbfe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0044fc0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044fc13u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044fc13u, 0)) cpu_run_trampoline(cpu, 0x0044fc13u);
L_0044fc13: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
L_0044fc1d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004504d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004504d0u: goto L_004504d0;
        case 0x004504f2u: goto L_004504f2;
        case 0x004504f4u: goto L_004504f4;
        case 0x004504f8u: goto L_004504f8;
        case 0x004504fau: goto L_004504fa;
        case 0x00450503u: goto L_00450503;
        case 0x00450509u: goto L_00450509;
        case 0x00450513u: goto L_00450513;
        case 0x00450516u: goto L_00450516;
        case 0x0045052eu: goto L_0045052e;
        case 0x00450530u: goto L_00450530;
        case 0x00450537u: goto L_00450537;
        case 0x00450543u: goto L_00450543;
        case 0x0045054du: goto L_0045054d;
        case 0x00450552u: goto L_00450552;
        case 0x0045055eu: goto L_0045055e;
        default: cpu->eip = entry_eip; return;
    }
L_004504d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->ecx = (uint32_t)((cpu->esi + 0x9u));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((cpu->edx + 0x7u));
        if (CC_GE(cpu)) {
            goto L_004504f4;
        }
L_004504f2: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_004504f4: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_004504fa;
        }
L_004504f8: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_004504fa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00450509;
        }
L_00450503: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00450509: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00450516;
        }
L_00450513: ;
        cpu->ebx = (uint32_t)((cpu->ecx + 0xffffffffu));
L_00450516: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edi * 2u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        if (CC_GE(cpu)) {
            goto L_0045055e;
        }
L_0045052e: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
L_00450530: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_00450552;
        }
L_00450537: ;
        cpu->edx = (uint32_t)((cpu->esi + (cpu->esi * 4u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->eax * 4u) + 0x1cu));
L_00450543: ;
        { uint32_t _a = (cpu->eax + 0x1u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xefu)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00450543;
        }
L_0045054d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00450552: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->edi = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        if (CC_NE(cpu)) {
            goto L_00450530;
        }
L_0045055e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00452070(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00452070u: goto L_00452070;
        case 0x00452091u: goto L_00452091;
        case 0x004520a3u: goto L_004520a3;
        case 0x004520b4u: goto L_004520b4;
        case 0x004520d8u: goto L_004520d8;
        case 0x004520dcu: goto L_004520dc;
        case 0x004520e6u: goto L_004520e6;
        case 0x004520f2u: goto L_004520f2;
        case 0x00452101u: goto L_00452101;
        case 0x0045210au: goto L_0045210a;
        case 0x0045213bu: goto L_0045213b;
        case 0x00452149u: goto L_00452149;
        case 0x00452157u: goto L_00452157;
        case 0x00452166u: goto L_00452166;
        case 0x00452174u: goto L_00452174;
        case 0x00452188u: goto L_00452188;
        case 0x00452192u: goto L_00452192;
        case 0x00452196u: goto L_00452196;
        case 0x004521a0u: goto L_004521a0;
        case 0x004521a8u: goto L_004521a8;
        case 0x004521aeu: goto L_004521ae;
        case 0x004521b1u: goto L_004521b1;
        case 0x004521c3u: goto L_004521c3;
        case 0x004521c7u: goto L_004521c7;
        case 0x004521d0u: goto L_004521d0;
        case 0x004521dau: goto L_004521da;
        case 0x004521eau: goto L_004521ea;
        case 0x004521fau: goto L_004521fa;
        case 0x004521feu: goto L_004521fe;
        case 0x00452202u: goto L_00452202;
        case 0x0045220cu: goto L_0045220c;
        case 0x00452214u: goto L_00452214;
        case 0x0045221au: goto L_0045221a;
        case 0x0045221du: goto L_0045221d;
        case 0x00452224u: goto L_00452224;
        case 0x0045222au: goto L_0045222a;
        case 0x00452232u: goto L_00452232;
        case 0x0045223cu: goto L_0045223c;
        case 0x00452247u: goto L_00452247;
        case 0x00452250u: goto L_00452250;
        case 0x00452265u: goto L_00452265;
        case 0x00452269u: goto L_00452269;
        case 0x00452276u: goto L_00452276;
        case 0x00452280u: goto L_00452280;
        case 0x00452290u: goto L_00452290;
        case 0x004522a0u: goto L_004522a0;
        case 0x004522a4u: goto L_004522a4;
        case 0x004522acu: goto L_004522ac;
        case 0x004522b6u: goto L_004522b6;
        case 0x004522beu: goto L_004522be;
        case 0x004522c4u: goto L_004522c4;
        case 0x004522c7u: goto L_004522c7;
        case 0x004522ceu: goto L_004522ce;
        case 0x004522dcu: goto L_004522dc;
        case 0x004522e0u: goto L_004522e0;
        case 0x004522e8u: goto L_004522e8;
        case 0x004522f2u: goto L_004522f2;
        case 0x004522fdu: goto L_004522fd;
        case 0x00452306u: goto L_00452306;
        case 0x0045230cu: goto L_0045230c;
        case 0x00452330u: goto L_00452330;
        case 0x0045236du: goto L_0045236d;
        default: cpu->eip = entry_eip; return;
    }
L_00452070: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x20u)), (uint32_t)(0x10000u));
        if (CC_L(cpu)) {
            goto L_0045236d;
        }
L_00452091: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        MEM8(cpu, (cpu->ebp + 0xffffffffu)) = (uint8_t)(DL(cpu));
        if (CC_E(cpu)) {
            goto L_0045213b;
        }
L_004520a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004520d8;
        }
L_004520b4: ;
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
            goto L_0045213b;
        }
L_004520d8: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00452101;
        }
L_004520dc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00452101;
        }
L_004520e6: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00452101;
        }
L_004520f2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045213b;
        }
L_00452101: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0045236d;
        }
L_0045210a: ;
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
        if (CC_E(cpu)) {
            goto L_0045236d;
        }
L_0045213b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045236d;
        }
L_00452149: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1acu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045236d;
        }
L_00452157: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0045236d;
        }
L_00452166: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x208u)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_0045236d;
        }
L_00452174: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe0u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045236d;
        }
L_00452188: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00452196;
        }
L_00452192: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        goto L_004521b1;
L_00452196: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004521a8;
        }
L_004521a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        goto L_004521ae;
L_004521a8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
L_004521ae: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_004521b1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ebx, (uint32_t)(0xffffff00u));
        if (CC_LE(cpu)) {
            goto L_004521fa;
        }
L_004521c3: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_004521d0;
        }
L_004521c7: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00452224;
L_004521d0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004521ea;
        }
L_004521da: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00452224;
L_004521ea: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_00452224;
L_004521fa: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00452202;
        }
L_004521fe: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        goto L_0045221d;
L_00452202: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00452214;
        }
L_0045220c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        goto L_0045221a;
L_00452214: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
L_0045221a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
L_0045221d: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00452224: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00452232;
        }
L_0045222a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00452250;
L_00452232: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00452247;
        }
L_0045223c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00452250;
L_00452247: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00452250: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(0xffffff00u));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        if (CC_LE(cpu)) {
            goto L_004522a0;
        }
L_00452265: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_00452276;
        }
L_00452269: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_004522ce;
L_00452276: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00452290;
        }
L_00452280: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_004522ce;
L_00452290: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        goto L_004522ce;
L_004522a0: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_004522ac;
        }
L_004522a4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_004522c7;
L_004522ac: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004522be;
        }
L_004522b6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        goto L_004522c4;
L_004522be: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
L_004522c4: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)));
L_004522c7: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004522ce: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u))));
        if (CC_G(cpu)) {
            goto L_0045236d;
        }
L_004522dc: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_004522e8;
        }
L_004522e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x150u)));
        goto L_00452306;
L_004522e8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004522fd;
        }
L_004522f2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        goto L_00452306;
L_004522fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
L_00452306: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0045236d;
        }
L_0045230c: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(CL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045232bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00452330u;
        fn_0045e1d0(cpu, 0x0045e1d0u);
        if (__builtin_expect(cpu->eip != 0x00452330u, 0)) cpu_run_trampoline(cpu, 0x00452330u);
L_00452330: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1a8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1acu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi + 0x1a8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0x1acu)) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x18u))));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM16(cpu, (cpu->esi + 0x208u)) = (uint16_t)(AX(cpu));
L_0045236d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453e30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453e30u: goto L_00453e30;
        case 0x00453e4au: goto L_00453e4a;
        case 0x00453e5bu: goto L_00453e5b;
        case 0x00453e7fu: goto L_00453e7f;
        case 0x00453e83u: goto L_00453e83;
        case 0x00453e8du: goto L_00453e8d;
        case 0x00453e99u: goto L_00453e99;
        case 0x00453ea8u: goto L_00453ea8;
        case 0x00453eadu: goto L_00453ead;
        case 0x00453edau: goto L_00453eda;
        case 0x00453ee7u: goto L_00453ee7;
        case 0x00453ef3u: goto L_00453ef3;
        case 0x00453f02u: goto L_00453f02;
        case 0x00453f07u: goto L_00453f07;
        case 0x00453f2bu: goto L_00453f2b;
        case 0x00453f2fu: goto L_00453f2f;
        case 0x00453f39u: goto L_00453f39;
        case 0x00453f45u: goto L_00453f45;
        case 0x00453f54u: goto L_00453f54;
        case 0x00453f59u: goto L_00453f59;
        case 0x00453f86u: goto L_00453f86;
        case 0x00453f93u: goto L_00453f93;
        case 0x00453f9fu: goto L_00453f9f;
        case 0x00453faeu: goto L_00453fae;
        case 0x00453fb3u: goto L_00453fb3;
        case 0x00453fd7u: goto L_00453fd7;
        case 0x00453fdbu: goto L_00453fdb;
        case 0x00453fe5u: goto L_00453fe5;
        case 0x00453ff1u: goto L_00453ff1;
        case 0x00454000u: goto L_00454000;
        case 0x00454005u: goto L_00454005;
        case 0x00454032u: goto L_00454032;
        case 0x0045403eu: goto L_0045403e;
        case 0x00454045u: goto L_00454045;
        case 0x0045404au: goto L_0045404a;
        case 0x0045406eu: goto L_0045406e;
        case 0x00454090u: goto L_00454090;
        case 0x00454094u: goto L_00454094;
        case 0x0045409eu: goto L_0045409e;
        case 0x004540a6u: goto L_004540a6;
        case 0x004540acu: goto L_004540ac;
        case 0x004540afu: goto L_004540af;
        case 0x004540b8u: goto L_004540b8;
        case 0x004540c0u: goto L_004540c0;
        case 0x004540cau: goto L_004540ca;
        case 0x004540d5u: goto L_004540d5;
        case 0x004540deu: goto L_004540de;
        case 0x004540edu: goto L_004540ed;
        case 0x004540fbu: goto L_004540fb;
        case 0x00454103u: goto L_00454103;
        case 0x00454108u: goto L_00454108;
        case 0x00454112u: goto L_00454112;
        case 0x00454117u: goto L_00454117;
        case 0x0045412fu: goto L_0045412f;
        case 0x0045413du: goto L_0045413d;
        case 0x00454142u: goto L_00454142;
        case 0x00454147u: goto L_00454147;
        case 0x00454151u: goto L_00454151;
        case 0x00454156u: goto L_00454156;
        case 0x0045416bu: goto L_0045416b;
        case 0x00454186u: goto L_00454186;
        case 0x0045418du: goto L_0045418d;
        default: cpu->eip = entry_eip; return;
    }
L_00453e30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453ee7;
        }
L_00453e4a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453e7f;
        }
L_00453e5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00453ef3;
        }
L_00453e7f: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453ea8;
        }
L_00453e83: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453ea8;
        }
L_00453e8d: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453ea8;
        }
L_00453e99: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00453ef3;
        }
L_00453ea8: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453eda;
        }
L_00453ead: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453ef3;
        }
L_00453eda: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453ee2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453ee7u;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x00453ee7u, 0)) cpu_run_trampoline(cpu, 0x00453ee7u);
L_00453ee7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00453ef3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00453f9f;
        }
L_00453f02: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453f2b;
        }
L_00453f07: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00453f9f;
        }
L_00453f2b: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453f54;
        }
L_00453f2f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00453f54;
        }
L_00453f39: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00453f54;
        }
L_00453f45: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00453f9f;
        }
L_00453f54: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00453f86;
        }
L_00453f59: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00453f9f;
        }
L_00453f86: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00453f8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00453f93u;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00453f93u, 0)) cpu_run_trampoline(cpu, 0x00453f93u);
L_00453f93: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
L_00453f9f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454045;
        }
L_00453fae: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00453fd7;
        }
L_00453fb3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu)), (uint8_t)(0x40u));
        if (CC_NE(cpu)) {
            goto L_00454045;
        }
L_00453fd7: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454000;
        }
L_00453fdb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00454000;
        }
L_00453fe5: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00454000;
        }
L_00453ff1: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00454045;
        }
L_00454000: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00454032;
        }
L_00454005: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x400u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00454045;
        }
L_00454032: ;
        cpu->edx = (uint32_t)(0x4539d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454039u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045403eu;
        fn_00451f20(cpu, 0x00451f20u);
        if (__builtin_expect(cpu->eip != 0x0045403eu, 0)) cpu_run_trampoline(cpu, 0x0045403eu);
L_0045403e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00454045: ;
        cpu->last_call_va = 0x00454045u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045404au;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0045404au, 0)) cpu_run_trampoline(cpu, 0x0045404au);
L_0045404a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00454069u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045406eu;
        fn_0046b900(cpu, 0x0046b900u);
        if (__builtin_expect(cpu->eip != 0x0045406eu, 0)) cpu_run_trampoline(cpu, 0x0045406eu);
L_0045406e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_00454094;
        }
L_00454090: ;
        cpu->edi = (uint32_t)(cpu->eax);
        goto L_004540af;
L_00454094: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004540a6;
        }
L_0045409e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        goto L_004540ac;
L_004540a6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_004540ac: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)));
L_004540af: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_004540c0;
        }
L_004540b8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_004540de;
L_004540c0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004540d5;
        }
L_004540ca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_004540de;
L_004540d5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_004540de: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00454103;
        }
L_004540ed: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004540f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004540fbu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004540fbu, 0)) cpu_run_trampoline(cpu, 0x004540fbu);
L_004540fb: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        goto L_00454117;
L_00454103: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454112;
        }
L_00454108: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00454117;
        }
L_00454112: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00454117: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00454142;
        }
L_0045412f: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454138u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045413du;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0045413du, 0)) cpu_run_trampoline(cpu, 0x0045413du);
L_0045413d: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_00454156;
L_00454142: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00454151;
        }
L_00454147: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00454156;
        }
L_00454151: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00454156: ;
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00454166u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045416bu;
        fn_0046c920(cpu, 0x0046c920u);
        if (__builtin_expect(cpu->eip != 0x0045416bu, 0)) cpu_run_trampoline(cpu, 0x0045416bu);
L_0045416b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x4541a0u);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x1fu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00454181u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00454186u;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x00454186u, 0)) cpu_run_trampoline(cpu, 0x00454186u);
L_00454186: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00454188u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045418du;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x0045418du, 0)) cpu_run_trampoline(cpu, 0x0045418du);
L_0045418d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456580u: goto L_00456580;
        case 0x0045659au: goto L_0045659a;
        case 0x004565b5u: goto L_004565b5;
        case 0x004565c3u: goto L_004565c3;
        case 0x004565d2u: goto L_004565d2;
        case 0x00456626u: goto L_00456626;
        case 0x00456659u: goto L_00456659;
        default: cpu->eip = entry_eip; return;
    }
L_00456580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00456659;
        }
L_0045659a: ;
        MEM32(cpu, (cpu->esi + 0x1e8u)) = (uint32_t)(cpu->edi);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM16(cpu, (cpu->esi + 0x214u)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004565b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004565b5u;
        fn_00467420(cpu, 0x00467420u);
        if (__builtin_expect(cpu->eip != 0x004565b5u, 0)) cpu_run_trampoline(cpu, 0x004565b5u);
L_004565b5: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00456659;
        }
L_004565c3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0x98u)), (uint32_t)(0x40000u));
        if (CC_E(cpu)) {
            goto L_00456626;
        }
L_004565d2: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM8(cpu, (cpu->esi + 0x184u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x188u)) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        MEM32(cpu, (cpu->esi + 0x18cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->esi + 0x13cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esi + 0x140u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x18u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00456626: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->edi);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x212u))));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->edx);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1fu);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
L_00456659: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00458620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00458620u: goto L_00458620;
        case 0x0045863du: goto L_0045863d;
        default: cpu->eip = entry_eip; return;
    }
L_00458620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x457ae0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00458638u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045863du;
        fn_00458000(cpu, 0x00458000u);
        if (__builtin_expect(cpu->eip != 0x0045863du, 0)) cpu_run_trampoline(cpu, 0x0045863du);
L_0045863d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_0045b410(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045b410u: goto L_0045b410;
        case 0x0045b42du: goto L_0045b42d;
        case 0x0045b43au: goto L_0045b43a;
        case 0x0045b442u: goto L_0045b442;
        case 0x0045b458u: goto L_0045b458;
        case 0x0045b46cu: goto L_0045b46c;
        case 0x0045b477u: goto L_0045b477;
        case 0x0045b48bu: goto L_0045b48b;
        case 0x0045b49cu: goto L_0045b49c;
        case 0x0045b4a3u: goto L_0045b4a3;
        case 0x0045b4b3u: goto L_0045b4b3;
        case 0x0045b4bbu: goto L_0045b4bb;
        case 0x0045b4ccu: goto L_0045b4cc;
        case 0x0045b4e0u: goto L_0045b4e0;
        case 0x0045b4edu: goto L_0045b4ed;
        case 0x0045b4fbu: goto L_0045b4fb;
        case 0x0045b517u: goto L_0045b517;
        case 0x0045b522u: goto L_0045b522;
        case 0x0045b52au: goto L_0045b52a;
        case 0x0045b52du: goto L_0045b52d;
        case 0x0045b546u: goto L_0045b546;
        case 0x0045b558u: goto L_0045b558;
        case 0x0045b55au: goto L_0045b55a;
        case 0x0045b55eu: goto L_0045b55e;
        case 0x0045b567u: goto L_0045b567;
        case 0x0045b589u: goto L_0045b589;
        case 0x0045b58eu: goto L_0045b58e;
        case 0x0045b5a1u: goto L_0045b5a1;
        case 0x0045b5a5u: goto L_0045b5a5;
        case 0x0045b5c1u: goto L_0045b5c1;
        case 0x0045b5cau: goto L_0045b5ca;
        case 0x0045b5d5u: goto L_0045b5d5;
        case 0x0045b5ddu: goto L_0045b5dd;
        case 0x0045b5e2u: goto L_0045b5e2;
        case 0x0045b5e5u: goto L_0045b5e5;
        case 0x0045b5fdu: goto L_0045b5fd;
        case 0x0045b625u: goto L_0045b625;
        case 0x0045b628u: goto L_0045b628;
        case 0x0045b62du: goto L_0045b62d;
        case 0x0045b630u: goto L_0045b630;
        case 0x0045b635u: goto L_0045b635;
        case 0x0045b63du: goto L_0045b63d;
        case 0x0045b63fu: goto L_0045b63f;
        case 0x0045b642u: goto L_0045b642;
        case 0x0045b64du: goto L_0045b64d;
        case 0x0045b659u: goto L_0045b659;
        case 0x0045b65du: goto L_0045b65d;
        case 0x0045b675u: goto L_0045b675;
        case 0x0045b68eu: goto L_0045b68e;
        case 0x0045b695u: goto L_0045b695;
        case 0x0045b6aau: goto L_0045b6aa;
        case 0x0045b6b1u: goto L_0045b6b1;
        case 0x0045b6c7u: goto L_0045b6c7;
        case 0x0045b6dcu: goto L_0045b6dc;
        case 0x0045b6e1u: goto L_0045b6e1;
        case 0x0045b6f5u: goto L_0045b6f5;
        case 0x0045b6f9u: goto L_0045b6f9;
        case 0x0045b6fbu: goto L_0045b6fb;
        case 0x0045b700u: goto L_0045b700;
        case 0x0045b708u: goto L_0045b708;
        case 0x0045b70bu: goto L_0045b70b;
        case 0x0045b727u: goto L_0045b727;
        case 0x0045b730u: goto L_0045b730;
        case 0x0045b738u: goto L_0045b738;
        case 0x0045b73du: goto L_0045b73d;
        case 0x0045b740u: goto L_0045b740;
        case 0x0045b75cu: goto L_0045b75c;
        case 0x0045b769u: goto L_0045b769;
        case 0x0045b774u: goto L_0045b774;
        case 0x0045b778u: goto L_0045b778;
        case 0x0045b782u: goto L_0045b782;
        case 0x0045b78eu: goto L_0045b78e;
        case 0x0045b7a2u: goto L_0045b7a2;
        case 0x0045b7a7u: goto L_0045b7a7;
        case 0x0045b7b3u: goto L_0045b7b3;
        case 0x0045b7c1u: goto L_0045b7c1;
        case 0x0045b7c5u: goto L_0045b7c5;
        case 0x0045b7c7u: goto L_0045b7c7;
        case 0x0045b7d4u: goto L_0045b7d4;
        case 0x0045b7d9u: goto L_0045b7d9;
        case 0x0045b7dcu: goto L_0045b7dc;
        case 0x0045b7f7u: goto L_0045b7f7;
        default: cpu->eip = entry_eip; return;
    }
L_0045b410: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0045b46c;
        }
L_0045b42d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424dcu)));
        cpu->ebx = (uint32_t)((cpu->edx + cpu->eax));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0045b458;
        }
L_0045b43a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0045b7f7;
        }
L_0045b442: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_0045b49c;
L_0045b458: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        goto L_0045b49c;
L_0045b46c: ;
        cpu->ecx = (uint32_t)((cpu->edx + cpu->eax));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0045b7f7;
        }
L_0045b477: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5424e8u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0c9cu)))));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045b49c;
        }
L_0045b48b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7fu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->edx = (uint32_t)((cpu->esi + cpu->edx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045b48b;
        }
L_0045b49c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0045b4e0;
        }
L_0045b4a3: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e0u)));
        cpu->esi = (uint32_t)((cpu->ebx + cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0045b4cc;
        }
L_0045b4b3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0045b7f7;
        }
L_0045b4bb: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0045b4fb;
L_0045b4cc: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        goto L_0045b4fb;
L_0045b4e0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_0045b7f7;
        }
L_0045b4ed: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(cpu->edx);
L_0045b4fb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x5424e4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c70u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0045b5ca;
        }
L_0045b517: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045b7f7;
        }
L_0045b522: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_0045b52d;
L_0045b52a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045b52d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x80u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045b55a;
        }
L_0045b546: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x20u));
          cpu->last_call_va = 0x0045b555u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b558u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b558u, 0)) cpu_run_trampoline(cpu, 0x0045b558u); }
L_0045b558: ;
        goto L_0045b5a5;
L_0045b55a: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045b5a5;
        }
L_0045b55e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045b58e;
        }
L_0045b567: ;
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
          cpu->last_call_va = 0x0045b587u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b589u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b589u, 0)) cpu_run_trampoline(cpu, 0x0045b589u); }
L_0045b589: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045b5a1;
L_0045b58e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0045b5a1: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045b55e;
        }
L_0045b5a5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045b52a;
        }
L_0045b5c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0045b5ca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        if (CC_GE(cpu)) {
            goto L_0045b730;
        }
L_0045b5d5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045b7f7;
        }
L_0045b5dd: ;
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        goto L_0045b5e5;
L_0045b5e2: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045b5e5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0045b635;
        }
L_0045b5fd: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7fu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 2u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        if (CC_E(cpu)) {
            goto L_0045b62d;
        }
L_0045b625: ;
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x24u));
          cpu->last_call_va = 0x0045b625u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b628u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b628u, 0)) cpu_run_trampoline(cpu, 0x0045b628u); }
L_0045b628: ;
        goto L_0045b708;
L_0045b62d: ;
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x20u));
          cpu->last_call_va = 0x0045b62du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b630u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b630u, 0)) cpu_run_trampoline(cpu, 0x0045b630u); }
L_0045b630: ;
        goto L_0045b708;
L_0045b635: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045b70b;
        }
L_0045b63d: ;
        goto L_0045b642;
L_0045b63f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045b642: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045b6e1;
        }
L_0045b64d: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0045b6c7;
        }
L_0045b659: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0045b6b1;
        }
L_0045b65d: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ebx * 2u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0045b695;
        }
L_0045b675: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x1cu));
          cpu->last_call_va = 0x0045b68bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b68eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b68eu, 0)) cpu_run_trampoline(cpu, 0x0045b68eu); }
L_0045b68e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_0045b700;
L_0045b695: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045b6a7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b6aau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b6aau, 0)) cpu_run_trampoline(cpu, 0x0045b6aau); }
L_0045b6aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        goto L_0045b700;
L_0045b6b1: ;
        cpu->eax = (uint32_t)((cpu->ecx + 0x1u));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        goto L_0045b700;
L_0045b6c7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045b6d9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b6dcu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b6dcu, 0)) cpu_run_trampoline(cpu, 0x0045b6dcu); }
L_0045b6dc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045b700;
L_0045b6e1: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0045b6f9;
        }
L_0045b6f5: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        goto L_0045b6fb;
L_0045b6f9: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0045b6fb: ;
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0045b700: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045b63f;
        }
L_0045b708: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
L_0045b70b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045b5e2;
        }
L_0045b727: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
L_0045b730: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045b7f7;
        }
L_0045b738: ;
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        goto L_0045b740;
L_0045b73d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045b740: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x80u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045b774;
        }
L_0045b75c: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x20u));
          cpu->last_call_va = 0x0045b766u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b769u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b769u, 0)) cpu_run_trampoline(cpu, 0x0045b769u); }
L_0045b769: ;
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x7fu)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x1u)));
        goto L_0045b7d9;
L_0045b774: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045b7dc;
        }
L_0045b778: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x7fu));
        if (CC_BE(cpu)) {
            goto L_0045b7a7;
        }
L_0045b782: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0045b7c7;
        }
L_0045b78e: ;
        cpu->edx = (uint32_t)((cpu->ecx + 0x1u));
        cpu->eax = (uint32_t)((cpu->ebp + 0x14u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045b79fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b7a2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b7a2u, 0)) cpu_run_trampoline(cpu, 0x0045b7a2u); }
L_0045b7a2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        goto L_0045b7c1;
L_0045b7a7: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0045b7d9;
        }
L_0045b7b3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
L_0045b7c1: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045b778;
        }
L_0045b7c5: ;
        goto L_0045b7dc;
L_0045b7c7: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->ebp + 0x18u));
          cpu->last_call_va = 0x0045b7d1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045b7d4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0045b7d4u, 0)) cpu_run_trampoline(cpu, 0x0045b7d4u); }
L_0045b7d4: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
L_0045b7d9: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_0045b7dc: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c9cu)));
        cpu->edx = (uint32_t)((cpu->edx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0x14u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0x10u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045b73d;
        }
L_0045b7f7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 36u; cpu->eip = _ra; return; }
}

void fn_0045da90(CPU* cpu, uint32_t entry_eip) {
L_0045da90: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x26u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_0045eeb0(CPU* cpu, uint32_t entry_eip) {
L_0045eeb0: ;
        MEM32(cpu, (0x54cbe0u)) = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ff10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ff10u: goto L_0045ff10;
        case 0x0045ff17u: goto L_0045ff17;
        case 0x0045ff1bu: goto L_0045ff1b;
        case 0x0045ff27u: goto L_0045ff27;
        case 0x0045ff29u: goto L_0045ff29;
        default: cpu->eip = entry_eip; return;
    }
L_0045ff10: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x4bb9e0u);
L_0045ff17: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045ff29;
        }
L_0045ff1b: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4bba3cu));
        if (CC_L(cpu)) {
            goto L_0045ff17;
        }
L_0045ff27: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0045ff29: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00462570(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00462570u: goto L_00462570;
        case 0x0046259au: goto L_0046259a;
        case 0x004625a1u: goto L_004625a1;
        case 0x004625b4u: goto L_004625b4;
        case 0x004625c9u: goto L_004625c9;
        case 0x004625d8u: goto L_004625d8;
        case 0x004625dcu: goto L_004625dc;
        case 0x004625f4u: goto L_004625f4;
        case 0x004625feu: goto L_004625fe;
        case 0x00462610u: goto L_00462610;
        case 0x00462612u: goto L_00462612;
        default: cpu->eip = entry_eip; return;
    }
L_00462570: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (0x54ec00u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00462595u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046259au;
        fn_0043b6d0(cpu, 0x0043b6d0u);
        if (__builtin_expect(cpu->eip != 0x0046259au, 0)) cpu_run_trampoline(cpu, 0x0046259au);
L_0046259a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004625b4;
        }
L_004625a1: ;
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbc6cu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004625b4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_00462612;
        }
L_004625c9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->eax + cpu->ebx));
        cpu->last_call_va = 0x004625d3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004625d8u;
        fn_004624a0(cpu, 0x004624a0u);
        if (__builtin_expect(cpu->eip != 0x004625d8u, 0)) cpu_run_trampoline(cpu, 0x004625d8u);
L_004625d8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004625fe;
        }
L_004625dc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x28u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_004625c9;
        }
L_004625f4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004625fe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (0x4b7470u)) = (uint32_t)(0x4bbc38u);
        cpu->last_call_va = 0x0046260bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00462610u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00462610u, 0)) cpu_run_trampoline(cpu, 0x00462610u);
L_00462610: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00462612: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463730u: goto L_00463730;
        case 0x0046373eu: goto L_0046373e;
        case 0x00463758u: goto L_00463758;
        case 0x0046376eu: goto L_0046376e;
        case 0x00463777u: goto L_00463777;
        case 0x0046377eu: goto L_0046377e;
        case 0x00463785u: goto L_00463785;
        default: cpu->eip = entry_eip; return;
    }
L_00463730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x38u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046376e;
        }
L_0046373e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471610u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x800u)));
        MEM32(cpu, (cpu->esi + 0x20u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00463753u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463758u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00463758u, 0)) cpu_run_trampoline(cpu, 0x00463758u);
L_00463758: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x6u);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4bbe98u)));
        cpu->last_call_va = 0x00463769u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046376eu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0046376eu, 0)) cpu_run_trampoline(cpu, 0x0046376eu);
L_0046376e: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_00463785;
        }
L_00463777: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00463779u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046377eu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0046377eu, 0)) cpu_run_trampoline(cpu, 0x0046377eu);
L_0046377e: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00463780u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00463785u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00463785u, 0)) cpu_run_trampoline(cpu, 0x00463785u);
L_00463785: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464c30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464c30u: goto L_00464c30;
        case 0x00464c36u: goto L_00464c36;
        default: cpu->eip = entry_eip; return;
    }
L_00464c30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00464c31u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464c36u;
        fn_00493340(cpu, 0x00493340u);
        if (__builtin_expect(cpu->eip != 0x00464c36u, 0)) cpu_run_trampoline(cpu, 0x00464c36u);
L_00464c36: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004659b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004659b0u: goto L_004659b0;
        case 0x004659eau: goto L_004659ea;
        case 0x004659f1u: goto L_004659f1;
        case 0x004659ffu: goto L_004659ff;
        case 0x00465a1bu: goto L_00465a1b;
        case 0x00465a29u: goto L_00465a29;
        case 0x00465a83u: goto L_00465a83;
        case 0x00465a8fu: goto L_00465a8f;
        case 0x00465a98u: goto L_00465a98;
        default: cpu->eip = entry_eip; return;
    }
L_004659b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx))));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x1u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM8(cpu, (0x54eec8u)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x2u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (0x54ee80u)) = (uint8_t)(DL(cpu));
        cpu->ebx = (uint32_t)((cpu->ecx + 0x3u));
        MEM8(cpu, (0x54eec4u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_00465a98;
        }
L_004659ea: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004659ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004659f1u;
        fn_00436f50(cpu, 0x00436f50u);
        if (__builtin_expect(cpu->eip != 0x004659f1u, 0)) cpu_run_trampoline(cpu, 0x004659f1u);
L_004659f1: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x40u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004659fau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004659ffu;
        fn_0046e960(cpu, 0x0046e960u);
        if (__builtin_expect(cpu->eip != 0x004659ffu, 0)) cpu_run_trampoline(cpu, 0x004659ffu);
L_004659ff: ;
        cpu->edi = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x54eec4u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        SET_AL(cpu, (uint8_t)(op_inc8(cpu, AL(cpu))));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, ((cpu->ecx * 4u) + 0x54ee88u)) = (uint32_t)(cpu->esi);
        MEM8(cpu, (0x54eec4u)) = (uint8_t)(AL(cpu));
        if (CC_E(cpu)) {
            goto L_00465a8f;
        }
L_00465a1b: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->last_call_va = 0x00465a24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00465a29u;
        fn_00436ed0(cpu, 0x00436ed0u);
        if (__builtin_expect(cpu->eip != 0x00465a29u, 0)) cpu_run_trampoline(cpu, 0x00465a29u);
L_00465a29: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x24u)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x28u)));
        MEM32(cpu, (cpu->edi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x30u)));
        MEM32(cpu, (cpu->edi + 0x14u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x34u)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x38u)));
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3cu)));
        MEM32(cpu, (cpu->edi + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        MEM32(cpu, (cpu->edi + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x44u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)((cpu->ebx + 0x48u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2cu)));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x5cu)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_004659ea;
        }
L_00465a83: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465a8f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00465a98: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467420u: goto L_00467420;
        case 0x00467450u: goto L_00467450;
        case 0x00467461u: goto L_00467461;
        case 0x00467466u: goto L_00467466;
        case 0x00467489u: goto L_00467489;
        case 0x00467490u: goto L_00467490;
        case 0x00467494u: goto L_00467494;
        case 0x00467498u: goto L_00467498;
        case 0x004674aau: goto L_004674aa;
        case 0x004674acu: goto L_004674ac;
        case 0x004674afu: goto L_004674af;
        case 0x004674bbu: goto L_004674bb;
        case 0x004674ecu: goto L_004674ec;
        case 0x004674f8u: goto L_004674f8;
        case 0x004674ffu: goto L_004674ff;
        case 0x00467505u: goto L_00467505;
        case 0x0046750fu: goto L_0046750f;
        case 0x0046751fu: goto L_0046751f;
        case 0x00467523u: goto L_00467523;
        case 0x00467530u: goto L_00467530;
        case 0x00467537u: goto L_00467537;
        case 0x0046753fu: goto L_0046753f;
        case 0x00467543u: goto L_00467543;
        case 0x00467549u: goto L_00467549;
        case 0x0046754eu: goto L_0046754e;
        case 0x00467560u: goto L_00467560;
        case 0x0046756cu: goto L_0046756c;
        case 0x00467587u: goto L_00467587;
        case 0x00467599u: goto L_00467599;
        case 0x004675a9u: goto L_004675a9;
        case 0x004675b0u: goto L_004675b0;
        case 0x004675bdu: goto L_004675bd;
        case 0x004675cfu: goto L_004675cf;
        case 0x004675d1u: goto L_004675d1;
        case 0x00467606u: goto L_00467606;
        case 0x0046760cu: goto L_0046760c;
        case 0x00467619u: goto L_00467619;
        case 0x0046761fu: goto L_0046761f;
        case 0x0046762du: goto L_0046762d;
        case 0x00467631u: goto L_00467631;
        case 0x00467641u: goto L_00467641;
        case 0x00467653u: goto L_00467653;
        case 0x0046765du: goto L_0046765d;
        default: cpu->eip = entry_eip; return;
    }
L_00467420: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x1bcu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0xf000u);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0046765d;
        }
L_00467450: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x60u)));
        MEM32(cpu, (cpu->edi + 0x1bcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x6u));
        if (CC_LE(cpu)) {
            goto L_00467466;
        }
L_00467461: ;
        cpu->ecx = (uint32_t)(0x6u);
L_00467466: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xc4u)));
        cpu->esi = (uint32_t)((cpu->ecx + cpu->ecx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_00467490;
        }
L_00467489: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
L_00467490: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_00467498;
        }
L_00467494: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00467498: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->edx);
        if (CC_GE(cpu)) {
            goto L_00467599;
        }
L_004674aa: ;
        goto L_004674af;
L_004674ac: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_004674af: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_00467599;
        }
L_004674bb: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_00467587;
        }
L_004674ec: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u))));
        if (CC_GE(cpu)) {
            goto L_00467587;
        }
L_004674f8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(0x4u);
L_004674ff: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00467560;
        }
L_00467505: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00467560;
        }
L_0046750f: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00467560;
        }
L_0046751f: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00467560;
        }
L_00467523: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xe4u)), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00467543;
        }
L_00467530: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046753f;
        }
L_00467537: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        goto L_00467549;
L_0046753f: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        goto L_00467549;
L_00467543: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x98u)));
L_00467549: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_00467560;
        }
L_0046754e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x9u);
        cpu->last_call_va = 0x0046755bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467560u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00467560u, 0)) cpu_run_trampoline(cpu, 0x00467560u);
L_00467560: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004674ff;
        }
L_0046756c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_004674ec;
        }
L_00467587: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_004674ac;
        }
L_00467599: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x124u)));
        cpu->ebx = (uint32_t)((cpu->edi + 0x124u));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046760c;
        }
L_004675a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004675d1;
        }
L_004675b0: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_004675d1;
        }
L_004675bd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x9u);
        cpu->last_call_va = 0x004675cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004675cfu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x004675cfu, 0)) cpu_run_trampoline(cpu, 0x004675cfu);
L_004675cf: ;
        goto L_00467606;
L_004675d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->edx * 8u) + 0x554b24u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x2fcu))));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        MEM32(cpu, ((cpu->edx * 8u) + 0x554b24u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->eax);
L_00467606: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_004675a9;
        }
L_0046760c: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2e6u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046761f;
        }
L_00467619: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0046765d;
        }
L_0046761f: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0046765d;
        }
L_0046762d: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00467653;
        }
L_00467631: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x114u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00467653;
        }
L_00467641: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x9u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046764eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467653u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00467653u, 0)) cpu_run_trampoline(cpu, 0x00467653u);
L_00467653: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0046762d;
        }
L_0046765d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046b260(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046b260u: goto L_0046b260;
        case 0x0046b293u: goto L_0046b293;
        case 0x0046b2a4u: goto L_0046b2a4;
        case 0x0046b2adu: goto L_0046b2ad;
        case 0x0046b2beu: goto L_0046b2be;
        case 0x0046b2e2u: goto L_0046b2e2;
        case 0x0046b2e7u: goto L_0046b2e7;
        case 0x0046b305u: goto L_0046b305;
        case 0x0046b317u: goto L_0046b317;
        case 0x0046b323u: goto L_0046b323;
        case 0x0046b331u: goto L_0046b331;
        case 0x0046b353u: goto L_0046b353;
        case 0x0046b355u: goto L_0046b355;
        case 0x0046b36cu: goto L_0046b36c;
        case 0x0046b372u: goto L_0046b372;
        case 0x0046b37au: goto L_0046b37a;
        case 0x0046b398u: goto L_0046b398;
        case 0x0046b3afu: goto L_0046b3af;
        case 0x0046b3b9u: goto L_0046b3b9;
        case 0x0046b3c7u: goto L_0046b3c7;
        case 0x0046b3ccu: goto L_0046b3cc;
        case 0x0046b3d1u: goto L_0046b3d1;
        case 0x0046b3ddu: goto L_0046b3dd;
        case 0x0046b3e4u: goto L_0046b3e4;
        case 0x0046b3eeu: goto L_0046b3ee;
        case 0x0046b3fcu: goto L_0046b3fc;
        case 0x0046b3feu: goto L_0046b3fe;
        case 0x0046b403u: goto L_0046b403;
        case 0x0046b40du: goto L_0046b40d;
        case 0x0046b412u: goto L_0046b412;
        case 0x0046b433u: goto L_0046b433;
        case 0x0046b437u: goto L_0046b437;
        case 0x0046b443u: goto L_0046b443;
        case 0x0046b457u: goto L_0046b457;
        case 0x0046b474u: goto L_0046b474;
        case 0x0046b488u: goto L_0046b488;
        case 0x0046b494u: goto L_0046b494;
        case 0x0046b4b9u: goto L_0046b4b9;
        case 0x0046b4cbu: goto L_0046b4cb;
        case 0x0046b4d3u: goto L_0046b4d3;
        default: cpu->eip = entry_eip; return;
    }
L_0046b260: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        if (CC_L(cpu)) {
            goto L_0046b4cb;
        }
L_0046b293: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0046b4cb;
        }
L_0046b2a4: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x2u));
        if (CC_L(cpu)) {
            goto L_0046b4cb;
        }
L_0046b2ad: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0046b4cb;
        }
L_0046b2be: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0046b2ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b2e2u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0046b2e2u, 0)) cpu_run_trampoline(cpu, 0x0046b2e2u);
L_0046b2e2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046b317;
        }
L_0046b2e7: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046b300u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b305u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0046b305u, 0)) cpu_run_trampoline(cpu, 0x0046b305u);
L_0046b305: ;
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b317: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (0x4f0690u))));
        if (CC_GE(cpu)) {
            goto L_0046b474;
        }
L_0046b323: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0046b331: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->ecx + 0xffffffffu));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0046b355;
        }
L_0046b353: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046b355: ;
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)((cpu->edi + cpu->edi + 0x3u));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0046b457;
        }
L_0046b36c: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0046b372: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_GE(cpu)) {
            goto L_0046b443;
        }
L_0046b37a: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046b393u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b398u;
        fn_0042aea0(cpu, 0x0042aea0u);
        if (__builtin_expect(cpu->eip != 0x0046b398u, 0)) cpu_run_trampoline(cpu, 0x0046b398u);
L_0046b398: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_0046b437;
        }
L_0046b3af: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b3cc;
        }
L_0046b3b9: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046b3c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b3c7u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x0046b3c7u, 0)) cpu_run_trampoline(cpu, 0x0046b3c7u);
L_0046b3c7: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_0046b3e4;
L_0046b3cc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046b3dd;
        }
L_0046b3d1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046b3e4;
        }
L_0046b3dd: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1000u);
L_0046b3e4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b3fe;
        }
L_0046b3ee: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046b3f7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b3fcu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x0046b3fcu, 0)) cpu_run_trampoline(cpu, 0x0046b3fcu);
L_0046b3fc: ;
        goto L_0046b412;
L_0046b3fe: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046b40d;
        }
L_0046b403: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0046b412;
        }
L_0046b40d: ;
        cpu->eax = (uint32_t)(0x1000u);
L_0046b412: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0046b42eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b433u;
        fn_00436000(cpu, 0x00436000u);
        if (__builtin_expect(cpu->eip != 0x0046b433u, 0)) cpu_run_trampoline(cpu, 0x0046b433u);
L_0046b433: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046b494;
        }
L_0046b437: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_0046b443: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2000u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0046b372;
        }
L_0046b457: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2000u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        if (CC_L(cpu)) {
            goto L_0046b331;
        }
L_0046b474: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->last_call_va = 0x0046b483u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b488u;
        fn_0046b4e0(cpu, 0x0046b4e0u);
        if (__builtin_expect(cpu->eip != 0x0046b488u, 0)) cpu_run_trampoline(cpu, 0x0046b488u);
L_0046b488: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b494: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046b4b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b4b9u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0046b4b9u, 0)) cpu_run_trampoline(cpu, 0x0046b4b9u);
L_0046b4b9: ;
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046b4cb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046b4ceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046b4d3u;
        fn_0046b4e0(cpu, 0x0046b4e0u);
        if (__builtin_expect(cpu->eip != 0x0046b4d3u, 0)) cpu_run_trampoline(cpu, 0x0046b4d3u);
L_0046b4d3: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046d1d0(CPU* cpu, uint32_t entry_eip) {
L_0046d1d0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x72u);
        cpu->eip = 0x0047f650u; fn_0047f650(cpu, 0x0047f650u); return;
}

void fn_0046e960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e960u: goto L_0046e960;
        case 0x0046e96bu: goto L_0046e96b;
        case 0x0046e96fu: goto L_0046e96f;
        case 0x0046e971u: goto L_0046e971;
        case 0x0046e984u: goto L_0046e984;
        case 0x0046e987u: goto L_0046e987;
        default: cpu->eip = entry_eip; return;
    }
L_0046e960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->edx + 0x8u));
        cpu->last_call_va = 0x0046e966u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e96bu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0046e96bu, 0)) cpu_run_trampoline(cpu, 0x0046e96bu);
L_0046e96b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046e971;
        }
L_0046e96f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046e971: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0046e987;
        }
L_0046e984: ;
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
L_0046e987: ;
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x8u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f5c0u: goto L_0046f5c0;
        case 0x0046f5d5u: goto L_0046f5d5;
        case 0x0046f5edu: goto L_0046f5ed;
        case 0x0046f5f3u: goto L_0046f5f3;
        case 0x0046f605u: goto L_0046f605;
        default: cpu->eip = entry_eip; return;
    }
L_0046f5c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->ecx = (uint32_t)(0x4af818u);
        cpu->last_call_va = 0x0046f5d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f5d5u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x0046f5d5u, 0)) cpu_run_trampoline(cpu, 0x0046f5d5u);
L_0046f5d5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->esi * 4u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffe0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->eax))));
        if (CC_A(cpu)) {
            goto L_0046f605;
        }
L_0046f5ed: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(0x20u));
        if (CC_B(cpu)) {
            goto L_0046f605;
        }
L_0046f5f3: ;
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046f605: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004704d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004704d0u: goto L_004704d0;
        case 0x004704edu: goto L_004704ed;
        case 0x004704f7u: goto L_004704f7;
        case 0x004704fcu: goto L_004704fc;
        case 0x00470506u: goto L_00470506;
        case 0x0047050bu: goto L_0047050b;
        case 0x0047050du: goto L_0047050d;
        case 0x00470521u: goto L_00470521;
        case 0x00470525u: goto L_00470525;
        case 0x00470532u: goto L_00470532;
        case 0x00470539u: goto L_00470539;
        case 0x00470540u: goto L_00470540;
        case 0x00470550u: goto L_00470550;
        case 0x0047055au: goto L_0047055a;
        case 0x0047055fu: goto L_0047055f;
        case 0x00470569u: goto L_00470569;
        case 0x0047056eu: goto L_0047056e;
        case 0x00470570u: goto L_00470570;
        case 0x00470584u: goto L_00470584;
        case 0x0047058au: goto L_0047058a;
        case 0x00470591u: goto L_00470591;
        case 0x004705a1u: goto L_004705a1;
        case 0x004705abu: goto L_004705ab;
        case 0x004705b0u: goto L_004705b0;
        case 0x004705bau: goto L_004705ba;
        case 0x004705bfu: goto L_004705bf;
        case 0x004705c1u: goto L_004705c1;
        case 0x004705cfu: goto L_004705cf;
        case 0x004705d3u: goto L_004705d3;
        case 0x004705d5u: goto L_004705d5;
        case 0x004705e0u: goto L_004705e0;
        case 0x004705e7u: goto L_004705e7;
        case 0x004705eeu: goto L_004705ee;
        case 0x004705f5u: goto L_004705f5;
        default: cpu->eip = entry_eip; return;
    }
L_004704d0: ;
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
            goto L_004704fc;
        }
L_004704ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047050b;
        }
L_004704f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047050d;
L_004704fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047050b;
        }
L_00470506: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0047050d;
L_0047050b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047050d: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047051cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470521u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00470521u, 0)) cpu_run_trampoline(cpu, 0x00470521u);
L_00470521: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00470540;
        }
L_00470525: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0047052du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470532u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00470532u, 0)) cpu_run_trampoline(cpu, 0x00470532u);
L_00470532: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00470534u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470539u;
        fn_00470be0(cpu, 0x00470be0u);
        if (__builtin_expect(cpu->eip != 0x00470539u, 0)) cpu_run_trampoline(cpu, 0x00470539u);
L_00470539: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00470540: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0047055f;
        }
L_00470550: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047056e;
        }
L_0047055a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470570;
L_0047055f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0047056e;
        }
L_00470569: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00470570;
L_0047056e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00470570: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edi = (uint32_t)((cpu->esi + 0x154u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047057fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470584u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00470584u, 0)) cpu_run_trampoline(cpu, 0x00470584u);
L_00470584: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edx = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_004705d5;
        }
L_0047058a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047058cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00470591u;
        fn_00467670(cpu, 0x00467670u);
        if (__builtin_expect(cpu->eip != 0x00470591u, 0)) cpu_run_trampoline(cpu, 0x00470591u);
L_00470591: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(BL(cpu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004705b0;
        }
L_004705a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004705bf;
        }
L_004705ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004705c1;
L_004705b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004705bf;
        }
L_004705ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_004705c1;
L_004705bf: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004705c1: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004705cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004705cfu;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x004705cfu, 0)) cpu_run_trampoline(cpu, 0x004705cfu);
L_004705cf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004705ee;
        }
L_004705d3: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_004705d5: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x004705dbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004705e0u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x004705e0u, 0)) cpu_run_trampoline(cpu, 0x004705e0u);
L_004705e0: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004705e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004705e7u;
        fn_00470be0(cpu, 0x00470be0u);
        if (__builtin_expect(cpu->eip != 0x004705e7u, 0)) cpu_run_trampoline(cpu, 0x004705e7u);
L_004705e7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004705ee: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004705f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004705f5u;
        fn_00470d70(cpu, 0x00470d70u);
        if (__builtin_expect(cpu->eip != 0x004705f5u, 0)) cpu_run_trampoline(cpu, 0x004705f5u);
L_004705f5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00471d70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471d70u: goto L_00471d70;
        case 0x00471d77u: goto L_00471d77;
        case 0x00471db4u: goto L_00471db4;
        case 0x00471dbbu: goto L_00471dbb;
        default: cpu->eip = entry_eip; return;
    }
L_00471d70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471db4;
        }
L_00471d77: ;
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
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00471dbb;
L_00471db4: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_00471dbb: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffu)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472a10(CPU* cpu, uint32_t entry_eip) {
L_00472a10: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0xbu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00474380(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00474380u: goto L_00474380;
        case 0x004743b0u: goto L_004743b0;
        case 0x004743d2u: goto L_004743d2;
        case 0x004743e5u: goto L_004743e5;
        case 0x00474401u: goto L_00474401;
        case 0x00474408u: goto L_00474408;
        case 0x00474483u: goto L_00474483;
        case 0x00474487u: goto L_00474487;
        case 0x004744a4u: goto L_004744a4;
        case 0x004744abu: goto L_004744ab;
        case 0x004744b2u: goto L_004744b2;
        case 0x004744b6u: goto L_004744b6;
        case 0x004744c7u: goto L_004744c7;
        case 0x004744cbu: goto L_004744cb;
        case 0x004744cdu: goto L_004744cd;
        case 0x004744d4u: goto L_004744d4;
        case 0x004744d6u: goto L_004744d6;
        case 0x004744dau: goto L_004744da;
        case 0x004744e4u: goto L_004744e4;
        default: cpu->eip = entry_eip; return;
    }
L_00474380: ;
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
        cpu->last_call_va = 0x004743abu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004743b0u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004743b0u, 0)) cpu_run_trampoline(cpu, 0x004743b0u);
L_004743b0: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_004743e5;
        }
L_004743d2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00474401;
        }
L_004743e5: ;
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004743fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474401u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00474401u, 0)) cpu_run_trampoline(cpu, 0x00474401u);
L_00474401: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00474403u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00474408u;
        fn_00451620(cpu, 0x00451620u);
        if (__builtin_expect(cpu->eip != 0x00474408u, 0)) cpu_run_trampoline(cpu, 0x00474408u);
L_00474408: ;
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
            goto L_00474487;
        }
L_00474483: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00474487: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_004744ab;
        }
L_004744a4: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_004744b2;
L_004744ab: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_004744b2: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004744e4;
        }
L_004744b6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004744cb;
        }
L_004744c7: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        goto L_004744cd;
L_004744cb: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_004744cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004744d6;
        }
L_004744d4: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_004744d6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_004744e4;
        }
L_004744da: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4744f0u);
L_004744e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00476820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00476820u: goto L_00476820;
        case 0x0047685eu: goto L_0047685e;
        case 0x0047685fu: goto L_0047685f;
        case 0x0047686bu: goto L_0047686b;
        case 0x00476872u: goto L_00476872;
        case 0x00476886u: goto L_00476886;
        case 0x0047688bu: goto L_0047688b;
        case 0x004768abu: goto L_004768ab;
        case 0x004768c2u: goto L_004768c2;
        case 0x004768d9u: goto L_004768d9;
        case 0x00476900u: goto L_00476900;
        case 0x00476901u: goto L_00476901;
        default: cpu->eip = entry_eip; return;
    }
L_00476820: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552d98u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552db4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x2u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_00476901;
        }
L_0047685e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
L_0047685f: ;
        cpu->edi = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)((cpu->ebx + 0xfffffffeu));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_004768d9;
        }
L_0047686b: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x4u))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00476886;
        }
L_00476872: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edx)));
        MEM32(cpu, (cpu->eax + cpu->edx)) = (uint32_t)(cpu->ebx);
        goto L_004768c2;
L_00476886: ;
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004768ab;
        }
L_0047688b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->eax + cpu->edx)) = (uint32_t)(cpu->ebx);
        goto L_004768c2;
L_004768ab: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551e70u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x551e70u)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 2u))) = (uint32_t)(cpu->ebx);
L_004768c2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x5529d8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)((cpu->ebx + 0xfffffffeu));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0047686b;
        }
L_004768d9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a20u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552a1cu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x20u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0047685f;
        }
L_00476900: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00476901: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c900u: goto L_0047c900;
        case 0x0047c915u: goto L_0047c915;
        case 0x0047c919u: goto L_0047c919;
        case 0x0047c920u: goto L_0047c920;
        case 0x0047c927u: goto L_0047c927;
        case 0x0047c962u: goto L_0047c962;
        case 0x0047c973u: goto L_0047c973;
        case 0x0047c982u: goto L_0047c982;
        case 0x0047c986u: goto L_0047c986;
        case 0x0047c98du: goto L_0047c98d;
        case 0x0047c99cu: goto L_0047c99c;
        case 0x0047c9a0u: goto L_0047c9a0;
        case 0x0047c9a7u: goto L_0047c9a7;
        case 0x0047c9aeu: goto L_0047c9ae;
        case 0x0047c9b7u: goto L_0047c9b7;
        case 0x0047c9b9u: goto L_0047c9b9;
        case 0x0047c9ceu: goto L_0047c9ce;
        case 0x0047c9d9u: goto L_0047c9d9;
        case 0x0047c9deu: goto L_0047c9de;
        case 0x0047c9ebu: goto L_0047c9eb;
        case 0x0047c9efu: goto L_0047c9ef;
        case 0x0047c9fbu: goto L_0047c9fb;
        case 0x0047ca0au: goto L_0047ca0a;
        case 0x0047ca21u: goto L_0047ca21;
        case 0x0047ca29u: goto L_0047ca29;
        case 0x0047ca3bu: goto L_0047ca3b;
        case 0x0047ca43u: goto L_0047ca43;
        case 0x0047ca4du: goto L_0047ca4d;
        case 0x0047ca69u: goto L_0047ca69;
        case 0x0047ca76u: goto L_0047ca76;
        case 0x0047ca84u: goto L_0047ca84;
        case 0x0047ca88u: goto L_0047ca88;
        case 0x0047caa0u: goto L_0047caa0;
        case 0x0047cac6u: goto L_0047cac6;
        case 0x0047cacdu: goto L_0047cacd;
        case 0x0047cad7u: goto L_0047cad7;
        case 0x0047cae1u: goto L_0047cae1;
        case 0x0047caedu: goto L_0047caed;
        case 0x0047caf2u: goto L_0047caf2;
        case 0x0047caf4u: goto L_0047caf4;
        case 0x0047cb08u: goto L_0047cb08;
        case 0x0047cb0du: goto L_0047cb0d;
        case 0x0047cb2cu: goto L_0047cb2c;
        case 0x0047cb44u: goto L_0047cb44;
        case 0x0047cb4du: goto L_0047cb4d;
        case 0x0047cb53u: goto L_0047cb53;
        case 0x0047cb71u: goto L_0047cb71;
        case 0x0047cb7eu: goto L_0047cb7e;
        case 0x0047cb85u: goto L_0047cb85;
        case 0x0047cb9cu: goto L_0047cb9c;
        case 0x0047cbbcu: goto L_0047cbbc;
        case 0x0047cbc3u: goto L_0047cbc3;
        case 0x0047cbc7u: goto L_0047cbc7;
        case 0x0047cbceu: goto L_0047cbce;
        case 0x0047cbd5u: goto L_0047cbd5;
        case 0x0047cbddu: goto L_0047cbdd;
        case 0x0047cbe6u: goto L_0047cbe6;
        case 0x0047cbefu: goto L_0047cbef;
        case 0x0047cbf3u: goto L_0047cbf3;
        case 0x0047cbfau: goto L_0047cbfa;
        case 0x0047cc01u: goto L_0047cc01;
        case 0x0047cc08u: goto L_0047cc08;
        case 0x0047cc0cu: goto L_0047cc0c;
        case 0x0047cc13u: goto L_0047cc13;
        case 0x0047cc1au: goto L_0047cc1a;
        case 0x0047cc21u: goto L_0047cc21;
        case 0x0047cc25u: goto L_0047cc25;
        case 0x0047cc2cu: goto L_0047cc2c;
        case 0x0047cc31u: goto L_0047cc31;
        case 0x0047cc35u: goto L_0047cc35;
        case 0x0047cc3cu: goto L_0047cc3c;
        case 0x0047cc41u: goto L_0047cc41;
        case 0x0047cc45u: goto L_0047cc45;
        case 0x0047cc4cu: goto L_0047cc4c;
        case 0x0047cc51u: goto L_0047cc51;
        case 0x0047cc55u: goto L_0047cc55;
        case 0x0047cc5cu: goto L_0047cc5c;
        case 0x0047cc61u: goto L_0047cc61;
        case 0x0047cc65u: goto L_0047cc65;
        case 0x0047cc6cu: goto L_0047cc6c;
        case 0x0047cc71u: goto L_0047cc71;
        case 0x0047cc75u: goto L_0047cc75;
        case 0x0047cc7cu: goto L_0047cc7c;
        case 0x0047cc81u: goto L_0047cc81;
        case 0x0047cc85u: goto L_0047cc85;
        case 0x0047cc8cu: goto L_0047cc8c;
        case 0x0047cc91u: goto L_0047cc91;
        case 0x0047cc95u: goto L_0047cc95;
        case 0x0047cc9cu: goto L_0047cc9c;
        case 0x0047cca1u: goto L_0047cca1;
        case 0x0047cca5u: goto L_0047cca5;
        case 0x0047ccacu: goto L_0047ccac;
        case 0x0047ccb3u: goto L_0047ccb3;
        case 0x0047ccbau: goto L_0047ccba;
        case 0x0047ccbeu: goto L_0047ccbe;
        case 0x0047ccc5u: goto L_0047ccc5;
        case 0x0047cccau: goto L_0047ccca;
        case 0x0047ccceu: goto L_0047ccce;
        case 0x0047ccd5u: goto L_0047ccd5;
        case 0x0047ccdau: goto L_0047ccda;
        case 0x0047ccdeu: goto L_0047ccde;
        case 0x0047cce5u: goto L_0047cce5;
        case 0x0047cceau: goto L_0047ccea;
        case 0x0047cceeu: goto L_0047ccee;
        case 0x0047ccf5u: goto L_0047ccf5;
        case 0x0047ccfau: goto L_0047ccfa;
        case 0x0047ccfeu: goto L_0047ccfe;
        case 0x0047cd05u: goto L_0047cd05;
        case 0x0047cd0au: goto L_0047cd0a;
        case 0x0047cd0fu: goto L_0047cd0f;
        case 0x0047cd13u: goto L_0047cd13;
        case 0x0047cd1cu: goto L_0047cd1c;
        case 0x0047cd26u: goto L_0047cd26;
        case 0x0047cd40u: goto L_0047cd40;
        case 0x0047cd4du: goto L_0047cd4d;
        case 0x0047cd61u: goto L_0047cd61;
        case 0x0047cd79u: goto L_0047cd79;
        case 0x0047cd7eu: goto L_0047cd7e;
        default: cpu->eip = entry_eip; return;
    }
L_0047c900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM16(cpu, (0x5550a8u)) = (uint16_t)(DI(cpu));
        cpu->last_call_va = 0x0047c910u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c915u;
        fn_00462ed0(cpu, 0x00462ed0u);
        if (__builtin_expect(cpu->eip != 0x0047c915u, 0)) cpu_run_trampoline(cpu, 0x0047c915u);
L_0047c915: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047c920;
        }
L_0047c919: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c920: ;
        cpu->eax = (uint32_t)(0x8u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0047c927: ;
        cpu->edx = (uint32_t)((cpu->eax + 0x8u));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7u)));
        MEM32(cpu, (cpu->ecx + 0x5537a4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfu)));
        MEM32(cpu, (cpu->ecx + 0x5531ccu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffffcu));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x1fu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x552dc4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffff8u));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x100u));
        if (CC_L(cpu)) {
            goto L_0047c927;
        }
L_0047c962: ;
        MEM32(cpu, (0x554708u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x5550acu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047c96eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c973u;
        fn_00465890(cpu, 0x00465890u);
        if (__builtin_expect(cpu->eip != 0x0047c973u, 0)) cpu_run_trampoline(cpu, 0x0047c973u);
L_0047c973: ;
        cpu->edx = (uint32_t)(0x64u);
        cpu->ecx = (uint32_t)(0x553ba8u);
        cpu->last_call_va = 0x0047c97du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c982u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0047c982u, 0)) cpu_run_trampoline(cpu, 0x0047c982u);
L_0047c982: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047c98d;
        }
L_0047c986: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c98d: ;
        cpu->edx = (uint32_t)(0x64u);
        cpu->ecx = (uint32_t)(0x554c78u);
        cpu->last_call_va = 0x0047c997u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c99cu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0047c99cu, 0)) cpu_run_trampoline(cpu, 0x0047c99cu);
L_0047c99c: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047c9a7;
        }
L_0047c9a0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c9a7: ;
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x0047c9a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c9aeu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047c9aeu, 0)) cpu_run_trampoline(cpu, 0x0047c9aeu);
L_0047c9ae: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        goto L_0047c9b9;
L_0047c9b7: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0047c9b9: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->eax + 0x551b3cu)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0047c9ef;
        }
L_0047c9ce: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b20u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0047c9eb;
        }
L_0047c9d9: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0047c9eb;
        }
L_0047c9de: ;
        MEM32(cpu, ((cpu->esi * 4u) + 0x5543c0u)) = (uint32_t)(0x1u);
        goto L_0047ca0a;
L_0047c9eb: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0047c9fb;
        }
L_0047c9ef: ;
        MEM32(cpu, (0x5543c0u)) = (uint32_t)(0x28u);
        goto L_0047ca0a;
L_0047c9fb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax + 0x6au));
        MEM32(cpu, ((cpu->esi * 4u) + 0x5543c0u)) = (uint32_t)(cpu->ecx);
L_0047ca0a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x5543c0u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x554be8u));
        cpu->last_call_va = 0x0047ca1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ca21u;
        fn_0043dc80(cpu, 0x0043dc80u);
        if (__builtin_expect(cpu->eip != 0x0047ca21u, 0)) cpu_run_trampoline(cpu, 0x0047ca21u);
L_0047ca21: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047cd13;
        }
L_0047ca29: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x5543c0u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x5535d0u));
        cpu->last_call_va = 0x0047ca36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ca3bu;
        fn_00465580(cpu, 0x00465580u);
        if (__builtin_expect(cpu->eip != 0x0047ca3bu, 0)) cpu_run_trampoline(cpu, 0x0047ca3bu);
L_0047ca3b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047cd13;
        }
L_0047ca43: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_0047c9b7;
        }
L_0047ca4d: ;
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)))));
        cpu->eax = (uint32_t)((cpu->esi + 0x28u));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x0047ca64u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ca69u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047ca69u, 0)) cpu_run_trampoline(cpu, 0x0047ca69u);
L_0047ca69: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x5546fcu)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047cd13;
        }
L_0047ca76: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x27u));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (0x554700u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0047caa0;
        }
L_0047ca84: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(cpu->edx);
L_0047ca88: ;
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx + 0x314u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5546fcu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x314u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0047ca88;
        }
L_0047caa0: ;
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        cpu->esi = (uint32_t)(0x554b20u);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->ecx * 4u)));
        MEM32(cpu, (cpu->eax + (cpu->edx * 4u))) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x5543e8u);
        MEM32(cpu, (0x5543e8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x5543ecu)) = (uint32_t)(cpu->eax);
L_0047cac6: ;
        SET_CL(cpu, (uint8_t)(0xau));
        cpu->last_call_va = 0x0047cac8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cacdu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cacdu, 0)) cpu_run_trampoline(cpu, 0x0047cacdu);
L_0047cacd: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->last_call_va = 0x0047cad2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cad7u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047cad7u, 0)) cpu_run_trampoline(cpu, 0x0047cad7u);
L_0047cad7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047cd13;
        }
L_0047cae1: ;
        SET_CL(cpu, (uint8_t)(0xau));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x0047cae8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047caedu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047caedu, 0)) cpu_run_trampoline(cpu, 0x0047caedu);
L_0047caed: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047cb0d;
        }
L_0047caf2: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0047caf4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->ebx + 0x10u));
        MEM32(cpu, (cpu->eax + cpu->ebx)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(0xau));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x10u)));
        cpu->last_call_va = 0x0047cb03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cb08u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cb08u, 0)) cpu_run_trampoline(cpu, 0x0047cb08u);
L_0047cb08: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0047caf4;
        }
L_0047cb0d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)((cpu->esi + 0xfffffff0u));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        MEM32(cpu, (cpu->edi + cpu->edx)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xffffffdcu)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x554bf8u));
        if (CC_L(cpu)) {
            goto L_0047cac6;
        }
L_0047cb2c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x47e620u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x5550c0u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0047cb3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cb44u;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0047cb44u, 0)) cpu_run_trampoline(cpu, 0x0047cb44u);
L_0047cb44: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x5531c8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047cb53;
        }
L_0047cb4d: ;
        { uint32_t _a = (cpu->eax + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffcu)); MEM16(cpu, _a) = _v; }
L_0047cb53: ;
        cpu->ecx = (uint32_t)(0x500u);
        MEM32(cpu, (0x4f6a5cu)) = (uint32_t)(0x471610u);
        MEM32(cpu, (0x4f6ff0u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0047cb6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cb71u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047cb71u, 0)) cpu_run_trampoline(cpu, 0x0047cb71u);
L_0047cb71: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x5418a4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0047cd13;
        }
L_0047cb7e: ;
        MEM32(cpu, (0x5418a8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0047cb85: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x14u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5418a4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4ecu));
        if (CC_L(cpu)) {
            goto L_0047cb85;
        }
L_0047cb9c: ;
        MEM32(cpu, (cpu->eax + 0x4ecu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x541890u);
        SET_CL(cpu, (uint8_t)(0x9u));
        MEM32(cpu, (0x541890u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x541894u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047cbb7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cbbcu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cbbcu, 0)) cpu_run_trampoline(cpu, 0x0047cbbcu);
L_0047cbbc: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047cbbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cbc3u;
        fn_00419630(cpu, 0x00419630u);
        if (__builtin_expect(cpu->eip != 0x0047cbc3u, 0)) cpu_run_trampoline(cpu, 0x0047cbc3u);
L_0047cbc3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cbce;
        }
L_0047cbc7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cbce: ;
        SET_CL(cpu, (uint8_t)(0xcu));
        cpu->last_call_va = 0x0047cbd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cbd5u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cbd5u, 0)) cpu_run_trampoline(cpu, 0x0047cbd5u);
L_0047cbd5: ;
        SET_CL(cpu, (uint8_t)(0xbu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047cbd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cbddu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cbddu, 0)) cpu_run_trampoline(cpu, 0x0047cbddu);
L_0047cbdd: ;
        SET_CL(cpu, (uint8_t)(0xau));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047cbe1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cbe6u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cbe6u, 0)) cpu_run_trampoline(cpu, 0x0047cbe6u);
L_0047cbe6: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047cbeau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cbefu;
        fn_0041e800(cpu, 0x0041e800u);
        if (__builtin_expect(cpu->eip != 0x0047cbefu, 0)) cpu_run_trampoline(cpu, 0x0047cbefu);
L_0047cbef: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cbfa;
        }
L_0047cbf3: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cbfa: ;
        SET_CL(cpu, (uint8_t)(0xeu));
        cpu->last_call_va = 0x0047cbfcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc01u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cc01u, 0)) cpu_run_trampoline(cpu, 0x0047cc01u);
L_0047cc01: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047cc03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc08u;
        fn_0041e8e0(cpu, 0x0041e8e0u);
        if (__builtin_expect(cpu->eip != 0x0047cc08u, 0)) cpu_run_trampoline(cpu, 0x0047cc08u);
L_0047cc08: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc13;
        }
L_0047cc0c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc13: ;
        SET_CL(cpu, (uint8_t)(0xfu));
        cpu->last_call_va = 0x0047cc15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc1au;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047cc1au, 0)) cpu_run_trampoline(cpu, 0x0047cc1au);
L_0047cc1a: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047cc1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc21u;
        fn_004633c0(cpu, 0x004633c0u);
        if (__builtin_expect(cpu->eip != 0x0047cc21u, 0)) cpu_run_trampoline(cpu, 0x0047cc21u);
L_0047cc21: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc2c;
        }
L_0047cc25: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc2c: ;
        cpu->last_call_va = 0x0047cc2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc31u;
        fn_00476720(cpu, 0x00476720u);
        if (__builtin_expect(cpu->eip != 0x0047cc31u, 0)) cpu_run_trampoline(cpu, 0x0047cc31u);
L_0047cc31: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc3c;
        }
L_0047cc35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc3c: ;
        cpu->last_call_va = 0x0047cc3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc41u;
        fn_00403030(cpu, 0x00403030u);
        if (__builtin_expect(cpu->eip != 0x0047cc41u, 0)) cpu_run_trampoline(cpu, 0x0047cc41u);
L_0047cc41: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc4c;
        }
L_0047cc45: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc4c: ;
        cpu->last_call_va = 0x0047cc4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc51u;
        fn_0042d8d0(cpu, 0x0042d8d0u);
        if (__builtin_expect(cpu->eip != 0x0047cc51u, 0)) cpu_run_trampoline(cpu, 0x0047cc51u);
L_0047cc51: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc5c;
        }
L_0047cc55: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc5c: ;
        cpu->last_call_va = 0x0047cc5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc61u;
        fn_00463050(cpu, 0x00463050u);
        if (__builtin_expect(cpu->eip != 0x0047cc61u, 0)) cpu_run_trampoline(cpu, 0x0047cc61u);
L_0047cc61: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc6c;
        }
L_0047cc65: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc6c: ;
        cpu->last_call_va = 0x0047cc6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc71u;
        fn_0043fa80(cpu, 0x0043fa80u);
        if (__builtin_expect(cpu->eip != 0x0047cc71u, 0)) cpu_run_trampoline(cpu, 0x0047cc71u);
L_0047cc71: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc7c;
        }
L_0047cc75: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc7c: ;
        cpu->last_call_va = 0x0047cc7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc81u;
        fn_0042d120(cpu, 0x0042d120u);
        if (__builtin_expect(cpu->eip != 0x0047cc81u, 0)) cpu_run_trampoline(cpu, 0x0047cc81u);
L_0047cc81: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc8c;
        }
L_0047cc85: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc8c: ;
        cpu->last_call_va = 0x0047cc8cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cc91u;
        fn_00411d90(cpu, 0x00411d90u);
        if (__builtin_expect(cpu->eip != 0x0047cc91u, 0)) cpu_run_trampoline(cpu, 0x0047cc91u);
L_0047cc91: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cc9c;
        }
L_0047cc95: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cc9c: ;
        cpu->last_call_va = 0x0047cc9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cca1u;
        fn_00401000(cpu, 0x00401000u);
        if (__builtin_expect(cpu->eip != 0x0047cca1u, 0)) cpu_run_trampoline(cpu, 0x0047cca1u);
L_0047cca1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047ccac;
        }
L_0047cca5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ccac: ;
        SET_CL(cpu, (uint8_t)(0x8u));
        cpu->last_call_va = 0x0047ccaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ccb3u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ccb3u, 0)) cpu_run_trampoline(cpu, 0x0047ccb3u);
L_0047ccb3: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047ccb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ccbau;
        fn_0045db20(cpu, 0x0045db20u);
        if (__builtin_expect(cpu->eip != 0x0047ccbau, 0)) cpu_run_trampoline(cpu, 0x0047ccbau);
L_0047ccba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047ccc5;
        }
L_0047ccbe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ccc5: ;
        cpu->last_call_va = 0x0047ccc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cccau;
        fn_00472740(cpu, 0x00472740u);
        if (__builtin_expect(cpu->eip != 0x0047cccau, 0)) cpu_run_trampoline(cpu, 0x0047cccau);
L_0047ccca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047ccd5;
        }
L_0047ccce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ccd5: ;
        cpu->last_call_va = 0x0047ccd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ccdau;
        fn_0041a460(cpu, 0x0041a460u);
        if (__builtin_expect(cpu->eip != 0x0047ccdau, 0)) cpu_run_trampoline(cpu, 0x0047ccdau);
L_0047ccda: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cce5;
        }
L_0047ccde: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cce5: ;
        cpu->last_call_va = 0x0047cce5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cceau;
        fn_0041d6f0(cpu, 0x0041d6f0u);
        if (__builtin_expect(cpu->eip != 0x0047cceau, 0)) cpu_run_trampoline(cpu, 0x0047cceau);
L_0047ccea: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047ccf5;
        }
L_0047ccee: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ccf5: ;
        cpu->last_call_va = 0x0047ccf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ccfau;
        fn_00419770(cpu, 0x00419770u);
        if (__builtin_expect(cpu->eip != 0x0047ccfau, 0)) cpu_run_trampoline(cpu, 0x0047ccfau);
L_0047ccfa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cd05;
        }
L_0047ccfe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cd05: ;
        cpu->last_call_va = 0x0047cd05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cd0au;
        fn_00401640(cpu, 0x00401640u);
        if (__builtin_expect(cpu->eip != 0x0047cd0au, 0)) cpu_run_trampoline(cpu, 0x0047cd0au);
L_0047cd0a: ;
        cpu->last_call_va = 0x0047cd0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cd0fu;
        fn_0045e7e0(cpu, 0x0045e7e0u);
        if (__builtin_expect(cpu->eip != 0x0047cd0fu, 0)) cpu_run_trampoline(cpu, 0x0047cd0fu);
L_0047cd0f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047cd1c;
        }
L_0047cd13: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047cd1c: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x554ca8u);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
L_0047cd26: ;
        fpu_push(cpu, (double)(int32_t)MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab680u)));
        fpu_push(cpu, FPU_ST(cpu, 0));
        FPU_ST(cpu, 0) = sin(FPU_ST(cpu, 0));
        fpu_push(cpu, FPU_ST(cpu, 0));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab688u)));
        cpu->last_call_va = 0x0047cd3bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cd40u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x0047cd40u, 0)) cpu_run_trampoline(cpu, 0x0047cd40u);
L_0047cd40: ;
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab690u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0047cd48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cd4du;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x0047cd4du, 0)) cpu_run_trampoline(cpu, 0x0047cd4du);
L_0047cd4d: ;
        FPU_ST(cpu, 0) = cos(FPU_ST(cpu, 0));
        MEM16(cpu, (cpu->edi + 0x554710u)) = (uint16_t)(AX(cpu));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) * (MEMF64(cpu, (0x4ab690u)));
        cpu->last_call_va = 0x0047cd5cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cd61u;
        fn_00492110(cpu, 0x00492110u);
        if (__builtin_expect(cpu->eip != 0x0047cd61u, 0)) cpu_run_trampoline(cpu, 0x0047cd61u);
L_0047cd61: ;
        MEM16(cpu, (cpu->edi + 0x554910u)) = (uint16_t)(AX(cpu));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5550a8u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0047cd26;
        }
L_0047cd79: ;
        cpu->last_call_va = 0x0047cd79u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047cd7eu;
        fn_00476920(cpu, 0x00476920u);
        if (__builtin_expect(cpu->eip != 0x0047cd7eu, 0)) cpu_run_trampoline(cpu, 0x0047cd7eu);
L_0047cd7e: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047ea10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ea10u: goto L_0047ea10;
        case 0x0047ea1eu: goto L_0047ea1e;
        case 0x0047ea25u: goto L_0047ea25;
        case 0x0047ea27u: goto L_0047ea27;
        case 0x0047ea2cu: goto L_0047ea2c;
        case 0x0047ea4fu: goto L_0047ea4f;
        case 0x0047ea59u: goto L_0047ea59;
        default: cpu->eip = entry_eip; return;
    }
L_0047ea10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->edx);
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(CL(cpu));
        if (CC_E(cpu)) {
            goto L_0047ea27;
        }
L_0047ea1e: ;
        SET_CL(cpu, (uint8_t)(0x7u));
        cpu->last_call_va = 0x0047ea20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047ea25u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047ea25u, 0)) cpu_run_trampoline(cpu, 0x0047ea25u);
L_0047ea25: ;
        goto L_0047ea2c;
L_0047ea27: ;
        cpu->eax = (uint32_t)(0x28u);
L_0047ea2c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x551b38u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0047ea59;
        }
L_0047ea4f: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047ea59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x551b3cu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f420u: goto L_0047f420;
        case 0x0047f435u: goto L_0047f435;
        case 0x0047f461u: goto L_0047f461;
        default: cpu->eip = entry_eip; return;
    }
L_0047f420: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f430u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f435u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f435u, 0)) cpu_run_trampoline(cpu, 0x0047f435u);
L_0047f435: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4d7780u)));
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->esi * 4u))));
        cpu->last_call_va = 0x0047f45cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f461u;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f461u, 0)) cpu_run_trampoline(cpu, 0x0047f461u);
L_0047f461: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481870(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00481870u: goto L_00481870;
        case 0x0048188cu: goto L_0048188c;
        case 0x0048189fu: goto L_0048189f;
        case 0x004818a1u: goto L_004818a1;
        case 0x004818b2u: goto L_004818b2;
        case 0x004818b9u: goto L_004818b9;
        default: cpu->eip = entry_eip; return;
    }
L_00481870: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004818a1;
        }
L_0048188c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048189au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048189fu;
        fn_004818c0(cpu, 0x004818c0u);
        if (__builtin_expect(cpu->eip != 0x0048189fu, 0)) cpu_run_trampoline(cpu, 0x0048189fu);
L_0048189f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004818a1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x004818adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004818b2u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004818b2u, 0)) cpu_run_trampoline(cpu, 0x004818b2u);
L_004818b2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004818b4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004818b9u;
        fn_004818c0(cpu, 0x004818c0u);
        if (__builtin_expect(cpu->eip != 0x004818b9u, 0)) cpu_run_trampoline(cpu, 0x004818b9u);
L_004818b9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00484130(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00484130u: goto L_00484130;
        case 0x0048413eu: goto L_0048413e;
        case 0x00484145u: goto L_00484145;
        case 0x00484147u: goto L_00484147;
        case 0x0048416fu: goto L_0048416f;
        case 0x0048417du: goto L_0048417d;
        case 0x0048418eu: goto L_0048418e;
        default: cpu->eip = entry_eip; return;
    }
L_00484130: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00484147;
        }
L_0048413e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484140u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00484145u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00484145u, 0)) cpu_run_trampoline(cpu, 0x00484145u);
L_00484145: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00484147: ;
        MEM8(cpu, (cpu->esi + 0x174u)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->esi + 0x178u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x17cu)) = (uint32_t)(cpu->edx);
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_0048417d;
        }
L_0048416f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_0048418e;
L_0048417d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00484189u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048418eu;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x0048418eu, 0)) cpu_run_trampoline(cpu, 0x0048418eu);
L_0048418e: ;
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4841b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004866a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004866a0u: goto L_004866a0;
        case 0x004866b2u: goto L_004866b2;
        case 0x004866c0u: goto L_004866c0;
        case 0x004866d1u: goto L_004866d1;
        case 0x004866e4u: goto L_004866e4;
        case 0x004866f3u: goto L_004866f3;
        default: cpu->eip = entry_eip; return;
    }
L_004866a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004866c0;
        }
L_004866b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004866d1;
L_004866c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004866ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004866d1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004866d1u, 0)) cpu_run_trampoline(cpu, 0x004866d1u);
L_004866d1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x118u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x004866dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004866e4u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x004866e4u, 0)) cpu_run_trampoline(cpu, 0x004866e4u);
L_004866e4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004866eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004866f3u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x004866f3u, 0)) cpu_run_trampoline(cpu, 0x004866f3u);
L_004866f3: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x486700u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00488290(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00488290u: goto L_00488290;
        case 0x004882a3u: goto L_004882a3;
        case 0x004882aau: goto L_004882aa;
        case 0x004882c4u: goto L_004882c4;
        case 0x004882d8u: goto L_004882d8;
        case 0x004882e4u: goto L_004882e4;
        case 0x004882feu: goto L_004882fe;
        case 0x00488300u: goto L_00488300;
        case 0x00488321u: goto L_00488321;
        case 0x0048832au: goto L_0048832a;
        case 0x0048832cu: goto L_0048832c;
        case 0x00488333u: goto L_00488333;
        case 0x0048833eu: goto L_0048833e;
        default: cpu->eip = entry_eip; return;
    }
L_00488290: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2f7u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_A(cpu)) {
            goto L_0048833e;
        }
L_004882a3: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x488340u))) {
            case 0x004882aau: goto L_004882aa;
            case 0x004882e4u: goto L_004882e4;
            case 0x00488300u: goto L_00488300;
            case 0x0048832cu: goto L_0048832c;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x488340u))); return;
        }
L_004882aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488300;
        }
L_004882c4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        op_cmp16(cpu, CX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00488300;
        }
L_004882d8: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4880d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004882e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->edx = (uint32_t)(0x4880d0u);
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x80u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004882f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004882feu;
        fn_0041fd20(cpu, 0x0041fd20u);
        if (__builtin_expect(cpu->eip != 0x004882feu, 0)) cpu_run_trampoline(cpu, 0x004882feu);
L_004882fe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00488300: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, ((cpu->eax * 4u) + 0x4b2d10u))));
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048833e;
        }
L_00488321: ;
        cpu->edx = (uint32_t)(0x4880d0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x00488328u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048832au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048832au, 0)) cpu_run_trampoline(cpu, 0x0048832au); }
L_0048832a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048832c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048832eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00488333u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00488333u, 0)) cpu_run_trampoline(cpu, 0x00488333u);
L_00488333: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xc8u));
          cpu->last_call_va = 0x00488338u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048833eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048833eu, 0)) cpu_run_trampoline(cpu, 0x0048833eu); }
L_0048833e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048a530(CPU* cpu, uint32_t entry_eip) {
L_0048a530: ;
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(0x6u);
        cpu->eip = 0x0048a540u; fn_0048a540(cpu, 0x0048a540u); return;
}

void fn_0048bb10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048bb10u: goto L_0048bb10;
        case 0x0048bb22u: goto L_0048bb22;
        case 0x0048bb2bu: goto L_0048bb2b;
        default: cpu->eip = entry_eip; return;
    }
L_0048bb10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb8u));
          cpu->last_call_va = 0x0048bb1cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bb22u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048bb22u, 0)) cpu_run_trampoline(cpu, 0x0048bb22u); }
L_0048bb22: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048bb26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048bb2bu;
        fn_0042cf70(cpu, 0x0042cf70u);
        if (__builtin_expect(cpu->eip != 0x0048bb2bu, 0)) cpu_run_trampoline(cpu, 0x0048bb2bu);
L_0048bb2b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048dea0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048dea0u: goto L_0048dea0;
        case 0x0048dec4u: goto L_0048dec4;
        case 0x0048decbu: goto L_0048decb;
        case 0x0048ded8u: goto L_0048ded8;
        case 0x0048dedeu: goto L_0048dede;
        case 0x0048dee8u: goto L_0048dee8;
        case 0x0048deedu: goto L_0048deed;
        case 0x0048def7u: goto L_0048def7;
        case 0x0048deffu: goto L_0048deff;
        case 0x0048df05u: goto L_0048df05;
        case 0x0048df0bu: goto L_0048df0b;
        case 0x0048df0fu: goto L_0048df0f;
        case 0x0048df14u: goto L_0048df14;
        case 0x0048df1eu: goto L_0048df1e;
        case 0x0048df26u: goto L_0048df26;
        case 0x0048df2cu: goto L_0048df2c;
        case 0x0048df2fu: goto L_0048df2f;
        case 0x0048df33u: goto L_0048df33;
        case 0x0048df3bu: goto L_0048df3b;
        case 0x0048df45u: goto L_0048df45;
        case 0x0048df53u: goto L_0048df53;
        case 0x0048df5fu: goto L_0048df5f;
        case 0x0048df74u: goto L_0048df74;
        case 0x0048df7fu: goto L_0048df7f;
        case 0x0048df86u: goto L_0048df86;
        case 0x0048df8bu: goto L_0048df8b;
        case 0x0048df95u: goto L_0048df95;
        case 0x0048dfdeu: goto L_0048dfde;
        case 0x0048dfeau: goto L_0048dfea;
        case 0x0048dff0u: goto L_0048dff0;
        case 0x0048dffau: goto L_0048dffa;
        case 0x0048e001u: goto L_0048e001;
        case 0x0048e00du: goto L_0048e00d;
        case 0x0048e01au: goto L_0048e01a;
        case 0x0048e039u: goto L_0048e039;
        case 0x0048e03eu: goto L_0048e03e;
        case 0x0048e043u: goto L_0048e043;
        case 0x0048e04cu: goto L_0048e04c;
        case 0x0048e059u: goto L_0048e059;
        case 0x0048e05bu: goto L_0048e05b;
        case 0x0048e062u: goto L_0048e062;
        case 0x0048e065u: goto L_0048e065;
        case 0x0048e079u: goto L_0048e079;
        case 0x0048e082u: goto L_0048e082;
        case 0x0048e08bu: goto L_0048e08b;
        case 0x0048e09au: goto L_0048e09a;
        case 0x0048e0aau: goto L_0048e0aa;
        default: cpu->eip = entry_eip; return;
    }
L_0048dea0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x34u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_NE(cpu)) {
            goto L_0048dede;
        }
L_0048dec4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048dec6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048decbu;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048decbu, 0)) cpu_run_trampoline(cpu, 0x0048decbu);
L_0048decb: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048ded3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ded8u;
        fn_0048e0c0(cpu, 0x0048e0c0u);
        if (__builtin_expect(cpu->eip != 0x0048ded8u, 0)) cpu_run_trampoline(cpu, 0x0048ded8u);
L_0048ded8: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
L_0048dede: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2cu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x30u)));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048deed;
        }
L_0048dee8: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_0048df0b;
L_0048deed: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048deff;
        }
L_0048def7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0048df05;
L_0048deff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0048df05: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_0048df0b: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048df14;
        }
L_0048df0f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048df2f;
L_0048df14: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048df26;
        }
L_0048df1e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        goto L_0048df2c;
L_0048df26: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
L_0048df2c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_0048df2f: ;
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048df3b;
        }
L_0048df33: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        goto L_0048df5f;
L_0048df3b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048df53;
        }
L_0048df45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        goto L_0048df5f;
L_0048df53: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0048df5f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)))));
        cpu->last_call_va = 0x0048df6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048df74u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048df74u, 0)) cpu_run_trampoline(cpu, 0x0048df74u);
L_0048df74: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1au))));
        op_test8(cpu, CL(cpu), (uint8_t)(0x2u));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048df86;
        }
L_0048df7f: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BH(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x51u))));
        goto L_0048df95;
L_0048df86: ;
        op_test8(cpu, CL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0048df95;
        }
L_0048df8b: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x51u))));
        cpu->ebx = (uint32_t)(op_neg32(cpu, cpu->ebx));
        cpu->ebx = (uint32_t)(op_shl32(cpu, cpu->ebx, (uint8_t)(0x8u)));
L_0048df95: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554910u))));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xeu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ecx + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554710u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048e065;
        }
L_0048dfde: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048e065;
        }
L_0048dfea: ;
        op_cmp16(cpu, DX(cpu), (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0048e065;
        }
L_0048dff0: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x1cu))));
        cpu->ebx = (uint32_t)((cpu->esi + 0x1cu));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048e05b;
        }
L_0048dffa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0048e065;
        }
L_0048e001: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_0048e065;
        }
L_0048e00d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x24u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0048e065;
        }
L_0048e01a: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x30cu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b2d00u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x28u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x100u));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0048e03e;
        }
L_0048e039: ;
        cpu->edi = (uint32_t)(0xffu);
L_0048e03e: ;
        cpu->last_call_va = 0x0048e03eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e043u;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0048e043u, 0)) cpu_run_trampoline(cpu, 0x0048e043u);
L_0048e043: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0048e062;
        }
L_0048e04c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x6u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048e054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e059u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x0048e059u, 0)) cpu_run_trampoline(cpu, 0x0048e059u);
L_0048e059: ;
        goto L_0048e062;
L_0048e05b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048e05du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e062u;
        fn_0046ba00(cpu, 0x0046ba00u);
        if (__builtin_expect(cpu->eip != 0x0048e062u, 0)) cpu_run_trampoline(cpu, 0x0048e062u);
L_0048e062: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0048e065: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->last_call_va = 0x0048e074u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e079u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048e079u, 0)) cpu_run_trampoline(cpu, 0x0048e079u);
L_0048e079: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x3cu)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0048e09a;
        }
L_0048e082: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0048e086u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e08bu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0048e08bu, 0)) cpu_run_trampoline(cpu, 0x0048e08bu);
L_0048e08b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048e095u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e09au;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0048e09au, 0)) cpu_run_trampoline(cpu, 0x0048e09au);
L_0048e09a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0048e0a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048e0aau;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048e0aau, 0)) cpu_run_trampoline(cpu, 0x0048e0aau);
L_0048e0aa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048f420(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048f420u: goto L_0048f420;
        case 0x0048f432u: goto L_0048f432;
        case 0x0048f43au: goto L_0048f43a;
        case 0x0048f441u: goto L_0048f441;
        default: cpu->eip = entry_eip; return;
    }
L_0048f420: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x6cu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048f42du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f432u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0048f432u, 0)) cpu_run_trampoline(cpu, 0x0048f432u);
L_0048f432: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x0048f435u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f43au;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0048f43au, 0)) cpu_run_trampoline(cpu, 0x0048f43au);
L_0048f43a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048f43cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f441u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x0048f441u, 0)) cpu_run_trampoline(cpu, 0x0048f441u);
L_0048f441: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490073(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490073u: goto L_00490073;
        case 0x00490083u: goto L_00490083;
        case 0x0049008cu: goto L_0049008c;
        case 0x0049009bu: goto L_0049009b;
        case 0x004900a4u: goto L_004900a4;
        case 0x004900f1u: goto L_004900f1;
        case 0x00490104u: goto L_00490104;
        case 0x00490112u: goto L_00490112;
        case 0x0049011du: goto L_0049011d;
        default: cpu->eip = entry_eip; return;
    }
L_00490073: ;
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ebx = (uint32_t)(op_sub32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x38u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0049009b;
        }
L_00490083: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00490087u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049008cu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0049008cu, 0)) cpu_run_trampoline(cpu, 0x0049008cu);
L_0049008c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x38u)));
        cpu->last_call_va = 0x00490096u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049009bu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x0049009bu, 0)) cpu_run_trampoline(cpu, 0x0049009bu);
L_0049009b: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0049009fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004900a4u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x004900a4u, 0)) cpu_run_trampoline(cpu, 0x004900a4u);
L_004900a4: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x40u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554710u))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x554910u))));
        cpu->edi = (uint32_t)(op_imul32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xeu)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x34u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_00490112;
        }
L_004900f1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004900ffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490104u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00490104u, 0)) cpu_run_trampoline(cpu, 0x00490104u);
L_00490104: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x490140u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00490112: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x00490118u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049011du;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0049011du, 0)) cpu_run_trampoline(cpu, 0x0049011du);
L_0049011d: ;
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x490140u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004912c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004912c0u: goto L_004912c0;
        case 0x004912f4u: goto L_004912f4;
        case 0x00491304u: goto L_00491304;
        case 0x00491312u: goto L_00491312;
        case 0x0049131eu: goto L_0049131e;
        default: cpu->eip = entry_eip; return;
    }
L_004912c0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x2cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->esp + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(0x42u);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(0x7fffffffu);
        cpu->last_call_va = 0x004912efu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004912f4u;
        fn_00494320(cpu, 0x00494320u);
        if (__builtin_expect(cpu->eip != 0x004912f4u, 0)) cpu_run_trampoline(cpu, 0x004912f4u);
L_004912f4: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_00491312;
        }
L_00491304: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00491312: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00491319u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049131eu;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x0049131eu, 0)) cpu_run_trampoline(cpu, 0x0049131eu);
L_0049131e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492020u: goto L_00492020;
        case 0x0049202cu: goto L_0049202c;
        case 0x00492033u: goto L_00492033;
        case 0x0049203fu: goto L_0049203f;
        case 0x00492043u: goto L_00492043;
        case 0x00492053u: goto L_00492053;
        case 0x00492057u: goto L_00492057;
        case 0x0049209eu: goto L_0049209e;
        case 0x004920a5u: goto L_004920a5;
        default: cpu->eip = entry_eip; return;
    }
L_00492020: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00492033;
        }
L_0049202c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004920a5;
        }
L_00492033: ;
        cpu->ecx = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0d0u));
          cpu->last_call_va = 0x00492039u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049203fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049203fu, 0)) cpu_run_trampoline(cpu, 0x0049203fu); }
L_0049203f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004920a5;
        }
L_00492043: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x8u));
        cpu->eax = (uint32_t)((cpu->esp));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0ccu));
          cpu->last_call_va = 0x0049204du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492053u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00492053u, 0)) cpu_run_trampoline(cpu, 0x00492053u); }
L_00492053: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004920a5;
        }
L_00492057: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x12u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x16u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x16u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492099u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049209eu;
        fn_00496f90(cpu, 0x00496f90u);
        if (__builtin_expect(cpu->eip != 0x0049209eu, 0)) cpu_run_trampoline(cpu, 0x0049209eu);
L_0049209e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004920a5: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x18u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492ec0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492ec0u: goto L_00492ec0;
        case 0x00492ed4u: goto L_00492ed4;
        case 0x00492ee5u: goto L_00492ee5;
        case 0x00492f12u: goto L_00492f12;
        case 0x00492f1eu: goto L_00492f1e;
        case 0x00492f2bu: goto L_00492f2b;
        case 0x00492f3cu: goto L_00492f3c;
        default: cpu->eip = entry_eip; return;
    }
L_00492ec0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->df = 0;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x66u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00492ee5;
        }
L_00492ed4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(0x1u);
        goto L_00492f3c;
L_00492ee5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492f0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492f12u;
        fn_004983e0(cpu, 0x004983e0u);
        if (__builtin_expect(cpu->eip != 0x00492f12u, 0)) cpu_run_trampoline(cpu, 0x00492f12u);
L_00492f12: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + 0x24u)), (uint32_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00492f2b;
        }
L_00492f1e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00492f26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492f2bu;
        fn_00492cc0(cpu, 0x00492cc0u);
        if (__builtin_expect(cpu->eip != 0x00492f2bu, 0)) cpu_run_trampoline(cpu, 0x00492f2bu);
L_00492f2b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu_jmp_indirect(cpu, MEM32(cpu, (cpu->ebx + 0x18u))); return;
L_00492f3c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00494cb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00494cb0u: goto L_00494cb0;
        case 0x00494cbdu: goto L_00494cbd;
        case 0x00494cd1u: goto L_00494cd1;
        case 0x00494cdcu: goto L_00494cdc;
        case 0x00494cdfu: goto L_00494cdf;
        case 0x00494ce4u: goto L_00494ce4;
        case 0x00494cebu: goto L_00494ceb;
        default: cpu->eip = entry_eip; return;
    }
L_00494cb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        if (CC_S(cpu)) {
            goto L_00494cd1;
        }
L_00494cbd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        MEM8(cpu, (cpu->edx)) = (uint8_t)(AL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        goto L_00494cdf;
L_00494cd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00494cd7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00494cdcu;
        fn_004937e0(cpu, 0x004937e0u);
        if (__builtin_expect(cpu->eip != 0x00494cdcu, 0)) cpu_run_trampoline(cpu, 0x00494cdcu);
L_00494cdc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00494cdf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00494ceb;
        }
L_00494ce4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00494ceb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        { uint32_t _a = (cpu->eax); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00496600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00496600u: goto L_00496600;
        case 0x0049660fu: goto L_0049660f;
        case 0x0049662au: goto L_0049662a;
        case 0x00496630u: goto L_00496630;
        case 0x00496643u: goto L_00496643;
        case 0x0049664eu: goto L_0049664e;
        case 0x00496656u: goto L_00496656;
        case 0x0049665bu: goto L_0049665b;
        case 0x00496666u: goto L_00496666;
        default: cpu->eip = entry_eip; return;
    }
L_00496600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_AE(cpu)) {
            goto L_00496656;
        }
L_0049660f: ;
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x556a60u)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + (cpu->edx * 4u) + 0x4u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00496656;
        }
L_0049662a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049662bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496630u;
        fn_0049af20(cpu, 0x0049af20u);
        if (__builtin_expect(cpu->eip != 0x00496630u, 0)) cpu_run_trampoline(cpu, 0x00496630u);
L_00496630: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049663eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496643u;
        fn_00496680(cpu, 0x00496680u);
        if (__builtin_expect(cpu->eip != 0x00496643u, 0)) cpu_run_trampoline(cpu, 0x00496643u);
L_00496643: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00496649u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049664eu;
        fn_0049af90(cpu, 0x0049af90u);
        if (__builtin_expect(cpu->eip != 0x0049664eu, 0)) cpu_run_trampoline(cpu, 0x0049664eu);
L_0049664e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00496656: ;
        cpu->last_call_va = 0x00496656u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049665bu;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x0049665bu, 0)) cpu_run_trampoline(cpu, 0x0049665bu);
L_0049665b: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x9u);
        cpu->last_call_va = 0x00496661u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00496666u;
        fn_00496f80(cpu, 0x00496f80u);
        if (__builtin_expect(cpu->eip != 0x00496666u, 0)) cpu_run_trampoline(cpu, 0x00496666u);
L_00496666: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497b40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497b40u: goto L_00497b40;
        case 0x00497b56u: goto L_00497b56;
        case 0x00497b5eu: goto L_00497b5e;
        case 0x00497b67u: goto L_00497b67;
        case 0x00497b6fu: goto L_00497b6f;
        case 0x00497b8du: goto L_00497b8d;
        case 0x00497b8fu: goto L_00497b8f;
        default: cpu->eip = entry_eip; return;
    }
L_00497b40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab130u));
          cpu->last_call_va = 0x00497b50u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497b56u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497b56u, 0)) cpu_run_trampoline(cpu, 0x00497b56u); }
L_00497b56: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d9fa0u)), (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00497b67;
        }
L_00497b5e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (0x4d9fa0u)) = (uint32_t)(cpu->ecx);
L_00497b67: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4d7f80u));
        if (CC_E(cpu)) {
            goto L_00497b8f;
        }
L_00497b6f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b64u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0e4u));
          cpu->last_call_va = 0x00497b87u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497b8du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00497b8du, 0)) cpu_run_trampoline(cpu, 0x00497b8du); }
L_00497b8d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00497b8f: ;
        MEM32(cpu, (0x4d7f90u)) = (uint32_t)(0xffffffffu);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498eaa(CPU* cpu, uint32_t entry_eip) {
L_00498eaa: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049a470(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a470u: goto L_0049a470;
        case 0x0049a47eu: goto L_0049a47e;
        case 0x0049a48du: goto L_0049a48d;
        case 0x0049a494u: goto L_0049a494;
        case 0x0049a49bu: goto L_0049a49b;
        case 0x0049a4a5u: goto L_0049a4a5;
        case 0x0049a4a7u: goto L_0049a4a7;
        case 0x0049a4bbu: goto L_0049a4bb;
        case 0x0049a4c4u: goto L_0049a4c4;
        case 0x0049a4cbu: goto L_0049a4cb;
        case 0x0049a4d4u: goto L_0049a4d4;
        case 0x0049a4dbu: goto L_0049a4db;
        default: cpu->eip = entry_eip; return;
    }
L_0049a470: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = MEM32(cpu, (0x4ab0dcu));
          cpu->last_call_va = 0x0049a478u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a47eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a47eu, 0)) cpu_run_trampoline(cpu, 0x0049a47eu); }
L_0049a47e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x556b68u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab0d8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049a4a5;
        }
L_0049a48d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049a492u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a494u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a494u, 0)) cpu_run_trampoline(cpu, 0x0049a494u); }
L_0049a494: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049a496u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a49bu;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049a49bu, 0)) cpu_run_trampoline(cpu, 0x0049a49bu);
L_0049a49b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(0x1u);
        goto L_0049a4a7;
L_0049a4a5: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049a4a7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049a4b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a4bbu;
        fn_0049a4f0(cpu, 0x0049a4f0u);
        if (__builtin_expect(cpu->eip != 0x0049a4bbu, 0)) cpu_run_trampoline(cpu, 0x0049a4bbu);
L_0049a4bb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0049a4d4;
        }
L_0049a4c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x13u);
        cpu->last_call_va = 0x0049a4c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a4cbu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049a4cbu, 0)) cpu_run_trampoline(cpu, 0x0049a4cbu);
L_0049a4cb: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049a4d4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x556b6cu);
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x0049a4d9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a4dbu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049a4dbu, 0)) cpu_run_trampoline(cpu, 0x0049a4dbu); }
L_0049a4db: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049c150(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049c150u: goto L_0049c150;
        case 0x0049c15cu: goto L_0049c15c;
        case 0x0049c161u: goto L_0049c161;
        case 0x0049c166u: goto L_0049c166;
        case 0x0049c168u: goto L_0049c168;
        case 0x0049c16du: goto L_0049c16d;
        case 0x0049c16fu: goto L_0049c16f;
        case 0x0049c174u: goto L_0049c174;
        case 0x0049c176u: goto L_0049c176;
        case 0x0049c17bu: goto L_0049c17b;
        case 0x0049c17du: goto L_0049c17d;
        case 0x0049c182u: goto L_0049c182;
        case 0x0049c187u: goto L_0049c187;
        case 0x0049c19fu: goto L_0049c19f;
        case 0x0049c1a1u: goto L_0049c1a1;
        case 0x0049c1a6u: goto L_0049c1a6;
        case 0x0049c1aeu: goto L_0049c1ae;
        case 0x0049c1b6u: goto L_0049c1b6;
        case 0x0049c1bbu: goto L_0049c1bb;
        case 0x0049c1beu: goto L_0049c1be;
        case 0x0049c1c6u: goto L_0049c1c6;
        case 0x0049c1ceu: goto L_0049c1ce;
        case 0x0049c1d5u: goto L_0049c1d5;
        case 0x0049c1dau: goto L_0049c1da;
        case 0x0049c1dfu: goto L_0049c1df;
        case 0x0049c1e4u: goto L_0049c1e4;
        default: cpu->eip = entry_eip; return;
    }
L_0049c150: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test8(cpu, BL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049c161;
        }
L_0049c15c: ;
        cpu->eax = (uint32_t)(0x10u);
L_0049c161: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0049c168;
        }
L_0049c166: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x8u))));
L_0049c168: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0049c16f;
        }
L_0049c16d: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x4u))));
L_0049c16f: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0049c176;
        }
L_0049c174: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
L_0049c176: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0049c17d;
        }
L_0049c17b: ;
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x1u))));
L_0049c17d: ;
        op_test8(cpu, BL(cpu), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0049c187;
        }
L_0049c182: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x80000u)));
L_0049c187: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xc00u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x400u));
        if (CC_G(cpu)) {
            goto L_0049c1a6;
        }
L_0049c19f: ;
        if (CC_NE(cpu)) {
            goto L_0049c1be;
        }
L_0049c1a1: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x1u))));
        goto L_0049c1be;
L_0049c1a6: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x800u));
        if (CC_E(cpu)) {
            goto L_0049c1bb;
        }
L_0049c1ae: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xc00u));
        if (CC_NE(cpu)) {
            goto L_0049c1be;
        }
L_0049c1b6: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x3u))));
        goto L_0049c1be;
L_0049c1bb: ;
        SET_AH(cpu, (uint8_t)(op_or8(cpu, AH(cpu), (uint8_t)(0x2u))));
L_0049c1be: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x300u)));
        if (CC_E(cpu)) {
            goto L_0049c1d5;
        }
L_0049c1c6: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x200u));
        if (CC_NE(cpu)) {
            goto L_0049c1da;
        }
L_0049c1ce: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x10000u)));
        goto L_0049c1da;
L_0049c1d5: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x20000u)));
L_0049c1da: ;
        op_test8(cpu, BH(cpu), (uint8_t)(0x10u));
        if (CC_E(cpu)) {
            goto L_0049c1e4;
        }
L_0049c1df: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x40000u)));
L_0049c1e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049dad0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049dad0u: goto L_0049dad0;
        case 0x0049dae6u: goto L_0049dae6;
        case 0x0049daeau: goto L_0049daea;
        case 0x0049daecu: goto L_0049daec;
        default: cpu->eip = entry_eip; return;
    }
L_0049dad0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab184u));
          cpu->last_call_va = 0x0049dae0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049dae6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0049dae6u, 0)) cpu_run_trampoline(cpu, 0x0049dae6u); }
L_0049dae6: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049daec;
        }
L_0049daea: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_0049daec: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0020(CPU* cpu, uint32_t entry_eip) {
L_004a0020: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a1090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a1090u: goto L_004a1090;
        case 0x004a109au: goto L_004a109a;
        default: cpu->eip = entry_eip; return;
    }
L_004a1090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a10b0u);
        cpu->last_call_va = 0x004a1095u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a109au;
        fn_00492c10(cpu, 0x00492c10u);
        if (__builtin_expect(cpu->eip != 0x004a109au, 0)) cpu_run_trampoline(cpu, 0x004a109au);
L_004a109a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a184f(CPU* cpu, uint32_t entry_eip) {
L_004a184f: ;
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

void fn_004a229b(CPU* cpu, uint32_t entry_eip) {
L_004a229b: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a2d5d(CPU* cpu, uint32_t entry_eip) {
L_004a2d5d: ;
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

void fn_004a3810(CPU* cpu, uint32_t entry_eip) {
L_004a3810: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a42db(CPU* cpu, uint32_t entry_eip) {
L_004a42db: ;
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

void fn_004a4c8c(CPU* cpu, uint32_t entry_eip) {
L_004a4c8c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a5c3f(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a5c3fu: goto L_004a5c3f;
        case 0x004a5c46u: goto L_004a5c46;
        case 0x004a5c77u: goto L_004a5c77;
        default: cpu->eip = entry_eip; return;
    }
L_004a5c3f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a5c77;
        }
L_004a5c46: ;
        cpu->eax = (uint32_t)((uint32_t)(AL(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4db6ccu)))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4db6c8u)))));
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
L_004a5c77: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        MEM32(cpu, (cpu->edi + cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6476(CPU* cpu, uint32_t entry_eip) {
L_004a6476: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6c36(CPU* cpu, uint32_t entry_eip) {
L_004a6c36: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a73c2(CPU* cpu, uint32_t entry_eip) {
L_004a73c2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a7ba3(CPU* cpu, uint32_t entry_eip) {
L_004a7ba3: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a820e(CPU* cpu, uint32_t entry_eip) {
L_004a820e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a8874(CPU* cpu, uint32_t entry_eip) {
L_004a8874: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + cpu->edi))));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9b70(CPU* cpu, uint32_t entry_eip) {
L_004a9b70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9d4b(CPU* cpu, uint32_t entry_eip) {
L_004a9d4b: ;
        cpu->eax = (uint32_t)(0x4ac9e8u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9f34(CPU* cpu, uint32_t entry_eip) {
L_004a9f34: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        cpu->eip = 0x0044b960u; fn_0044b960(cpu, 0x0044b960u); return;
}

void fn_004aa0e6(CPU* cpu, uint32_t entry_eip) {
L_004aa0e6: ;
        cpu->eax = (uint32_t)(0x4acc88u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

