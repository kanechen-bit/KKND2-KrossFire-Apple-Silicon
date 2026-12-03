#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_00401680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00401680u: goto L_00401680;
        case 0x004016a5u: goto L_004016a5;
        case 0x004016a9u: goto L_004016a9;
        case 0x004016b4u: goto L_004016b4;
        case 0x004016bdu: goto L_004016bd;
        case 0x004016ccu: goto L_004016cc;
        case 0x004016d2u: goto L_004016d2;
        case 0x004016e3u: goto L_004016e3;
        case 0x00401714u: goto L_00401714;
        case 0x00401729u: goto L_00401729;
        case 0x00401730u: goto L_00401730;
        case 0x0040173cu: goto L_0040173c;
        default: cpu->eip = entry_eip; return;
    }
L_00401680: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(0x4dfe40u);
L_004016a5: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_004016bd;
        }
L_004016a9: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff40u));
        if (CC_L(cpu)) {
            goto L_004016a5;
        }
L_004016b4: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004016bd: ;
        MEM32(cpu, ((cpu->ebx * 4u) + 0x4dfe40u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ecx + 0x28u)) = (uint8_t)(BL(cpu));
        cpu->edi = (uint32_t)(0x4dbc40u);
L_004016cc: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00401730;
        }
L_004016d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00401730;
        }
L_004016e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->last_call_va = 0x0040170fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00401714u;
        fn_00401c80(cpu, 0x00401c80u);
        if (__builtin_expect(cpu->eip != 0x00401714u, 0)) cpu_run_trampoline(cpu, 0x00401714u);
L_00401714: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x7u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x752fu));
        MEM16(cpu, ((cpu->ecx * 2u) + 0x4dbe40u)) = (uint16_t)(AX(cpu));
        if (CC_GE(cpu)) {
            goto L_00401730;
        }
L_00401729: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1u);
L_00401730: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4dbe40u));
        if (CC_L(cpu)) {
            goto L_004016cc;
        }
L_0040173c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00402900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00402900u: goto L_00402900;
        case 0x00402903u: goto L_00402903;
        default: cpu->eip = entry_eip; return;
    }
L_00402900: ;
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x40u));
          cpu->last_call_va = 0x00402900u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00402903u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00402903u, 0)) cpu_run_trampoline(cpu, 0x00402903u); }
L_00402903: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00403e60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00403e60u: goto L_00403e60;
        case 0x00403e6du: goto L_00403e6d;
        case 0x00403e75u: goto L_00403e75;
        case 0x00403e7au: goto L_00403e7a;
        case 0x00403e83u: goto L_00403e83;
        case 0x00403e8bu: goto L_00403e8b;
        case 0x00403e9au: goto L_00403e9a;
        case 0x00403ea8u: goto L_00403ea8;
        case 0x00403eb8u: goto L_00403eb8;
        case 0x00403ebdu: goto L_00403ebd;
        case 0x00403ec2u: goto L_00403ec2;
        case 0x00403eccu: goto L_00403ecc;
        case 0x00403ed4u: goto L_00403ed4;
        case 0x00403eddu: goto L_00403edd;
        case 0x00403eeeu: goto L_00403eee;
        case 0x00403ef5u: goto L_00403ef5;
        case 0x00403f08u: goto L_00403f08;
        case 0x00403f0du: goto L_00403f0d;
        case 0x00403f3cu: goto L_00403f3c;
        case 0x00403f46u: goto L_00403f46;
        case 0x00403f51u: goto L_00403f51;
        case 0x00403f63u: goto L_00403f63;
        case 0x00403f65u: goto L_00403f65;
        case 0x00403f77u: goto L_00403f77;
        case 0x00403f85u: goto L_00403f85;
        case 0x00403f8cu: goto L_00403f8c;
        case 0x00403f92u: goto L_00403f92;
        case 0x00403fa0u: goto L_00403fa0;
        case 0x00403fa2u: goto L_00403fa2;
        case 0x00403fa9u: goto L_00403fa9;
        case 0x00403fafu: goto L_00403faf;
        case 0x00403fbdu: goto L_00403fbd;
        case 0x00403fcau: goto L_00403fca;
        case 0x00403fd1u: goto L_00403fd1;
        case 0x00403fdeu: goto L_00403fde;
        case 0x00403fe8u: goto L_00403fe8;
        case 0x00403fefu: goto L_00403fef;
        case 0x00403ff6u: goto L_00403ff6;
        case 0x00403ffdu: goto L_00403ffd;
        case 0x00404004u: goto L_00404004;
        case 0x00404017u: goto L_00404017;
        case 0x00404025u: goto L_00404025;
        case 0x00404035u: goto L_00404035;
        case 0x0040403au: goto L_0040403a;
        case 0x0040404au: goto L_0040404a;
        default: cpu->eip = entry_eip; return;
    }
L_00403e60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x12c00u);
        cpu->last_call_va = 0x00403e68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403e6du;
        fn_00403e40(cpu, 0x00403e40u);
        if (__builtin_expect(cpu->eip != 0x00403e6du, 0)) cpu_run_trampoline(cpu, 0x00403e6du);
L_00403e6d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040403a;
        }
L_00403e75: ;
        cpu->last_call_va = 0x00403e75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403e7au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00403e7au, 0)) cpu_run_trampoline(cpu, 0x00403e7au);
L_00403e7a: ;
        SET_CL(cpu, (uint8_t)(AL(cpu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00403e7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403e83u;
        fn_0047ea10(cpu, 0x0047ea10u);
        if (__builtin_expect(cpu->eip != 0x00403e83u, 0)) cpu_run_trampoline(cpu, 0x00403e83u);
L_00403e83: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040403a;
        }
L_00403e8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x20cu))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u))));
        if (CC_E(cpu)) {
            goto L_00403ebd;
        }
L_00403e9a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x198u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x18u)));
        op_cmp8(cpu, DL(cpu), (uint8_t)(0x18u));
        if (CC_NE(cpu)) {
            goto L_00403ebd;
        }
L_00403ea8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403eb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403eb8u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00403eb8u, 0)) cpu_run_trampoline(cpu, 0x00403eb8u);
L_00403eb8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00403ebd: ;
        cpu->last_call_va = 0x00403ebdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403ec2u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00403ec2u, 0)) cpu_run_trampoline(cpu, 0x00403ec2u);
L_00403ec2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        SET_DL(cpu, (uint8_t)(AL(cpu)));
        cpu->last_call_va = 0x00403ec7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403eccu;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x00403eccu, 0)) cpu_run_trampoline(cpu, 0x00403eccu);
L_00403ecc: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00404025;
        }
L_00403ed4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x00403ed8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403eddu;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00403eddu, 0)) cpu_run_trampoline(cpu, 0x00403eddu);
L_00403edd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(0xa4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403ee9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403eeeu;
        fn_00411860(cpu, 0x00411860u);
        if (__builtin_expect(cpu->eip != 0x00403eeeu, 0)) cpu_run_trampoline(cpu, 0x00403eeeu);
L_00403eee: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403ef0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403ef5u;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x00403ef5u, 0)) cpu_run_trampoline(cpu, 0x00403ef5u);
L_00403ef5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x12u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403f03u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403f08u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x00403f08u, 0)) cpu_run_trampoline(cpu, 0x00403f08u);
L_00403f08: ;
        cpu->last_call_va = 0x00403f08u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403f0du;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00403f0du, 0)) cpu_run_trampoline(cpu, 0x00403f0du);
L_00403f0d: ;
        MEM8(cpu, (cpu->esi + 0x2fcu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x551b38u)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x551b38u));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xe4u)), (uint16_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_00403f46;
        }
L_00403f3c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xeeu)), (uint16_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00403f51;
        }
L_00403f46: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00403f65;
        }
L_00403f51: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00403f5eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403f63u;
        fn_0045d3c0(cpu, 0x0045d3c0u);
        if (__builtin_expect(cpu->eip != 0x00403f63u, 0)) cpu_run_trampoline(cpu, 0x00403f63u);
L_00403f63: ;
        goto L_00403f77;
L_00403f65: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00403f72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403f77u;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00403f77u, 0)) cpu_run_trampoline(cpu, 0x00403f77u);
L_00403f77: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x98u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00403fa2;
        }
L_00403f85: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403fe8;
        }
L_00403f8c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403fe8;
        }
L_00403f92: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403f9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403fa0u;
        fn_0045d450(cpu, 0x0045d450u);
        if (__builtin_expect(cpu->eip != 0x00403fa0u, 0)) cpu_run_trampoline(cpu, 0x00403fa0u);
L_00403fa0: ;
        goto L_00403fe8;
L_00403fa2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403fe8;
        }
L_00403fa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00403fbd;
        }
L_00403faf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00403fb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403fbdu;
        fn_0045d3b0(cpu, 0x0045d3b0u);
        if (__builtin_expect(cpu->eip != 0x00403fbdu, 0)) cpu_run_trampoline(cpu, 0x00403fbdu);
L_00403fbd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0xecu)), (uint16_t)(0x21u));
        if (CC_NE(cpu)) {
            goto L_00403fd1;
        }
L_00403fca: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403fccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403fd1u;
        fn_0045d890(cpu, 0x0045d890u);
        if (__builtin_expect(cpu->eip != 0x00403fd1u, 0)) cpu_run_trampoline(cpu, 0x00403fd1u);
L_00403fd1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0xecu)), (uint16_t)(0x1du));
        if (CC_NE(cpu)) {
            goto L_00403fe8;
        }
L_00403fde: ;
        MEM32(cpu, (0x5418acu)) = (uint32_t)(0x1u);
L_00403fe8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403feau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403fefu;
        fn_004775b0(cpu, 0x004775b0u);
        if (__builtin_expect(cpu->eip != 0x00403fefu, 0)) cpu_run_trampoline(cpu, 0x00403fefu);
L_00403fef: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403ff1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403ff6u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x00403ff6u, 0)) cpu_run_trampoline(cpu, 0x00403ff6u);
L_00403ff6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403ff8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00403ffdu;
        fn_00405680(cpu, 0x00405680u);
        if (__builtin_expect(cpu->eip != 0x00403ffdu, 0)) cpu_run_trampoline(cpu, 0x00403ffdu);
L_00403ffd: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00403fffu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404004u;
        fn_0042e960(cpu, 0x0042e960u);
        if (__builtin_expect(cpu->eip != 0x00404004u, 0)) cpu_run_trampoline(cpu, 0x00404004u);
L_00404004: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x1bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x9876u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00404012u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404017u;
        fn_0043cd10(cpu, 0x0043cd10u);
        if (__builtin_expect(cpu->eip != 0x00404017u, 0)) cpu_run_trampoline(cpu, 0x00404017u);
L_00404017: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xbcu)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00404025: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00404030u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00404035u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00404035u, 0)) cpu_run_trampoline(cpu, 0x00404035u);
L_00404035: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040403a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x14u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00404045u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040404au;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0040404au, 0)) cpu_run_trampoline(cpu, 0x0040404au);
L_0040404a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00405540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405540u: goto L_00405540;
        case 0x0040554cu: goto L_0040554c;
        case 0x00405551u: goto L_00405551;
        case 0x0040555au: goto L_0040555a;
        case 0x0040555du: goto L_0040555d;
        case 0x00405561u: goto L_00405561;
        default: cpu->eip = entry_eip; return;
    }
L_00405540: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_E(cpu)) {
            goto L_00405561;
        }
L_0040554c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040555d;
        }
L_00405551: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_0040554c;
        }
L_0040555a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040555d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00405561: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004061e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004061e0u: goto L_004061e0;
        case 0x004061edu: goto L_004061ed;
        case 0x004061efu: goto L_004061ef;
        case 0x004061f6u: goto L_004061f6;
        case 0x004061fdu: goto L_004061fd;
        case 0x0040620au: goto L_0040620a;
        case 0x00406211u: goto L_00406211;
        case 0x0040621bu: goto L_0040621b;
        case 0x00406224u: goto L_00406224;
        case 0x0040622eu: goto L_0040622e;
        case 0x00406233u: goto L_00406233;
        case 0x0040623eu: goto L_0040623e;
        case 0x00406248u: goto L_00406248;
        default: cpu->eip = entry_eip; return;
    }
L_004061e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00406211;
        }
L_004061ed: ;
        cpu->esi = (uint32_t)(cpu->edi);
L_004061ef: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004061f1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004061f6u;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x004061f6u, 0)) cpu_run_trampoline(cpu, 0x004061f6u);
L_004061f6: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004061ef;
        }
L_004061fd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00406205u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040620au;
        fn_00470070(cpu, 0x00470070u);
        if (__builtin_expect(cpu->eip != 0x0040620au, 0)) cpu_run_trampoline(cpu, 0x0040620au);
L_0040620a: ;
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(0x0u);
L_00406211: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00406216u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040621bu;
        fn_00432190(cpu, 0x00432190u);
        if (__builtin_expect(cpu->eip != 0x0040621bu, 0)) cpu_run_trampoline(cpu, 0x0040621bu);
L_0040621b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e40u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406248;
        }
L_00406224: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e44u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00406233;
        }
L_0040622e: ;
        cpu->last_call_va = 0x0040622eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406233u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00406233u, 0)) cpu_run_trampoline(cpu, 0x00406233u);
L_00406233: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e40u)));
        cpu->last_call_va = 0x00406239u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040623eu;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0040623eu, 0)) cpu_run_trampoline(cpu, 0x0040623eu);
L_0040623e: ;
        MEM32(cpu, (0x4e0e40u)) = (uint32_t)(0x0u);
L_00406248: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406e70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406e70u: goto L_00406e70;
        case 0x00406e82u: goto L_00406e82;
        case 0x00406e8eu: goto L_00406e8e;
        case 0x00406eecu: goto L_00406eec;
        case 0x00406efdu: goto L_00406efd;
        case 0x00406f09u: goto L_00406f09;
        case 0x00406f0eu: goto L_00406f0e;
        case 0x00406f14u: goto L_00406f14;
        case 0x00406f1bu: goto L_00406f1b;
        case 0x00406f26u: goto L_00406f26;
        case 0x00406f2cu: goto L_00406f2c;
        case 0x00406f31u: goto L_00406f31;
        case 0x00406f42u: goto L_00406f42;
        case 0x00406f47u: goto L_00406f47;
        case 0x00406f48u: goto L_00406f48;
        default: cpu->eip = entry_eip; return;
    }
L_00406e70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(0x2u);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00406f48;
        }
L_00406e82: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00406e89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406e8eu;
        fn_00406e00(cpu, 0x00406e00u);
        if (__builtin_expect(cpu->eip != 0x00406e8eu, 0)) cpu_run_trampoline(cpu, 0x00406e8eu);
L_00406e8e: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38cu))));
        { uint32_t _a = (0x4e0e30u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af38eu))));
        { uint32_t _a = (0x4e0e34u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x16u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x4af390u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _a = (0x4e0e38u); uint16_t _v = op_add16(cpu, MEM16(cpu, _a), (uint16_t)(DX(cpu))); MEM16(cpu, _a) = _v; }
        { uint32_t _a = (cpu->esi + 0x12u); uint16_t _v = op_or16(cpu, MEM16(cpu, _a), (uint16_t)(BX(cpu))); MEM16(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00406ee7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406eecu;
        fn_00420780(cpu, 0x00420780u);
        if (__builtin_expect(cpu->eip != 0x00406eecu, 0)) cpu_run_trampoline(cpu, 0x00406eecu);
L_00406eec: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4e0e30u))));
        MEM32(cpu, (0x4e0e28u)) = (uint32_t)(cpu->esi);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_GE(cpu)) {
            goto L_00406f42;
        }
L_00406efd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00406f2c;
        }
L_00406f09: ;
        cpu->ebx = (uint32_t)(0x5u);
L_00406f0e: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x10u)), (uint16_t)(BX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00406f2c;
        }
L_00406f14: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00406f16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406f1bu;
        fn_00406b80(cpu, 0x00406b80u);
        if (__builtin_expect(cpu->eip != 0x00406f1bu, 0)) cpu_run_trampoline(cpu, 0x00406f1bu);
L_00406f1b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (0x4e0e30u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_GE(cpu)) {
            goto L_00406f42;
        }
L_00406f26: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00406f0e;
        }
L_00406f2c: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_GE(cpu)) {
            goto L_00406f42;
        }
L_00406f31: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e0e2cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->last_call_va = 0x00406f3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406f42u;
        fn_00406d40(cpu, 0x00406d40u);
        if (__builtin_expect(cpu->eip != 0x00406f42u, 0)) cpu_run_trampoline(cpu, 0x00406f42u);
L_00406f42: ;
        cpu->last_call_va = 0x00406f42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406f47u;
        fn_004069f0(cpu, 0x004069f0u);
        if (__builtin_expect(cpu->eip != 0x00406f47u, 0)) cpu_run_trampoline(cpu, 0x00406f47u);
L_00406f47: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00406f48: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407e80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407e80u: goto L_00407e80;
        case 0x00407e98u: goto L_00407e98;
        case 0x00407ea5u: goto L_00407ea5;
        case 0x00407ee7u: goto L_00407ee7;
        case 0x00407f64u: goto L_00407f64;
        case 0x00407f6bu: goto L_00407f6b;
        case 0x00407f7au: goto L_00407f7a;
        case 0x00407f86u: goto L_00407f86;
        case 0x00407f92u: goto L_00407f92;
        case 0x00407fceu: goto L_00407fce;
        case 0x00407fd1u: goto L_00407fd1;
        default: cpu->eip = entry_eip; return;
    }
L_00407e80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00407fd1;
        }
L_00407e98: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ec0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_00407ea5: ;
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
        cpu->ecx = (uint32_t)(0xbu);
        MEM32(cpu, (cpu->ebx)) = (uint32_t)(0x2u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00407ee2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407ee7u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00407ee7u, 0)) cpu_run_trampoline(cpu, 0x00407ee7u);
L_00407ee7: ;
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
            goto L_00407f6b;
        }
L_00407f64: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407f66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407f6bu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00407f6bu, 0)) cpu_run_trampoline(cpu, 0x00407f6bu);
L_00407f6b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407f75u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407f7au;
        fn_00407a90(cpu, 0x00407a90u);
        if (__builtin_expect(cpu->eip != 0x00407f7au, 0)) cpu_run_trampoline(cpu, 0x00407f7au);
L_00407f7a: ;
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0xffffffffu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00407f81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407f86u;
        fn_004077a0(cpu, 0x004077a0u);
        if (__builtin_expect(cpu->eip != 0x00407f86u, 0)) cpu_run_trampoline(cpu, 0x00407f86u);
L_00407f86: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x2cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00407f8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407f92u;
        fn_00407a90(cpu, 0x00407a90u);
        if (__builtin_expect(cpu->eip != 0x00407f92u, 0)) cpu_run_trampoline(cpu, 0x00407f92u);
L_00407f92: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebx + 0x3cu)) = (uint32_t)(0x80000000u);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ebcu)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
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
            goto L_00407ea5;
        }
L_00407fce: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00407fd1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00408ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408ba0u: goto L_00408ba0;
        case 0x00408bb6u: goto L_00408bb6;
        case 0x00408bbbu: goto L_00408bbb;
        case 0x00408bc0u: goto L_00408bc0;
        case 0x00408bc4u: goto L_00408bc4;
        case 0x00408bc6u: goto L_00408bc6;
        case 0x00408bd3u: goto L_00408bd3;
        case 0x00408bd8u: goto L_00408bd8;
        case 0x00408bdcu: goto L_00408bdc;
        case 0x00408be3u: goto L_00408be3;
        case 0x00408be9u: goto L_00408be9;
        default: cpu->eip = entry_eip; return;
    }
L_00408ba0: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4b6da0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(0xffffffffu)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2eu));
        MEM32(cpu, (0x4b6d9cu)) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00408bc4;
        }
L_00408bb6: ;
        cpu->last_call_va = 0x00408bb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408bbbu;
        fn_00408a80(cpu, 0x00408a80u);
        if (__builtin_expect(cpu->eip != 0x00408bbbu, 0)) cpu_run_trampoline(cpu, 0x00408bbbu);
L_00408bbb: ;
        cpu->last_call_va = 0x00408bbbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408bc0u;
        fn_00408b20(cpu, 0x00408b20u);
        if (__builtin_expect(cpu->eip != 0x00408bc0u, 0)) cpu_run_trampoline(cpu, 0x00408bc0u);
L_00408bc0: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00408be9;
        }
L_00408bc4: ;
        SET_BL(cpu, (uint8_t)(0x61u));
L_00408bc6: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        MEM32(cpu, (0x4b6d9cu)) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00408bceu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408bd3u;
        fn_00408a80(cpu, 0x00408a80u);
        if (__builtin_expect(cpu->eip != 0x00408bd3u, 0)) cpu_run_trampoline(cpu, 0x00408bd3u);
L_00408bd3: ;
        cpu->last_call_va = 0x00408bd3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408bd8u;
        fn_00408b20(cpu, 0x00408b20u);
        if (__builtin_expect(cpu->eip != 0x00408bd8u, 0)) cpu_run_trampoline(cpu, 0x00408bd8u);
L_00408bd8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00408be9;
        }
L_00408bdc: ;
        SET_BL(cpu, (uint8_t)(op_inc8(cpu, BL(cpu))));
        op_cmp8(cpu, BL(cpu), (uint8_t)(0x7au));
        if (CC_LE(cpu)) {
            goto L_00408bc6;
        }
L_00408be3: ;
        MEM32(cpu, (0x4b6d9cu)) = (uint32_t)(cpu->esi);
L_00408be9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040a250(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040a250u: goto L_0040a250;
        case 0x0040a2e2u: goto L_0040a2e2;
        case 0x0040a2edu: goto L_0040a2ed;
        case 0x0040a2f4u: goto L_0040a2f4;
        case 0x0040a306u: goto L_0040a306;
        case 0x0040a310u: goto L_0040a310;
        case 0x0040a31bu: goto L_0040a31b;
        case 0x0040a33cu: goto L_0040a33c;
        case 0x0040a34du: goto L_0040a34d;
        case 0x0040a371u: goto L_0040a371;
        case 0x0040a37fu: goto L_0040a37f;
        case 0x0040a38au: goto L_0040a38a;
        case 0x0040a399u: goto L_0040a399;
        case 0x0040a3a4u: goto L_0040a3a4;
        case 0x0040a3acu: goto L_0040a3ac;
        case 0x0040a3b1u: goto L_0040a3b1;
        case 0x0040a3c9u: goto L_0040a3c9;
        case 0x0040a3d4u: goto L_0040a3d4;
        case 0x0040a3d7u: goto L_0040a3d7;
        case 0x0040a3e8u: goto L_0040a3e8;
        case 0x0040a3f6u: goto L_0040a3f6;
        case 0x0040a40eu: goto L_0040a40e;
        case 0x0040a412u: goto L_0040a412;
        case 0x0040a424u: goto L_0040a424;
        case 0x0040a42eu: goto L_0040a42e;
        case 0x0040a45bu: goto L_0040a45b;
        case 0x0040a45du: goto L_0040a45d;
        case 0x0040a475u: goto L_0040a475;
        case 0x0040a482u: goto L_0040a482;
        case 0x0040a486u: goto L_0040a486;
        case 0x0040a4a9u: goto L_0040a4a9;
        case 0x0040a4abu: goto L_0040a4ab;
        case 0x0040a4b8u: goto L_0040a4b8;
        case 0x0040a4bcu: goto L_0040a4bc;
        case 0x0040a4d0u: goto L_0040a4d0;
        case 0x0040a4f1u: goto L_0040a4f1;
        case 0x0040a4feu: goto L_0040a4fe;
        case 0x0040a509u: goto L_0040a509;
        case 0x0040a521u: goto L_0040a521;
        case 0x0040a52bu: goto L_0040a52b;
        case 0x0040a539u: goto L_0040a539;
        case 0x0040a53du: goto L_0040a53d;
        case 0x0040a542u: goto L_0040a542;
        case 0x0040a547u: goto L_0040a547;
        case 0x0040a552u: goto L_0040a552;
        case 0x0040a556u: goto L_0040a556;
        case 0x0040a558u: goto L_0040a558;
        case 0x0040a55du: goto L_0040a55d;
        case 0x0040a560u: goto L_0040a560;
        case 0x0040a56du: goto L_0040a56d;
        case 0x0040a571u: goto L_0040a571;
        case 0x0040a576u: goto L_0040a576;
        case 0x0040a57bu: goto L_0040a57b;
        case 0x0040a586u: goto L_0040a586;
        case 0x0040a58au: goto L_0040a58a;
        case 0x0040a58cu: goto L_0040a58c;
        case 0x0040a591u: goto L_0040a591;
        case 0x0040a594u: goto L_0040a594;
        case 0x0040a59au: goto L_0040a59a;
        case 0x0040a59cu: goto L_0040a59c;
        case 0x0040a5a1u: goto L_0040a5a1;
        case 0x0040a5a6u: goto L_0040a5a6;
        case 0x0040a5b0u: goto L_0040a5b0;
        case 0x0040a5b3u: goto L_0040a5b3;
        case 0x0040a5c0u: goto L_0040a5c0;
        case 0x0040a5d0u: goto L_0040a5d0;
        case 0x0040a5dau: goto L_0040a5da;
        case 0x0040a5ddu: goto L_0040a5dd;
        default: cpu->eip = entry_eip; return;
    }
L_0040a250: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4904u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4908u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48fcu)));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4900u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xeu)));
        cpu->eax = (uint32_t)((cpu->edi + cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xeu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + (cpu->edx * 4u) + 0x1eu))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->edx = (uint32_t)(0x1u);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x0040a2ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a2e2u;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x0040a2e2u, 0)) cpu_run_trampoline(cpu, 0x0040a2e2u);
L_0040a2e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0040a34d;
        }
L_0040a2ed: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0040a2f4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(0x78u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + cpu->edi + 0x384u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040a33c;
        }
L_0040a306: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->edi));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040a33c;
        }
L_0040a310: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x0040a316u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a31bu;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040a31bu, 0)) cpu_run_trampoline(cpu, 0x0040a31bu);
L_0040a31b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + cpu->edi + 0x324u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x555100u)));
        MEM32(cpu, (cpu->edx + cpu->edi + 0x328u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
L_0040a33c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x7c8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_0040a2f4;
        }
L_0040a34d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)((cpu->esi + 0x4630u));
        MEM32(cpu, (cpu->esi + 0x484cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x462cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->esi + 0x4694u));
        cpu->ecx = (uint32_t)(0x4u);
L_0040a371: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->eax + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x6cu)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040a371;
        }
L_0040a37f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0040a399;
        }
L_0040a38a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_0040a3a4;
L_0040a399: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0040a3a4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040a4fe;
        }
L_0040a3ac: ;
        cpu->last_call_va = 0x0040a3acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a3b1u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x0040a3b1u, 0)) cpu_run_trampoline(cpu, 0x0040a3b1u);
L_0040a3b1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x764u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x0u);
        if (CC_LE(cpu)) {
            goto L_0040a4f1;
        }
L_0040a3c9: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x770u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        goto L_0040a3d7;
L_0040a3d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0040a3d7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0xfffffff8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040a4ab;
        }
L_0040a3e8: ;
        cpu->ebx = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x328u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0040a424;
        }
L_0040a3f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040a409u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a40eu;
        fn_0040a5f0(cpu, 0x0040a5f0u);
        if (__builtin_expect(cpu->eip != 0x0040a40eu, 0)) cpu_run_trampoline(cpu, 0x0040a40eu);
L_0040a40e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040a424;
        }
L_0040a412: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x328u)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x328u));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040a3f6;
        }
L_0040a424: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x328u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040a45d;
        }
L_0040a42e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31eu))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x31cu))));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31eu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + 0x31cu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040a456u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a45bu;
        fn_0040a640(cpu, 0x0040a640u);
        if (__builtin_expect(cpu->eip != 0x0040a45bu, 0)) cpu_run_trampoline(cpu, 0x0040a45bu);
L_0040a45b: ;
        goto L_0040a475;
L_0040a45d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->eax + 0x60u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        MEM32(cpu, (cpu->edx + 0x64u)) = (uint32_t)(cpu->eax);
L_0040a475: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x462cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040a47du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a482u;
        fn_0040a770(cpu, 0x0040a770u);
        if (__builtin_expect(cpu->eip != 0x0040a482u, 0)) cpu_run_trampoline(cpu, 0x0040a482u);
L_0040a482: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040a4d0;
        }
L_0040a486: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x484cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x462cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6cu)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x484cu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        MEM32(cpu, (cpu->esi + 0x462cu)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0040a4fe;
        }
L_0040a4a9: ;
        goto L_0040a4d0;
L_0040a4ab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0040a4b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a4b8u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x0040a4b8u, 0)) cpu_run_trampoline(cpu, 0x0040a4b8u);
L_0040a4b8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040a4d0;
        }
L_0040a4bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edi + 0x328u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x324u)) = (uint32_t)(cpu->eax);
L_0040a4d0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x764u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0040a3d4;
        }
L_0040a4f1: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x462cu)), (uint32_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0040a37f;
        }
L_0040a4fe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->last_call_va = 0x0040a504u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040a509u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x0040a509u, 0)) cpu_run_trampoline(cpu, 0x0040a509u);
L_0040a509: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x462cu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0040a59c;
        }
L_0040a521: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x4694u));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(cpu->ecx);
L_0040a52b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0040a53d;
        }
L_0040a539: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0040a53d: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_0040a547;
        }
L_0040a542: ;
        { uint32_t _a = (cpu->ebp + 0xfffffff8u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0040a560;
L_0040a547: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a556;
        }
L_0040a552: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0040a558;
L_0040a556: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0040a558: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_0040a560;
        }
L_0040a55d: ;
        { uint32_t _a = (cpu->ebp + 0xfffffffcu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0040a560: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0040a571;
        }
L_0040a56d: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_0040a571: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_0040a57b;
        }
L_0040a576: ;
        { uint32_t _a = (cpu->ebp + 0xffffffecu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0040a594;
L_0040a57b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0040a58a;
        }
L_0040a586: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0040a58c;
L_0040a58a: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
L_0040a58c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_G(cpu)) {
            goto L_0040a594;
        }
L_0040a591: ;
        { uint32_t _a = (cpu->ebp + 0xffffffe4u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0040a594: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x6cu)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0040a52b;
        }
L_0040a59a: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040a59c: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040a5a6;
        }
L_0040a5a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        goto L_0040a5b3;
L_0040a5a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        if (CC_E(cpu)) {
            goto L_0040a5b3;
        }
L_0040a5b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0040a5b3: ;
        MEM32(cpu, (cpu->esi + 0x4840u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040a5d0;
        }
L_0040a5c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->esi + 0x4844u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040a5d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        if (CC_E(cpu)) {
            goto L_0040a5dd;
        }
L_0040a5da: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
L_0040a5dd: ;
        MEM32(cpu, (cpu->esi + 0x4844u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0040eb50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040eb50u: goto L_0040eb50;
        case 0x0040eb7bu: goto L_0040eb7b;
        case 0x0040eb80u: goto L_0040eb80;
        case 0x0040eb8bu: goto L_0040eb8b;
        case 0x0040eb95u: goto L_0040eb95;
        case 0x0040eba8u: goto L_0040eba8;
        case 0x0040ebacu: goto L_0040ebac;
        case 0x0040ebaeu: goto L_0040ebae;
        case 0x0040ebb2u: goto L_0040ebb2;
        case 0x0040ebb6u: goto L_0040ebb6;
        case 0x0040ebc9u: goto L_0040ebc9;
        case 0x0040ebcdu: goto L_0040ebcd;
        case 0x0040ebcfu: goto L_0040ebcf;
        case 0x0040ebd3u: goto L_0040ebd3;
        case 0x0040ebe6u: goto L_0040ebe6;
        case 0x0040ebe8u: goto L_0040ebe8;
        case 0x0040ebf6u: goto L_0040ebf6;
        case 0x0040ebf8u: goto L_0040ebf8;
        case 0x0040ebfau: goto L_0040ebfa;
        case 0x0040ebfdu: goto L_0040ebfd;
        case 0x0040ec5fu: goto L_0040ec5f;
        case 0x0040ec6bu: goto L_0040ec6b;
        case 0x0040ec70u: goto L_0040ec70;
        case 0x0040ec72u: goto L_0040ec72;
        case 0x0040ec88u: goto L_0040ec88;
        case 0x0040ec96u: goto L_0040ec96;
        case 0x0040ec9au: goto L_0040ec9a;
        case 0x0040ec9cu: goto L_0040ec9c;
        case 0x0040ed42u: goto L_0040ed42;
        case 0x0040ed45u: goto L_0040ed45;
        case 0x0040ed49u: goto L_0040ed49;
        case 0x0040ed57u: goto L_0040ed57;
        case 0x0040ed59u: goto L_0040ed59;
        case 0x0040ed5bu: goto L_0040ed5b;
        case 0x0040ed70u: goto L_0040ed70;
        default: cpu->eip = entry_eip; return;
    }
L_0040eb50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x324u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x328u)));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x324u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_0040eb8b;
        }
L_0040eb7b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5u));
        if (CC_E(cpu)) {
            goto L_0040eb8b;
        }
L_0040eb80: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x32cu)));
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->edx);
        goto L_0040ebfd;
L_0040eb8b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x32cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ebac;
        }
L_0040eb95: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x330u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0040ebac;
        }
L_0040eba8: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0040ebae;
L_0040ebac: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040ebae: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040ebf8;
        }
L_0040ebb2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ebcd;
        }
L_0040ebb6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x330u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0040ebcd;
        }
L_0040ebc9: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        goto L_0040ebcf;
L_0040ebcd: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0040ebcf: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ebe6;
        }
L_0040ebd3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x330u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040ebe8;
        }
L_0040ebe6: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040ebe8: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0040ebf1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ebf6u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040ebf6u, 0)) cpu_run_trampoline(cpu, 0x0040ebf6u);
L_0040ebf6: ;
        goto L_0040ebfa;
L_0040ebf8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040ebfa: ;
        MEM32(cpu, (cpu->edi + 0x8u)) = (uint32_t)(cpu->eax);
L_0040ebfd: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x33cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(0x83993053u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)((cpu->ebx + 0x340u));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(0xcu);
        MEM32(cpu, (cpu->edi + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)((cpu->ebx + 0x370u));
        cpu->edi = (uint32_t)((cpu->edx + 0x40u));
        cpu->ecx = (uint32_t)(0xcu);
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a0u)));
        MEM32(cpu, (cpu->edx + 0x70u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a4u)));
        MEM32(cpu, (cpu->edx + 0x74u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3a8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040ec70;
        }
L_0040ec5f: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        cpu->last_call_va = 0x0040ec66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ec6bu;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040ec6bu, 0)) cpu_run_trampoline(cpu, 0x0040ec6bu);
L_0040ec6b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        goto L_0040ec72;
L_0040ec70: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040ec72: ;
        MEM32(cpu, (cpu->edx + 0x78u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3acu)));
        MEM32(cpu, (cpu->edx + 0x7cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x334u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ec9a;
        }
L_0040ec88: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x8u))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040ec9a;
        }
L_0040ec96: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_0040ec9c;
L_0040ec9a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040ec9c: ;
        MEM32(cpu, (cpu->edx + 0x80u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        MEM32(cpu, (cpu->edx + 0x84u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b8u)));
        MEM32(cpu, (cpu->edx + 0x88u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3bcu)));
        MEM32(cpu, (cpu->edx + 0x8cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3c0u)));
        MEM32(cpu, (cpu->edx + 0x90u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3c4u)));
        MEM32(cpu, (cpu->edx + 0x94u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3c8u)));
        MEM32(cpu, (cpu->edx + 0x98u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3ccu)));
        MEM32(cpu, (cpu->edx + 0x9cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3d0u)));
        MEM32(cpu, (cpu->edx + 0xa0u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3d4u)));
        MEM32(cpu, (cpu->edx + 0xa4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3d8u)));
        MEM32(cpu, (cpu->edx + 0xa8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3dcu)));
        MEM32(cpu, (cpu->edx + 0xacu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3e0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->edx + 0xb0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ebx + 0x8u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + (cpu->edx * 4u) + 0x34u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040ed70;
        }
L_0040ed42: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
L_0040ed45: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040ed59;
        }
L_0040ed49: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x212u))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0040ed52u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040ed57u;
        fn_004601b0(cpu, 0x004601b0u);
        if (__builtin_expect(cpu->eip != 0x0040ed57u, 0)) cpu_run_trampoline(cpu, 0x0040ed57u);
L_0040ed57: ;
        goto L_0040ed5b;
L_0040ed59: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0040ed5b: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)((cpu->ebx + 0x8u));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2cu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0040ed45;
        }
L_0040ed70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x3b4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004112e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004112e0u: goto L_004112e0;
        case 0x004112f8u: goto L_004112f8;
        case 0x00411300u: goto L_00411300;
        case 0x0041130bu: goto L_0041130b;
        case 0x0041130cu: goto L_0041130c;
        default: cpu->eip = entry_eip; return;
    }
L_004112e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x45u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041130c;
        }
L_004112f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x17u));
        if (CC_E(cpu)) {
            goto L_0041130c;
        }
L_00411300: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00411306u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041130bu;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x0041130bu, 0)) cpu_run_trampoline(cpu, 0x0041130bu);
L_0041130b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_0041130c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_00414900(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00414900u: goto L_00414900;
        case 0x00414919u: goto L_00414919;
        case 0x0041491bu: goto L_0041491b;
        case 0x00414930u: goto L_00414930;
        case 0x00414945u: goto L_00414945;
        case 0x0041494eu: goto L_0041494e;
        case 0x0041495du: goto L_0041495d;
        case 0x00414964u: goto L_00414964;
        case 0x0041496eu: goto L_0041496e;
        case 0x00414972u: goto L_00414972;
        case 0x004149a9u: goto L_004149a9;
        case 0x004149b7u: goto L_004149b7;
        case 0x004149c5u: goto L_004149c5;
        case 0x004149d0u: goto L_004149d0;
        case 0x004149e6u: goto L_004149e6;
        case 0x004149e8u: goto L_004149e8;
        case 0x004149ecu: goto L_004149ec;
        case 0x00414a23u: goto L_00414a23;
        case 0x00414a2du: goto L_00414a2d;
        case 0x00414a3bu: goto L_00414a3b;
        case 0x00414a46u: goto L_00414a46;
        case 0x00414a5cu: goto L_00414a5c;
        case 0x00414aa2u: goto L_00414aa2;
        case 0x00414ac1u: goto L_00414ac1;
        case 0x00414acau: goto L_00414aca;
        case 0x00414ad8u: goto L_00414ad8;
        case 0x00414adau: goto L_00414ada;
        default: cpu->eip = entry_eip; return;
    }
L_00414900: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00414ada;
        }
L_00414919: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
L_0041491b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x801u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00414aca;
        }
L_00414930: ;
        cpu->ecx = (uint32_t)(0x1u);
        cpu->edi = (uint32_t)(0x78u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x4e376cu);
L_00414945: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00414aa2;
        }
L_0041494e: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00414aa2;
        }
L_0041495d: ;
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041495fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414964u;
        fn_0047e6a0(cpu, 0x0047e6a0u);
        if (__builtin_expect(cpu->eip != 0x00414964u, 0)) cpu_run_trampoline(cpu, 0x00414964u);
L_00414964: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        if (CC_E(cpu)) {
            goto L_004149e8;
        }
L_0041496e: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004149a9;
        }
L_00414972: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cbcu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x2c90u));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cbcu)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2cbcu)) = (uint32_t)(cpu->esi);
L_004149a9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00414aa2;
        }
L_004149b7: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->edi + cpu->eax + 0x360u));
        cpu->last_call_va = 0x004149c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004149c5u;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x004149c5u, 0)) cpu_run_trampoline(cpu, 0x004149c5u);
L_004149c5: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_004149d0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_004149d0;
        }
L_004149e6: ;
        goto L_00414a5c;
L_004149e8: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00414a23;
        }
L_004149ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2fd8u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 4u) + 0x2cu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)((cpu->eax + 0x2facu));
        MEM32(cpu, (cpu->esi + (cpu->edx * 4u) + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2fd8u)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x8u)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->eax + (cpu->ecx * 4u) + 0x2fd8u)) = (uint32_t)(cpu->esi);
L_00414a23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00414aa2;
        }
L_00414a2d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)((cpu->edi + cpu->eax + 0x330u));
        cpu->last_call_va = 0x00414a36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00414a3bu;
        fn_00411900(cpu, 0x00411900u);
        if (__builtin_expect(cpu->eip != 0x00414a3bu, 0)) cpu_run_trampoline(cpu, 0x00414a3bu);
L_00414a3b: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x5u);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
L_00414a46: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->ecx + cpu->eax); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _a = (cpu->edi + 0x14u); uint32_t _v = op_add32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edx)); MEM32(cpu, _a) = _v; }
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_00414a46;
        }
L_00414a5c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(0x51eb851fu);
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
        cpu->eax = (uint32_t)(0x51eb851fu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x2cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->edi + 0x2cu)) = (uint32_t)(cpu->eax);
L_00414aa2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x78u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4e378cu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_00414945;
        }
L_00414ac1: ;
        { uint32_t _a = (cpu->esi + 0x2e8u); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xf7feu)); MEM16(cpu, _a) = _v; }
L_00414aca: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0041491b;
        }
L_00414ad8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00414ada: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419880u: goto L_00419880;
        case 0x00419897u: goto L_00419897;
        case 0x0041989cu: goto L_0041989c;
        case 0x004198a2u: goto L_004198a2;
        case 0x004198a4u: goto L_004198a4;
        case 0x004198c1u: goto L_004198c1;
        default: cpu->eip = entry_eip; return;
    }
L_00419880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e37b0u)));
        cpu->edx = (uint32_t)((cpu->esi + 0x4e37b0u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004198c1;
        }
L_00419897: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004198a4;
        }
L_0041989c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_00419897;
        }
L_004198a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004198a4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4e37c4u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x4e37c4u)) = (uint32_t)(cpu->eax);
L_004198c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041b8f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041b8f0u: goto L_0041b8f0;
        case 0x0041b914u: goto L_0041b914;
        case 0x0041b91fu: goto L_0041b91f;
        case 0x0041b92eu: goto L_0041b92e;
        case 0x0041b935u: goto L_0041b935;
        case 0x0041b93eu: goto L_0041b93e;
        case 0x0041b945u: goto L_0041b945;
        case 0x0041b962u: goto L_0041b962;
        case 0x0041b973u: goto L_0041b973;
        case 0x0041b97cu: goto L_0041b97c;
        case 0x0041b988u: goto L_0041b988;
        case 0x0041b98fu: goto L_0041b98f;
        case 0x0041b998u: goto L_0041b998;
        case 0x0041b9a2u: goto L_0041b9a2;
        default: cpu->eip = entry_eip; return;
    }
L_0041b8f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xe0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0041b9a2;
        }
L_0041b914: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)((cpu->eax + 0xfffffffau));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x44u));
        if (CC_A(cpu)) {
            goto L_0041b998;
        }
L_0041b91f: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + 0x41b9c0u))));
        switch (MEM32(cpu, ((cpu->ebx * 4u) + 0x41b9acu))) {
            case 0x0041b92eu: goto L_0041b92e;
            case 0x0041b93eu: goto L_0041b93e;
            case 0x0041b962u: goto L_0041b962;
            case 0x0041b97cu: goto L_0041b97c;
            case 0x0041b998u: goto L_0041b998;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ebx * 4u) + 0x41b9acu))); return;
        }
L_0041b92e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041b930u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b935u;
        fn_004030b0(cpu, 0x004030b0u);
        if (__builtin_expect(cpu->eip != 0x0041b935u, 0)) cpu_run_trampoline(cpu, 0x0041b935u);
L_0041b935: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041b93e: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041b940u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b945u;
        fn_0041a6e0(cpu, 0x0041a6e0u);
        if (__builtin_expect(cpu->eip != 0x0041b945u, 0)) cpu_run_trampoline(cpu, 0x0041b945u);
L_0041b945: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->ecx + 0x34u)) = (uint32_t)(0x4033d0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x403430u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041b962: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041b96eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b973u;
        fn_004036f0(cpu, 0x004036f0u);
        if (__builtin_expect(cpu->eip != 0x0041b973u, 0)) cpu_run_trampoline(cpu, 0x0041b973u);
L_0041b973: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041b97c: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xcu)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0041b9a2;
        }
L_0041b988: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041b98au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b98fu;
        fn_0041b460(cpu, 0x0041b460u);
        if (__builtin_expect(cpu->eip != 0x0041b98fu, 0)) cpu_run_trampoline(cpu, 0x0041b98fu);
L_0041b98f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0041b998: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041b99du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041b9a2u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x0041b9a2u, 0)) cpu_run_trampoline(cpu, 0x0041b9a2u);
L_0041b9a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0041d1e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041d1e0u: goto L_0041d1e0;
        case 0x0041d1f5u: goto L_0041d1f5;
        case 0x0041d204u: goto L_0041d204;
        case 0x0041d20fu: goto L_0041d20f;
        case 0x0041d21du: goto L_0041d21d;
        case 0x0041d231u: goto L_0041d231;
        case 0x0041d239u: goto L_0041d239;
        case 0x0041d23fu: goto L_0041d23f;
        default: cpu->eip = entry_eip; return;
    }
L_0041d1e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0041d20f;
        }
L_0041d1f5: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0041d20f;
        }
L_0041d204: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0041d20f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041d218u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041d21du;
        fn_0041d250(cpu, 0x0041d250u);
        if (__builtin_expect(cpu->eip != 0x0041d21du, 0)) cpu_run_trampoline(cpu, 0x0041d21du);
L_0041d21d: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0041d23f;
        }
L_0041d231: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0041d23f;
        }
L_0041d239: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0041d23f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041ed80(CPU* cpu, uint32_t entry_eip) {
L_0041ed80: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x74u);
        cpu->eip = 0x0047f650u; fn_0047f650(cpu, 0x0047f650u); return;
}

void fn_00420440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420440u: goto L_00420440;
        case 0x0042044bu: goto L_0042044b;
        case 0x00420458u: goto L_00420458;
        case 0x0042045fu: goto L_0042045f;
        case 0x00420477u: goto L_00420477;
        case 0x0042049au: goto L_0042049a;
        case 0x004204a3u: goto L_004204a3;
        case 0x004204aau: goto L_004204aa;
        case 0x004204c2u: goto L_004204c2;
        case 0x004204e5u: goto L_004204e5;
        case 0x004204ecu: goto L_004204ec;
        case 0x004204f8u: goto L_004204f8;
        case 0x004204feu: goto L_004204fe;
        case 0x00420505u: goto L_00420505;
        default: cpu->eip = entry_eip; return;
    }
L_00420440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(0x3390u);
        cpu->last_call_va = 0x00420446u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042044bu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042044bu, 0)) cpu_run_trampoline(cpu, 0x0042044bu);
L_0042044b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e3c04u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00420505;
        }
L_00420458: ;
        MEM32(cpu, (0x4e3c08u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0042045f: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x2cu));
        MEM32(cpu, (cpu->eax + cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3c04u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x3364u));
        if (CC_L(cpu)) {
            goto L_0042045f;
        }
L_00420477: ;
        MEM32(cpu, (cpu->eax + 0x3368u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4e3bd8u);
        cpu->ecx = (uint32_t)(0x1c20u);
        MEM32(cpu, (0x4e3bdcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e3bd8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00420495u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042049au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0042049au, 0)) cpu_run_trampoline(cpu, 0x0042049au);
L_0042049a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4e3c28u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00420505;
        }
L_004204a3: ;
        MEM32(cpu, (0x4e3c2cu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_004204aa: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x18u));
        MEM32(cpu, (cpu->eax + cpu->ecx + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e3c28u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x18u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1c08u));
        if (CC_L(cpu)) {
            goto L_004204aa;
        }
L_004204c2: ;
        MEM32(cpu, (cpu->eax + 0x1c0cu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4e3c10u);
        MEM32(cpu, (0x4e3c14u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4e3c10u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(0x4e3c30u);
        cpu->esi = (uint32_t)(0x18u);
L_004204e5: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x20u);
L_004204ec: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x60u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004204ec;
        }
L_004204f8: ;
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004204e5;
        }
L_004204fe: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00420505: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00420b90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00420b90u: goto L_00420b90;
        case 0x00420b95u: goto L_00420b95;
        default: cpu->eip = entry_eip; return;
    }
L_00420b90: ;
        cpu->last_call_va = 0x00420b90u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00420b95u;
        fn_00420b80(cpu, 0x00420b80u);
        if (__builtin_expect(cpu->eip != 0x00420b95u, 0)) cpu_run_trampoline(cpu, 0x00420b95u);
L_00420b95: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421bd0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421bd0u: goto L_00421bd0;
        case 0x00421be7u: goto L_00421be7;
        case 0x00421bf0u: goto L_00421bf0;
        case 0x00421bf7u: goto L_00421bf7;
        case 0x00421c10u: goto L_00421c10;
        default: cpu->eip = entry_eip; return;
    }
L_00421bd0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0xcu)));
        cpu->esi = (uint32_t)((cpu->ecx + (cpu->eax * 4u)));
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421be2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421be7u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421be7u, 0)) cpu_run_trampoline(cpu, 0x00421be7u);
L_00421be7: ;
        cpu->edx = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421bebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421bf0u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421bf0u, 0)) cpu_run_trampoline(cpu, 0x00421bf0u);
L_00421bf0: ;
        SET_CL(cpu, (uint8_t)(BL(cpu)));
        cpu->last_call_va = 0x00421bf2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421bf7u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x00421bf7u, 0)) cpu_run_trampoline(cpu, 0x00421bf7u);
L_00421bf7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4c8a88u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b2c5cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00421c0bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421c10u;
        fn_00491af0(cpu, 0x00491af0u);
        if (__builtin_expect(cpu->eip != 0x00421c10u, 0)) cpu_run_trampoline(cpu, 0x00421c10u);
L_00421c10: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00423600(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423600u: goto L_00423600;
        case 0x00423616u: goto L_00423616;
        case 0x00423623u: goto L_00423623;
        case 0x00423636u: goto L_00423636;
        case 0x0042363au: goto L_0042363a;
        case 0x00423643u: goto L_00423643;
        case 0x00423667u: goto L_00423667;
        case 0x00423670u: goto L_00423670;
        default: cpu->eip = entry_eip; return;
    }
L_00423600: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0664u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        if (CC_E(cpu)) {
            goto L_00423670;
        }
L_00423616: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0668u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x0042361eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423623u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x00423623u, 0)) cpu_run_trampoline(cpu, 0x00423623u);
L_00423623: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0664u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x00423631u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423636u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00423636u, 0)) cpu_run_trampoline(cpu, 0x00423636u);
L_00423636: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00423670;
        }
L_0042363a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0660u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00423670;
        }
L_00423643: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0664u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->last_call_va = 0x00423662u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00423667u;
        fn_0046f610(cpu, 0x0046f610u);
        if (__builtin_expect(cpu->eip != 0x00423667u, 0)) cpu_run_trampoline(cpu, 0x00423667u);
L_00423667: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->eax);
L_00423670: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424fe0(CPU* cpu, uint32_t entry_eip) {
L_00424fe0: ;
        MEM32(cpu, (0x4f047cu)) = (uint32_t)(0x4u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00426730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00426730u: goto L_00426730;
        case 0x00426735u: goto L_00426735;
        case 0x00426745u: goto L_00426745;
        case 0x0042674cu: goto L_0042674c;
        case 0x00426752u: goto L_00426752;
        case 0x00426758u: goto L_00426758;
        case 0x0042675eu: goto L_0042675e;
        default: cpu->eip = entry_eip; return;
    }
L_00426730: ;
        cpu->last_call_va = 0x00426730u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00426735u;
        fn_00423710(cpu, 0x00423710u);
        if (__builtin_expect(cpu->eip != 0x00426735u, 0)) cpu_run_trampoline(cpu, 0x00426735u);
L_00426735: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (0x551b1cu)) = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0042675e;
        }
L_00426745: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x426764u))) {
            case 0x0042674cu: goto L_0042674c;
            case 0x00426752u: goto L_00426752;
            case 0x00426758u: goto L_00426758;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x426764u))); return;
        }
L_0042674c: ;
        cpu->eax = (uint32_t)(0x425dd0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426752: ;
        cpu->eax = (uint32_t)(0x426e50u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00426758: ;
        cpu->eax = (uint32_t)(0x426be0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042675e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428ac0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00428ac0u: goto L_00428ac0;
        case 0x00428ae0u: goto L_00428ae0;
        default: cpu->eip = entry_eip; return;
    }
L_00428ac0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        fpu_push(cpu, MEMF64(cpu, (cpu->eax + 0x4e58d8u)));
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (cpu->eax + 0x4e58c8u)));
        MEMF64(cpu, (cpu->ebp + 0xfffffff8u)) = (double)(FPU_ST(cpu, 0));
        fpu_pop(cpu);
        cpu->last_call_va = 0x00428adbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00428ae0u;
        fn_00428aa0(cpu, 0x00428aa0u);
        if (__builtin_expect(cpu->eip != 0x00428ae0u, 0)) cpu_run_trampoline(cpu, 0x00428ae0u);
L_00428ae0: ;
        FPU_ST(cpu, 0) = (MEMF64(cpu, (cpu->ebp + 0xfffffff8u))) / FPU_ST(cpu, 0);
        FPU_ST(cpu, 0) = FPU_ST(cpu, 0) - (MEMF64(cpu, (0x4ab2f8u)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042acc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042acc0u: goto L_0042acc0;
        case 0x0042acc5u: goto L_0042acc5;
        case 0x0042accfu: goto L_0042accf;
        case 0x0042acd4u: goto L_0042acd4;
        case 0x0042acd6u: goto L_0042acd6;
        case 0x0042acdbu: goto L_0042acdb;
        default: cpu->eip = entry_eip; return;
    }
L_0042acc0: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0042acdb;
        }
L_0042acc5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0042acd6;
        }
L_0042accf: ;
        cpu->last_call_va = 0x0042accfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042acd4u;
        fn_0042ace0(cpu, 0x0042ace0u);
        if (__builtin_expect(cpu->eip != 0x0042acd4u, 0)) cpu_run_trampoline(cpu, 0x0042acd4u);
L_0042acd4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042acd6: ;
        cpu->last_call_va = 0x0042acd6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042acdbu;
        fn_0042ad50(cpu, 0x0042ad50u);
        if (__builtin_expect(cpu->eip != 0x0042acdbu, 0)) cpu_run_trampoline(cpu, 0x0042acdbu);
L_0042acdb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ca60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042ca60u: goto L_0042ca60;
        case 0x0042ca70u: goto L_0042ca70;
        case 0x0042ca77u: goto L_0042ca77;
        case 0x0042ca7fu: goto L_0042ca7f;
        case 0x0042ca88u: goto L_0042ca88;
        case 0x0042ca8du: goto L_0042ca8d;
        case 0x0042caa3u: goto L_0042caa3;
        case 0x0042caa8u: goto L_0042caa8;
        case 0x0042caacu: goto L_0042caac;
        case 0x0042cac5u: goto L_0042cac5;
        case 0x0042cacau: goto L_0042caca;
        case 0x0042cacfu: goto L_0042cacf;
        case 0x0042cad4u: goto L_0042cad4;
        case 0x0042cad9u: goto L_0042cad9;
        case 0x0042cadeu: goto L_0042cade;
        case 0x0042cae4u: goto L_0042cae4;
        case 0x0042caeau: goto L_0042caea;
        case 0x0042caf0u: goto L_0042caf0;
        case 0x0042caf7u: goto L_0042caf7;
        default: cpu->eip = entry_eip; return;
    }
L_0042ca60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x60u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0042caf7;
        }
L_0042ca70: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x42cafcu))) {
            case 0x0042ca77u: goto L_0042ca77;
            case 0x0042ca7fu: goto L_0042ca7f;
            case 0x0042caacu: goto L_0042caac;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x42cafcu))); return;
        }
L_0042ca77: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x1cu))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x20u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042ca7f: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x1cu))));
        SET_BL(cpu, (uint8_t)(0x20u));
        op_test8(cpu, BL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042ca88: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x48u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042ca8d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        op_test8(cpu, BL(cpu), (uint8_t)(CL(cpu)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->eax * 4u)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042caa3: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x48u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042caa8: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042caac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        SET_BL(cpu, (uint8_t)(0x20u));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0xfffffff0u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042cac5: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x1cu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042caca: ;
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x48u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042cacf: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0xfffffff0u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042cad4: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x1cu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042cad9: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + 0x48u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042cade: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + cpu->eax + 0xfffffff0u)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042cae4: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + cpu->eax + 0x1cu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042caf0;
        }
L_0042caea: ;
        op_test8(cpu, MEM8(cpu, (cpu->edx + cpu->eax + 0x48u)), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0042caf7;
        }
L_0042caf0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042caf7: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042dc60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042dc60u: goto L_0042dc60;
        case 0x0042dc6bu: goto L_0042dc6b;
        case 0x0042dc72u: goto L_0042dc72;
        case 0x0042dc7cu: goto L_0042dc7c;
        case 0x0042dc83u: goto L_0042dc83;
        case 0x0042dc8fu: goto L_0042dc8f;
        case 0x0042dc99u: goto L_0042dc99;
        case 0x0042dca0u: goto L_0042dca0;
        case 0x0042dcacu: goto L_0042dcac;
        case 0x0042dcb6u: goto L_0042dcb6;
        case 0x0042dcbdu: goto L_0042dcbd;
        case 0x0042dcc9u: goto L_0042dcc9;
        case 0x0042dcd3u: goto L_0042dcd3;
        case 0x0042dcdau: goto L_0042dcda;
        case 0x0042dce6u: goto L_0042dce6;
        case 0x0042dcf0u: goto L_0042dcf0;
        default: cpu->eip = entry_eip; return;
    }
L_0042dc60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0c0cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0042dc72;
        }
L_0042dc6b: ;
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000000u)); MEM32(cpu, _a) = _v; }
L_0042dc72: ;
        cpu->esi = (uint32_t)(0x4f0b40u);
        cpu->edi = (uint32_t)(0xau);
L_0042dc7c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0042dc7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dc83u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042dc83u, 0)) cpu_run_trampoline(cpu, 0x0042dc83u);
L_0042dc83: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042dc7c;
        }
L_0042dc8f: ;
        cpu->esi = (uint32_t)(0x4f0be0u);
        cpu->edi = (uint32_t)(0x6u);
L_0042dc99: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0042dc9bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dca0u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042dca0u, 0)) cpu_run_trampoline(cpu, 0x0042dca0u);
L_0042dca0: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042dc99;
        }
L_0042dcac: ;
        cpu->esi = (uint32_t)(0x4f0b10u);
        cpu->edi = (uint32_t)(0xbu);
L_0042dcb6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0042dcb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dcbdu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042dcbdu, 0)) cpu_run_trampoline(cpu, 0x0042dcbdu);
L_0042dcbd: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042dcb6;
        }
L_0042dcc9: ;
        cpu->esi = (uint32_t)(0x4f0b68u);
        cpu->edi = (uint32_t)(0x1du);
L_0042dcd3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0042dcd5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dcdau;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042dcdau, 0)) cpu_run_trampoline(cpu, 0x0042dcdau);
L_0042dcda: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0042dcd3;
        }
L_0042dce6: ;
        cpu->ecx = (uint32_t)(0x4f0bf8u);
        cpu->last_call_va = 0x0042dcebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042dcf0u;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0042dcf0u, 0)) cpu_run_trampoline(cpu, 0x0042dcf0u);
L_0042dcf0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042edf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042edf0u: goto L_0042edf0;
        case 0x0042edf9u: goto L_0042edf9;
        case 0x0042ee03u: goto L_0042ee03;
        case 0x0042ee09u: goto L_0042ee09;
        case 0x0042ee10u: goto L_0042ee10;
        case 0x0042ee1bu: goto L_0042ee1b;
        case 0x0042ee26u: goto L_0042ee26;
        case 0x0042ee2du: goto L_0042ee2d;
        case 0x0042ee38u: goto L_0042ee38;
        default: cpu->eip = entry_eip; return;
    }
L_0042edf0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042ee38;
        }
L_0042edf9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042ee38;
        }
L_0042ee03: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x60u));
          cpu->last_call_va = 0x0042ee06u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ee09u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ee09u, 0)) cpu_run_trampoline(cpu, 0x0042ee09u); }
L_0042ee09: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887601c2u));
        if (CC_NE(cpu)) {
            goto L_0042ee1b;
        }
L_0042ee10: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x6cu));
          cpu->last_call_va = 0x0042ee18u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ee1bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ee1bu, 0)) cpu_run_trampoline(cpu, 0x0042ee1bu); }
L_0042ee1b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x60u));
          cpu->last_call_va = 0x0042ee23u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ee26u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ee26u, 0)) cpu_run_trampoline(cpu, 0x0042ee26u); }
L_0042ee26: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x887601c2u));
        if (CC_NE(cpu)) {
            goto L_0042ee38;
        }
L_0042ee2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x6cu));
          cpu->last_call_va = 0x0042ee35u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042ee38u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0042ee38u, 0)) cpu_run_trampoline(cpu, 0x0042ee38u); }
L_0042ee38: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00430960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00430960u: goto L_00430960;
        case 0x00430974u: goto L_00430974;
        case 0x00430978u: goto L_00430978;
        case 0x0043097eu: goto L_0043097e;
        case 0x00430987u: goto L_00430987;
        case 0x0043098bu: goto L_0043098b;
        case 0x00430997u: goto L_00430997;
        case 0x0043099eu: goto L_0043099e;
        case 0x004309a2u: goto L_004309a2;
        case 0x004309adu: goto L_004309ad;
        case 0x004309c7u: goto L_004309c7;
        case 0x004309d1u: goto L_004309d1;
        case 0x004309deu: goto L_004309de;
        case 0x004309e0u: goto L_004309e0;
        default: cpu->eip = entry_eip; return;
    }
L_00430960: ;
        cpu->ecx = (uint32_t)(0x4b66fcu);
        MEM32(cpu, (0x4f0d78u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0043096fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430974u;
        fn_004328c0(cpu, 0x004328c0u);
        if (__builtin_expect(cpu->eip != 0x00430974u, 0)) cpu_run_trampoline(cpu, 0x00430974u);
L_00430974: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043097e;
        }
L_00430978: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043097e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004309e0;
        }
L_00430987: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(cpu->eax);
L_0043098b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f684cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004309d1;
        }
L_00430997: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00430999u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043099eu;
        fn_0043e870(cpu, 0x0043e870u);
        if (__builtin_expect(cpu->eip != 0x0043099eu, 0)) cpu_run_trampoline(cpu, 0x0043099eu);
L_0043099e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004309d1;
        }
L_004309a2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x100000u));
        if (CC_NE(cpu)) {
            goto L_004309d1;
        }
L_004309ad: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0x100000u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xcu))));
        cpu->ecx = (uint32_t)((cpu->esi + 0xeu));
        cpu->last_call_va = 0x004309c2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004309c7u;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x004309c7u, 0)) cpu_run_trampoline(cpu, 0x004309c7u);
L_004309c7: ;
        MEM32(cpu, (0x4f0d78u)) = (uint32_t)(0x1u);
L_004309d1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0043098b;
        }
L_004309de: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_004309e0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004322c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004322c0u: goto L_004322c0;
        case 0x004322d5u: goto L_004322d5;
        case 0x004322d9u: goto L_004322d9;
        case 0x004322dcu: goto L_004322dc;
        case 0x004322e1u: goto L_004322e1;
        case 0x004322e5u: goto L_004322e5;
        case 0x004322e8u: goto L_004322e8;
        case 0x004322f3u: goto L_004322f3;
        case 0x004322f7u: goto L_004322f7;
        case 0x004322fau: goto L_004322fa;
        case 0x00432309u: goto L_00432309;
        default: cpu->eip = entry_eip; return;
    }
L_004322c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x4f113cu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004322d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004322d5u;
        fn_0042d760(cpu, 0x0042d760u);
        if (__builtin_expect(cpu->eip != 0x004322d5u, 0)) cpu_run_trampoline(cpu, 0x004322d5u);
L_004322d5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004322dc;
        }
L_004322d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004322dc: ;
        cpu->last_call_va = 0x004322dcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004322e1u;
        fn_0041d3f0(cpu, 0x0041d3f0u);
        if (__builtin_expect(cpu->eip != 0x004322e1u, 0)) cpu_run_trampoline(cpu, 0x004322e1u);
L_004322e1: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004322e8;
        }
L_004322e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004322e8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004322eeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004322f3u;
        fn_0042ee40(cpu, 0x0042ee40u);
        if (__builtin_expect(cpu->eip != 0x004322f3u, 0)) cpu_run_trampoline(cpu, 0x004322f3u);
L_004322f3: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004322fa;
        }
L_004322f7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004322fa: ;
        MEM32(cpu, (0x4f1158u)) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00432304u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00432309u;
        fn_00464090(cpu, 0x00464090u);
        if (__builtin_expect(cpu->eip != 0x00432309u, 0)) cpu_run_trampoline(cpu, 0x00432309u);
L_00432309: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433b10(CPU* cpu, uint32_t entry_eip) {
L_00433b10: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f2544u))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434af0u: goto L_00434af0;
        case 0x00434b00u: goto L_00434b00;
        case 0x00434b04u: goto L_00434b04;
        case 0x00434b11u: goto L_00434b11;
        case 0x00434b18u: goto L_00434b18;
        case 0x00434b22u: goto L_00434b22;
        case 0x00434b26u: goto L_00434b26;
        case 0x00434b32u: goto L_00434b32;
        case 0x00434b3eu: goto L_00434b3e;
        default: cpu->eip = entry_eip; return;
    }
L_00434af0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(0x4b6fa8u);
L_00434b00: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(MEM32(cpu, (cpu->esi))));
        if (CC_NE(cpu)) {
            goto L_00434b26;
        }
L_00434b04: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffffffu));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434b0cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434b11u;
        fn_00434a80(cpu, 0x00434a80u);
        if (__builtin_expect(cpu->eip != 0x00434b11u, 0)) cpu_run_trampoline(cpu, 0x00434b11u);
L_00434b11: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0xffffffffu))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00434b26;
        }
L_00434b18: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(AL(cpu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00434b1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434b22u;
        fn_00434100(cpu, 0x00434100u);
        if (__builtin_expect(cpu->eip != 0x00434b22u, 0)) cpu_run_trampoline(cpu, 0x00434b22u);
L_00434b22: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00434b3e;
        }
L_00434b26: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x14u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x4b7110u));
        if (CC_L(cpu)) {
            goto L_00434b00;
        }
L_00434b32: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00434b3e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436e90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00436e90u: goto L_00436e90;
        case 0x00436e9du: goto L_00436e9d;
        case 0x00436ea2u: goto L_00436ea2;
        case 0x00436ea6u: goto L_00436ea6;
        case 0x00436eb2u: goto L_00436eb2;
        case 0x00436ebcu: goto L_00436ebc;
        case 0x00436ec0u: goto L_00436ec0;
        default: cpu->eip = entry_eip; return;
    }
L_00436e90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b1940u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00436eb2;
        }
L_00436e9d: ;
        cpu->edx = (uint32_t)(0x4b1940u);
L_00436ea2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00436eb2;
        }
L_00436ea6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00436ea2;
        }
L_00436eb2: ;
        op_cmp32(cpu, MEM32(cpu, ((cpu->esi * 4u) + 0x4b1940u)), (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00436ec0;
        }
L_00436ebc: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00436ec0: ;
        cpu->eax = (uint32_t)((cpu->esi + 0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042f6c0u: goto L_0042f6c0;
        case 0x0042f6c4u: goto L_0042f6c4;
        case 0x0042f6ebu: goto L_0042f6eb;
        case 0x00438fc0u: goto L_00438fc0;
        case 0x00438fc5u: goto L_00438fc5;
        default: cpu->eip = entry_eip; return;
    }
L_0042f6c0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0042f6eb;
        }
L_0042f6c4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->ecx + 0x8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d40u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f0d40u)) = (uint32_t)(cpu->ecx);
L_0042f6eb: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00438fc0: ;
        cpu->last_call_va = 0x00438fc0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438fc5u;
        fn_00438fd0(cpu, 0x00438fd0u);
        if (__builtin_expect(cpu->eip != 0x00438fc5u, 0)) cpu_run_trampoline(cpu, 0x00438fc5u);
L_00438fc5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        goto L_0042f6c0;
}

void fn_0043b620(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b620u: goto L_0043b620;
        case 0x0043b633u: goto L_0043b633;
        case 0x0043b642u: goto L_0043b642;
        case 0x0043b64du: goto L_0043b64d;
        case 0x0043b658u: goto L_0043b658;
        case 0x0043b661u: goto L_0043b661;
        case 0x0043b66au: goto L_0043b66a;
        case 0x0043b670u: goto L_0043b670;
        case 0x0043b678u: goto L_0043b678;
        case 0x0043b68au: goto L_0043b68a;
        case 0x0043b691u: goto L_0043b691;
        case 0x0043b699u: goto L_0043b699;
        case 0x0043b6abu: goto L_0043b6ab;
        case 0x0043b6b3u: goto L_0043b6b3;
        case 0x0043b6b9u: goto L_0043b6b9;
        default: cpu->eip = entry_eip; return;
    }
L_0043b620: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043b64d;
        }
L_0043b633: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0043b64d;
        }
L_0043b642: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_0043b64d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043b653u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b658u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x0043b658u, 0)) cpu_run_trampoline(cpu, 0x0043b658u);
L_0043b658: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043b699;
        }
L_0043b661: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043b670;
        }
L_0043b66a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x28u));
          cpu->last_call_va = 0x0043b66du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b670u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043b670u, 0)) cpu_run_trampoline(cpu, 0x0043b670u); }
L_0043b670: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab280u));
          cpu->last_call_va = 0x0043b672u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b678u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043b678u, 0)) cpu_run_trampoline(cpu, 0x0043b678u); }
L_0043b678: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8c64u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4c86f8u);
        { uint32_t _t = MEM32(cpu, (0x4ab210u));
          cpu->last_call_va = 0x0043b684u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b68au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043b68au, 0)) cpu_run_trampoline(cpu, 0x0043b68au); }
L_0043b68a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab218u));
          cpu->last_call_va = 0x0043b68bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b691u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043b691u, 0)) cpu_run_trampoline(cpu, 0x0043b691u); }
L_0043b691: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab088u));
          cpu->last_call_va = 0x0043b693u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b699u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0043b699u, 0)) cpu_run_trampoline(cpu, 0x0043b699u); }
L_0043b699: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_0043b6b9;
        }
L_0043b6ab: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_0043b6b9;
        }
L_0043b6b3: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_0043b6b9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043c280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c280u: goto L_0043c280;
        case 0x0043c2c0u: goto L_0043c2c0;
        default: cpu->eip = entry_eip; return;
    }
L_0043c280: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(DX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x4ccb0eu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4cca28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x406980u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4068e0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->last_call_va = 0x0043c2bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c2c0u;
        fn_0043bb90(cpu, 0x0043bb90u);
        if (__builtin_expect(cpu->eip != 0x0043c2c0u, 0)) cpu_run_trampoline(cpu, 0x0043c2c0u);
L_0043c2c0: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0043d530(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043d530u: goto L_0043d530;
        case 0x0043d547u: goto L_0043d547;
        case 0x0043d54eu: goto L_0043d54e;
        case 0x0043d553u: goto L_0043d553;
        case 0x0043d557u: goto L_0043d557;
        case 0x0043d561u: goto L_0043d561;
        case 0x0043d56au: goto L_0043d56a;
        case 0x0043d56cu: goto L_0043d56c;
        case 0x0043d570u: goto L_0043d570;
        case 0x0043d575u: goto L_0043d575;
        case 0x0043d579u: goto L_0043d579;
        case 0x0043d57eu: goto L_0043d57e;
        case 0x0043d58du: goto L_0043d58d;
        case 0x0043d591u: goto L_0043d591;
        case 0x0043d596u: goto L_0043d596;
        case 0x0043d59bu: goto L_0043d59b;
        case 0x0043d5a2u: goto L_0043d5a2;
        case 0x0043d5a7u: goto L_0043d5a7;
        case 0x0043d5aeu: goto L_0043d5ae;
        case 0x0043d5b2u: goto L_0043d5b2;
        case 0x0043d5beu: goto L_0043d5be;
        case 0x0043d5c0u: goto L_0043d5c0;
        case 0x0043d5c7u: goto L_0043d5c7;
        case 0x0043d5d1u: goto L_0043d5d1;
        case 0x0043d5d6u: goto L_0043d5d6;
        case 0x0043d5d8u: goto L_0043d5d8;
        case 0x0043d5dcu: goto L_0043d5dc;
        case 0x0043d5e5u: goto L_0043d5e5;
        case 0x0043d5f4u: goto L_0043d5f4;
        case 0x0043d5f7u: goto L_0043d5f7;
        case 0x0043d602u: goto L_0043d602;
        case 0x0043d612u: goto L_0043d612;
        default: cpu->eip = entry_eip; return;
    }
L_0043d530: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x1u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp16(cpu, MEM16(cpu, (0x4b8e40u)), (uint16_t)(DI(cpu)));
        if (CC_NE(cpu)) {
            goto L_0043d54e;
        }
L_0043d547: ;
        cpu->ebx = (uint32_t)(cpu->edi);
        goto L_0043d5d8;
L_0043d54e: ;
        cpu->last_call_va = 0x0043d54eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d553u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043d553u, 0)) cpu_run_trampoline(cpu, 0x0043d553u);
L_0043d553: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043d56c;
        }
L_0043d557: ;
        op_cmp16(cpu, MEM16(cpu, (0x4f69a8u)), (uint16_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_0043d56c;
        }
L_0043d561: ;
        op_cmp16(cpu, MEM16(cpu, (0x4f69b0u)), (uint16_t)(AX(cpu)));
        if (CC_A(cpu)) {
            goto L_0043d56c;
        }
L_0043d56a: ;
        cpu->ebx = (uint32_t)(cpu->edi);
L_0043d56c: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043d5e5;
        }
L_0043d570: ;
        cpu->last_call_va = 0x0043d570u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d575u;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0043d575u, 0)) cpu_run_trampoline(cpu, 0x0043d575u);
L_0043d575: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043d5c7;
        }
L_0043d579: ;
        cpu->last_call_va = 0x0043d579u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d57eu;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0043d57eu, 0)) cpu_run_trampoline(cpu, 0x0043d57eu);
L_0043d57e: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0043d588u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d58du;
        fn_0043d680(cpu, 0x0043d680u);
        if (__builtin_expect(cpu->eip != 0x0043d58du, 0)) cpu_run_trampoline(cpu, 0x0043d58du);
L_0043d58d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043d5d8;
        }
L_0043d591: ;
        cpu->esi = (uint32_t)(0x551b7cu);
L_0043d596: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu))));
        if (CC_E(cpu)) {
            goto L_0043d5b2;
        }
L_0043d59b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0043d5a7;
        }
L_0043d5a2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0043d5b2;
        }
L_0043d5a7: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043d5a9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d5aeu;
        fn_0043d430(cpu, 0x0043d430u);
        if (__builtin_expect(cpu->eip != 0x0043d5aeu, 0)) cpu_run_trampoline(cpu, 0x0043d5aeu);
L_0043d5ae: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043d5c0;
        }
L_0043d5b2: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x5cu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551e5cu));
        if (CC_L(cpu)) {
            goto L_0043d596;
        }
L_0043d5be: ;
        goto L_0043d5d8;
L_0043d5c0: ;
        cpu->ebx = (uint32_t)(0x1u);
        goto L_0043d5d8;
L_0043d5c7: ;
        op_cmp16(cpu, MEM16(cpu, (0x4f69a8u)), (uint16_t)(0x7u));
        if (CC_E(cpu)) {
            goto L_0043d5d8;
        }
L_0043d5d1: ;
        cpu->last_call_va = 0x0043d5d1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d5d6u;
        fn_0043d620(cpu, 0x0043d620u);
        if (__builtin_expect(cpu->eip != 0x0043d5d6u, 0)) cpu_run_trampoline(cpu, 0x0043d5d6u);
L_0043d5d6: ;
        cpu->ebx = (uint32_t)(cpu->eax);
L_0043d5d8: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0043d5e5;
        }
L_0043d5dc: ;
        op_cmp16(cpu, MEM16(cpu, (0x4f69a0u)), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0043d612;
        }
L_0043d5e5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f69a0u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x0u)));
        if (CC_E(cpu)) {
            goto L_0043d602;
        }
L_0043d5f4: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043d612;
        }
L_0043d5f7: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043d602: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (0x4f69a0u)) = (uint16_t)(0x1u);
        cpu->last_call_va = 0x0043d60du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043d612u;
        fn_0043d230(cpu, 0x0043d230u);
        if (__builtin_expect(cpu->eip != 0x0043d612u, 0)) cpu_run_trampoline(cpu, 0x0043d612u);
L_0043d612: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e8d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e8d0u: goto L_0043e8d0;
        case 0x0043e8dau: goto L_0043e8da;
        case 0x0043e8e7u: goto L_0043e8e7;
        case 0x0043e8eeu: goto L_0043e8ee;
        case 0x0043e905u: goto L_0043e905;
        case 0x0043e928u: goto L_0043e928;
        case 0x0043e931u: goto L_0043e931;
        case 0x0043e938u: goto L_0043e938;
        case 0x0043e94fu: goto L_0043e94f;
        case 0x0043e974u: goto L_0043e974;
        case 0x0043e978u: goto L_0043e978;
        case 0x0043e97bu: goto L_0043e97b;
        case 0x0043e980u: goto L_0043e980;
        case 0x0043e990u: goto L_0043e990;
        case 0x0043e9a8u: goto L_0043e9a8;
        default: cpu->eip = entry_eip; return;
    }
L_0043e8d0: ;
        cpu->ecx = (uint32_t)(0x2260u);
        cpu->last_call_va = 0x0043e8d5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e8dau;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043e8dau, 0)) cpu_run_trampoline(cpu, 0x0043e8dau);
L_0043e8da: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f6b04u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043e978;
        }
L_0043e8e7: ;
        MEM32(cpu, (0x4f6b08u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0043e8ee: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x2cu));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6b04u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2234u));
        if (CC_L(cpu)) {
            goto L_0043e8ee;
        }
L_0043e905: ;
        MEM32(cpu, (cpu->eax + 0x2234u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4f6ad8u);
        cpu->ecx = (uint32_t)(0x1950u);
        MEM32(cpu, (0x4f6ad8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6adcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043e923u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e928u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043e928u, 0)) cpu_run_trampoline(cpu, 0x0043e928u);
L_0043e928: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f6ad0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043e978;
        }
L_0043e931: ;
        MEM32(cpu, (0x4f6ad4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0043e938: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x48u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ad0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x48u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1908u));
        if (CC_L(cpu)) {
            goto L_0043e938;
        }
L_0043e94f: ;
        MEM32(cpu, (cpu->eax + 0x1908u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4f6a88u);
        cpu->edx = (uint32_t)(0x43ee40u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (0x4f6a88u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6a8cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043e96fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e974u;
        fn_0046e7e0(cpu, 0x0046e7e0u);
        if (__builtin_expect(cpu->eip != 0x0043e974u, 0)) cpu_run_trampoline(cpu, 0x0043e974u);
L_0043e974: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0043e97b;
        }
L_0043e978: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043e97b: ;
        cpu->eax = (uint32_t)(0x551b34u);
L_0043e980: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e70u));
        if (CC_L(cpu)) {
            goto L_0043e980;
        }
L_0043e990: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x43f200u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43f2b0u);
        cpu->ecx = (uint32_t)(0x10u);
        cpu->last_call_va = 0x0043e9a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e9a8u;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x0043e9a8u, 0)) cpu_run_trampoline(cpu, 0x0043e9a8u);
L_0043e9a8: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043fd30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043fd30u: goto L_0043fd30;
        case 0x0043fd3au: goto L_0043fd3a;
        default: cpu->eip = entry_eip; return;
    }
L_0043fd30: ;
        cpu->ecx = (uint32_t)(0x4f6fe0u);
        cpu->last_call_va = 0x0043fd35u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fd3au;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0043fd3au, 0)) cpu_run_trampoline(cpu, 0x0043fd3au);
L_0043fd3a: ;
        cpu->ecx = (uint32_t)(0x4f6fc0u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_00442bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00442bb0u: goto L_00442bb0;
        case 0x00442bbeu: goto L_00442bbe;
        case 0x00442bc2u: goto L_00442bc2;
        case 0x00442bc9u: goto L_00442bc9;
        default: cpu->eip = entry_eip; return;
    }
L_00442bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x00442bb9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442bbeu;
        fn_00441990(cpu, 0x00441990u);
        if (__builtin_expect(cpu->eip != 0x00442bbeu, 0)) cpu_run_trampoline(cpu, 0x00442bbeu);
L_00442bbe: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00442bc9;
        }
L_00442bc2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00442bc4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00442bc9u;
        fn_00442bd0(cpu, 0x00442bd0u);
        if (__builtin_expect(cpu->eip != 0x00442bc9u, 0)) cpu_run_trampoline(cpu, 0x00442bc9u);
L_00442bc9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445a50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00445a50u: goto L_00445a50;
        case 0x00445a6du: goto L_00445a6d;
        case 0x00445a71u: goto L_00445a71;
        case 0x00445a7du: goto L_00445a7d;
        case 0x00445a7fu: goto L_00445a7f;
        case 0x00445a81u: goto L_00445a81;
        case 0x00445a85u: goto L_00445a85;
        case 0x00445a97u: goto L_00445a97;
        case 0x00445a9au: goto L_00445a9a;
        default: cpu->eip = entry_eip; return;
    }
L_00445a50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->ebp + 0xfffffffcu)) = (uint8_t)(DL(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffu)));
        cpu->ecx = (uint32_t)(0x4b91bcu);
L_00445a6d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00445a7f;
        }
L_00445a71: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x4b91dcu));
        if (CC_L(cpu)) {
            goto L_00445a6d;
        }
L_00445a7d: ;
        goto L_00445a81;
L_00445a7f: ;
        cpu->eax = (uint32_t)(cpu->edx);
L_00445a81: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00445a97;
        }
L_00445a85: ;
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x551b20u)), (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00445a9a;
        }
L_00445a97: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
L_00445a9a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446a10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446a10u: goto L_00446a10;
        case 0x00446a1au: goto L_00446a1a;
        case 0x00446a29u: goto L_00446a29;
        case 0x00446a69u: goto L_00446a69;
        default: cpu->eip = entry_eip; return;
    }
L_00446a10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00446a15u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446a1au;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x00446a1au, 0)) cpu_run_trampoline(cpu, 0x00446a1au);
L_00446a1a: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        cpu->ebx = (uint32_t)(0x4febf4u);
        cpu->edx = (uint32_t)(0x551b7cu);
        cpu->eax = (uint32_t)((cpu->esi + 0x1au));
L_00446a29: ;
        cpu->esi = (uint32_t)((cpu->edx + 0x44u));
        cpu->edi = (uint32_t)((cpu->eax + 0xffffffebu));
        cpu->ecx = (uint32_t)(0x5u);
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x51fcu)));
        op_rep_movsd(cpu);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x5cu)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0xffffffa8u))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xffffae04u)));
        MEM32(cpu, (cpu->eax + 0xffffffe7u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0xfffffffcu))));
        MEM8(cpu, (cpu->eax + 0x2u)) = (uint8_t)(CL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0xffffffb0u))));
        MEM8(cpu, (cpu->eax + 0x1u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1cu)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x527bd4u));
        if (CC_L(cpu)) {
            goto L_00446a29;
        }
L_00446a69: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0xe1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449280(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449280u: goto L_00449280;
        case 0x00449285u: goto L_00449285;
        case 0x0044928bu: goto L_0044928b;
        default: cpu->eip = entry_eip; return;
    }
L_00449280: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x5u));
        if (CC_GE(cpu)) {
            goto L_0044928b;
        }
L_00449285: ;
        MEM32(cpu, (0x541078u)) = (uint32_t)(cpu->ecx);
L_0044928b: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044a840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044a840u: goto L_0044a840;
        case 0x0044a84cu: goto L_0044a84c;
        case 0x0044a853u: goto L_0044a853;
        case 0x0044a85cu: goto L_0044a85c;
        case 0x0044a863u: goto L_0044a863;
        default: cpu->eip = entry_eip; return;
    }
L_0044a840: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044a863;
        }
L_0044a84c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044a84eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a853u;
        fn_0044cb50(cpu, 0x0044cb50u);
        if (__builtin_expect(cpu->eip != 0x0044a853u, 0)) cpu_run_trampoline(cpu, 0x0044a853u);
L_0044a853: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x0044a859u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a85cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a85cu, 0)) cpu_run_trampoline(cpu, 0x0044a85cu); }
L_0044a85c: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
L_0044a863: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b780(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b780u: goto L_0044b780;
        case 0x0044b78eu: goto L_0044b78e;
        case 0x0044b797u: goto L_0044b797;
        case 0x0044b79au: goto L_0044b79a;
        case 0x0044b7a2u: goto L_0044b7a2;
        case 0x0044b7a6u: goto L_0044b7a6;
        case 0x0044b7aeu: goto L_0044b7ae;
        case 0x0044b7b0u: goto L_0044b7b0;
        default: cpu->eip = entry_eip; return;
    }
L_0044b780: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044b789u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b78eu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044b78eu, 0)) cpu_run_trampoline(cpu, 0x0044b78eu);
L_0044b78e: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044b7ae;
        }
L_0044b797: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_0044b79a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044b79du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044b7a2u;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044b7a2u, 0)) cpu_run_trampoline(cpu, 0x0044b7a2u);
L_0044b7a2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0044b7b0;
        }
L_0044b7a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044b79a;
        }
L_0044b7ae: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0044b7b0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044c170(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044c170u: goto L_0044c170;
        case 0x0044c17eu: goto L_0044c17e;
        case 0x0044c187u: goto L_0044c187;
        case 0x0044c18fu: goto L_0044c18f;
        case 0x0044c198u: goto L_0044c198;
        case 0x0044c19du: goto L_0044c19d;
        case 0x0044c1a5u: goto L_0044c1a5;
        case 0x0044c1b0u: goto L_0044c1b0;
        case 0x0044c1bbu: goto L_0044c1bb;
        default: cpu->eip = entry_eip; return;
    }
L_0044c170: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044c179u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c17eu;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x0044c17eu, 0)) cpu_run_trampoline(cpu, 0x0044c17eu);
L_0044c17e: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044c1bb;
        }
L_0044c187: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044c18au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c18fu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x0044c18fu, 0)) cpu_run_trampoline(cpu, 0x0044c18fu);
L_0044c18f: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044c193u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044c198u;
        fn_0044f400(cpu, 0x0044f400u);
        if (__builtin_expect(cpu->eip != 0x0044c198u, 0)) cpu_run_trampoline(cpu, 0x0044c198u);
L_0044c198: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u))));
        if (CC_E(cpu)) {
            goto L_0044c1b0;
        }
L_0044c19d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044c187;
        }
L_0044c1a5: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044c1b0: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044c1bb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044d090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044d090u: goto L_0044d090;
        case 0x0044d098u: goto L_0044d098;
        case 0x0044d09fu: goto L_0044d09f;
        case 0x0044d0aau: goto L_0044d0aa;
        case 0x0044d0b5u: goto L_0044d0b5;
        case 0x0044d0c0u: goto L_0044d0c0;
        default: cpu->eip = entry_eip; return;
    }
L_0044d090: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044d093u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d098u;
        fn_0044cc30(cpu, 0x0044cc30u);
        if (__builtin_expect(cpu->eip != 0x0044d098u, 0)) cpu_run_trampoline(cpu, 0x0044d098u);
L_0044d098: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044d09au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d09fu;
        fn_0044cc10(cpu, 0x0044cc10u);
        if (__builtin_expect(cpu->eip != 0x0044d09fu, 0)) cpu_run_trampoline(cpu, 0x0044d09fu);
L_0044d09f: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x120u));
        cpu->last_call_va = 0x0044d0a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d0aau;
        fn_0044bfa0(cpu, 0x0044bfa0u);
        if (__builtin_expect(cpu->eip != 0x0044d0aau, 0)) cpu_run_trampoline(cpu, 0x0044d0aau);
L_0044d0aa: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x13cu));
        cpu->last_call_va = 0x0044d0b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d0b5u;
        fn_0044bfa0(cpu, 0x0044bfa0u);
        if (__builtin_expect(cpu->eip != 0x0044d0b5u, 0)) cpu_run_trampoline(cpu, 0x0044d0b5u);
L_0044d0b5: ;
        cpu->ecx = (uint32_t)((cpu->esi + 0x1b8u));
        cpu->last_call_va = 0x0044d0bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044d0c0u;
        fn_0044c3b0(cpu, 0x0044c3b0u);
        if (__builtin_expect(cpu->eip != 0x0044d0c0u, 0)) cpu_run_trampoline(cpu, 0x0044d0c0u);
L_0044d0c0: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044dd30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dd30u: goto L_0044dd30;
        case 0x0044dd4bu: goto L_0044dd4b;
        case 0x0044dd4fu: goto L_0044dd4f;
        case 0x0044dd5bu: goto L_0044dd5b;
        case 0x0044dd64u: goto L_0044dd64;
        case 0x0044dd6eu: goto L_0044dd6e;
        case 0x0044dd7au: goto L_0044dd7a;
        case 0x0044dd82u: goto L_0044dd82;
        case 0x0044dd86u: goto L_0044dd86;
        case 0x0044dd91u: goto L_0044dd91;
        case 0x0044dd9au: goto L_0044dd9a;
        case 0x0044dda8u: goto L_0044dda8;
        default: cpu->eip = entry_eip; return;
    }
L_0044dd30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)((cpu->ebx + 0x100u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044dd46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dd4bu;
        fn_0044ba00(cpu, 0x0044ba00u);
        if (__builtin_expect(cpu->eip != 0x0044dd4bu, 0)) cpu_run_trampoline(cpu, 0x0044dd4bu);
L_0044dd4b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044dd64;
        }
L_0044dd4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x108u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044dd64;
        }
L_0044dd5b: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044dd64: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x10cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044dda8;
        }
L_0044dd6e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x108u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0044dda8;
        }
L_0044dd7a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044dd7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dd82u;
        fn_0044ba00(cpu, 0x0044ba00u);
        if (__builtin_expect(cpu->eip != 0x0044dd82u, 0)) cpu_run_trampoline(cpu, 0x0044dd82u);
L_0044dd82: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044dd9a;
        }
L_0044dd86: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x108u)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0044dd7a;
        }
L_0044dd91: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044dd9a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0044dda8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044eb70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044eb70u: goto L_0044eb70;
        case 0x0044eb84u: goto L_0044eb84;
        case 0x0044eb8fu: goto L_0044eb8f;
        case 0x0044eb98u: goto L_0044eb98;
        case 0x0044eba2u: goto L_0044eba2;
        case 0x0044eba9u: goto L_0044eba9;
        case 0x0044ebb0u: goto L_0044ebb0;
        case 0x0044ebbbu: goto L_0044ebbb;
        case 0x0044ebc8u: goto L_0044ebc8;
        case 0x0044ebd8u: goto L_0044ebd8;
        case 0x0044ebeeu: goto L_0044ebee;
        case 0x0044ebf3u: goto L_0044ebf3;
        case 0x0044ebfeu: goto L_0044ebfe;
        default: cpu->eip = entry_eip; return;
    }
L_0044eb70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044ebfe;
        }
L_0044eb84: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x10u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0044eb8au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eb8fu;
        fn_0044f340(cpu, 0x0044f340u);
        if (__builtin_expect(cpu->eip != 0x0044eb8fu, 0)) cpu_run_trampoline(cpu, 0x0044eb8fu);
L_0044eb8f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044eb93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044eb98u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x0044eb98u, 0)) cpu_run_trampoline(cpu, 0x0044eb98u);
L_0044eb98: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->edi + 0xffffffffu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0044ebfe;
        }
L_0044eba2: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x44ec0cu))) {
            case 0x0044eba9u: goto L_0044eba9;
            case 0x0044ebbbu: goto L_0044ebbb;
            case 0x0044ebd8u: goto L_0044ebd8;
            case 0x0044ebf3u: goto L_0044ebf3;
            case 0x00498d00u: cpu->eip = 0x00498d00u; fn_004336e0(cpu, 0x00498d00u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x44ec0cu))); return;
        }
L_0044eba9: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ebabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ebb0u;
        fn_0044f3a0(cpu, 0x0044f3a0u);
        if (__builtin_expect(cpu->eip != 0x0044ebb0u, 0)) cpu_run_trampoline(cpu, 0x0044ebb0u);
L_0044ebb0: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0044ebbb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044ebc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ebc8u;
        fn_0044e950(cpu, 0x0044e950u);
        if (__builtin_expect(cpu->eip != 0x0044ebc8u, 0)) cpu_run_trampoline(cpu, 0x0044ebc8u);
L_0044ebc8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0044ebd8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044ebe9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044ebeeu;
        fn_0044e970(cpu, 0x0044e970u);
        if (__builtin_expect(cpu->eip != 0x0044ebeeu, 0)) cpu_run_trampoline(cpu, 0x0044ebeeu);
L_0044ebee: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x14u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
L_0044ebf3: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
L_0044ebfe: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 24u; cpu->eip = _ra; return; }
}

void fn_0044f960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f960u: goto L_0044f960;
        case 0x0044f969u: goto L_0044f969;
        case 0x0044f96eu: goto L_0044f96e;
        default: cpu->eip = entry_eip; return;
    }
L_0044f960: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0044f96e;
        }
L_0044f969: ;
        cpu->eax = (uint32_t)(0x4ab554u);
L_0044f96e: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045015d(CPU* cpu, uint32_t entry_eip) {
L_0045015d: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eip = 0x00450163u; fn_004500ea(cpu, 0x00450163u); return;
}

void fn_00451bb0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451bb0u: goto L_00451bb0;
        case 0x00451bb8u: goto L_00451bb8;
        case 0x00451bc5u: goto L_00451bc5;
        case 0x00451bd4u: goto L_00451bd4;
        case 0x00451bdbu: goto L_00451bdb;
        case 0x00451be2u: goto L_00451be2;
        case 0x00451be9u: goto L_00451be9;
        case 0x00451bf2u: goto L_00451bf2;
        default: cpu->eip = entry_eip; return;
    }
L_00451bb0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00451bb3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00451bb8u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00451bb8u, 0)) cpu_run_trampoline(cpu, 0x00451bb8u);
L_00451bb8: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1du));
        if (CC_A(cpu)) {
            goto L_00451be9;
        }
L_00451bc5: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x451c10u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x451bfcu))) {
            case 0x00451bd4u: goto L_00451bd4;
            case 0x00451bdbu: goto L_00451bdb;
            case 0x00451be2u: goto L_00451be2;
            case 0x00451be9u: goto L_00451be9;
            case 0x00451bf2u: goto L_00451bf2;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x451bfcu))); return;
        }
L_00451bd4: ;
        cpu->eax = (uint32_t)(0x4543d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451bdb: ;
        cpu->eax = (uint32_t)(0x452f20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451be2: ;
        cpu->eax = (uint32_t)(0x452480u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00451be9: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x1u);
L_00451bf2: ;
        cpu->eax = (uint32_t)(0x456370u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00453540u: goto L_00453540;
        case 0x0045354bu: goto L_0045354b;
        case 0x00453550u: goto L_00453550;
        default: cpu->eip = entry_eip; return;
    }
L_00453540: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x114u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x1cu)), (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00453550;
        }
L_0045354b: ;
        cpu->eip = 0x00468af0u; fn_00468af0(cpu, 0x00468af0u); return;
L_00453550: ;
        MEM8(cpu, (cpu->ecx + 0x144u)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        MEM32(cpu, (cpu->ecx + 0x148u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x20u)));
        MEM32(cpu, (cpu->ecx + 0x14cu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x453640u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00456270(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00456270u: goto L_00456270;
        case 0x00456279u: goto L_00456279;
        case 0x00456285u: goto L_00456285;
        case 0x0045628au: goto L_0045628a;
        case 0x00456290u: goto L_00456290;
        case 0x0045629au: goto L_0045629a;
        case 0x0045629fu: goto L_0045629f;
        case 0x004562a5u: goto L_004562a5;
        case 0x004562afu: goto L_004562af;
        case 0x004562b4u: goto L_004562b4;
        case 0x004562bau: goto L_004562ba;
        case 0x004562c8u: goto L_004562c8;
        case 0x004562cfu: goto L_004562cf;
        default: cpu->eip = entry_eip; return;
    }
L_00456270: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00456274u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456279u;
        fn_0046aa30(cpu, 0x0046aa30u);
        if (__builtin_expect(cpu->eip != 0x00456279u, 0)) cpu_run_trampoline(cpu, 0x00456279u);
L_00456279: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00456290;
        }
L_00456285: ;
        cpu->last_call_va = 0x00456285u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045628au;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0045628au, 0)) cpu_run_trampoline(cpu, 0x0045628au);
L_0045628a: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(cpu->edi);
L_00456290: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004562a5;
        }
L_0045629a: ;
        cpu->last_call_va = 0x0045629au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045629fu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0045629fu, 0)) cpu_run_trampoline(cpu, 0x0045629fu);
L_0045629f: ;
        MEM32(cpu, (cpu->esi + 0xc4u)) = (uint32_t)(cpu->edi);
L_004562a5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_004562ba;
        }
L_004562af: ;
        cpu->last_call_va = 0x004562afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004562b4u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004562b4u, 0)) cpu_run_trampoline(cpu, 0x004562b4u);
L_004562b4: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(cpu->edi);
L_004562ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x004562c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004562c8u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004562c8u, 0)) cpu_run_trampoline(cpu, 0x004562c8u);
L_004562c8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004562cau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004562cfu;
        fn_0047cf30(cpu, 0x0047cf30u);
        if (__builtin_expect(cpu->eip != 0x004562cfu, 0)) cpu_run_trampoline(cpu, 0x004562cfu);
L_004562cf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00457c60u: goto L_00457c60;
        case 0x00457c6bu: goto L_00457c6b;
        case 0x00457c73u: goto L_00457c73;
        case 0x00457cb2u: goto L_00457cb2;
        case 0x00457cb4u: goto L_00457cb4;
        default: cpu->eip = entry_eip; return;
    }
L_00457c60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00457cb4;
        }
L_00457c6b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
L_00457c73: ;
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
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00457c73;
        }
L_00457cb2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00457cb4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045a0d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045a0d0u: goto L_0045a0d0;
        case 0x0045a0edu: goto L_0045a0ed;
        case 0x0045a0f2u: goto L_0045a0f2;
        case 0x0045a10au: goto L_0045a10a;
        case 0x0045a11fu: goto L_0045a11f;
        case 0x0045a126u: goto L_0045a126;
        case 0x0045a137u: goto L_0045a137;
        case 0x0045a13eu: goto L_0045a13e;
        case 0x0045a152u: goto L_0045a152;
        case 0x0045a16bu: goto L_0045a16b;
        case 0x0045a170u: goto L_0045a170;
        case 0x0045a18bu: goto L_0045a18b;
        case 0x0045a1a3u: goto L_0045a1a3;
        case 0x0045a1abu: goto L_0045a1ab;
        case 0x0045a1b3u: goto L_0045a1b3;
        case 0x0045a1b8u: goto L_0045a1b8;
        case 0x0045a1c1u: goto L_0045a1c1;
        case 0x0045a1c8u: goto L_0045a1c8;
        case 0x0045a1e6u: goto L_0045a1e6;
        case 0x0045a1edu: goto L_0045a1ed;
        case 0x0045a201u: goto L_0045a201;
        case 0x0045a21au: goto L_0045a21a;
        case 0x0045a21fu: goto L_0045a21f;
        case 0x0045a23au: goto L_0045a23a;
        case 0x0045a24eu: goto L_0045a24e;
        case 0x0045a252u: goto L_0045a252;
        case 0x0045a256u: goto L_0045a256;
        case 0x0045a26du: goto L_0045a26d;
        case 0x0045a279u: goto L_0045a279;
        default: cpu->eip = entry_eip; return;
    }
L_0045a0d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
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
            goto L_0045a1b8;
        }
L_0045a0ed: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        op_test8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0045a10a;
        }
L_0045a0f2: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->ebx)) = (uint16_t)(DI(cpu));
L_0045a10a: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0045a1a3;
        }
L_0045a11f: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
L_0045a126: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0xf0u));
        cpu->edi = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0045a16b;
        }
L_0045a137: ;
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        if (CC_E(cpu)) {
            goto L_0045a152;
        }
L_0045a13e: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebx);
        goto L_0045a18b;
L_0045a152: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(BX(cpu));
        goto L_0045a18b;
L_0045a16b: ;
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a18b;
        }
L_0045a170: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(BX(cpu));
L_0045a18b: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0045a126;
        }
L_0045a1a3: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045a279;
        }
L_0045a1ab: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0xf0u));
        if (CC_E(cpu)) {
            goto L_0045a26d;
        }
L_0045a1b3: ;
        goto L_0045a256;
L_0045a1b8: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0045a24e;
        }
L_0045a1c1: ;
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
L_0045a1c8: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        SET_BL(cpu, (uint8_t)(AL(cpu)));
        SET_BL(cpu, (uint8_t)(op_shr8(cpu, BL(cpu), (uint8_t)(0x4u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        op_test16(cpu, DI(cpu), (uint16_t)(DI(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a21a;
        }
L_0045a1e6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a201;
        }
L_0045a1ed: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4bb978u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(op_shr32(cpu, cpu->ebx, (uint8_t)(0x1u)));
        cpu->edi = (uint32_t)(op_shr32(cpu, cpu->edi, (uint8_t)(0x1u)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ebx);
        goto L_0045a23a;
L_0045a201: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(BX(cpu));
        goto L_0045a23a;
L_0045a21a: ;
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0045a23a;
        }
L_0045a21f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_BX(cpu, (uint16_t)(op_shr16(cpu, BX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM16(cpu, (cpu->edi + 0x2u)) = (uint16_t)(BX(cpu));
L_0045a23a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->edi);
        if (CC_NE(cpu)) {
            goto L_0045a1c8;
        }
L_0045a24e: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045a279;
        }
L_0045a252: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0xfu));
        if (CC_E(cpu)) {
            goto L_0045a26d;
        }
L_0045a256: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4bb974u))));
        SET_CX(cpu, (uint16_t)(op_shr16(cpu, CX(cpu), (uint8_t)(0x1u))));
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        SET_DI(cpu, (uint16_t)(op_shr16(cpu, DI(cpu), (uint8_t)(0x1u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
L_0045a26d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
L_0045a279: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d4c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045d4c0u: goto L_0045d4c0;
        case 0x0045d4cdu: goto L_0045d4cd;
        case 0x0045d4e7u: goto L_0045d4e7;
        case 0x0045d4f5u: goto L_0045d4f5;
        case 0x0045d503u: goto L_0045d503;
        case 0x0045d50cu: goto L_0045d50c;
        case 0x0045d513u: goto L_0045d513;
        case 0x0045d527u: goto L_0045d527;
        case 0x0045d52fu: goto L_0045d52f;
        case 0x0045d534u: goto L_0045d534;
        case 0x0045d540u: goto L_0045d540;
        case 0x0045d545u: goto L_0045d545;
        case 0x0045d551u: goto L_0045d551;
        case 0x0045d55au: goto L_0045d55a;
        case 0x0045d563u: goto L_0045d563;
        case 0x0045d573u: goto L_0045d573;
        case 0x0045d587u: goto L_0045d587;
        case 0x0045d59bu: goto L_0045d59b;
        case 0x0045d59fu: goto L_0045d59f;
        case 0x0045d5a4u: goto L_0045d5a4;
        case 0x0045d5c7u: goto L_0045d5c7;
        case 0x0045d5dcu: goto L_0045d5dc;
        case 0x0045d5fdu: goto L_0045d5fd;
        case 0x0045d603u: goto L_0045d603;
        case 0x0045d61au: goto L_0045d61a;
        case 0x0045d628u: goto L_0045d628;
        case 0x0045d636u: goto L_0045d636;
        case 0x0045d63fu: goto L_0045d63f;
        case 0x0045d646u: goto L_0045d646;
        case 0x0045d65au: goto L_0045d65a;
        case 0x0045d662u: goto L_0045d662;
        case 0x0045d667u: goto L_0045d667;
        case 0x0045d673u: goto L_0045d673;
        case 0x0045d678u: goto L_0045d678;
        case 0x0045d680u: goto L_0045d680;
        case 0x0045d698u: goto L_0045d698;
        case 0x0045d69cu: goto L_0045d69c;
        case 0x0045d6a1u: goto L_0045d6a1;
        case 0x0045d6c4u: goto L_0045d6c4;
        case 0x0045d6d9u: goto L_0045d6d9;
        case 0x0045d703u: goto L_0045d703;
        case 0x0045d70cu: goto L_0045d70c;
        case 0x0045d715u: goto L_0045d715;
        case 0x0045d721u: goto L_0045d721;
        case 0x0045d724u: goto L_0045d724;
        case 0x0045d731u: goto L_0045d731;
        case 0x0045d736u: goto L_0045d736;
        default: cpu->eip = entry_eip; return;
    }
L_0045d4c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(0x376cu);
        cpu->last_call_va = 0x0045d4c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d4cdu;
        fn_00491330(cpu, 0x00491330u);
        if (__builtin_expect(cpu->eip != 0x0045d4cdu, 0)) cpu_run_trampoline(cpu, 0x0045d4cdu);
L_0045d4cd: ;
        cpu->edx = (uint32_t)(0x4ba060u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ba058u);
        cpu->last_call_va = 0x0045d4e2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d4e7u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x0045d4e7u, 0)) cpu_run_trampoline(cpu, 0x0045d4e7u);
L_0045d4e7: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->last_call_va = 0x0045d4f0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d4f5u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0045d4f5u, 0)) cpu_run_trampoline(cpu, 0x0045d4f5u);
L_0045d4f5: ;
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045d4feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d503u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0045d503u, 0)) cpu_run_trampoline(cpu, 0x0045d503u);
L_0045d503: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045d513;
        }
L_0045d50c: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045d513: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x6c0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffc894u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0045d522u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d527u;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0045d527u, 0)) cpu_run_trampoline(cpu, 0x0045d527u);
L_0045d527: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0045d540;
        }
L_0045d52f: ;
        cpu->last_call_va = 0x0045d52fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d534u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0045d534u, 0)) cpu_run_trampoline(cpu, 0x0045d534u);
L_0045d534: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045d540: ;
        cpu->last_call_va = 0x0045d540u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d545u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0045d545u, 0)) cpu_run_trampoline(cpu, 0x0045d545u);
L_0045d545: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d563;
        }
L_0045d551: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d563;
        }
L_0045d55a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d573;
        }
L_0045d563: ;
        cpu->edx = (uint32_t)(0x6c0u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffc894u));
        cpu->last_call_va = 0x0045d56eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d573u;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x0045d573u, 0)) cpu_run_trampoline(cpu, 0x0045d573u);
L_0045d573: ;
        cpu->ecx = (uint32_t)(0x20u);
        cpu->esi = (uint32_t)((cpu->ebp + 0xffffcc94u));
        cpu->edi = (uint32_t)(0x54bb00u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_rep_movsd(cpu);
L_0045d587: ;
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x551b24u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0045d5fd;
        }
L_0045d59b: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0045d5c7;
        }
L_0045d59f: ;
        cpu->last_call_va = 0x0045d59fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d5a4u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0045d5a4u, 0)) cpu_run_trampoline(cpu, 0x0045d5a4u);
L_0045d5a4: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 4u) + 0x551b24u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551b2cu)));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x3u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0045d5dc;
L_0045d5c7: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x551b24u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x551b2cu))));
        SET_CX(cpu, (uint16_t)(op_shl16(cpu, CX(cpu), (uint8_t)(0x3u))));
        SET_AX(cpu, (uint16_t)(op_add16(cpu, AX(cpu), (uint16_t)(CX(cpu)))));
L_0045d5dc: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0xcu)));
        cpu->esi = (uint32_t)((cpu->ebp + (cpu->eax * 2u) + 0xffffc894u));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x543b00u)));
        cpu->ecx = (uint32_t)(0x20u);
        op_rep_movsd(cpu);
L_0045d5fd: ;
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x9u));
        if (CC_L(cpu)) {
            goto L_0045d587;
        }
L_0045d603: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4ba058u);
        cpu->edx = (uint32_t)(0x4ba048u);
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->last_call_va = 0x0045d615u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d61au;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x0045d61au, 0)) cpu_run_trampoline(cpu, 0x0045d61au);
L_0045d61a: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffe94u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->last_call_va = 0x0045d623u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d628u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0045d628u, 0)) cpu_run_trampoline(cpu, 0x0045d628u);
L_0045d628: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff84u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b16f0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0045d631u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d636u;
        fn_00491a80(cpu, 0x00491a80u);
        if (__builtin_expect(cpu->eip != 0x0045d636u, 0)) cpu_run_trampoline(cpu, 0x0045d636u);
L_0045d636: ;
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045d646;
        }
L_0045d63f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045d646: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1b00u);
        cpu->eax = (uint32_t)((cpu->ebp + 0xffffc894u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0045d655u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d65au;
        fn_004918c0(cpu, 0x004918c0u);
        if (__builtin_expect(cpu->eip != 0x0045d65au, 0)) cpu_run_trampoline(cpu, 0x0045d65au);
L_0045d65a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_0045d673;
        }
L_0045d662: ;
        cpu->last_call_va = 0x0045d662u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d667u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0045d667u, 0)) cpu_run_trampoline(cpu, 0x0045d667u);
L_0045d667: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045d673: ;
        cpu->last_call_va = 0x0045d673u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d678u;
        fn_004917d0(cpu, 0x004917d0u);
        if (__builtin_expect(cpu->eip != 0x0045d678u, 0)) cpu_run_trampoline(cpu, 0x0045d678u);
L_0045d678: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0045d680: ;
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x551b24u)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0045d724;
        }
L_0045d698: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0045d6c4;
        }
L_0045d69c: ;
        cpu->last_call_va = 0x0045d69cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d6a1u;
        fn_00433b40(cpu, 0x00433b40u);
        if (__builtin_expect(cpu->eip != 0x0045d6a1u, 0)) cpu_run_trampoline(cpu, 0x0045d6a1u);
L_0045d6a1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551b2cu)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, ((cpu->ecx * 4u) + 0x551b24u))));
        SET_AX(cpu, (uint16_t)(op_shl16(cpu, AX(cpu), (uint8_t)(0x3u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_0045d6d9;
L_0045d6c4: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x551b24u))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x551b2cu))));
        SET_DX(cpu, (uint16_t)(op_shl16(cpu, DX(cpu), (uint8_t)(0x3u))));
        SET_AX(cpu, (uint16_t)(op_add16(cpu, AX(cpu), (uint16_t)(DX(cpu)))));
L_0045d6d9: ;
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x9u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(0x80u);
        cpu->ebx = (uint32_t)((cpu->esi + 0x542900u));
        cpu->esi = (uint32_t)((cpu->ebp + (cpu->eax * 2u) + 0xffffc894u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        op_rep_movsd(cpu);
        if (CC_NE(cpu)) {
            goto L_0045d715;
        }
L_0045d703: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045d715;
        }
L_0045d70c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045d721;
        }
L_0045d715: ;
        cpu->edx = (uint32_t)(0x100u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0045d71cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d721u;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x0045d721u, 0)) cpu_run_trampoline(cpu, 0x0045d721u);
L_0045d721: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0045d724: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0045d680;
        }
L_0045d731: ;
        cpu->last_call_va = 0x0045d731u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045d736u;
        fn_0045d460(cpu, 0x0045d460u);
        if (__builtin_expect(cpu->eip != 0x0045d736u, 0)) cpu_run_trampoline(cpu, 0x0045d736u);
L_0045d736: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ed20(CPU* cpu, uint32_t entry_eip) {
L_0045ed20: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x50u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045fa60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045fa60u: goto L_0045fa60;
        case 0x0045fa72u: goto L_0045fa72;
        case 0x0045fa8fu: goto L_0045fa8f;
        case 0x0045fa95u: goto L_0045fa95;
        case 0x0045fa97u: goto L_0045fa97;
        case 0x0045fa9bu: goto L_0045fa9b;
        case 0x0045faf2u: goto L_0045faf2;
        case 0x0045faf6u: goto L_0045faf6;
        case 0x0045fb02u: goto L_0045fb02;
        case 0x0045fb0bu: goto L_0045fb0b;
        case 0x0045fb11u: goto L_0045fb11;
        default: cpu->eip = entry_eip; return;
    }
L_0045fa60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)((cpu->ecx + 0x4u));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_0045fb11;
        }
L_0045fa72: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->ecx * 4u) + 0x4f0718u));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4f0718u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045fa95;
        }
L_0045fa8f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->edx);
        goto L_0045fa97;
L_0045fa95: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0045fa97: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0045fb0b;
        }
L_0045fa9b: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f06d8u)));
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(((cpu->edx * 4u) + 0x4f06d8u));
        MEM32(cpu, (cpu->ecx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4f06d8u)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x6u))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, ((cpu->edx * 4u) + 0x4f06d8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045faedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045faf2u;
        fn_0045f970(cpu, 0x0045f970u);
        if (__builtin_expect(cpu->eip != 0x0045faf2u, 0)) cpu_run_trampoline(cpu, 0x0045faf2u);
L_0045faf2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045fb0b;
        }
L_0045faf6: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->ebx));
        if (CC_L(cpu)) {
            goto L_0045fa72;
        }
L_0045fb02: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fb0b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045fb11: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00461630(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00461630u: goto L_00461630;
        case 0x00461659u: goto L_00461659;
        case 0x0046165eu: goto L_0046165e;
        case 0x00461667u: goto L_00461667;
        case 0x00461671u: goto L_00461671;
        default: cpu->eip = entry_eip; return;
    }
L_00461630: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->edi + 0x124u));
        MEM32(cpu, (cpu->edi + 0x134u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->edi + 0x128u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffffcu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_00461671;
        }
L_00461659: ;
        cpu->last_call_va = 0x00461659u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046165eu;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x0046165eu, 0)) cpu_run_trampoline(cpu, 0x0046165eu);
L_0046165e: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00461662u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00461667u;
        fn_0046cd00(cpu, 0x0046cd00u);
        if (__builtin_expect(cpu->eip != 0x00461667u, 0)) cpu_run_trampoline(cpu, 0x00461667u);
L_00461667: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xffffffffu));
        if (CC_NE(cpu)) {
            goto L_00461659;
        }
L_00461671: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463540u: goto L_00463540;
        case 0x0046354au: goto L_0046354a;
        default: cpu->eip = entry_eip; return;
    }
L_00463540: ;
        cpu->ecx = (uint32_t)(0x54ec50u);
        cpu->last_call_va = 0x00463545u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046354au;
        fn_004655d0(cpu, 0x004655d0u);
        if (__builtin_expect(cpu->eip != 0x0046354au, 0)) cpu_run_trampoline(cpu, 0x0046354au);
L_0046354a: ;
        cpu->ecx = (uint32_t)(0x54ec40u);
        cpu->eip = 0x0043dcd0u; fn_0043dcd0(cpu, 0x0043dcd0u); return;
}

void fn_004645e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004645e0u: goto L_004645e0;
        case 0x00464613u: goto L_00464613;
        case 0x00464617u: goto L_00464617;
        case 0x00464635u: goto L_00464635;
        case 0x00464639u: goto L_00464639;
        case 0x00464657u: goto L_00464657;
        case 0x0046465bu: goto L_0046465b;
        case 0x00464669u: goto L_00464669;
        case 0x0046466du: goto L_0046466d;
        case 0x00464673u: goto L_00464673;
        case 0x00464679u: goto L_00464679;
        case 0x00464686u: goto L_00464686;
        case 0x00464690u: goto L_00464690;
        default: cpu->eip = entry_eip; return;
    }
L_004645e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x18u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54eca0u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee3cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464690;
        }
L_00464613: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00464690;
        }
L_00464617: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(0x14u);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(0x100e0u);
        cpu->last_call_va = 0x00464630u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464635u;
        fn_00463f90(cpu, 0x00463f90u);
        if (__builtin_expect(cpu->eip != 0x00464635u, 0)) cpu_run_trampoline(cpu, 0x00464635u);
L_00464635: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464690;
        }
L_00464639: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffe8u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xcu));
          cpu->last_call_va = 0x00464654u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464657u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464657u, 0)) cpu_run_trampoline(cpu, 0x00464657u); }
L_00464657: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00464690;
        }
L_0046465b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00464664u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464669u;
        fn_00463ee0(cpu, 0x00463ee0u);
        if (__builtin_expect(cpu->eip != 0x00464669u, 0)) cpu_run_trampoline(cpu, 0x00464669u);
L_00464669: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00464686;
        }
L_0046466d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00464690;
        }
L_00464673: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x00464676u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464679u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464679u, 0)) cpu_run_trampoline(cpu, 0x00464679u); }
L_00464679: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00464686: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00464690: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465720u: goto L_00465720;
        case 0x00465726u: goto L_00465726;
        case 0x0046572eu: goto L_0046572e;
        case 0x00465733u: goto L_00465733;
        case 0x00465758u: goto L_00465758;
        case 0x0046575au: goto L_0046575a;
        case 0x0046575eu: goto L_0046575e;
        case 0x00465761u: goto L_00465761;
        default: cpu->eip = entry_eip; return;
    }
L_00465720: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00465761;
        }
L_00465726: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(0x80000000u);
L_0046572e: ;
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0xcu)), (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00465758;
        }
L_00465733: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->esi);
        goto L_0046575a;
L_00465758: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
L_0046575a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0046572e;
        }
L_0046575e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
L_00465761: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00467140(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00467140u: goto L_00467140;
        case 0x00467158u: goto L_00467158;
        case 0x00467166u: goto L_00467166;
        case 0x00467177u: goto L_00467177;
        case 0x00467197u: goto L_00467197;
        case 0x004671a4u: goto L_004671a4;
        case 0x004671acu: goto L_004671ac;
        case 0x004671cau: goto L_004671ca;
        case 0x004671d2u: goto L_004671d2;
        case 0x00467217u: goto L_00467217;
        case 0x00467255u: goto L_00467255;
        case 0x00467276u: goto L_00467276;
        case 0x00467297u: goto L_00467297;
        case 0x0046729eu: goto L_0046729e;
        case 0x004672bfu: goto L_004672bf;
        case 0x004672cbu: goto L_004672cb;
        default: cpu->eip = entry_eip; return;
    }
L_00467140: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00467166;
        }
L_00467158: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00467177;
L_00467166: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00467172u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467177u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00467177u, 0)) cpu_run_trampoline(cpu, 0x00467177u);
L_00467177: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x100u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x6cu)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4cc9b8u))));
        if (CC_NE(cpu)) {
            goto L_004671ac;
        }
L_00467197: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0046719fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004671a4u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x004671a4u, 0)) cpu_run_trampoline(cpu, 0x004671a4u);
L_004671a4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046729e;
        }
L_004671ac: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004671c5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004671cau;
        fn_0042c000(cpu, 0x0042c000u);
        if (__builtin_expect(cpu->eip != 0x004671cau, 0)) cpu_run_trampoline(cpu, 0x004671cau);
L_004671ca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046729e;
        }
L_004671d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x1000u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x00467212u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467217u;
        fn_00402da0(cpu, 0x00402da0u);
        if (__builtin_expect(cpu->eip != 0x00467217u, 0)) cpu_run_trampoline(cpu, 0x00467217u);
L_00467217: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4bbf50u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)))));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4bbf60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->last_call_va = 0x00467250u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467255u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x00467255u, 0)) cpu_run_trampoline(cpu, 0x00467255u);
L_00467255: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00467271u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467276u;
        fn_0042bc40(cpu, 0x0042bc40u);
        if (__builtin_expect(cpu->eip != 0x00467276u, 0)) cpu_run_trampoline(cpu, 0x00467276u);
L_00467276: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x4672e0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00467292u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00467297u;
        fn_00481c80(cpu, 0x00481c80u);
        if (__builtin_expect(cpu->eip != 0x00467297u, 0)) cpu_run_trampoline(cpu, 0x00467297u);
L_00467297: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046729e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x1b0u)) = (uint32_t)(0x78u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004672bau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004672bfu;
        fn_0042c3f0(cpu, 0x0042c3f0u);
        if (__builtin_expect(cpu->eip != 0x004672bfu, 0)) cpu_run_trampoline(cpu, 0x004672bfu);
L_004672bf: ;
        cpu->edx = (uint32_t)(0x467140u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004672c6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004672cbu;
        fn_004817b0(cpu, 0x004817b0u);
        if (__builtin_expect(cpu->eip != 0x004672cbu, 0)) cpu_run_trampoline(cpu, 0x004672cbu);
L_004672cb: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046aa30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046aa30u: goto L_0046aa30;
        case 0x0046aa4cu: goto L_0046aa4c;
        case 0x0046aa5bu: goto L_0046aa5b;
        case 0x0046aa6cu: goto L_0046aa6c;
        case 0x0046aa90u: goto L_0046aa90;
        case 0x0046aa92u: goto L_0046aa92;
        case 0x0046aa96u: goto L_0046aa96;
        case 0x0046aaa0u: goto L_0046aaa0;
        case 0x0046aaacu: goto L_0046aaac;
        case 0x0046aab9u: goto L_0046aab9;
        case 0x0046aabeu: goto L_0046aabe;
        case 0x0046aaebu: goto L_0046aaeb;
        case 0x0046aaedu: goto L_0046aaed;
        case 0x0046aaefu: goto L_0046aaef;
        case 0x0046aaf3u: goto L_0046aaf3;
        case 0x0046aafbu: goto L_0046aafb;
        case 0x0046aafdu: goto L_0046aafd;
        case 0x0046ab01u: goto L_0046ab01;
        case 0x0046ab05u: goto L_0046ab05;
        case 0x0046ab0du: goto L_0046ab0d;
        case 0x0046ab0fu: goto L_0046ab0f;
        case 0x0046ab14u: goto L_0046ab14;
        case 0x0046ab18u: goto L_0046ab18;
        case 0x0046ab20u: goto L_0046ab20;
        case 0x0046ab22u: goto L_0046ab22;
        case 0x0046ab34u: goto L_0046ab34;
        case 0x0046ab3bu: goto L_0046ab3b;
        case 0x0046ab48u: goto L_0046ab48;
        case 0x0046ab55u: goto L_0046ab55;
        case 0x0046ab62u: goto L_0046ab62;
        case 0x0046ab6au: goto L_0046ab6a;
        case 0x0046ab71u: goto L_0046ab71;
        case 0x0046ab78u: goto L_0046ab78;
        case 0x0046ab7fu: goto L_0046ab7f;
        case 0x0046ab8bu: goto L_0046ab8b;
        case 0x0046ab92u: goto L_0046ab92;
        case 0x0046ab99u: goto L_0046ab99;
        case 0x0046aba3u: goto L_0046aba3;
        case 0x0046abaau: goto L_0046abaa;
        case 0x0046abb4u: goto L_0046abb4;
        case 0x0046abbbu: goto L_0046abbb;
        case 0x0046abc8u: goto L_0046abc8;
        case 0x0046abd5u: goto L_0046abd5;
        case 0x0046abe2u: goto L_0046abe2;
        case 0x0046abeau: goto L_0046abea;
        case 0x0046abf8u: goto L_0046abf8;
        case 0x0046abffu: goto L_0046abff;
        default: cpu->eip = entry_eip; return;
    }
L_0046aa30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x2e8u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x200u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046ab3b;
        }
L_0046aa4c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0046aaef;
        }
L_0046aa5b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046aa92;
        }
L_0046aa6c: ;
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
            goto L_0046aaed;
        }
L_0046aa90: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0046aa92: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046aab9;
        }
L_0046aa96: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046aab9;
        }
L_0046aaa0: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(BX(cpu)));
        if (CC_E(cpu)) {
            goto L_0046aab9;
        }
L_0046aaac: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu))));
        if (CC_E(cpu)) {
            goto L_0046aaef;
        }
L_0046aab9: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_0046ab34;
        }
L_0046aabe: ;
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
        if (CC_E(cpu)) {
            goto L_0046ab34;
        }
L_0046aaeb: ;
        goto L_0046aaef;
L_0046aaed: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_0046aaef: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046aafb;
        }
L_0046aaf3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_0046aafd;
L_0046aafb: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046aafd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046ab34;
        }
L_0046ab01: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046ab0d;
        }
L_0046ab05: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_0046ab0f;
L_0046ab0d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046ab0f: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x58u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046ab34;
        }
L_0046ab14: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046ab20;
        }
L_0046ab18: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_0046ab22;
L_0046ab20: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046ab22: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x41u);
        cpu->last_call_va = 0x0046ab2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab34u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046ab34u, 0)) cpu_run_trampoline(cpu, 0x0046ab34u);
L_0046ab34: ;
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfdu)); MEM8(cpu, _a) = _v; }
L_0046ab3b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab48u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046ab48u, 0)) cpu_run_trampoline(cpu, 0x0046ab48u);
L_0046ab48: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab55u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046ab55u, 0)) cpu_run_trampoline(cpu, 0x0046ab55u);
L_0046ab55: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab5du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab62u;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x0046ab62u, 0)) cpu_run_trampoline(cpu, 0x0046ab62u);
L_0046ab62: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x110u)), (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046ab71;
        }
L_0046ab6a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab6cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab71u;
        fn_0042d080(cpu, 0x0042d080u);
        if (__builtin_expect(cpu->eip != 0x0046ab71u, 0)) cpu_run_trampoline(cpu, 0x0046ab71u);
L_0046ab71: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab78u;
        fn_0042dd40(cpu, 0x0042dd40u);
        if (__builtin_expect(cpu->eip != 0x0046ab78u, 0)) cpu_run_trampoline(cpu, 0x0046ab78u);
L_0046ab78: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab7au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab7fu;
        fn_0047b670(cpu, 0x0047b670u);
        if (__builtin_expect(cpu->eip != 0x0046ab7fu, 0)) cpu_run_trampoline(cpu, 0x0046ab7fu);
L_0046ab7f: ;
        cpu->edx = (uint32_t)(0x3u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab86u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab8bu;
        fn_0046a980(cpu, 0x0046a980u);
        if (__builtin_expect(cpu->eip != 0x0046ab8bu, 0)) cpu_run_trampoline(cpu, 0x0046ab8bu);
L_0046ab8b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab8du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab92u;
        fn_0046cdc0(cpu, 0x0046cdc0u);
        if (__builtin_expect(cpu->eip != 0x0046ab92u, 0)) cpu_run_trampoline(cpu, 0x0046ab92u);
L_0046ab92: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046ab94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ab99u;
        fn_0046ac40(cpu, 0x0046ac40u);
        if (__builtin_expect(cpu->eip != 0x0046ab99u, 0)) cpu_run_trampoline(cpu, 0x0046ab99u);
L_0046ab99: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046abaa;
        }
L_0046aba3: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046aba5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046abaau;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0046abaau, 0)) cpu_run_trampoline(cpu, 0x0046abaau);
L_0046abaa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0046abbb;
        }
L_0046abb4: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046abb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046abbbu;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x0046abbbu, 0)) cpu_run_trampoline(cpu, 0x0046abbbu);
L_0046abbb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046abc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046abc8u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046abc8u, 0)) cpu_run_trampoline(cpu, 0x0046abc8u);
L_0046abc8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046abd0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046abd5u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046abd5u, 0)) cpu_run_trampoline(cpu, 0x0046abd5u);
L_0046abd5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046abddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046abe2u;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x0046abe2u, 0)) cpu_run_trampoline(cpu, 0x0046abe2u);
L_0046abe2: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->esi + 0x30fu)), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0046abff;
        }
L_0046abea: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x9u);
        cpu->last_call_va = 0x0046abf3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046abf8u;
        fn_0046ce70(cpu, 0x0046ce70u);
        if (__builtin_expect(cpu->eip != 0x0046abf8u, 0)) cpu_run_trampoline(cpu, 0x0046abf8u);
L_0046abf8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046abfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046abffu;
        fn_0046ce40(cpu, 0x0046ce40u);
        if (__builtin_expect(cpu->eip != 0x0046abffu, 0)) cpu_run_trampoline(cpu, 0x0046abffu);
L_0046abff: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        MEM16(cpu, (cpu->esi + 0x212u)) = (uint16_t)(BX(cpu));
        MEM32(cpu, (cpu->esi + 0x1fcu)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(0x48b7a0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->ebx);
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(BX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046ce90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046ce90u: goto L_0046ce90;
        case 0x0046cea5u: goto L_0046cea5;
        case 0x0046cea9u: goto L_0046cea9;
        case 0x0046ceb1u: goto L_0046ceb1;
        case 0x0046cebau: goto L_0046ceba;
        case 0x0046cec4u: goto L_0046cec4;
        case 0x0046cec8u: goto L_0046cec8;
        case 0x0046ceddu: goto L_0046cedd;
        case 0x0046cee1u: goto L_0046cee1;
        case 0x0046cef7u: goto L_0046cef7;
        case 0x0046cefbu: goto L_0046cefb;
        case 0x0046cf03u: goto L_0046cf03;
        default: cpu->eip = entry_eip; return;
    }
L_0046ce90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + 0x1c8u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0046cea0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046cea5u;
        fn_0046cf10(cpu, 0x0046cf10u);
        if (__builtin_expect(cpu->eip != 0x0046cea5u, 0)) cpu_run_trampoline(cpu, 0x0046cea5u);
L_0046cea5: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046ceb1;
        }
L_0046cea9: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046ceb1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x68u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0046cf03;
        }
L_0046ceba: ;
        cpu->edx = (uint32_t)((cpu->edi + 0x2cu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046cebfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046cec4u;
        fn_0046cf10(cpu, 0x0046cf10u);
        if (__builtin_expect(cpu->eip != 0x0046cec4u, 0)) cpu_run_trampoline(cpu, 0x0046cec4u);
L_0046cec4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046cefb;
        }
L_0046cec8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0046ced8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046ceddu;
        fn_0046cf10(cpu, 0x0046cf10u);
        if (__builtin_expect(cpu->eip != 0x0046ceddu, 0)) cpu_run_trampoline(cpu, 0x0046ceddu);
L_0046cedd: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0046cefb;
        }
L_0046cee1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->edi + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0046cef2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046cef7u;
        fn_0046cf10(cpu, 0x0046cf10u);
        if (__builtin_expect(cpu->eip != 0x0046cef7u, 0)) cpu_run_trampoline(cpu, 0x0046cef7u);
L_0046cef7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cf03;
        }
L_0046cefb: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046cf03: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e5b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046e5b0u: goto L_0046e5b0;
        case 0x0046e5bau: goto L_0046e5ba;
        case 0x0046e5c4u: goto L_0046e5c4;
        case 0x0046e5f0u: goto L_0046e5f0;
        default: cpu->eip = entry_eip; return;
    }
L_0046e5b0: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x2e6u)), (uint16_t)(0x23u));
        if (CC_NE(cpu)) {
            goto L_0046e5f0;
        }
L_0046e5ba: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x194u)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x20u));
        if (CC_NE(cpu)) {
            goto L_0046e5f0;
        }
L_0046e5c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_or8(cpu, AL(cpu), (uint8_t)(0x2u))));
        MEM32(cpu, (cpu->ecx + 0x194u)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        MEM16(cpu, (cpu->ecx + 0x2e6u)) = (uint16_t)(0x24u);
        MEM8(cpu, (cpu->ecx + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->ecx + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x0046e5ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046e5f0u;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0046e5f0u, 0)) cpu_run_trampoline(cpu, 0x0046e5f0u);
L_0046e5f0: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046f490(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f490u: goto L_0046f490;
        case 0x0046f49eu: goto L_0046f49e;
        case 0x0046f4a2u: goto L_0046f4a2;
        case 0x0046f4b2u: goto L_0046f4b2;
        case 0x0046f4b6u: goto L_0046f4b6;
        case 0x0046f4c9u: goto L_0046f4c9;
        case 0x0046f4e3u: goto L_0046f4e3;
        default: cpu->eip = entry_eip; return;
    }
L_0046f490: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x0046f499u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f49eu;
        fn_00433b50(cpu, 0x00433b50u);
        if (__builtin_expect(cpu->eip != 0x0046f49eu, 0)) cpu_run_trampoline(cpu, 0x0046f49eu);
L_0046f49e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f4c9;
        }
L_0046f4a2: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->ecx = (uint32_t)(0x1bu);
        cpu->last_call_va = 0x0046f4adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f4b2u;
        fn_0047eb10(cpu, 0x0047eb10u);
        if (__builtin_expect(cpu->eip != 0x0046f4b2u, 0)) cpu_run_trampoline(cpu, 0x0046f4b2u);
L_0046f4b2: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f4c9;
        }
L_0046f4b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6ff0u)));
        cpu->edx = (uint32_t)(0x52u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0046f4c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f4c9u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0046f4c9u, 0)) cpu_run_trampoline(cpu, 0x0046f4c9u);
L_0046f4c9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f5a0u);
        cpu->last_call_va = 0x0046f4deu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f4e3u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0046f4e3u, 0)) cpu_run_trampoline(cpu, 0x0046f4e3u);
L_0046f4e3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004702a0(CPU* cpu, uint32_t entry_eip) {
L_004702a0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x17u);
        cpu->eip = 0x004045f0u; fn_004045f0(cpu, 0x004045f0u); return;
}

void fn_004719e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004719e0u: goto L_004719e0;
        case 0x004719e7u: goto L_004719e7;
        case 0x00471a2au: goto L_00471a2a;
        case 0x00471a31u: goto L_00471a31;
        default: cpu->eip = entry_eip; return;
    }
L_004719e0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471a2a;
        }
L_004719e7: ;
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
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54ec84u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        goto L_00471a31;
L_00471a2a: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(0x0u);
L_00471a31: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x40000000u)));
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472920(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00472920u: goto L_00472920;
        case 0x00472932u: goto L_00472932;
        case 0x00472939u: goto L_00472939;
        default: cpu->eip = entry_eip; return;
    }
L_00472920: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x2fau))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(0x40u))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x80u));
        MEM8(cpu, (cpu->edx + 0x2fau)) = (uint8_t)(AL(cpu));
        if (CC_BE(cpu)) {
            goto L_00472939;
        }
L_00472932: ;
        MEM8(cpu, (cpu->edx + 0x2fau)) = (uint8_t)(0x80u);
L_00472939: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473b20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473b20u: goto L_00473b20;
        case 0x00473b4bu: goto L_00473b4b;
        case 0x00473b55u: goto L_00473b55;
        case 0x00473b5cu: goto L_00473b5c;
        case 0x00473b89u: goto L_00473b89;
        case 0x00473b93u: goto L_00473b93;
        case 0x00473ba1u: goto L_00473ba1;
        case 0x00473ba3u: goto L_00473ba3;
        case 0x00473ba8u: goto L_00473ba8;
        case 0x00473bb2u: goto L_00473bb2;
        case 0x00473bb7u: goto L_00473bb7;
        case 0x00473bd0u: goto L_00473bd0;
        case 0x00473bdeu: goto L_00473bde;
        case 0x00473be0u: goto L_00473be0;
        case 0x00473be5u: goto L_00473be5;
        case 0x00473befu: goto L_00473bef;
        case 0x00473bf4u: goto L_00473bf4;
        default: cpu->eip = entry_eip; return;
    }
L_00473b20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x114u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1eu))));
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473b46u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473b4bu;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00473b4bu, 0)) cpu_run_trampoline(cpu, 0x00473b4bu);
L_00473b4b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1e4u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00473b5c;
        }
L_00473b55: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473b57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473b5cu;
        fn_0042c970(cpu, 0x0042c970u);
        if (__builtin_expect(cpu->eip != 0x00473b5cu, 0)) cpu_run_trampoline(cpu, 0x00473b5cu);
L_00473b5c: ;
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
        cpu->last_call_va = 0x00473b84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473b89u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00473b89u, 0)) cpu_run_trampoline(cpu, 0x00473b89u);
L_00473b89: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00473ba3;
        }
L_00473b93: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473b9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473ba1u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00473ba1u, 0)) cpu_run_trampoline(cpu, 0x00473ba1u);
L_00473ba1: ;
        goto L_00473bb7;
L_00473ba3: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00473bb2;
        }
L_00473ba8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00473bb7;
        }
L_00473bb2: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00473bb7: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00473be0;
        }
L_00473bd0: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00473bd9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473bdeu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00473bdeu, 0)) cpu_run_trampoline(cpu, 0x00473bdeu);
L_00473bde: ;
        goto L_00473bf4;
L_00473be0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00473bef;
        }
L_00473be5: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00473bf4;
        }
L_00473bef: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00473bf4: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x80u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x473c40u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475700u: goto L_00475700;
        case 0x00475713u: goto L_00475713;
        case 0x0047571cu: goto L_0047571c;
        case 0x0047572au: goto L_0047572a;
        case 0x0047574au: goto L_0047574a;
        case 0x0047574fu: goto L_0047574f;
        default: cpu->eip = entry_eip; return;
    }
L_00475700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x84u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047574f;
        }
L_00475713: ;
        op_cmp32(cpu, MEM32(cpu, (0x551e5cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_0047574f;
        }
L_0047571c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)(0x551e60u);
        cpu->last_call_va = 0x00475725u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047572au;
        fn_0041d610(cpu, 0x0041d610u);
        if (__builtin_expect(cpu->eip != 0x0047572au, 0)) cpu_run_trampoline(cpu, 0x0047572au);
L_0047572a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ab63cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x551a6cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffff7cu));
        MEM8(cpu, (cpu->ebp + 0xffffff7cu)) = (uint8_t)(0x13u);
        cpu->last_call_va = 0x00475745u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047574au;
        fn_0041d610(cpu, 0x0041d610u);
        if (__builtin_expect(cpu->eip != 0x0047574au, 0)) cpu_run_trampoline(cpu, 0x0047574au);
L_0047574a: ;
        cpu->last_call_va = 0x0047574au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047574fu;
        fn_00475600(cpu, 0x00475600u);
        if (__builtin_expect(cpu->eip != 0x0047574fu, 0)) cpu_run_trampoline(cpu, 0x0047574fu);
L_0047574f: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047c580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047c580u: goto L_0047c580;
        case 0x0047c595u: goto L_0047c595;
        case 0x0047c5b8u: goto L_0047c5b8;
        case 0x0047c5b9u: goto L_0047c5b9;
        case 0x0047c5c1u: goto L_0047c5c1;
        case 0x0047c5c8u: goto L_0047c5c8;
        case 0x0047c5cdu: goto L_0047c5cd;
        case 0x0047c5e8u: goto L_0047c5e8;
        case 0x0047c5edu: goto L_0047c5ed;
        case 0x0047c608u: goto L_0047c608;
        case 0x0047c60fu: goto L_0047c60f;
        case 0x0047c614u: goto L_0047c614;
        case 0x0047c61fu: goto L_0047c61f;
        case 0x0047c630u: goto L_0047c630;
        case 0x0047c635u: goto L_0047c635;
        case 0x0047c638u: goto L_0047c638;
        case 0x0047c63du: goto L_0047c63d;
        default: cpu->eip = entry_eip; return;
    }
L_0047c580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xf4u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_0047c5b9;
        }
L_0047c595: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4bb720u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->last_call_va = 0x0047c5b3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c5b8u;
        fn_0046c090(cpu, 0x0046c090u);
        if (__builtin_expect(cpu->eip != 0x0047c5b8u, 0)) cpu_run_trampoline(cpu, 0x0047c5b8u);
L_0047c5b8: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
L_0047c5b9: ;
        cpu->eax = (uint32_t)((cpu->edi + 0xffffffffu));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_A(cpu)) {
            goto L_0047c60f;
        }
L_0047c5c1: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x47c640u))) {
            case 0x0047c5c8u: goto L_0047c5c8;
            case 0x0047c5e8u: goto L_0047c5e8;
            case 0x0047c608u: goto L_0047c608;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x47c640u))); return;
        }
L_0047c5c8: ;
        cpu->last_call_va = 0x0047c5c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c5cdu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0047c5cdu, 0)) cpu_run_trampoline(cpu, 0x0047c5cdu);
L_0047c5cd: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7fffu));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffffa8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1d0u)));
        goto L_0047c614;
L_0047c5e8: ;
        cpu->last_call_va = 0x0047c5e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c5edu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x0047c5edu, 0)) cpu_run_trampoline(cpu, 0x0047c5edu);
L_0047c5ed: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x7fffu));
        SET_DL(cpu, (uint8_t)((CC_GE(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffff9cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x128u)));
        goto L_0047c614;
L_0047c608: ;
        cpu->edx = (uint32_t)(0x70u);
        goto L_0047c614;
L_0047c60f: ;
        cpu->edx = (uint32_t)(0x214u);
L_0047c614: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0047c61au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c61fu;
        fn_00419660(cpu, 0x00419660u);
        if (__builtin_expect(cpu->eip != 0x0047c61fu, 0)) cpu_run_trampoline(cpu, 0x0047c61fu);
L_0047c61f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x6cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        if (CC_NE(cpu)) {
            goto L_0047c638;
        }
L_0047c630: ;
        cpu->last_call_va = 0x0047c630u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c635u;
        fn_00463790(cpu, 0x00463790u);
        if (__builtin_expect(cpu->eip != 0x0047c635u, 0)) cpu_run_trampoline(cpu, 0x0047c635u);
L_0047c635: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047c638: ;
        cpu->last_call_va = 0x0047c638u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047c63du;
        fn_00463610(cpu, 0x00463610u);
        if (__builtin_expect(cpu->eip != 0x0047c63du, 0)) cpu_run_trampoline(cpu, 0x0047c63du);
L_0047c63d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047e5c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047e5c0u: goto L_0047e5c0;
        case 0x0047e5c6u: goto L_0047e5c6;
        case 0x0047e5ccu: goto L_0047e5cc;
        case 0x0047e5d4u: goto L_0047e5d4;
        case 0x0047e5dbu: goto L_0047e5db;
        case 0x0047e5e1u: goto L_0047e5e1;
        case 0x0047e5ecu: goto L_0047e5ec;
        case 0x0047e5f6u: goto L_0047e5f6;
        case 0x0047e5fbu: goto L_0047e5fb;
        case 0x0047e605u: goto L_0047e605;
        default: cpu->eip = entry_eip; return;
    }
L_0047e5c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(0x554c90u);
L_0047e5c6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0047e5e1;
        }
L_0047e5cc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->last_call_va = 0x0047e5cfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e5d4u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x0047e5d4u, 0)) cpu_run_trampoline(cpu, 0x0047e5d4u);
L_0047e5d4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->last_call_va = 0x0047e5d6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e5dbu;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0047e5dbu, 0)) cpu_run_trampoline(cpu, 0x0047e5dbu);
L_0047e5db: ;
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x0u);
L_0047e5e1: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x554ca4u));
        if (CC_LE(cpu)) {
            goto L_0047e5c6;
        }
L_0047e5ec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5531c8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047e605;
        }
L_0047e5f6: ;
        cpu->last_call_va = 0x0047e5f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047e5fbu;
        fn_0046e850(cpu, 0x0046e850u);
        if (__builtin_expect(cpu->eip != 0x0047e5fbu, 0)) cpu_run_trampoline(cpu, 0x0047e5fbu);
L_0047e5fb: ;
        MEM32(cpu, (0x5531c8u)) = (uint32_t)(0x0u);
L_0047e605: ;
        MEM32(cpu, (0x5550c8u)) = (uint32_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f230(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f230u: goto L_0047f230;
        case 0x0047f235u: goto L_0047f235;
        case 0x0047f23au: goto L_0047f23a;
        case 0x0047f246u: goto L_0047f246;
        case 0x0047f24bu: goto L_0047f24b;
        case 0x0047f255u: goto L_0047f255;
        case 0x0047f260u: goto L_0047f260;
        case 0x0047f27bu: goto L_0047f27b;
        default: cpu->eip = entry_eip; return;
    }
L_0047f230: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f246;
        }
L_0047f235: ;
        cpu->last_call_va = 0x0047f235u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f23au;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f23au, 0)) cpu_run_trampoline(cpu, 0x0047f23au);
L_0047f23a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7668u)));
        goto L_0047f255;
L_0047f246: ;
        cpu->last_call_va = 0x0047f246u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f24bu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f24bu, 0)) cpu_run_trampoline(cpu, 0x0047f24bu);
L_0047f24b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7658u)));
L_0047f255: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f25bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f260u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f260u, 0)) cpu_run_trampoline(cpu, 0x0047f260u);
L_0047f260: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047f276u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f27bu;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f27bu, 0)) cpu_run_trampoline(cpu, 0x0047f27bu);
L_0047f27b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00481740(CPU* cpu, uint32_t entry_eip) {
L_00481740: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x10u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00483740(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00483740u: goto L_00483740;
        case 0x00483752u: goto L_00483752;
        case 0x00483760u: goto L_00483760;
        case 0x00483771u: goto L_00483771;
        case 0x0048378eu: goto L_0048378e;
        default: cpu->eip = entry_eip; return;
    }
L_00483740: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00483760;
        }
L_00483752: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00483771;
L_00483760: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048376cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00483771u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00483771u, 0)) cpu_run_trampoline(cpu, 0x00483771u);
L_00483771: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x2f9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esi + 0x2f8u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00483789u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048378eu;
        fn_0042b8d0(cpu, 0x0042b8d0u);
        if (__builtin_expect(cpu->eip != 0x0048378eu, 0)) cpu_run_trampoline(cpu, 0x0048378eu);
L_0048378e: ;
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x21u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4837b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00485c60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00485c60u: goto L_00485c60;
        case 0x00485c6cu: goto L_00485c6c;
        case 0x00485c77u: goto L_00485c77;
        default: cpu->eip = entry_eip; return;
    }
L_00485c60: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x208u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00485c77;
        }
L_00485c6c: ;
        MEM32(cpu, (cpu->ecx + 0x90u)) = (uint32_t)(0x485c80u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485c77: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM16(cpu, (cpu->ecx + 0x208u)) = (uint16_t)(AX(cpu));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487b80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487b80u: goto L_00487b80;
        case 0x00487b94u: goto L_00487b94;
        case 0x00487ba2u: goto L_00487ba2;
        case 0x00487bb3u: goto L_00487bb3;
        case 0x00487bc2u: goto L_00487bc2;
        case 0x00487bd3u: goto L_00487bd3;
        case 0x00487bf7u: goto L_00487bf7;
        case 0x00487bfbu: goto L_00487bfb;
        case 0x00487c05u: goto L_00487c05;
        case 0x00487c11u: goto L_00487c11;
        case 0x00487c20u: goto L_00487c20;
        case 0x00487c25u: goto L_00487c25;
        case 0x00487c52u: goto L_00487c52;
        case 0x00487c56u: goto L_00487c56;
        case 0x00487c5eu: goto L_00487c5e;
        case 0x00487c60u: goto L_00487c60;
        case 0x00487c64u: goto L_00487c64;
        case 0x00487c68u: goto L_00487c68;
        case 0x00487c70u: goto L_00487c70;
        case 0x00487c72u: goto L_00487c72;
        case 0x00487c84u: goto L_00487c84;
        case 0x00487c8bu: goto L_00487c8b;
        default: cpu->eip = entry_eip; return;
    }
L_00487b80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00487ba2;
        }
L_00487b94: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00487bb3;
L_00487ba2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00487baeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487bb3u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00487bb3u, 0)) cpu_run_trampoline(cpu, 0x00487bb3u);
L_00487bb3: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00487c52;
        }
L_00487bc2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00487bf7;
        }
L_00487bd3: ;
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
            goto L_00487c52;
        }
L_00487bf7: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487c20;
        }
L_00487bfb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487c20;
        }
L_00487c05: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00487c20;
        }
L_00487c11: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00487c52;
        }
L_00487c20: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00487c8b;
        }
L_00487c25: ;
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
        if (CC_E(cpu)) {
            goto L_00487c8b;
        }
L_00487c52: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487c5e;
        }
L_00487c56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00487c60;
L_00487c5e: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00487c60: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00487c8b;
        }
L_00487c64: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00487c70;
        }
L_00487c68: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00487c72;
L_00487c70: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00487c72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(0x41u);
        cpu->last_call_va = 0x00487c7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00487c84u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x00487c84u, 0)) cpu_run_trampoline(cpu, 0x00487c84u);
L_00487c84: ;
        { uint32_t _a = (cpu->esi + 0x2e9u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x2u)); MEM8(cpu, _a) = _v; }
L_00487c8b: ;
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x487cb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00489e50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00489e50u: goto L_00489e50;
        case 0x00489e62u: goto L_00489e62;
        case 0x00489e70u: goto L_00489e70;
        case 0x00489e81u: goto L_00489e81;
        default: cpu->eip = entry_eip; return;
    }
L_00489e50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00489e70;
        }
L_00489e62: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00489e81;
L_00489e70: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489e7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489e81u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00489e81u, 0)) cpu_run_trampoline(cpu, 0x00489e81u);
L_00489e81: ;
        cpu->eax = (uint32_t)(0x3c00u);
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(0x3cu);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x489eb0u);
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esi + 0x19cu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b610(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b610u: goto L_0048b610;
        case 0x0048b624u: goto L_0048b624;
        case 0x0048b632u: goto L_0048b632;
        case 0x0048b63eu: goto L_0048b63e;
        case 0x0048b64du: goto L_0048b64d;
        case 0x0048b652u: goto L_0048b652;
        case 0x0048b656u: goto L_0048b656;
        case 0x0048b65bu: goto L_0048b65b;
        case 0x0048b65fu: goto L_0048b65f;
        case 0x0048b667u: goto L_0048b667;
        case 0x0048b66bu: goto L_0048b66b;
        case 0x0048b670u: goto L_0048b670;
        case 0x0048b674u: goto L_0048b674;
        case 0x0048b679u: goto L_0048b679;
        case 0x0048b67du: goto L_0048b67d;
        case 0x0048b685u: goto L_0048b685;
        case 0x0048b689u: goto L_0048b689;
        case 0x0048b691u: goto L_0048b691;
        case 0x0048b695u: goto L_0048b695;
        case 0x0048b69du: goto L_0048b69d;
        case 0x0048b6a1u: goto L_0048b6a1;
        case 0x0048b6a9u: goto L_0048b6a9;
        case 0x0048b6adu: goto L_0048b6ad;
        case 0x0048b6b5u: goto L_0048b6b5;
        case 0x0048b6b9u: goto L_0048b6b9;
        case 0x0048b6c1u: goto L_0048b6c1;
        case 0x0048b6c5u: goto L_0048b6c5;
        case 0x0048b6cdu: goto L_0048b6cd;
        case 0x0048b6d1u: goto L_0048b6d1;
        case 0x0048b6d9u: goto L_0048b6d9;
        case 0x0048b6ddu: goto L_0048b6dd;
        case 0x0048b6e5u: goto L_0048b6e5;
        case 0x0048b6e9u: goto L_0048b6e9;
        case 0x0048b6f1u: goto L_0048b6f1;
        case 0x0048b6f5u: goto L_0048b6f5;
        case 0x0048b6fdu: goto L_0048b6fd;
        default: cpu->eip = entry_eip; return;
    }
L_0048b610: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0048b6fd;
        }
L_0048b624: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048b6fd;
        }
L_0048b632: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x50u));
        if (CC_A(cpu)) {
            goto L_0048b6fd;
        }
L_0048b63e: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x48b748u))));
        switch (MEM32(cpu, ((cpu->edx * 4u) + 0x48b704u))) {
            case 0x0048b64du: goto L_0048b64d;
            case 0x0048b656u: goto L_0048b656;
            case 0x0048b65fu: goto L_0048b65f;
            case 0x0048b66bu: goto L_0048b66b;
            case 0x0048b674u: goto L_0048b674;
            case 0x0048b67du: goto L_0048b67d;
            case 0x0048b689u: goto L_0048b689;
            case 0x0048b695u: goto L_0048b695;
            case 0x0048b6a1u: goto L_0048b6a1;
            case 0x0048b6adu: goto L_0048b6ad;
            case 0x0048b6b9u: goto L_0048b6b9;
            case 0x0048b6c5u: goto L_0048b6c5;
            case 0x0048b6d1u: goto L_0048b6d1;
            case 0x0048b6ddu: goto L_0048b6dd;
            case 0x0048b6e9u: goto L_0048b6e9;
            case 0x0048b6f5u: goto L_0048b6f5;
            case 0x0048b6fdu: goto L_0048b6fd;
            case 0x00498d00u: cpu->eip = 0x00498d00u; fn_004336e0(cpu, 0x00498d00u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->edx * 4u) + 0x48b704u))); return;
        }
L_0048b64d: ;
        cpu->last_call_va = 0x0048b64du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b652u;
        fn_0048b890(cpu, 0x0048b890u);
        if (__builtin_expect(cpu->eip != 0x0048b652u, 0)) cpu_run_trampoline(cpu, 0x0048b652u);
L_0048b652: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b656: ;
        cpu->last_call_va = 0x0048b656u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b65bu;
        fn_0046c480(cpu, 0x0046c480u);
        if (__builtin_expect(cpu->eip != 0x0048b65bu, 0)) cpu_run_trampoline(cpu, 0x0048b65bu);
L_0048b65b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b65f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b662u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b667u;
        fn_0048b8a0(cpu, 0x0048b8a0u);
        if (__builtin_expect(cpu->eip != 0x0048b667u, 0)) cpu_run_trampoline(cpu, 0x0048b667u);
L_0048b667: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b66b: ;
        cpu->last_call_va = 0x0048b66bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b670u;
        fn_0048bb30(cpu, 0x0048bb30u);
        if (__builtin_expect(cpu->eip != 0x0048b670u, 0)) cpu_run_trampoline(cpu, 0x0048b670u);
L_0048b670: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b674: ;
        cpu->last_call_va = 0x0048b674u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b679u;
        fn_0048cd50(cpu, 0x0048cd50u);
        if (__builtin_expect(cpu->eip != 0x0048b679u, 0)) cpu_run_trampoline(cpu, 0x0048b679u);
L_0048b679: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b67d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b680u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b685u;
        fn_0048bb40(cpu, 0x0048bb40u);
        if (__builtin_expect(cpu->eip != 0x0048b685u, 0)) cpu_run_trampoline(cpu, 0x0048b685u);
L_0048b685: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b689: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b68cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b691u;
        fn_0048bca0(cpu, 0x0048bca0u);
        if (__builtin_expect(cpu->eip != 0x0048b691u, 0)) cpu_run_trampoline(cpu, 0x0048b691u);
L_0048b691: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b695: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b698u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b69du;
        fn_0048bd60(cpu, 0x0048bd60u);
        if (__builtin_expect(cpu->eip != 0x0048b69du, 0)) cpu_run_trampoline(cpu, 0x0048b69du);
L_0048b69d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6a1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6a9u;
        fn_0048c380(cpu, 0x0048c380u);
        if (__builtin_expect(cpu->eip != 0x0048b6a9u, 0)) cpu_run_trampoline(cpu, 0x0048b6a9u);
L_0048b6a9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6ad: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6b5u;
        fn_0048cd70(cpu, 0x0048cd70u);
        if (__builtin_expect(cpu->eip != 0x0048b6b5u, 0)) cpu_run_trampoline(cpu, 0x0048b6b5u);
L_0048b6b5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6b9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6c1u;
        fn_0048cd80(cpu, 0x0048cd80u);
        if (__builtin_expect(cpu->eip != 0x0048b6c1u, 0)) cpu_run_trampoline(cpu, 0x0048b6c1u);
L_0048b6c1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6c5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6cdu;
        fn_0048ce20(cpu, 0x0048ce20u);
        if (__builtin_expect(cpu->eip != 0x0048b6cdu, 0)) cpu_run_trampoline(cpu, 0x0048b6cdu);
L_0048b6cd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6d1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6d9u;
        fn_0048cf30(cpu, 0x0048cf30u);
        if (__builtin_expect(cpu->eip != 0x0048b6d9u, 0)) cpu_run_trampoline(cpu, 0x0048b6d9u);
L_0048b6d9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6dd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6e5u;
        fn_0048d050(cpu, 0x0048d050u);
        if (__builtin_expect(cpu->eip != 0x0048b6e5u, 0)) cpu_run_trampoline(cpu, 0x0048b6e5u);
L_0048b6e5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6e9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6f1u;
        fn_0048d1b0(cpu, 0x0048d1b0u);
        if (__builtin_expect(cpu->eip != 0x0048b6f1u, 0)) cpu_run_trampoline(cpu, 0x0048b6f1u);
L_0048b6f1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_0048b6f5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->last_call_va = 0x0048b6f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b6fdu;
        fn_0048d240(cpu, 0x0048d240u);
        if (__builtin_expect(cpu->eip != 0x0048b6fdu, 0)) cpu_run_trampoline(cpu, 0x0048b6fdu);
L_0048b6fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0048dd40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048dd40u: goto L_0048dd40;
        case 0x0048dd45u: goto L_0048dd45;
        case 0x0048dd58u: goto L_0048dd58;
        case 0x0048dd5eu: goto L_0048dd5e;
        case 0x0048dd60u: goto L_0048dd60;
        case 0x0048dd6au: goto L_0048dd6a;
        case 0x0048dd6du: goto L_0048dd6d;
        default: cpu->eip = entry_eip; return;
    }
L_0048dd40: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_0048dd60;
        }
L_0048dd45: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
        if (CC_NE(cpu)) {
            goto L_0048dd5e;
        }
L_0048dd58: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x14u)) = (uint32_t)(cpu->edx);
L_0048dd5e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048dd60: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_A(cpu)) {
            goto L_0048dd6d;
        }
L_0048dd6a: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048dd6d: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffcu)));
        MEM32(cpu, (cpu->ecx + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048ef10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ef10u: goto L_0048ef10;
        case 0x0048ef25u: goto L_0048ef25;
        case 0x0048ef29u: goto L_0048ef29;
        case 0x0048ef33u: goto L_0048ef33;
        case 0x0048ef3eu: goto L_0048ef3e;
        case 0x0048ef47u: goto L_0048ef47;
        case 0x0048ef56u: goto L_0048ef56;
        case 0x0048ef5bu: goto L_0048ef5b;
        case 0x0048ef65u: goto L_0048ef65;
        case 0x0048ef70u: goto L_0048ef70;
        case 0x0048ef79u: goto L_0048ef79;
        case 0x0048ef85u: goto L_0048ef85;
        case 0x0048efc6u: goto L_0048efc6;
        case 0x0048efd3u: goto L_0048efd3;
        case 0x0048efdcu: goto L_0048efdc;
        case 0x0048eff2u: goto L_0048eff2;
        case 0x0048eff4u: goto L_0048eff4;
        case 0x0048efffu: goto L_0048efff;
        case 0x0048f007u: goto L_0048f007;
        case 0x0048f00cu: goto L_0048f00c;
        case 0x0048f011u: goto L_0048f011;
        case 0x0048f01bu: goto L_0048f01b;
        case 0x0048f020u: goto L_0048f020;
        case 0x0048f025u: goto L_0048f025;
        case 0x0048f02cu: goto L_0048f02c;
        case 0x0048f044u: goto L_0048f044;
        default: cpu->eip = entry_eip; return;
    }
L_0048ef10: ;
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
            goto L_0048ef29;
        }
L_0048ef25: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_0048ef47;
L_0048ef29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ef3e;
        }
L_0048ef33: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_0048ef47;
L_0048ef3e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_0048ef47: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x18u)))));
        cpu->ecx = (uint32_t)(cpu->eax);
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_0048ef5b;
        }
L_0048ef56: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x34u)));
        goto L_0048ef79;
L_0048ef5b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048ef70;
        }
L_0048ef65: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048ef79;
L_0048ef70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048ef79: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->edi + 0x1cu)))));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0048ef80u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ef85u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048ef85u, 0)) cpu_run_trampoline(cpu, 0x0048ef85u);
L_0048ef85: ;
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
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x34u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048efd3;
        }
L_0048efc6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000u)); MEM32(cpu, _a) = _v; }
L_0048efd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4cu)));
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x34u)), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048eff4;
        }
L_0048efdc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->last_call_va = 0x0048efedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eff2u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048eff2u, 0)) cpu_run_trampoline(cpu, 0x0048eff2u);
L_0048eff2: ;
        goto L_0048efff;
L_0048eff4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x0048effau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048efffu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0048efffu, 0)) cpu_run_trampoline(cpu, 0x0048efffu);
L_0048efff: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048f00c;
        }
L_0048f007: ;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        goto L_0048f011;
L_0048f00c: ;
        cpu->ebx = (uint32_t)(op_sar32(cpu, cpu->ebx, (uint8_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_neg32(cpu, cpu->ebx));
L_0048f011: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0048f020;
        }
L_0048f01b: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        goto L_0048f025;
L_0048f020: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_0048f025: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048f027u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f02cu;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x0048f02cu, 0)) cpu_run_trampoline(cpu, 0x0048f02cu);
L_0048f02c: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0x4u)));
        op_idiv32(cpu, cpu->edi);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0048f03fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048f044u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x0048f044u, 0)) cpu_run_trampoline(cpu, 0x0048f044u);
L_0048f044: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->esi + 0x3cu)) = (uint32_t)(0x48f060u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049004e(CPU* cpu, uint32_t entry_eip) {
L_0049004e: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->eip = 0x0049004fu; fn_0049004f(cpu, 0x0049004fu); return;
}

void fn_00490ff0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490ff0u: goto L_00490ff0;
        case 0x00490ffeu: goto L_00490ffe;
        case 0x0049100fu: goto L_0049100f;
        default: cpu->eip = entry_eip; return;
    }
L_00490ff0: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_E(cpu)) {
            goto L_0049100f;
        }
L_00490ffe: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM8(cpu, (cpu->edi + cpu->ecx)) = (uint8_t)(DL(cpu));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        SET_SI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        op_test16(cpu, SI(cpu), (uint16_t)(SI(cpu)));
        if (CC_NE(cpu)) {
            goto L_00490ffe;
        }
L_0049100f: ;
        MEM8(cpu, (cpu->edi + cpu->ecx)) = (uint8_t)(0x0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491af0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491af0u: goto L_00491af0;
        case 0x00491afdu: goto L_00491afd;
        case 0x00491b06u: goto L_00491b06;
        case 0x00491b1bu: goto L_00491b1b;
        case 0x00491b27u: goto L_00491b27;
        case 0x00491b30u: goto L_00491b30;
        default: cpu->eip = entry_eip; return;
    }
L_00491af0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491af8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491afdu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x00491afdu, 0)) cpu_run_trampoline(cpu, 0x00491afdu);
L_00491afd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491b01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491b06u;
        fn_00496b60(cpu, 0x00496b60u);
        if (__builtin_expect(cpu->eip != 0x00491b06u, 0)) cpu_run_trampoline(cpu, 0x00491b06u);
L_00491b06: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->esp + 0x18u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491b16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491b1bu;
        fn_00493910(cpu, 0x00493910u);
        if (__builtin_expect(cpu->eip != 0x00491b1bu, 0)) cpu_run_trampoline(cpu, 0x00491b1bu);
L_00491b1b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00491b22u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491b27u;
        fn_00496c20(cpu, 0x00496c20u);
        if (__builtin_expect(cpu->eip != 0x00491b27u, 0)) cpu_run_trampoline(cpu, 0x00491b27u);
L_00491b27: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491b2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00491b30u;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x00491b30u, 0)) cpu_run_trampoline(cpu, 0x00491b30u);
L_00491b30: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492c70(CPU* cpu, uint32_t entry_eip) {
L_00492c70: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xfffffffcu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu_jmp_indirect(cpu, cpu->eax); return;
}

void fn_004937b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004937b0u: goto L_004937b0;
        case 0x004937b9u: goto L_004937b9;
        case 0x004937beu: goto L_004937be;
        case 0x004937c8u: goto L_004937c8;
        case 0x004937d6u: goto L_004937d6;
        default: cpu->eip = entry_eip; return;
    }
L_004937b0: ;
        op_cmp32(cpu, MEM32(cpu, (0x5554c4u)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004937be;
        }
L_004937b9: ;
        cpu->last_call_va = 0x004937b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004937beu;
        fn_0049a0e0(cpu, 0x0049a0e0u);
        if (__builtin_expect(cpu->eip != 0x004937beu, 0)) cpu_run_trampoline(cpu, 0x004937beu);
L_004937be: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004937c3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004937c8u;
        fn_0049a120(cpu, 0x0049a120u);
        if (__builtin_expect(cpu->eip != 0x004937c8u, 0)) cpu_run_trampoline(cpu, 0x004937c8u);
L_004937c8: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        { uint32_t _t = MEM32(cpu, (0x4ab088u));
          cpu->last_call_va = 0x004937d0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004937d6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004937d6u, 0)) cpu_run_trampoline(cpu, 0x004937d6u); }
L_004937d6: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00495560(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00495560u: goto L_00495560;
        case 0x00495567u: goto L_00495567;
        default: cpu->eip = entry_eip; return;
    }
L_00495560: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00495562u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495567u;
        fn_00495570(cpu, 0x00495570u);
        if (__builtin_expect(cpu->eip != 0x00495567u, 0)) cpu_run_trampoline(cpu, 0x00495567u);
L_00495567: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00497680(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00497680u: goto L_00497680;
        case 0x0049768eu: goto L_0049768e;
        case 0x00497692u: goto L_00497692;
        case 0x004976a1u: goto L_004976a1;
        case 0x004976a8u: goto L_004976a8;
        case 0x004976b6u: goto L_004976b6;
        default: cpu->eip = entry_eip; return;
    }
L_00497680: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xau));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_004976a8;
        }
L_0049768e: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004976a8;
        }
L_00497692: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xau);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049769cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004976a1u;
        fn_004976c0(cpu, 0x004976c0u);
        if (__builtin_expect(cpu->eip != 0x004976a1u, 0)) cpu_run_trampoline(cpu, 0x004976a1u);
L_004976a1: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004976a8: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004976b1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004976b6u;
        fn_004976c0(cpu, 0x004976c0u);
        if (__builtin_expect(cpu->eip != 0x004976b6u, 0)) cpu_run_trampoline(cpu, 0x004976b6u);
L_004976b6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498d31(CPU* cpu, uint32_t entry_eip) {
L_00498d31: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->last_call_va = 0x00498d34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498d39u;
        fn_00498e60(cpu, 0x00498e60u);
        if (__builtin_expect(cpu->eip != 0x00498d39u, 0)) cpu_run_trampoline(cpu, 0x00498d39u);
        cpu->eip = 0x00498d39u; fn_004336e0(cpu, 0x00498d39u); return;
}

void fn_0049a0d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049a0d0u: goto L_0049a0d0;
        case 0x0049a0d7u: goto L_0049a0d7;
        default: cpu->eip = entry_eip; return;
    }
L_0049a0d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfffffffdu);
        cpu->last_call_va = 0x0049a0d2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049a0d7u;
        fn_00499bd0(cpu, 0x00499bd0u);
        if (__builtin_expect(cpu->eip != 0x0049a0d7u, 0)) cpu_run_trampoline(cpu, 0x0049a0d7u);
L_0049a0d7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b990(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b990u: goto L_0049b990;
        case 0x0049b999u: goto L_0049b999;
        case 0x0049b9a0u: goto L_0049b9a0;
        case 0x0049b9acu: goto L_0049b9ac;
        case 0x0049b9b1u: goto L_0049b9b1;
        case 0x0049b9b7u: goto L_0049b9b7;
        case 0x0049b9beu: goto L_0049b9be;
        case 0x0049b9c1u: goto L_0049b9c1;
        default: cpu->eip = entry_eip; return;
    }
L_0049b990: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555970u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b9c1;
        }
L_0049b999: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xbu);
        cpu->last_call_va = 0x0049b99bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b9a0u;
        fn_00494e10(cpu, 0x00494e10u);
        if (__builtin_expect(cpu->eip != 0x0049b9a0u, 0)) cpu_run_trampoline(cpu, 0x0049b9a0u);
L_0049b9a0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555970u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049b9b7;
        }
L_0049b9ac: ;
        cpu->last_call_va = 0x0049b9acu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b9b1u;
        fn_0049b9d0(cpu, 0x0049b9d0u);
        if (__builtin_expect(cpu->eip != 0x0049b9b1u, 0)) cpu_run_trampoline(cpu, 0x0049b9b1u);
L_0049b9b1: ;
        { uint32_t _a = (0x555970u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049b9b7: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xbu);
        cpu->last_call_va = 0x0049b9b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b9beu;
        fn_00494e90(cpu, 0x00494e90u);
        if (__builtin_expect(cpu->eip != 0x0049b9beu, 0)) cpu_run_trampoline(cpu, 0x0049b9beu);
L_0049b9be: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0049b9c1: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049d550(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049d550u: goto L_0049d550;
        case 0x0049d55au: goto L_0049d55a;
        case 0x0049d55eu: goto L_0049d55e;
        case 0x0049d562u: goto L_0049d562;
        case 0x0049d566u: goto L_0049d566;
        case 0x0049d567u: goto L_0049d567;
        case 0x0049d56du: goto L_0049d56d;
        case 0x0049d56eu: goto L_0049d56e;
        case 0x0049d572u: goto L_0049d572;
        case 0x0049d574u: goto L_0049d574;
        case 0x0049d581u: goto L_0049d581;
        default: cpu->eip = entry_eip; return;
    }
L_0049d550: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0049d56d;
        }
L_0049d55a: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x30u));
        if (CC_L(cpu)) {
            goto L_0049d56e;
        }
L_0049d55e: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x39u));
        if (CC_G(cpu)) {
            goto L_0049d56e;
        }
L_0049d562: ;
        SET_AL(cpu, (uint8_t)(op_sub8(cpu, AL(cpu), (uint8_t)(0x30u))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
L_0049d566: ;
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
L_0049d567: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049d55a;
        }
L_0049d56d: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049d56e: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x3bu));
        if (CC_NE(cpu)) {
            goto L_0049d566;
        }
L_0049d572: ;
        cpu->eax = (uint32_t)(cpu->ecx);
L_0049d574: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049d574;
        }
L_0049d581: ;
        goto L_0049d567;
}

void fn_0049f5a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049f5a0u: goto L_0049f5a0;
        case 0x0049f5f3u: goto L_0049f5f3;
        case 0x0049f5feu: goto L_0049f5fe;
        case 0x0049f609u: goto L_0049f609;
        case 0x0049f610u: goto L_0049f610;
        case 0x0049f620u: goto L_0049f620;
        case 0x0049f625u: goto L_0049f625;
        case 0x0049f634u: goto L_0049f634;
        case 0x0049f639u: goto L_0049f639;
        case 0x0049f63du: goto L_0049f63d;
        case 0x0049f649u: goto L_0049f649;
        case 0x0049f64eu: goto L_0049f64e;
        case 0x0049f65du: goto L_0049f65d;
        case 0x0049f662u: goto L_0049f662;
        case 0x0049f666u: goto L_0049f666;
        case 0x0049f676u: goto L_0049f676;
        case 0x0049f687u: goto L_0049f687;
        case 0x0049f692u: goto L_0049f692;
        case 0x0049f6a3u: goto L_0049f6a3;
        case 0x0049f6bau: goto L_0049f6ba;
        case 0x0049f6c1u: goto L_0049f6c1;
        case 0x0049f6c8u: goto L_0049f6c8;
        case 0x0049f6d9u: goto L_0049f6d9;
        case 0x0049f6e9u: goto L_0049f6e9;
        case 0x0049f702u: goto L_0049f702;
        case 0x0049f716u: goto L_0049f716;
        case 0x0049f71cu: goto L_0049f71c;
        case 0x0049f726u: goto L_0049f726;
        case 0x0049f745u: goto L_0049f745;
        case 0x0049f74cu: goto L_0049f74c;
        case 0x0049f757u: goto L_0049f757;
        case 0x0049f764u: goto L_0049f764;
        case 0x0049f76bu: goto L_0049f76b;
        case 0x0049f76fu: goto L_0049f76f;
        case 0x0049f779u: goto L_0049f779;
        case 0x0049f77fu: goto L_0049f77f;
        case 0x0049f78bu: goto L_0049f78b;
        case 0x0049f795u: goto L_0049f795;
        case 0x0049f79au: goto L_0049f79a;
        case 0x0049f7a6u: goto L_0049f7a6;
        case 0x0049f7b6u: goto L_0049f7b6;
        case 0x0049f7bfu: goto L_0049f7bf;
        case 0x0049f7c9u: goto L_0049f7c9;
        case 0x0049f7d6u: goto L_0049f7d6;
        case 0x0049f7deu: goto L_0049f7de;
        case 0x0049f7e5u: goto L_0049f7e5;
        case 0x0049f7ebu: goto L_0049f7eb;
        case 0x0049f7efu: goto L_0049f7ef;
        case 0x0049f7f6u: goto L_0049f7f6;
        case 0x0049f813u: goto L_0049f813;
        case 0x0049f837u: goto L_0049f837;
        default: cpu->eip = entry_eip; return;
    }
L_0049f5a0: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x24u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0xau))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->esp + 0x20u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x28u)) = (uint32_t)(cpu->ebp);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xau))));
        MEM32(cpu, (cpu->esp + 0x2cu)) = (uint32_t)(cpu->ebp);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x7fffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x8000u)));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x7fffu));
        cpu->ebx = (uint32_t)((cpu->ecx + cpu->eax));
        MEM32(cpu, (cpu->esp + 0x30u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x18u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
        if (CC_AE(cpu)) {
            goto L_0049f837;
        }
L_0049f5f3: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x7fffu));
        if (CC_AE(cpu)) {
            goto L_0049f837;
        }
L_0049f5fe: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0xbffdu));
        if (CC_A(cpu)) {
            goto L_0049f837;
        }
L_0049f609: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x3fbfu));
        if (CC_A(cpu)) {
            goto L_0049f620;
        }
L_0049f610: ;
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f620: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(BP(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049f649;
        }
L_0049f625: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_test32(cpu, cpu->eax, (uint32_t)(0x7fffffffu));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0049f649;
        }
L_0049f634: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x4u)), (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049f649;
        }
L_0049f639: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx)), (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049f649;
        }
L_0049f63d: ;
        MEM16(cpu, (cpu->edx + 0xau)) = (uint16_t)(BP(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f649: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(BP(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049f676;
        }
L_0049f64e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x8u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        op_test32(cpu, cpu->eax, (uint32_t)(0x7fffffffu));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_0049f676;
        }
L_0049f65d: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi + 0x4u)), (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049f676;
        }
L_0049f662: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edi)), (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049f676;
        }
L_0049f666: ;
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f676: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x2cu));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(0x5u);
L_0049f687: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0049f6e9;
        }
L_0049f692: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)((cpu->eax + cpu->edx));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->ebp);
        cpu->ebx = (uint32_t)((cpu->ecx + 0xfffffffcu));
L_0049f6a3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049f6b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f6bau;
        fn_0049e3c0(cpu, 0x0049e3c0u);
        if (__builtin_expect(cpu->eip != 0x0049f6bau, 0)) cpu_run_trampoline(cpu, 0x0049f6bau);
L_0049f6ba: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049f6c8;
        }
L_0049f6c1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        { uint32_t _a = (cpu->eax); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
L_0049f6c8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->esp + 0x24u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0049f6a3;
        }
L_0049f6d9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_0049f6e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->ebp = (uint32_t)(op_dec32(cpu, cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0049f687;
        }
L_0049f702: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xc002u)));
        cpu->ebp = (uint32_t)(0x80000000u);
        op_test16(cpu, BX(cpu), (uint16_t)(BX(cpu)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0049f745;
        }
L_0049f716: ;
        op_test32(cpu, MEM32(cpu, (cpu->esp + 0x30u)), (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_0049f745;
        }
L_0049f71c: ;
        cpu->edx = (uint32_t)((cpu->esp + 0x28u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049f721u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f726u;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049f726u, 0)) cpu_run_trampoline(cpu, 0x0049f726u);
L_0049f726: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x3cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)(cpu->eax);
        if (CC_G(cpu)) {
            goto L_0049f716;
        }
L_0049f745: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp16(cpu, BX(cpu), (uint16_t)(CX(cpu)));
        if (CC_G(cpu)) {
            goto L_0049f79a;
        }
L_0049f74c: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        op_cmp16(cpu, BX(cpu), (uint16_t)(CX(cpu)));
        if (CC_GE(cpu)) {
            goto L_0049f78b;
        }
L_0049f757: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(BX(cpu)));
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->ebx);
L_0049f764: ;
        op_test8(cpu, MEM8(cpu, (cpu->esp + 0x28u)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049f76f;
        }
L_0049f76b: ;
        { uint32_t _a = (cpu->esp + 0x20u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049f76f: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x28u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049f774u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f779u;
        fn_0049e490(cpu, 0x0049e490u);
        if (__builtin_expect(cpu->eip != 0x0049f779u, 0)) cpu_run_trampoline(cpu, 0x0049f779u);
L_0049f779: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049f764;
        }
L_0049f77f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
L_0049f78b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0049f79a;
        }
L_0049f795: ;
        { uint32_t _a = (cpu->esp + 0x28u); uint8_t _v = op_or8(cpu, MEM8(cpu, _a), (uint8_t)(0x1u)); MEM8(cpu, _a) = _v; }
L_0049f79a: ;
        cpu->edi = (uint32_t)(0x8000u);
        op_cmp16(cpu, MEM16(cpu, (cpu->esp + 0x28u)), (uint16_t)(DI(cpu)));
        if (CC_A(cpu)) {
            goto L_0049f7b6;
        }
L_0049f7a6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1ffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x18000u));
        if (CC_NE(cpu)) {
            goto L_0049f7ef;
        }
L_0049f7b6: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x2au)), (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049f7eb;
        }
L_0049f7bf: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esp + 0x2eu)), (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esp + 0x2au)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0049f7e5;
        }
L_0049f7c9: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esp + 0x32u)), (uint16_t)(0xffffu));
        MEM32(cpu, (cpu->esp + 0x2eu)) = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_0049f7de;
        }
L_0049f7d6: ;
        MEM16(cpu, (cpu->esp + 0x32u)) = (uint16_t)(DI(cpu));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        goto L_0049f7ef;
L_0049f7de: ;
        { uint32_t _a = (cpu->esp + 0x32u); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        goto L_0049f7ef;
L_0049f7e5: ;
        { uint32_t _a = (cpu->esp + 0x2eu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_0049f7ef;
L_0049f7eb: ;
        { uint32_t _a = (cpu->esp + 0x2au); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
L_0049f7ef: ;
        op_cmp16(cpu, BX(cpu), (uint16_t)(0x7fffu));
        if (CC_B(cpu)) {
            goto L_0049f813;
        }
L_0049f7f6: ;
        SET_SI(cpu, (uint16_t)(op_neg16(cpu, SI(cpu))));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ebp)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x7fff8000u)));
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f813: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esp + 0x2au))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        MEM16(cpu, (cpu->edx)) = (uint16_t)(CX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x30u)));
        cpu->ebx = (uint32_t)(op_or32(cpu, cpu->ebx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x2u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx + 0x6u)) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->edx + 0xau)) = (uint16_t)(BX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f837: ;
        SET_SI(cpu, (uint16_t)(op_neg16(cpu, SI(cpu))));
        cpu->esi = (uint32_t)(op_sbb32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0x80000000u)));
        MEM32(cpu, (cpu->edx + 0x4u)) = (uint32_t)(cpu->ebp);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x7fff8000u)));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebp);
        MEM32(cpu, (cpu->edx + 0x8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0e40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0e40u: goto L_004a0e40;
        case 0x004a0e6au: goto L_004a0e6a;
        case 0x004a0e93u: goto L_004a0e93;
        case 0x004a0e95u: goto L_004a0e95;
        case 0x004a0e99u: goto L_004a0e99;
        case 0x004a0e9fu: goto L_004a0e9f;
        case 0x004a0ea4u: goto L_004a0ea4;
        case 0x004a0eabu: goto L_004a0eab;
        case 0x004a0eb4u: goto L_004a0eb4;
        case 0x004a0eb6u: goto L_004a0eb6;
        case 0x004a0ebau: goto L_004a0eba;
        case 0x004a0ecfu: goto L_004a0ecf;
        case 0x004a0ee0u: goto L_004a0ee0;
        case 0x004a0ee4u: goto L_004a0ee4;
        case 0x004a0eecu: goto L_004a0eec;
        case 0x004a0ef3u: goto L_004a0ef3;
        case 0x004a0ef5u: goto L_004a0ef5;
        case 0x004a0ef9u: goto L_004a0ef9;
        case 0x004a0efdu: goto L_004a0efd;
        case 0x004a0f04u: goto L_004a0f04;
        case 0x004a0f09u: goto L_004a0f09;
        case 0x004a0f0fu: goto L_004a0f0f;
        case 0x004a0f18u: goto L_004a0f18;
        case 0x004a0f1fu: goto L_004a0f1f;
        case 0x004a0f24u: goto L_004a0f24;
        case 0x004a0f3du: goto L_004a0f3d;
        case 0x004a0f47u: goto L_004a0f47;
        case 0x004a0f4bu: goto L_004a0f4b;
        case 0x004a0f52u: goto L_004a0f52;
        case 0x004a0f57u: goto L_004a0f57;
        case 0x004a0f72u: goto L_004a0f72;
        default: cpu->eip = entry_eip; return;
    }
L_004a0e40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4aa208u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0e65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0e6au;
        fn_004a89e0(cpu, 0x004a89e0u);
        if (__builtin_expect(cpu->eip != 0x004a0e6au, 0)) cpu_run_trampoline(cpu, 0x004a0e6au);
L_004a0e6a: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xcu))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->esp + 0x1cu)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac368u)));
        cpu->ebp = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebp));
        if (CC_AE(cpu)) {
            goto L_004a0e95;
        }
L_004a0e93: ;
        cpu->ebp = (uint32_t)(cpu->ecx);
L_004a0e95: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_004a0ef5;
        }
L_004a0e99: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->edi));
        cpu->esi = (uint32_t)(cpu->ecx);
        if (CC_BE(cpu)) {
            goto L_004a0ea4;
        }
L_004a0e9f: ;
        cpu->last_call_va = 0x004a0e9fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0ea4u;
        fn_004a0cf0(cpu, 0x004a0cf0u);
        if (__builtin_expect(cpu->eip != 0x004a0ea4u, 0)) cpu_run_trampoline(cpu, 0x004a0ea4u);
L_004a0ea4: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0ea6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0eabu;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a0eabu, 0)) cpu_run_trampoline(cpu, 0x004a0eabu);
L_004a0eab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_004a0eb6;
        }
L_004a0eb4: ;
        cpu->esi = (uint32_t)(cpu->eax);
L_004a0eb6: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a0eec;
        }
L_004a0eba: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->edx = (uint32_t)((cpu->ebp + cpu->esi));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0ecau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0ecfu;
        fn_00492140(cpu, 0x00492140u);
        if (__builtin_expect(cpu->eip != 0x004a0ecfu, 0)) cpu_run_trampoline(cpu, 0x004a0ecfu);
L_004a0ecf: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ebp = (uint32_t)(op_sub32(cpu, cpu->ebp, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x004a0edbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0ee0u;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0ee0u, 0)) cpu_run_trampoline(cpu, 0x004a0ee0u);
L_004a0ee0: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0eec;
        }
L_004a0ee4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0ee7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0eecu;
        fn_004a0720(cpu, 0x004a0720u);
        if (__builtin_expect(cpu->eip != 0x004a0eecu, 0)) cpu_run_trampoline(cpu, 0x004a0eecu);
L_004a0eec: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0eeeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0ef3u;
        fn_004a0860(cpu, 0x004a0860u);
        if (__builtin_expect(cpu->eip != 0x004a0ef3u, 0)) cpu_run_trampoline(cpu, 0x004a0ef3u);
L_004a0ef3: ;
        goto L_004a0f72;
L_004a0ef5: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_004a0f3d;
        }
L_004a0ef9: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004a0f3d;
        }
L_004a0efd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0f09;
        }
L_004a0f04: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a0f09: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax + 0xffffffffu)), (uint8_t)(0xfeu));
        if (CC_AE(cpu)) {
            goto L_004a0f3d;
        }
L_004a0f0f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0f13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0f18u;
        fn_004a0930(cpu, 0x004a0930u);
        if (__builtin_expect(cpu->eip != 0x004a0f18u, 0)) cpu_run_trampoline(cpu, 0x004a0f18u);
L_004a0f18: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0f24;
        }
L_004a0f1f: ;
        cpu->eax = (uint32_t)(0x4ac37cu);
L_004a0f24: ;
        MEM32(cpu, (cpu->ebx + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        MEM32(cpu, (cpu->ebx + 0xcu)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->eax + 0xffffffffu)) = (uint8_t)(CL(cpu));
        goto L_004a0f72;
L_004a0f3d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0f42u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0f47u;
        fn_004a0740(cpu, 0x004a0740u);
        if (__builtin_expect(cpu->eip != 0x004a0f47u, 0)) cpu_run_trampoline(cpu, 0x004a0f47u);
L_004a0f47: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0f72;
        }
L_004a0f4b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_004a0f57;
        }
L_004a0f52: ;
        cpu->esi = (uint32_t)(0x4ac37cu);
L_004a0f57: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->ebp);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004a0f6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0f72u;
        fn_004a0720(cpu, 0x004a0720u);
        if (__builtin_expect(cpu->eip != 0x004a0f72u, 0)) cpu_run_trampoline(cpu, 0x004a0f72u);
L_004a0f72: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x4ac394u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004a15f6(CPU* cpu, uint32_t entry_eip) {
L_004a15f6: ;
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
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a207e(CPU* cpu, uint32_t entry_eip) {
L_004a207e: ;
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
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a2aec(CPU* cpu, uint32_t entry_eip) {
L_004a2aec: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x6u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a35b7(CPU* cpu, uint32_t entry_eip) {
L_004a35b7: ;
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

void fn_004a408c(CPU* cpu, uint32_t entry_eip) {
L_004a408c: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4a6b(CPU* cpu, uint32_t entry_eip) {
L_004a4a6b: ;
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
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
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

void fn_004a5805(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a5805u: goto L_004a5805;
        case 0x004a584eu: goto L_004a584e;
        case 0x004a5883u: goto L_004a5883;
        case 0x004a5891u: goto L_004a5891;
        case 0x004a58b6u: goto L_004a58b6;
        case 0x004a58c8u: goto L_004a58c8;
        case 0x004a58dau: goto L_004a58da;
        case 0x004a58ecu: goto L_004a58ec;
        case 0x004a590du: goto L_004a590d;
        case 0x004a5919u: goto L_004a5919;
        case 0x004a5922u: goto L_004a5922;
        case 0x004a592bu: goto L_004a592b;
        case 0x004a5934u: goto L_004a5934;
        case 0x004a595cu: goto L_004a595c;
        case 0x004a5962u: goto L_004a5962;
        case 0x004a596bu: goto L_004a596b;
        case 0x004a596fu: goto L_004a596f;
        case 0x004a59e5u: goto L_004a59e5;
        case 0x004a59eau: goto L_004a59ea;
        case 0x004a5a5bu: goto L_004a5a5b;
        case 0x004a5a5eu: goto L_004a5a5e;
        case 0x004a5a9bu: goto L_004a5a9b;
        case 0x004a5aa9u: goto L_004a5aa9;
        case 0x004a5ab4u: goto L_004a5ab4;
        case 0x004a5addu: goto L_004a5add;
        case 0x004a5ae6u: goto L_004a5ae6;
        case 0x004a5b0fu: goto L_004a5b0f;
        case 0x004a5b12u: goto L_004a5b12;
        case 0x004a5b1du: goto L_004a5b1d;
        case 0x004a5b2bu: goto L_004a5b2b;
        case 0x004a5b41u: goto L_004a5b41;
        case 0x004a5b4fu: goto L_004a5b4f;
        case 0x004a5b74u: goto L_004a5b74;
        default: cpu->eip = entry_eip; return;
    }
L_004a5805: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x1cu)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        MEM16(cpu, (cpu->eax + 0x330u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x1u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004a5883;
        }
L_004a584e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx))));
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        MEM16(cpu, (cpu->ebp + 0xffffffecu)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xffffffecu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x2u))));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff0u))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_004a5883: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004a58b6;
        }
L_004a5891: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x20u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_004a58b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004a5a9b;
        }
L_004a58c8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004a59ea;
        }
L_004a58da: ;
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x4u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004a5962;
        }
L_004a58ec: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax)))));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x200u);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4db180u);
        cpu->last_call_va = 0x004a5908u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a590du;
        fn_004a8b80(cpu, 0x004a8b80u);
        if (__builtin_expect(cpu->eip != 0x004a590du, 0)) cpu_run_trampoline(cpu, 0x004a590du);
L_004a590d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, MEM32(cpu, (0x4db380u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a595c;
        }
L_004a5919: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        goto L_004a592b;
L_004a5922: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_004a592b: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->ebp + 0xfffffff8u)), (uint32_t)(0x100u));
        if (CC_GE(cpu)) {
            goto L_004a595c;
        }
L_004a5934: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, ((cpu->ecx * 2u) + 0x4db180u))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x7fffu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4db380u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + (cpu->edx * 2u)))));
        MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u)) = (uint16_t)(DX(cpu));
        goto L_004a5922;
L_004a595c: ;
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(0x1u);
        goto L_004a596f;
L_004a5962: ;
        op_cmp32(cpu, MEM32(cpu, (0x4db380u)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_004a596f;
        }
L_004a596b: ;
        MEM8(cpu, (cpu->ebp + 0xffffffe4u)) = (uint8_t)(0x2u);
L_004a596f: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebp + 0xffffffe4u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x344u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x332u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x33cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x332u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x33cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4u))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a59e0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a59e5u;
        fn_004a139c(cpu, 0x004a139cu);
        if (__builtin_expect(cpu->eip != 0x004a59e5u, 0)) cpu_run_trampoline(cpu, 0x004a59e5u);
L_004a59e5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x24u)));
        goto L_004a5a5e;
L_004a59ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x344u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x2u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x332u))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0x33cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x332u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + (cpu->ecx * 4u) + 0x33cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4u))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2u))));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x3u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a5a56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5a5bu;
        fn_004a5ce6(cpu, 0x004a5ce6u);
        if (__builtin_expect(cpu->eip != 0x004a5a5bu, 0)) cpu_run_trampoline(cpu, 0x004a5a5bu);
L_004a5a5b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
L_004a5a5e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx + 0x332u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->edx * 4u) + 0x33cu)));
        MEM32(cpu, (cpu->eax + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x332u))));
        SET_CX(cpu, (uint16_t)(op_xor16(cpu, CX(cpu), (uint16_t)(0x1u))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->edx + 0x332u)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (cpu->eax)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
L_004a5a9b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->edx + 0x4u))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a5b1d;
        }
L_004a5aa9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ecx))));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004a5b12;
        }
L_004a5ab4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_CX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax + 0x4u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->edx + 0x2eu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_CX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax + 0x5u)))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->edx + 0x2cu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2cu))));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004a5ae6;
        }
L_004a5add: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM16(cpu, (cpu->edx + 0x2cu)) = (uint16_t)(0x100u);
L_004a5ae6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2cu))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x6u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x2eu))));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->edx + cpu->ecx + 0x30u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a5b0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a5b0fu;
        fn_004a8b80(cpu, 0x004a8b80u);
        if (__builtin_expect(cpu->eip != 0x004a5b0fu, 0)) cpu_run_trampoline(cpu, 0x004a5b0fu);
L_004a5b0f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
L_004a5b12: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_004a5b1d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x20u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004a5b41;
        }
L_004a5b2b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax))));
        MEM16(cpu, (cpu->edx + 0xeu)) = (uint16_t)(CX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_004a5b41: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->eax + 0x4u))));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x40u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004a5b74;
        }
L_004a5b4f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        MEM32(cpu, (cpu->eax + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx)))));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
L_004a5b74: ;
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a62c4(CPU* cpu, uint32_t entry_eip) {
L_004a62c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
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

void fn_004a6a84(CPU* cpu, uint32_t entry_eip) {
L_004a6a84: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DH(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DH(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7216(CPU* cpu, uint32_t entry_eip) {
L_004a7216: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a79d1(CPU* cpu, uint32_t entry_eip) {
L_004a79d1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi))));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x1u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a80c4(CPU* cpu, uint32_t entry_eip) {
L_004a80c4: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a86fb(CPU* cpu, uint32_t entry_eip) {
L_004a86fb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
        MEM32(cpu, (cpu->ecx + cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u)))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a9b10(CPU* cpu, uint32_t entry_eip) {
L_004a9b10: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff9cu));
        cpu->eip = 0x00449b20u; fn_00449b20(cpu, 0x00449b20u); return;
}

void fn_004a9ce0(CPU* cpu, uint32_t entry_eip) {
L_004a9ce0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eip = 0x0044f4f0u; fn_0044f4f0(cpu, 0x0044f4f0u); return;
}

void fn_004a9ed2(CPU* cpu, uint32_t entry_eip) {
L_004a9ed2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xa0u)));
        cpu->eip = 0x0044b170u; fn_0044b170(cpu, 0x0044b170u); return;
}

void fn_004aa090(CPU* cpu, uint32_t entry_eip) {
L_004aa090: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x13cu)));
        cpu->eip = 0x0044bf40u; fn_0044bf40(cpu, 0x0044bf40u); return;
}

