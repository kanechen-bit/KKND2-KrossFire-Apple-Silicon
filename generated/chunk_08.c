#include "runtime/x86_ops.h"
#include "generated/funcs.h"

void fn_004014c0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004014c0u: goto L_004014c0;
        case 0x004014d2u: goto L_004014d2;
        case 0x004014dau: goto L_004014da;
        case 0x004014e4u: goto L_004014e4;
        case 0x004014eau: goto L_004014ea;
        case 0x004014efu: goto L_004014ef;
        default: cpu->eip = entry_eip; return;
    }
L_004014c0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004014ef;
        }
L_004014d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3cu));
        if (CC_E(cpu)) {
            goto L_004014ea;
        }
L_004014da: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004014dfu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004014e4u;
        fn_00403960(cpu, 0x00403960u);
        if (__builtin_expect(cpu->eip != 0x004014e4u, 0)) cpu_run_trampoline(cpu, 0x004014e4u);
L_004014e4: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
L_004014ea: ;
        cpu->last_call_va = 0x004014eau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004014efu;
        fn_00401500(cpu, 0x00401500u);
        if (__builtin_expect(cpu->eip != 0x004014efu, 0)) cpu_run_trampoline(cpu, 0x004014efu);
L_004014ef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_004026d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004026d0u: goto L_004026d0;
        case 0x00402701u: goto L_00402701;
        case 0x00402704u: goto L_00402704;
        case 0x0040270du: goto L_0040270d;
        case 0x00402713u: goto L_00402713;
        case 0x0040271au: goto L_0040271a;
        case 0x0040271fu: goto L_0040271f;
        case 0x00402722u: goto L_00402722;
        case 0x00402735u: goto L_00402735;
        default: cpu->eip = entry_eip; return;
    }
L_004026d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x4u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)((cpu->edx + 0x10u));
        if (CC_E(cpu)) {
            goto L_00402735;
        }
L_00402701: ;
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
L_00402704: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00402722;
        }
L_0040270d: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0040271a;
        }
L_00402713: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebp + 0x10u))));
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
L_0040271a: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0040270d;
        }
L_0040271f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00402722: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xcu)) = (uint32_t)(cpu->esi);
        if (CC_NE(cpu)) {
            goto L_00402704;
        }
L_00402735: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 16u; cpu->eip = _ra; return; }
}

void fn_004036f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004036f0u: goto L_004036f0;
        case 0x00403716u: goto L_00403716;
        case 0x0040374cu: goto L_0040374c;
        case 0x0040374eu: goto L_0040374e;
        case 0x00403759u: goto L_00403759;
        case 0x00403760u: goto L_00403760;
        case 0x0040376cu: goto L_0040376c;
        case 0x00403772u: goto L_00403772;
        case 0x00403782u: goto L_00403782;
        case 0x00403789u: goto L_00403789;
        case 0x00403792u: goto L_00403792;
        case 0x0040379fu: goto L_0040379f;
        case 0x004037b0u: goto L_004037b0;
        case 0x004037c0u: goto L_004037c0;
        case 0x004037d9u: goto L_004037d9;
        case 0x004037f6u: goto L_004037f6;
        case 0x004037fdu: goto L_004037fd;
        default: cpu->eip = entry_eip; return;
    }
L_004036f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20cu)), (uint16_t)(0x0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x9cu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebx + (cpu->ecx * 2u) + 0x10u))));
        if (CC_LE(cpu)) {
            goto L_004037fd;
        }
L_00403716: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0698u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30bu))));
        MEM32(cpu, (cpu->esi + 0x1b8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fbu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4b2d20u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x108u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        if (CC_NS(cpu)) {
            goto L_0040374e;
        }
L_0040374c: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
L_0040374e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0040379f;
        }
L_00403759: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0040379f;
        }
L_00403760: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0040379f;
        }
L_0040376c: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(MEM16(cpu, (cpu->ebx + 0xcu))));
        if (CC_NE(cpu)) {
            goto L_0040379f;
        }
L_00403772: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2fcu))));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        op_cmp8(cpu, DL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00403789;
        }
L_00403782: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        goto L_00403792;
L_00403789: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
L_00403792: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->edx = (uint32_t)(0x7u);
        cpu->last_call_va = 0x0040379au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040379fu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0040379fu, 0)) cpu_run_trampoline(cpu, 0x0040379fu);
L_0040379f: ;
        { uint32_t _a = (cpu->esi + 0x20cu); uint16_t _v = op_sub16(cpu, MEM16(cpu, _a), (uint16_t)(DI(cpu))); MEM16(cpu, _a) = _v; }
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x20cu)), (uint16_t)(0x0u));
        if (CC_G(cpu)) {
            goto L_004037f6;
        }
L_004037b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004037bbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004037c0u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004037c0u, 0)) cpu_run_trampoline(cpu, 0x004037c0u);
L_004037c0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x5cu)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ebx + 0xeu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fcu))));
        cpu->last_call_va = 0x004037d4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004037d9u;
        fn_0047e910(cpu, 0x0047e910u);
        if (__builtin_expect(cpu->eip != 0x004037d9u, 0)) cpu_run_trampoline(cpu, 0x004037d9u);
L_004037d9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x20cu)) = (uint16_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        MEM8(cpu, (cpu->esi + 0x30fu)) = (uint8_t)(0x1u);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004037f4u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004037f6u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004037f6u, 0)) cpu_run_trampoline(cpu, 0x004037f6u); }
L_004037f6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004037f8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004037fdu;
        fn_00403840(cpu, 0x00403840u);
        if (__builtin_expect(cpu->eip != 0x004037fdu, 0)) cpu_run_trampoline(cpu, 0x004037fdu);
L_004037fd: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_004053a0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004053a0u: goto L_004053a0;
        case 0x004053ceu: goto L_004053ce;
        case 0x004053d8u: goto L_004053d8;
        case 0x004053e0u: goto L_004053e0;
        case 0x004053e2u: goto L_004053e2;
        case 0x004053f2u: goto L_004053f2;
        case 0x004053f7u: goto L_004053f7;
        case 0x00405400u: goto L_00405400;
        case 0x0040540bu: goto L_0040540b;
        case 0x0040540fu: goto L_0040540f;
        case 0x00405419u: goto L_00405419;
        case 0x0040541au: goto L_0040541a;
        case 0x00405424u: goto L_00405424;
        case 0x0040542fu: goto L_0040542f;
        case 0x00405436u: goto L_00405436;
        case 0x00405445u: goto L_00405445;
        case 0x0040544au: goto L_0040544a;
        case 0x0040544fu: goto L_0040544f;
        case 0x00405458u: goto L_00405458;
        case 0x00405466u: goto L_00405466;
        case 0x00405473u: goto L_00405473;
        case 0x00405481u: goto L_00405481;
        default: cpu->eip = entry_eip; return;
    }
L_004053a0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(CX(cpu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4ccb00u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00405481;
        }
L_004053ce: ;
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x10u))));
        op_cmp16(cpu, DI(cpu), (uint16_t)(0x1u));
        if (CC_A(cpu)) {
            goto L_004053e2;
        }
L_004053d8: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00405473;
        }
L_004053e0: ;
        goto L_00405445;
L_004053e2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff70u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_E(cpu)) {
            goto L_00405481;
        }
L_004053f2: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x8u)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0040540b;
        }
L_004053f7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4dff70u));
        if (CC_NE(cpu)) {
            goto L_004053f2;
        }
L_00405400: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0040540b: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00405466;
        }
L_0040540f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_0040541a;
        }
L_00405419: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_0040541a: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00405481;
        }
L_00405424: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4ccab8u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00405436;
        }
L_0040542f: ;
        cpu->ecx = (uint32_t)(0x5u);
        goto L_0040544a;
L_00405436: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->ecx + 0x4ccb04u)), (uint16_t)(0x6u));
        cpu->ecx = (uint32_t)(0x6u);
        if (CC_E(cpu)) {
            goto L_0040544a;
        }
L_00405445: ;
        cpu->ecx = (uint32_t)(0x4u);
L_0040544a: ;
        cpu->last_call_va = 0x0040544au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040544fu;
        fn_0043b770(cpu, 0x0043b770u);
        if (__builtin_expect(cpu->eip != 0x0040544fu, 0)) cpu_run_trampoline(cpu, 0x0040544fu);
L_0040544f: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00405453u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405458u;
        fn_0043c2d0(cpu, 0x0043c2d0u);
        if (__builtin_expect(cpu->eip != 0x00405458u, 0)) cpu_run_trampoline(cpu, 0x00405458u);
L_00405458: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00405466: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edi));
        if (CC_L(cpu)) {
            goto L_00405481;
        }
L_00405473: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00405481: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00405ef0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00405ef0u: goto L_00405ef0;
        case 0x00405efbu: goto L_00405efb;
        case 0x00405f04u: goto L_00405f04;
        case 0x00405f0au: goto L_00405f0a;
        case 0x00405f0fu: goto L_00405f0f;
        case 0x00405f16u: goto L_00405f16;
        case 0x00405f1du: goto L_00405f1d;
        case 0x00405f1fu: goto L_00405f1f;
        default: cpu->eip = entry_eip; return;
    }
L_00405ef0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00405f1f;
        }
L_00405efb: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(0x405e00u);
L_00405f04: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x12u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_00405f16;
        }
L_00405f0a: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1cu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00405f16;
        }
L_00405f0f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00405f11u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00405f16u;
        fn_004209b0(cpu, 0x004209b0u);
        if (__builtin_expect(cpu->eip != 0x00405f16u, 0)) cpu_run_trampoline(cpu, 0x00405f16u);
L_00405f16: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00405f04;
        }
L_00405f1d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
L_00405f1f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00406b40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00406b40u: goto L_00406b40;
        case 0x00406b49u: goto L_00406b49;
        case 0x00406b54u: goto L_00406b54;
        case 0x00406b5fu: goto L_00406b5f;
        case 0x00406b73u: goto L_00406b73;
        default: cpu->eip = entry_eip; return;
    }
L_00406b40: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e0e48u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00406b73;
        }
L_00406b49: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e4cu)));
        cpu->last_call_va = 0x00406b4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406b54u;
        fn_0046fd70(cpu, 0x0046fd70u);
        if (__builtin_expect(cpu->eip != 0x00406b54u, 0)) cpu_run_trampoline(cpu, 0x00406b54u);
L_00406b54: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e0e48u)));
        cpu->last_call_va = 0x00406b5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00406b5fu;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00406b5fu, 0)) cpu_run_trampoline(cpu, 0x00406b5fu);
L_00406b5f: ;
        MEM32(cpu, (0x4e0e48u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4e0e4cu)) = (uint32_t)(0x0u);
L_00406b73: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00407a20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00407a20u: goto L_00407a20;
        case 0x00407a31u: goto L_00407a31;
        case 0x00407a36u: goto L_00407a36;
        case 0x00407a39u: goto L_00407a39;
        case 0x00407a3du: goto L_00407a3d;
        case 0x00407a44u: goto L_00407a44;
        case 0x00407a48u: goto L_00407a48;
        case 0x00407a55u: goto L_00407a55;
        case 0x00407a5eu: goto L_00407a5e;
        case 0x00407a6du: goto L_00407a6d;
        case 0x00407a74u: goto L_00407a74;
        case 0x00407a83u: goto L_00407a83;
        default: cpu->eip = entry_eip; return;
    }
L_00407a20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        if (CC_E(cpu)) {
            goto L_00407a36;
        }
L_00407a31: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x40u)));
        goto L_00407a39;
L_00407a36: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x44u)));
L_00407a39: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00407a83;
        }
L_00407a3d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407a3fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407a44u;
        fn_0046fb00(cpu, 0x0046fb00u);
        if (__builtin_expect(cpu->eip != 0x00407a44u, 0)) cpu_run_trampoline(cpu, 0x00407a44u);
L_00407a44: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00407a83;
        }
L_00407a48: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00407a50u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407a55u;
        fn_004078e0(cpu, 0x004078e0u);
        if (__builtin_expect(cpu->eip != 0x00407a55u, 0)) cpu_run_trampoline(cpu, 0x00407a55u);
L_00407a55: ;
        op_test32(cpu, MEM32(cpu, (cpu->ebx + 0x1cu)), (uint32_t)(0x2000000u));
        if (CC_E(cpu)) {
            goto L_00407a74;
        }
L_00407a5e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407a68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407a6du;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00407a6du, 0)) cpu_run_trampoline(cpu, 0x00407a6du);
L_00407a6d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_00407a74: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00407a7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00407a83u;
        fn_0046f8d0(cpu, 0x0046f8d0u);
        if (__builtin_expect(cpu->eip != 0x00407a83u, 0)) cpu_run_trampoline(cpu, 0x00407a83u);
L_00407a83: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00408960(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00408960u: goto L_00408960;
        case 0x0040897eu: goto L_0040897e;
        case 0x00408989u: goto L_00408989;
        case 0x0040899au: goto L_0040899a;
        case 0x004089a5u: goto L_004089a5;
        case 0x004089aau: goto L_004089aa;
        case 0x004089acu: goto L_004089ac;
        case 0x004089bcu: goto L_004089bc;
        default: cpu->eip = entry_eip; return;
    }
L_00408960: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x104u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x104u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab1b4u));
          cpu->last_call_va = 0x00408978u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0040897eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0040897eu, 0)) cpu_run_trampoline(cpu, 0x0040897eu); }
L_0040897e: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffefcu));
        cpu->last_call_va = 0x00408984u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00408989u;
        fn_004089f0(cpu, 0x004089f0u);
        if (__builtin_expect(cpu->eip != 0x00408989u, 0)) cpu_run_trampoline(cpu, 0x00408989u);
L_00408989: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1ee8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1eecu)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_004089a5;
        }
L_0040899a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_0040899a;
        }
L_004089a5: ;
        cpu->last_call_va = 0x004089a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004089aau;
        fn_004089d0(cpu, 0x004089d0u);
        if (__builtin_expect(cpu->eip != 0x004089aau, 0)) cpu_run_trampoline(cpu, 0x004089aau);
L_004089aa: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_004089ac: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x557000u))));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_B(cpu)) {
            goto L_004089ac;
        }
L_004089bc: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (0x4e1ed8u)) = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00409e90(CPU* cpu, uint32_t entry_eip) {
L_00409e90: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x29u);
        cpu->eip = 0x00404700u; fn_00404700(cpu, 0x00404700u); return;
}

void fn_0040d7e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0040d7e0u: goto L_0040d7e0;
        case 0x0040d7e4u: goto L_0040d7e4;
        case 0x0040d7eeu: goto L_0040d7ee;
        case 0x0040d802u: goto L_0040d802;
        default: cpu->eip = entry_eip; return;
    }
L_0040d7e0: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040d802;
        }
L_0040d7e4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0040d802;
        }
L_0040d7ee: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfffe000u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0040d802: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00410ec0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00410ec0u: goto L_00410ec0;
        case 0x00410ec9u: goto L_00410ec9;
        case 0x00410ed3u: goto L_00410ed3;
        case 0x00410ed8u: goto L_00410ed8;
        case 0x00410ee2u: goto L_00410ee2;
        default: cpu->eip = entry_eip; return;
    }
L_00410ec0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e1f2cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00410ee2;
        }
L_00410ec9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e1f68u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00410ee2;
        }
L_00410ed3: ;
        cpu->last_call_va = 0x00410ed3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00410ed8u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00410ed8u, 0)) cpu_run_trampoline(cpu, 0x00410ed8u);
L_00410ed8: ;
        MEM32(cpu, (0x4e1f68u)) = (uint32_t)(0x0u);
L_00410ee2: ;
        MEM32(cpu, (0x4e1f2cu)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00412e30(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00412e30u: goto L_00412e30;
        case 0x00412e5au: goto L_00412e5a;
        case 0x00412e72u: goto L_00412e72;
        case 0x00412e9du: goto L_00412e9d;
        case 0x00412eafu: goto L_00412eaf;
        case 0x00412ebeu: goto L_00412ebe;
        case 0x00412ec9u: goto L_00412ec9;
        case 0x00412ecdu: goto L_00412ecd;
        case 0x00412ed2u: goto L_00412ed2;
        case 0x00412ee0u: goto L_00412ee0;
        case 0x00412ee6u: goto L_00412ee6;
        case 0x00412ef0u: goto L_00412ef0;
        case 0x00412f19u: goto L_00412f19;
        case 0x00412f27u: goto L_00412f27;
        case 0x00412f2fu: goto L_00412f2f;
        case 0x00412f41u: goto L_00412f41;
        default: cpu->eip = entry_eip; return;
    }
L_00412e30: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4e3768u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        cpu->last_call_va = 0x00412e55u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412e5au;
        fn_0048dca0(cpu, 0x0048dca0u);
        if (__builtin_expect(cpu->eip != 0x00412e5au, 0)) cpu_run_trampoline(cpu, 0x00412e5au);
L_00412e5a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4e3768u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4614u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        cpu->last_call_va = 0x00412e6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412e72u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00412e72u, 0)) cpu_run_trampoline(cpu, 0x00412e72u);
L_00412e72: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4e3768u)));
        cpu->eax = (uint32_t)((cpu->esi + (cpu->esi * 2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4614u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + cpu->eax + 0x3a2u))));
        cpu->eax = (uint32_t)((cpu->edx + cpu->eax + 0x3a2u));
        SET_CL(cpu, (uint8_t)(op_or8(cpu, CL(cpu), (uint8_t)(BL(cpu)))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
L_00412e9d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4e3768u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx)), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00412ebe;
        }
L_00412eaf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edi));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        goto L_00412ec9;
L_00412ebe: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        cpu->eax = (uint32_t)(op_sbb32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
L_00412ec9: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00412f2f;
        }
L_00412ecd: ;
        cpu->last_call_va = 0x00412ecdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412ed2u;
        fn_0048dd40(cpu, 0x0048dd40u);
        if (__builtin_expect(cpu->eip != 0x00412ed2u, 0)) cpu_run_trampoline(cpu, 0x00412ed2u);
L_00412ed2: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x764u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_00412e9d;
        }
L_00412ee0: ;
        cpu->esi = (uint32_t)((cpu->ebx + 0x768u));
L_00412ee6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00412f19;
        }
L_00412ef0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)((cpu->eax + cpu->edx + 0x3a2u));
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax))));
        SET_DL(cpu, (uint8_t)(op_or8(cpu, DL(cpu), (uint8_t)(CL(cpu)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x4e3768u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x104u)));
        cpu->last_call_va = 0x00412f14u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412f19u;
        fn_0048dcd0(cpu, 0x0048dcd0u);
        if (__builtin_expect(cpu->eip != 0x00412f19u, 0)) cpu_run_trampoline(cpu, 0x00412f19u);
L_00412f19: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x764u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_00412ee6;
        }
L_00412f27: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        goto L_00412e9d;
L_00412f2f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->esi * 4u) + 0x4e3768u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x104u)));
        cpu->last_call_va = 0x00412f3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00412f41u;
        fn_0048dd80(cpu, 0x0048dd80u);
        if (__builtin_expect(cpu->eip != 0x00412f41u, 0)) cpu_run_trampoline(cpu, 0x00412f41u);
L_00412f41: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00419700(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00419700u: goto L_00419700;
        case 0x0041971fu: goto L_0041971f;
        case 0x00419725u: goto L_00419725;
        case 0x00419729u: goto L_00419729;
        case 0x00419734u: goto L_00419734;
        case 0x00419738u: goto L_00419738;
        case 0x00419742u: goto L_00419742;
        default: cpu->eip = entry_eip; return;
    }
L_00419700: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e37a0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e3790u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0x5u);
        cpu->last_call_va = 0x0041971au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041971fu;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x0041971fu, 0)) cpu_run_trampoline(cpu, 0x0041971fu);
L_0041971f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00419742;
        }
L_00419725: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00419742;
        }
L_00419729: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->last_call_va = 0x0041972fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00419734u;
        fn_00477550(cpu, 0x00477550u);
        if (__builtin_expect(cpu->eip != 0x00419734u, 0)) cpu_run_trampoline(cpu, 0x00419734u);
L_00419734: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00419742;
        }
L_00419738: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
L_00419742: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041adf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041adf0u: goto L_0041adf0;
        case 0x0041ae02u: goto L_0041ae02;
        case 0x0041ae13u: goto L_0041ae13;
        case 0x0041ae1du: goto L_0041ae1d;
        case 0x0041ae24u: goto L_0041ae24;
        default: cpu->eip = entry_eip; return;
    }
L_0041adf0: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x62u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0041ae13;
        }
L_0041ae02: ;
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000000u)); MEM32(cpu, _a) = _v; }
L_0041ae13: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041ae18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ae1du;
        fn_0046e990(cpu, 0x0046e990u);
        if (__builtin_expect(cpu->eip != 0x0041ae1du, 0)) cpu_run_trampoline(cpu, 0x0041ae1du);
L_0041ae1d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041ae1fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ae24u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0041ae24u, 0)) cpu_run_trampoline(cpu, 0x0041ae24u);
L_0041ae24: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0041cc20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041cc20u: goto L_0041cc20;
        case 0x0041cc2du: goto L_0041cc2d;
        case 0x0041cc42u: goto L_0041cc42;
        case 0x0041cc4eu: goto L_0041cc4e;
        default: cpu->eip = entry_eip; return;
    }
L_0041cc20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0041cc28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cc2du;
        fn_0041c600(cpu, 0x0041c600u);
        if (__builtin_expect(cpu->eip != 0x0041cc2du, 0)) cpu_run_trampoline(cpu, 0x0041cc2du);
L_0041cc2d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edx = (uint32_t)(0x4afea8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b02f0u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0041cc3du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cc42u;
        fn_0041c2a0(cpu, 0x0041c2a0u);
        if (__builtin_expect(cpu->eip != 0x0041cc42u, 0)) cpu_run_trampoline(cpu, 0x0041cc42u);
L_0041cc42: ;
        cpu->ecx = (uint32_t)(0x4cca20u);
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0041cc49u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041cc4eu;
        fn_0041c600(cpu, 0x0041c600u);
        if (__builtin_expect(cpu->eip != 0x0041cc4eu, 0)) cpu_run_trampoline(cpu, 0x0041cc4eu);
L_0041cc4e: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0041e9f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0041e9f0u: goto L_0041e9f0;
        case 0x0041ea0au: goto L_0041ea0a;
        case 0x0041ea16u: goto L_0041ea16;
        case 0x0041ea24u: goto L_0041ea24;
        case 0x0041ea2cu: goto L_0041ea2c;
        case 0x0041ea53u: goto L_0041ea53;
        case 0x0041ea55u: goto L_0041ea55;
        default: cpu->eip = entry_eip; return;
    }
L_0041e9f0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x38u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x84u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_LE(cpu)) {
            goto L_0041ea55;
        }
L_0041ea0a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        op_test32(cpu, MEM32(cpu, (cpu->edx + 0xcu)), (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_0041ea55;
        }
L_0041ea16: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x90u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x453340u));
        if (CC_E(cpu)) {
            goto L_0041ea55;
        }
L_0041ea24: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x4530f0u));
        if (CC_E(cpu)) {
            goto L_0041ea55;
        }
L_0041ea2c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xbfffffffu)));
        MEM32(cpu, (cpu->edx + 0xcu)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x5531d0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x2c0u);
        cpu->last_call_va = 0x0041ea4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0041ea53u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0041ea53u, 0)) cpu_run_trampoline(cpu, 0x0041ea53u);
L_0041ea53: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0041ea55: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _a = (cpu->ecx + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x40000000u)); MEM32(cpu, _a) = _v; }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042005f(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042005fu: goto L_0042005f;
        case 0x00420065u: goto L_00420065;
        default: cpu->eip = entry_eip; return;
    }
L_0042005f: ;
        if (CC_E(cpu)) {
            cpu->eip = 0x00420249u; fn_0041fee0(cpu, 0x00420249u); return;
        }
L_00420065: ;
        cpu->eip = 0x00420071u; fn_0041fee0(cpu, 0x00420071u); return;
}

void fn_00420b20(CPU* cpu, uint32_t entry_eip) {
L_00420b20: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4e4c28u)))));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00421a10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00421a10u: goto L_00421a10;
        case 0x00421a1cu: goto L_00421a1c;
        case 0x00421a33u: goto L_00421a33;
        default: cpu->eip = entry_eip; return;
    }
L_00421a10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00421a17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421a1cu;
        fn_004917a0(cpu, 0x004917a0u);
        if (__builtin_expect(cpu->eip != 0x00421a1cu, 0)) cpu_run_trampoline(cpu, 0x00421a1cu);
L_00421a1c: ;
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0x0u))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + (cpu->eax * 4u) + 0xcu))));
        cpu->last_call_va = 0x00421a2eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00421a33u;
        fn_004209e0(cpu, 0x004209e0u);
        if (__builtin_expect(cpu->eip != 0x00421a33u, 0)) cpu_run_trampoline(cpu, 0x00421a33u);
L_00421a33: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00423390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00423390u: goto L_00423390;
        case 0x00423397u: goto L_00423397;
        case 0x0042339du: goto L_0042339d;
        case 0x004233a1u: goto L_004233a1;
        case 0x004233abu: goto L_004233ab;
        default: cpu->eip = entry_eip; return;
    }
L_00423390: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x74u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0042339d;
        }
L_00423397: ;
        { uint32_t _a = (cpu->eax + 0x1cu); uint16_t _v = op_and16(cpu, MEM16(cpu, _a), (uint16_t)(0xfffcu)); MEM16(cpu, _a) = _v; }
L_0042339d: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_004233ab;
        }
L_004233a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        MEM32(cpu, (cpu->eax + 0x14u)) = (uint32_t)(0x471980u);
L_004233ab: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00424c40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00424c40u: goto L_00424c40;
        case 0x00424c60u: goto L_00424c60;
        case 0x00424c6au: goto L_00424c6a;
        case 0x00424c6fu: goto L_00424c6f;
        case 0x00424c77u: goto L_00424c77;
        case 0x00424c81u: goto L_00424c81;
        case 0x00424c86u: goto L_00424c86;
        case 0x00424ca8u: goto L_00424ca8;
        case 0x00424cafu: goto L_00424caf;
        case 0x00424cf3u: goto L_00424cf3;
        case 0x00424cfau: goto L_00424cfa;
        case 0x00424cfeu: goto L_00424cfe;
        case 0x00424d03u: goto L_00424d03;
        case 0x00424d13u: goto L_00424d13;
        case 0x00424d17u: goto L_00424d17;
        case 0x00424d1cu: goto L_00424d1c;
        case 0x00424d21u: goto L_00424d21;
        case 0x00424d2du: goto L_00424d2d;
        case 0x00424d37u: goto L_00424d37;
        case 0x00424d3du: goto L_00424d3d;
        case 0x00424d50u: goto L_00424d50;
        case 0x00424d5bu: goto L_00424d5b;
        case 0x00424d5du: goto L_00424d5d;
        case 0x00424d64u: goto L_00424d64;
        case 0x00424d6cu: goto L_00424d6c;
        case 0x00424d78u: goto L_00424d78;
        case 0x00424d7fu: goto L_00424d7f;
        case 0x00424d86u: goto L_00424d86;
        case 0x00424d8eu: goto L_00424d8e;
        case 0x00424d94u: goto L_00424d94;
        case 0x00424dabu: goto L_00424dab;
        case 0x00424db7u: goto L_00424db7;
        case 0x00424dc1u: goto L_00424dc1;
        case 0x00424dd1u: goto L_00424dd1;
        case 0x00424dd3u: goto L_00424dd3;
        case 0x00424dddu: goto L_00424ddd;
        case 0x00424dedu: goto L_00424ded;
        case 0x00424dfdu: goto L_00424dfd;
        case 0x00424e0au: goto L_00424e0a;
        case 0x00424e10u: goto L_00424e10;
        case 0x00424e22u: goto L_00424e22;
        case 0x00424e29u: goto L_00424e29;
        case 0x00424e2eu: goto L_00424e2e;
        case 0x00424e36u: goto L_00424e36;
        case 0x00424e43u: goto L_00424e43;
        case 0x00424e4bu: goto L_00424e4b;
        case 0x00424e5du: goto L_00424e5d;
        case 0x00424e61u: goto L_00424e61;
        case 0x00424e6du: goto L_00424e6d;
        case 0x00424e6fu: goto L_00424e6f;
        case 0x00424e74u: goto L_00424e74;
        case 0x00424e7bu: goto L_00424e7b;
        case 0x00424e81u: goto L_00424e81;
        case 0x00424e86u: goto L_00424e86;
        case 0x00424e8eu: goto L_00424e8e;
        case 0x00424e9au: goto L_00424e9a;
        case 0x00424ea1u: goto L_00424ea1;
        case 0x00424ea6u: goto L_00424ea6;
        case 0x00424eabu: goto L_00424eab;
        case 0x00424eb3u: goto L_00424eb3;
        case 0x00424ebbu: goto L_00424ebb;
        case 0x00424ec0u: goto L_00424ec0;
        case 0x00424ec5u: goto L_00424ec5;
        default: cpu->eip = entry_eip; return;
    }
L_00424c40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0x4c1830u);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x5u);
        cpu->last_call_va = 0x00424c5bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c60u;
        fn_004246b0(cpu, 0x004246b0u);
        if (__builtin_expect(cpu->eip != 0x00424c60u, 0)) cpu_run_trampoline(cpu, 0x00424c60u);
L_00424c60: ;
        cpu->ecx = (uint32_t)(0x4b5238u);
        cpu->last_call_va = 0x00424c65u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c6au;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00424c6au, 0)) cpu_run_trampoline(cpu, 0x00424c6au);
L_00424c6a: ;
        cpu->last_call_va = 0x00424c6au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c6fu;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00424c6fu, 0)) cpu_run_trampoline(cpu, 0x00424c6fu);
L_00424c6f: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424c72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c77u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00424c77u, 0)) cpu_run_trampoline(cpu, 0x00424c77u);
L_00424c77: ;
        cpu->ecx = (uint32_t)(0x4b5138u);
        cpu->last_call_va = 0x00424c7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c81u;
        fn_00407be0(cpu, 0x00407be0u);
        if (__builtin_expect(cpu->eip != 0x00424c81u, 0)) cpu_run_trampoline(cpu, 0x00424c81u);
L_00424c81: ;
        cpu->last_call_va = 0x00424c81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424c86u;
        fn_004084f0(cpu, 0x004084f0u);
        if (__builtin_expect(cpu->eip != 0x00424c86u, 0)) cpu_run_trampoline(cpu, 0x00424c86u);
L_00424c86: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x428270u);
        cpu->ecx = (uint32_t)(0xbu);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424ca3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ca8u;
        fn_0043df90(cpu, 0x0043df90u);
        if (__builtin_expect(cpu->eip != 0x00424ca8u, 0)) cpu_run_trampoline(cpu, 0x00424ca8u);
L_00424ca8: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00424cf3;
        }
L_00424caf: ;
        MEM32(cpu, (cpu->eax + 0x84u)) = (uint32_t)(0x4u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4b2ed4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2ed8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)((cpu->edx + cpu->ecx + 0x8u));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
L_00424cf3: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00424cf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424cfau;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00424cfau, 0)) cpu_run_trampoline(cpu, 0x00424cfau);
L_00424cfa: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424d17;
        }
L_00424cfe: ;
        cpu->edi = (uint32_t)(0x40000000u);
L_00424d03: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x3cu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        MEM32(cpu, (cpu->eax + 0x3cu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00424d0eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d13u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00424d13u, 0)) cpu_run_trampoline(cpu, 0x00424d13u);
L_00424d13: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424d03;
        }
L_00424d17: ;
        cpu->last_call_va = 0x00424d17u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d1cu;
        fn_004497d0(cpu, 0x004497d0u);
        if (__builtin_expect(cpu->eip != 0x00424d1cu, 0)) cpu_run_trampoline(cpu, 0x00424d1cu);
L_00424d1c: ;
        cpu->last_call_va = 0x00424d1cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d21u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00424d21u, 0)) cpu_run_trampoline(cpu, 0x00424d21u);
L_00424d21: ;
        cpu->edx = (uint32_t)(0x1eu);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424d28u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d2du;
        fn_00424b10(cpu, 0x00424b10u);
        if (__builtin_expect(cpu->eip != 0x00424d2du, 0)) cpu_run_trampoline(cpu, 0x00424d2du);
L_00424d2d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->last_call_va = 0x00424d32u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d37u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00424d37u, 0)) cpu_run_trampoline(cpu, 0x00424d37u);
L_00424d37: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00424d94;
        }
L_00424d3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x541058u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00424d5b;
        }
L_00424d50: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54105cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))));
        goto L_00424d5d;
L_00424d5b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00424d5d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424d5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d64u;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00424d64u, 0)) cpu_run_trampoline(cpu, 0x00424d64u);
L_00424d64: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4e5a70u))));
        if (CC_NE(cpu)) {
            goto L_00424d78;
        }
L_00424d6c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20000000u);
        cpu->edx = (uint32_t)(0x4b3964u);
        goto L_00424d7f;
L_00424d78: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x4b3958u);
L_00424d7f: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424d81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d86u;
        fn_00407bb0(cpu, 0x00407bb0u);
        if (__builtin_expect(cpu->eip != 0x00424d86u, 0)) cpu_run_trampoline(cpu, 0x00424d86u);
L_00424d86: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->last_call_va = 0x00424d89u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424d8eu;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00424d8eu, 0)) cpu_run_trampoline(cpu, 0x00424d8eu);
L_00424d8e: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00424d3d;
        }
L_00424d94: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x541058u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00424dd3;
        }
L_00424dab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54105cu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->ecx + (cpu->eax * 4u))), (uint32_t)(0x0u));
        if (CC_E(cpu)) {
            goto L_00424dd3;
        }
L_00424db7: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424dbcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424dc1u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00424dc1u, 0)) cpu_run_trampoline(cpu, 0x00424dc1u);
L_00424dc1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0x1u);
        cpu->last_call_va = 0x00424dccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424dd1u;
        fn_004080f0(cpu, 0x004080f0u);
        if (__builtin_expect(cpu->eip != 0x00424dd1u, 0)) cpu_run_trampoline(cpu, 0x00424dd1u);
L_00424dd1: ;
        goto L_00424ded;
L_00424dd3: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424dd8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424dddu;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00424dddu, 0)) cpu_run_trampoline(cpu, 0x00424dddu);
L_00424ddd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->edx = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00424de8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424dedu;
        fn_00408180(cpu, 0x00408180u);
        if (__builtin_expect(cpu->eip != 0x00424dedu, 0)) cpu_run_trampoline(cpu, 0x00424dedu);
L_00424ded: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00424df8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424dfdu;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x00424dfdu, 0)) cpu_run_trampoline(cpu, 0x00424dfdu);
L_00424dfd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x74u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00424e05u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424e0au;
        fn_004084c0(cpu, 0x004084c0u);
        if (__builtin_expect(cpu->eip != 0x00424e0au, 0)) cpu_run_trampoline(cpu, 0x00424e0au);
L_00424e0a: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00424e74;
        }
L_00424e10: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e1ec8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x18u)), (uint32_t)(0x15u));
        if (CC_NE(cpu)) {
            goto L_00424e29;
        }
L_00424e22: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
L_00424e29: ;
        cpu->last_call_va = 0x00424e29u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424e2eu;
        fn_00424b40(cpu, 0x00424b40u);
        if (__builtin_expect(cpu->eip != 0x00424e2eu, 0)) cpu_run_trampoline(cpu, 0x00424e2eu);
L_00424e2e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4f0480u))));
        if (CC_E(cpu)) {
            goto L_00424e43;
        }
L_00424e36: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(0x1eu);
        cpu->last_call_va = 0x00424e3eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424e43u;
        fn_00428230(cpu, 0x00428230u);
        if (__builtin_expect(cpu->eip != 0x00424e43u, 0)) cpu_run_trampoline(cpu, 0x00424e43u);
L_00424e43: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x426820u));
        if (CC_NE(cpu)) {
            goto L_00424e6f;
        }
L_00424e4b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5a70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0480u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x00424e58u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424e5du;
        fn_00449740(cpu, 0x00449740u);
        if (__builtin_expect(cpu->eip != 0x00424e5du, 0)) cpu_run_trampoline(cpu, 0x00424e5du);
L_00424e5d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00424e6f;
        }
L_00424e61: ;
        cpu->edx = (uint32_t)(0x4c7cf0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00424e68u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424e6du;
        fn_00423ba0(cpu, 0x00423ba0u);
        if (__builtin_expect(cpu->eip != 0x00424e6du, 0)) cpu_run_trampoline(cpu, 0x00424e6du);
L_00424e6d: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
L_00424e6f: ;
        cpu->last_call_va = 0x00424e6fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424e74u;
        fn_004084e0(cpu, 0x004084e0u);
        if (__builtin_expect(cpu->eip != 0x00424e74u, 0)) cpu_run_trampoline(cpu, 0x00424e74u);
L_00424e74: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00424e86;
        }
L_00424e7b: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_00424e86;
        }
L_00424e81: ;
        cpu->last_call_va = 0x00424e81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424e86u;
        fn_00424bd0(cpu, 0x00424bd0u);
        if (__builtin_expect(cpu->eip != 0x00424e86u, 0)) cpu_run_trampoline(cpu, 0x00424e86u);
L_00424e86: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x426820u));
        if (CC_E(cpu)) {
            goto L_00424e9a;
        }
L_00424e8e: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x424ed0u));
        if (CC_NE(cpu)) {
            goto L_00424d2d;
        }
L_00424e9a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00424ea6;
        }
L_00424ea1: ;
        cpu->last_call_va = 0x00424ea1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ea6u;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x00424ea6u, 0)) cpu_run_trampoline(cpu, 0x00424ea6u);
L_00424ea6: ;
        cpu->last_call_va = 0x00424ea6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424eabu;
        fn_00446890(cpu, 0x00446890u);
        if (__builtin_expect(cpu->eip != 0x00424eabu, 0)) cpu_run_trampoline(cpu, 0x00424eabu);
L_00424eab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->last_call_va = 0x00424eaeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424eb3u;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424eb3u, 0)) cpu_run_trampoline(cpu, 0x00424eb3u);
L_00424eb3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->last_call_va = 0x00424eb6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ebbu;
        fn_00408030(cpu, 0x00408030u);
        if (__builtin_expect(cpu->eip != 0x00424ebbu, 0)) cpu_run_trampoline(cpu, 0x00424ebbu);
L_00424ebb: ;
        cpu->last_call_va = 0x00424ebbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ec0u;
        fn_004246f0(cpu, 0x004246f0u);
        if (__builtin_expect(cpu->eip != 0x00424ec0u, 0)) cpu_run_trampoline(cpu, 0x00424ec0u);
L_00424ec0: ;
        cpu->last_call_va = 0x00424ec0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00424ec5u;
        fn_00408510(cpu, 0x00408510u);
        if (__builtin_expect(cpu->eip != 0x00424ec5u, 0)) cpu_run_trampoline(cpu, 0x00424ec5u);
L_00424ec5: ;
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00425d40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00425d40u: goto L_00425d40;
        case 0x00425d4eu: goto L_00425d4e;
        case 0x00425d53u: goto L_00425d53;
        case 0x00425d59u: goto L_00425d59;
        case 0x00425d71u: goto L_00425d71;
        case 0x00425d76u: goto L_00425d76;
        case 0x00425d99u: goto L_00425d99;
        case 0x00425d9eu: goto L_00425d9e;
        case 0x00425dacu: goto L_00425dac;
        case 0x00425dafu: goto L_00425daf;
        case 0x00425dbbu: goto L_00425dbb;
        case 0x00425dc2u: goto L_00425dc2;
        case 0x00425dc8u: goto L_00425dc8;
        default: cpu->eip = entry_eip; return;
    }
L_00425d40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4b2d5cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp16(cpu, CX(cpu), (uint16_t)(0xffffu));
        if (CC_E(cpu)) {
            goto L_00425dc8;
        }
L_00425d4e: ;
        cpu->last_call_va = 0x00425d4eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425d53u;
        fn_00408850(cpu, 0x00408850u);
        if (__builtin_expect(cpu->eip != 0x00425d53u, 0)) cpu_run_trampoline(cpu, 0x00425d53u);
L_00425d53: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00425dc8;
        }
L_00425d59: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x18u)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x3u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x551b20u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00425d9e;
        }
L_00425d71: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00425d9e;
        }
L_00425d76: ;
        cpu->edx = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + 0x551b64u));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)(((cpu->ecx * 8u) + 0x54eed0u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b639cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00425d94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425d99u;
        fn_004911b0(cpu, 0x004911b0u);
        if (__builtin_expect(cpu->eip != 0x00425d99u, 0)) cpu_run_trampoline(cpu, 0x00425d99u);
L_00425d99: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        goto L_00425daf;
L_00425d9e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4e4c30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00425da7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425dacu;
        fn_00491290(cpu, 0x00491290u);
        if (__builtin_expect(cpu->eip != 0x00425dacu, 0)) cpu_run_trampoline(cpu, 0x00425dacu);
L_00425dac: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00425daf: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x20u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425db6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425dbbu;
        fn_00407a20(cpu, 0x00407a20u);
        if (__builtin_expect(cpu->eip != 0x00425dbbu, 0)) cpu_run_trampoline(cpu, 0x00425dbbu);
L_00425dbb: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00425dbdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00425dc2u;
        fn_004088c0(cpu, 0x004088c0u);
        if (__builtin_expect(cpu->eip != 0x00425dc2u, 0)) cpu_run_trampoline(cpu, 0x00425dc2u);
L_00425dc2: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00425d59;
        }
L_00425dc8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00428750(CPU* cpu, uint32_t entry_eip) {
L_00428750: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042aa40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042aa40u: goto L_0042aa40;
        case 0x00472850u: goto L_00472850;
        case 0x0047285fu: goto L_0047285f;
        case 0x00472864u: goto L_00472864;
        case 0x0047286eu: goto L_0047286e;
        case 0x0047288au: goto L_0047288a;
        case 0x00472893u: goto L_00472893;
        case 0x004728a1u: goto L_004728a1;
        case 0x004728a8u: goto L_004728a8;
        case 0x004728b5u: goto L_004728b5;
        case 0x004728c0u: goto L_004728c0;
        case 0x004728c6u: goto L_004728c6;
        case 0x004728cbu: goto L_004728cb;
        case 0x004728d1u: goto L_004728d1;
        case 0x004728d9u: goto L_004728d9;
        case 0x004728deu: goto L_004728de;
        case 0x004728e1u: goto L_004728e1;
        case 0x004728e8u: goto L_004728e8;
        case 0x004728efu: goto L_004728ef;
        case 0x004728f4u: goto L_004728f4;
        case 0x004728feu: goto L_004728fe;
        case 0x00472908u: goto L_00472908;
        default: cpu->eip = entry_eip; return;
    }
L_0042aa40: ;
        { uint32_t _a = (0x4f0698u); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        goto L_00472850;
L_00472850: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00472893;
        }
L_0047285f: ;
        cpu->ecx = (uint32_t)(0x7fffffffu);
L_00472864: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, DL(cpu), (uint8_t)(DL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0047288a;
        }
L_0047286e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x194u)));
        MEM8(cpu, (cpu->eax + 0x2fau)) = (uint8_t)(0x0u);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM8(cpu, (cpu->eax + 0x2fbu)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->eax + 0x194u)) = (uint32_t)(cpu->edx);
L_0047288a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00472864;
        }
L_00472893: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (0x551510u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551510u));
        if (CC_E(cpu)) {
            goto L_00472908;
        }
L_004728a1: ;
        SET_BL(cpu, (uint8_t)(0x26u));
        cpu->edi = (uint32_t)(0x80000000u);
L_004728a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_004728fe;
        }
L_004728b5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xf4u)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004728c6;
        }
L_004728c0: ;
        { uint32_t _a = (cpu->ecx + 0x2fbu); uint8_t _v = op_add8(cpu, MEM8(cpu, _a), (uint8_t)(BL(cpu))); MEM8(cpu, _a) = _v; }
L_004728c6: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004728d1;
        }
L_004728cb: ;
        { uint32_t _a = (cpu->ecx + 0x194u); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->edi)); MEM32(cpu, _a) = _v; }
L_004728d1: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3fu)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x15u)));
        if (CC_E(cpu)) {
            goto L_004728ef;
        }
L_004728d9: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x4u)));
        if (CC_E(cpu)) {
            goto L_004728e8;
        }
L_004728de: ;
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004728fe;
        }
L_004728e1: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x472940u);
        goto L_004728f4;
L_004728e8: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x472920u);
        goto L_004728f4;
L_004728ef: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x472910u);
L_004728f4: ;
        cpu->edx = (uint32_t)(0x80u);
        cpu->last_call_va = 0x004728f9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004728feu;
        fn_0046c630(cpu, 0x0046c630u);
        if (__builtin_expect(cpu->eip != 0x004728feu, 0)) cpu_run_trampoline(cpu, 0x004728feu);
L_004728fe: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x551510u));
        if (CC_NE(cpu)) {
            goto L_004728a8;
        }
L_00472908: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042c820(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042c820u: goto L_0042c820;
        case 0x0042c828u: goto L_0042c828;
        case 0x0042c82du: goto L_0042c82d;
        case 0x0042c837u: goto L_0042c837;
        case 0x0042c83du: goto L_0042c83d;
        default: cpu->eip = entry_eip; return;
    }
L_0042c820: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x1cu))));
        op_test8(cpu, AL(cpu), (uint8_t)(0x57u));
        if (CC_NE(cpu)) {
            goto L_0042c83d;
        }
L_0042c828: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0042c83d;
        }
L_0042c82d: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x100u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0042c83d;
        }
L_0042c837: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0042c83d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042d8b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0042d8b0u: goto L_0042d8b0;
        case 0x0042d8bbu: goto L_0042d8bb;
        default: cpu->eip = entry_eip; return;
    }
L_0042d8b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0b08u)));
        cpu->last_call_va = 0x0042d8b6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0042d8bbu;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x0042d8bbu, 0)) cpu_run_trampoline(cpu, 0x0042d8bbu);
L_0042d8bb: ;
        MEM32(cpu, (0x4f0b08u)) = (uint32_t)(0x0u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0042ea90(CPU* cpu, uint32_t entry_eip) {
L_0042ea90: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x1fu);
        cpu->eip = 0x00404190u; fn_00404190(cpu, 0x00404190u); return;
}

void fn_00430065(CPU* cpu, uint32_t entry_eip) {
L_00430065: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x14u));
          cpu->last_call_va = 0x00430066u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00430069u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00430069u, 0)) cpu_run_trampoline(cpu, 0x00430069u); }
        cpu->eip = 0x00430069u; fn_00430020(cpu, 0x00430069u); return;
}

void fn_00432160(CPU* cpu, uint32_t entry_eip) {
L_00432160: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f10b8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_NE(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00433a60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00433a60u: goto L_00433a60;
        case 0x00433a6fu: goto L_00433a6f;
        case 0x00433a75u: goto L_00433a75;
        case 0x00433ab0u: goto L_00433ab0;
        default: cpu->eip = entry_eip; return;
    }
L_00433a60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4f1274u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00433a75;
        }
L_00433a6f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00433a75: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b7284u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b7288u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b728cu)));
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(AL(cpu))));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4b7290u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x30u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        MEM16(cpu, (cpu->ebp + 0xfffffffcu)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x00433aabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00433ab0u;
        fn_004338a0(cpu, 0x004338a0u);
        if (__builtin_expect(cpu->eip != 0x00433ab0u, 0)) cpu_run_trampoline(cpu, 0x00433ab0u);
L_00433ab0: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00434240(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00434240u: goto L_00434240;
        case 0x00434250u: goto L_00434250;
        case 0x00434289u: goto L_00434289;
        case 0x004342a8u: goto L_004342a8;
        case 0x004342c5u: goto L_004342c5;
        case 0x0043430au: goto L_0043430a;
        case 0x00434327u: goto L_00434327;
        case 0x00434330u: goto L_00434330;
        case 0x00434380u: goto L_00434380;
        case 0x00434391u: goto L_00434391;
        case 0x004343a2u: goto L_004343a2;
        case 0x004343bau: goto L_004343ba;
        case 0x004343c0u: goto L_004343c0;
        case 0x00434415u: goto L_00434415;
        case 0x0043442du: goto L_0043442d;
        case 0x00434446u: goto L_00434446;
        case 0x00434455u: goto L_00434455;
        case 0x0043445bu: goto L_0043445b;
        case 0x00434460u: goto L_00434460;
        case 0x00434466u: goto L_00434466;
        case 0x00434478u: goto L_00434478;
        case 0x0043447cu: goto L_0043447c;
        case 0x00434483u: goto L_00434483;
        case 0x00434487u: goto L_00434487;
        case 0x00434491u: goto L_00434491;
        case 0x00434495u: goto L_00434495;
        case 0x004344a3u: goto L_004344a3;
        case 0x004344b7u: goto L_004344b7;
        default: cpu->eip = entry_eip; return;
    }
L_00434240: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043424bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434250u;
        fn_00402350(cpu, 0x00402350u);
        if (__builtin_expect(cpu->eip != 0x00434250u, 0)) cpu_run_trampoline(cpu, 0x00434250u);
L_00434250: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7fffffeu);
        cpu->edx = (uint32_t)((cpu->eax + 0xfffffe20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8bu);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x152u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x6cu)));
        cpu->last_call_va = 0x00434284u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434289u;
        fn_00402360(cpu, 0x00402360u);
        if (__builtin_expect(cpu->eip != 0x00434289u, 0)) cpu_run_trampoline(cpu, 0x00434289u);
L_00434289: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f5ed4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004342a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004342a8u;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x004342a8u, 0)) cpu_run_trampoline(cpu, 0x004342a8u);
L_004342a8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5ed4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xeu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004342c0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004342c5u;
        fn_00402520(cpu, 0x00402520u);
        if (__builtin_expect(cpu->eip != 0x004342c5u, 0)) cpu_run_trampoline(cpu, 0x004342c5u);
L_004342c5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xfffffd80u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x10u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7ffffffu);
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x190u);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x152u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xc8u)));
        cpu->last_call_va = 0x00434305u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043430au;
        fn_0046fc70(cpu, 0x0046fc70u);
        if (__builtin_expect(cpu->eip != 0x0043430au, 0)) cpu_run_trampoline(cpu, 0x0043430au);
L_0043430a: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xfu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM32(cpu, (0x4f5ed0u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00434322u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434327u;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x00434327u, 0)) cpu_run_trampoline(cpu, 0x00434327u);
L_00434327: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f5e80u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00434391;
        }
L_00434330: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x64u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f5e80u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x1eu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5e80u)));
        cpu->edx = (uint32_t)(0xcu);
        MEM32(cpu, (cpu->ecx + 0x20u)) = (uint32_t)(0x40000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f5e80u)));
        cpu->last_call_va = 0x0043437bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434380u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00434380u, 0)) cpu_run_trampoline(cpu, 0x00434380u);
L_00434380: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f5e80u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
L_00434391: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->esi = (uint32_t)(0x4f5e88u);
        cpu->ebx = (uint32_t)(0x4b6fa2u);
L_004343a2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0590u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4f0420u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(0xeu);
        cpu->last_call_va = 0x004343b5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004343bau;
        fn_0043de10(cpu, 0x0043de10u);
        if (__builtin_expect(cpu->eip != 0x004343bau, 0)) cpu_run_trampoline(cpu, 0x004343bau);
L_004343ba: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043442d;
        }
L_004343c0: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x70u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffd80u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0xfffffffeu))));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x18u)));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->eax + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xfffffe20u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx))));
        cpu->edx = (uint32_t)(op_shr32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        MEM32(cpu, (cpu->ecx + 0x1cu)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(0x40000000u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + 0x2u))));
        cpu->last_call_va = 0x00434410u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434415u;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x00434415u, 0)) cpu_run_trampoline(cpu, 0x00434415u);
L_00434415: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x5cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->last_call_va = 0x00434428u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043442du;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x0043442du, 0)) cpu_run_trampoline(cpu, 0x0043442du);
L_0043442d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x14u)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x4b710au));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_004343a2;
        }
L_00434446: ;
        cpu->eax = (uint32_t)(0x4f5e88u);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(0x4b6fafu);
L_00434455: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi + 0xfffffffeu)), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00434466;
        }
L_0043445b: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi)), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_00434466;
        }
L_00434460: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->edi + 0x2u)), (uint8_t)(0xffu));
        if (CC_NE(cpu)) {
            goto L_004344a3;
        }
L_00434466: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(0x1u);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x18u)));
        cpu->last_call_va = 0x00434473u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434478u;
        fn_00433b80(cpu, 0x00433b80u);
        if (__builtin_expect(cpu->eip != 0x00434478u, 0)) cpu_run_trampoline(cpu, 0x00434478u);
L_00434478: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00434495;
        }
L_0043447c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043447eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434483u;
        fn_00433b80(cpu, 0x00433b80u);
        if (__builtin_expect(cpu->eip != 0x00434483u, 0)) cpu_run_trampoline(cpu, 0x00434483u);
L_00434483: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00434495;
        }
L_00434487: ;
        cpu->ecx = (uint32_t)(0x2u);
        cpu->last_call_va = 0x0043448cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00434491u;
        fn_00433b80(cpu, 0x00433b80u);
        if (__builtin_expect(cpu->eip != 0x00434491u, 0)) cpu_run_trampoline(cpu, 0x00434491u);
L_00434491: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004344a3;
        }
L_00434495: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xfffffff9u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043449eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004344a3u;
        fn_004344c0(cpu, 0x004344c0u);
        if (__builtin_expect(cpu->eip != 0x004344a3u, 0)) cpu_run_trampoline(cpu, 0x004344a3u);
L_004344a3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f5ed0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_00434455;
        }
L_004344b7: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00436be0(CPU* cpu, uint32_t entry_eip) {
L_00436be0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6800u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00438580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00438580u: goto L_00438580;
        case 0x00438588u: goto L_00438588;
        case 0x004385a9u: goto L_004385a9;
        case 0x004385beu: goto L_004385be;
        case 0x004385cdu: goto L_004385cd;
        case 0x004385d8u: goto L_004385d8;
        case 0x004385e2u: goto L_004385e2;
        case 0x004385e8u: goto L_004385e8;
        case 0x004385f2u: goto L_004385f2;
        case 0x00438604u: goto L_00438604;
        case 0x0043860cu: goto L_0043860c;
        case 0x00438612u: goto L_00438612;
        case 0x0043861cu: goto L_0043861c;
        case 0x0043862du: goto L_0043862d;
        case 0x00438632u: goto L_00438632;
        case 0x0043863au: goto L_0043863a;
        case 0x00438641u: goto L_00438641;
        default: cpu->eip = entry_eip; return;
    }
L_00438580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00438583u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438588u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x00438588u, 0)) cpu_run_trampoline(cpu, 0x00438588u);
L_00438588: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x28u);
        op_idiv32(cpu, cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)(((cpu->edx * 8u) + 0x5dcu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x80000000u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004385a4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004385a9u;
        fn_0046e8b0(cpu, 0x0046e8b0u);
        if (__builtin_expect(cpu->eip != 0x004385a9u, 0)) cpu_run_trampoline(cpu, 0x004385a9u);
L_004385a9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_004385d8;
        }
L_004385be: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        op_cmp32(cpu, MEM32(cpu, (0x4dff4cu)), (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_004385d8;
        }
L_004385cd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        MEM32(cpu, (0x4dff44u)) = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(cpu->eax);
L_004385d8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        goto L_004385e2;
L_004385e2: ;
        { uint32_t _t = MEM32(cpu, (0x4ab094u));
          cpu->last_call_va = 0x004385e2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004385e8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004385e8u, 0)) cpu_run_trampoline(cpu, 0x004385e8u); }
L_004385e8: ;
        MEM32(cpu, (0x4f6838u)) = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        goto L_004385f2;
L_004385f2: ;
        MEM32(cpu, (0x4dff40u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5514c8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x5514bcu))));
        if (CC_E(cpu)) {
            goto L_00438612;
        }
L_00438604: ;
        { uint32_t _a = (0x4dff4cu); MEM32(cpu, _a) = op_dec32(cpu, MEM32(cpu, _a)); }
        if (CC_NE(cpu)) {
            goto L_00438612;
        }
L_0043860c: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (0x4dff44u)));
L_00438612: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4dff40u)));
        op_cmp32(cpu, cpu->esp, (uint32_t)(cpu->esp));
        goto L_0043861c;
L_0043861c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x800u);
        cpu->edx = (uint32_t)(0x438500u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x00438628u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043862du;
        fn_0046e730(cpu, 0x0046e730u);
        if (__builtin_expect(cpu->eip != 0x0043862du, 0)) cpu_run_trampoline(cpu, 0x0043862du);
L_0043862d: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        goto L_00438632;
L_00438632: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        cpu->last_call_va = 0x00438635u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043863au;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x0043863au, 0)) cpu_run_trampoline(cpu, 0x0043863au);
L_0043863a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043863cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00438641u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00438641u, 0)) cpu_run_trampoline(cpu, 0x00438641u);
L_00438641: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043b010(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043b010u: goto L_0043b010;
        case 0x0043b05cu: goto L_0043b05c;
        case 0x0043b072u: goto L_0043b072;
        case 0x0043b086u: goto L_0043b086;
        case 0x0043b0a1u: goto L_0043b0a1;
        case 0x0043b0c0u: goto L_0043b0c0;
        case 0x0043b0ccu: goto L_0043b0cc;
        case 0x0043b0d1u: goto L_0043b0d1;
        case 0x0043b0e5u: goto L_0043b0e5;
        case 0x0043b0f1u: goto L_0043b0f1;
        case 0x0043b0f7u: goto L_0043b0f7;
        case 0x0043b10cu: goto L_0043b10c;
        case 0x0043b116u: goto L_0043b116;
        case 0x0043b121u: goto L_0043b121;
        case 0x0043b14eu: goto L_0043b14e;
        case 0x0043b153u: goto L_0043b153;
        case 0x0043b171u: goto L_0043b171;
        case 0x0043b174u: goto L_0043b174;
        case 0x0043b17du: goto L_0043b17d;
        case 0x0043b18au: goto L_0043b18a;
        case 0x0043b19fu: goto L_0043b19f;
        case 0x0043b1abu: goto L_0043b1ab;
        case 0x0043b1c8u: goto L_0043b1c8;
        case 0x0043b1cfu: goto L_0043b1cf;
        case 0x0043b1f3u: goto L_0043b1f3;
        case 0x0043b215u: goto L_0043b215;
        case 0x0043b235u: goto L_0043b235;
        case 0x0043b25fu: goto L_0043b25f;
        case 0x0043b26bu: goto L_0043b26b;
        case 0x0043b285u: goto L_0043b285;
        default: cpu->eip = entry_eip; return;
    }
L_0043b010: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x50u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4b8ae8u)));
        cpu->ecx = (uint32_t)(0x8u);
        cpu->edi = (uint32_t)((cpu->ebp + 0xffffffb0u));
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(DX(cpu));
        op_rep_movsd(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffbcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb8u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xffffffd8u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffdcu)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0043b057u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b05cu;
        fn_00414ae0(cpu, 0x00414ae0u);
        if (__builtin_expect(cpu->eip != 0x0043b05cu, 0)) cpu_run_trampoline(cpu, 0x0043b05cu);
L_0043b05c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb4u)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffd0u)) = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0043b285;
        }
L_0043b072: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb2u)));
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        MEM32(cpu, (cpu->ebp + 0xffffffe0u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
L_0043b086: ;
        cpu->eax = (uint32_t)((cpu->edx + cpu->esi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0043b26b;
        }
L_0043b0a1: ;
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffccu)));
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ebx * 4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(cpu->ebx);
L_0043b0c0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_cmp32(cpu, MEM32(cpu, (cpu->eax)), (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043b235;
        }
L_0043b0cc: ;
        cpu->last_call_va = 0x0043b0ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b0d1u;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0043b0d1u, 0)) cpu_run_trampoline(cpu, 0x0043b0d1u);
L_0043b0d1: ;
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0xau);
        op_idiv32(cpu, cpu->ecx);
        cpu->ebx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b8be8u)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0xffffffffu));
        if (CC_E(cpu)) {
            goto L_0043b116;
        }
L_0043b0e5: ;
        cpu->edx = (uint32_t)(0x43b2b0u);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->last_call_va = 0x0043b0ecu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b0f1u;
        fn_00419700(cpu, 0x00419700u);
        if (__builtin_expect(cpu->eip != 0x0043b0f1u, 0)) cpu_run_trampoline(cpu, 0x0043b0f1u);
L_0043b0f1: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043b116;
        }
L_0043b0f7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->edi + 0x18u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->edi + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043b107u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b10cu;
        fn_0043e560(cpu, 0x0043e560u);
        if (__builtin_expect(cpu->eip != 0x0043b10cu, 0)) cpu_run_trampoline(cpu, 0x0043b10cu);
L_0043b10c: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x70u)));
        { uint32_t _a = (cpu->edi + 0xcu); uint32_t _v = op_or32(cpu, MEM32(cpu, _a), (uint32_t)(0x80000u)); MEM32(cpu, _a) = _v; }
L_0043b116: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        cpu->edi = (uint32_t)(cpu->eax);
        if (CC_LE(cpu)) {
            goto L_0043b14e;
        }
L_0043b121: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x6u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0x3fu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffb0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_neg32(cpu, cpu->edi));
        cpu->last_call_va = 0x0043b149u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b14eu;
        fn_0043ac90(cpu, 0x0043ac90u);
        if (__builtin_expect(cpu->eip != 0x0043b14eu, 0)) cpu_run_trampoline(cpu, 0x0043b14eu);
L_0043b14e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0xfffffff6u));
        if (CC_G(cpu)) {
            goto L_0043b174;
        }
L_0043b153: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f682cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->last_call_va = 0x0043b16cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b171u;
        fn_0043ac20(cpu, 0x0043ac20u);
        if (__builtin_expect(cpu->eip != 0x0043b171u, 0)) cpu_run_trampoline(cpu, 0x0043b171u);
L_0043b171: ;
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xau)));
L_0043b174: ;
        cpu->ebx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(0x4u);
L_0043b17d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->ebx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043b19f;
        }
L_0043b18a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8c10u);
        cpu->edx = (uint32_t)(0x6u);
        cpu->last_call_va = 0x0043b19au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043b19fu;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0043b19fu, 0)) cpu_run_trampoline(cpu, 0x0043b19fu);
L_0043b19f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe4u)));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ebp + 0xffffffe4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0043b17d;
        }
L_0043b1ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + cpu->esi + 0x18u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        { uint32_t _a = (cpu->eax + cpu->esi + 0x1du); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfbu)); MEM8(cpu, _a) = _v; }
        cpu->eax = (uint32_t)((cpu->edi + 0x6u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4u));
        if (CC_A(cpu)) {
            goto L_0043b235;
        }
L_0043b1c8: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x43b290u))) {
            case 0x0043b1cfu: goto L_0043b1cf;
            case 0x0043b1f3u: goto L_0043b1f3;
            case 0x0043b215u: goto L_0043b215;
            case 0x0043b235u: goto L_0043b235;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x43b290u))); return;
        }
L_0043b1cf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM16(cpu, (cpu->ecx + cpu->esi + 0x1cu)) = (uint16_t)(0x1u);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->edx + cpu->esi + 0x20u)) = (uint8_t)(0xfu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->eax + cpu->esi + 0x2au)) = (uint8_t)(0x1u);
        goto L_0043b235;
L_0043b1f3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM16(cpu, (cpu->edx + cpu->esi + 0x1cu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->eax + cpu->esi + 0x20u)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->ecx + cpu->esi + 0x2au)) = (uint8_t)(0x9u);
        goto L_0043b235;
L_0043b215: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM16(cpu, (cpu->edx + cpu->esi + 0x1cu)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->eax + cpu->esi + 0x20u)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        MEM8(cpu, (cpu->ecx + cpu->esi + 0x2au)) = (uint8_t)(0x0u);
L_0043b235: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2cu)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2000u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edi);
        if (CC_L(cpu)) {
            goto L_0043b0c0;
        }
L_0043b25f: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffdcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd4u)));
L_0043b26b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffd0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_L(cpu)) {
            goto L_0043b086;
        }
L_0043b285: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0043c030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043c030u: goto L_0043c030;
        case 0x0043c039u: goto L_0043c039;
        case 0x0043c043u: goto L_0043c043;
        case 0x0043c04cu: goto L_0043c04c;
        case 0x0043c050u: goto L_0043c050;
        case 0x0043c05bu: goto L_0043c05b;
        case 0x0043c062u: goto L_0043c062;
        case 0x0043c069u: goto L_0043c069;
        case 0x0043c076u: goto L_0043c076;
        case 0x0043c07du: goto L_0043c07d;
        default: cpu->eip = entry_eip; return;
    }
L_0043c030: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0043c07d;
        }
L_0043c039: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0043c07d;
        }
L_0043c043: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi)));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(0x0u);
L_0043c04c: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0043c05b;
        }
L_0043c050: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x12u))));
        SET_CL(cpu, (uint8_t)(op_and8(cpu, CL(cpu), (uint8_t)(0x6u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x6u));
        if (CC_NE(cpu)) {
            goto L_0043c062;
        }
L_0043c05b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c05du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c062u;
        fn_00420710(cpu, 0x00420710u);
        if (__builtin_expect(cpu->eip != 0x0043c062u, 0)) cpu_run_trampoline(cpu, 0x0043c062u);
L_0043c062: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0043c064u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c069u;
        fn_0043c010(cpu, 0x0043c010u);
        if (__builtin_expect(cpu->eip != 0x0043c069u, 0)) cpu_run_trampoline(cpu, 0x0043c069u);
L_0043c069: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edi + 0x10u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043c071u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043c076u;
        fn_00420630(cpu, 0x00420630u);
        if (__builtin_expect(cpu->eip != 0x0043c076u, 0)) cpu_run_trampoline(cpu, 0x0043c076u);
L_0043c076: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi + 0x10u)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0043c04c;
        }
L_0043c07d: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043d2f0(CPU* cpu, uint32_t entry_eip) {
L_0043d2f0: ;
        MEM16(cpu, (0x4f69acu)) = (uint16_t)(0xffffu);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0043e5b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043e5b0u: goto L_0043e5b0;
        case 0x0043e5d0u: goto L_0043e5d0;
        case 0x0043e5d6u: goto L_0043e5d6;
        case 0x0043e5e7u: goto L_0043e5e7;
        case 0x0043e5ecu: goto L_0043e5ec;
        case 0x0043e5efu: goto L_0043e5ef;
        case 0x0043e601u: goto L_0043e601;
        default: cpu->eip = entry_eip; return;
    }
L_0043e5b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x4f69c8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + (cpu->eax * 4u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + cpu->edx)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->ecx + 0x54u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043e601;
        }
L_0043e5d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0043e5ef;
        }
L_0043e5d6: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80000000u));
        if (CC_BE(cpu)) {
            goto L_0043e5ec;
        }
L_0043e5e7: ;
        cpu->eax = (uint32_t)(0x80000000u);
L_0043e5ec: ;
        MEM32(cpu, (cpu->ecx + 0x68u)) = (uint32_t)(cpu->eax);
L_0043e5ef: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x54u)));
        MEM32(cpu, (cpu->ecx + 0x6cu)) = (uint32_t)(0xffffffffu);
        MEM32(cpu, (cpu->ecx + 0x58u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0043e5fcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043e601u;
        fn_0043e6f0(cpu, 0x0043e6f0u);
        if (__builtin_expect(cpu->eip != 0x0043e601u, 0)) cpu_run_trampoline(cpu, 0x0043e601u);
L_0043e601: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0043fa80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0043fa80u: goto L_0043fa80;
        case 0x0043fab7u: goto L_0043fab7;
        case 0x0043fac0u: goto L_0043fac0;
        case 0x0043fac7u: goto L_0043fac7;
        case 0x0043fadeu: goto L_0043fade;
        case 0x0043fb0fu: goto L_0043fb0f;
        case 0x0043fb11u: goto L_0043fb11;
        default: cpu->eip = entry_eip; return;
    }
L_0043fa80: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(0xbu);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(0x4f6f00u);
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(0xau);
        cpu->ecx = (uint32_t)(0x280u);
        MEM8(cpu, (0x4f70c8u)) = (uint8_t)(0x0u);
        MEM16(cpu, (0x4f6fd0u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4f6ef4u)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (0x4f6fd8u)) = (uint16_t)(AX(cpu));
        cpu->last_call_va = 0x0043fab2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fab7u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0043fab7u, 0)) cpu_run_trampoline(cpu, 0x0043fab7u);
L_0043fab7: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (0x4f6fb4u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0043fb11;
        }
L_0043fac0: ;
        MEM32(cpu, (0x4f6fb8u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
L_0043fac7: ;
        cpu->edx = (uint32_t)((cpu->eax + cpu->ecx + 0x14u));
        MEM32(cpu, (cpu->eax + cpu->ecx)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6fb4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x14u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x26cu));
        if (CC_L(cpu)) {
            goto L_0043fac7;
        }
L_0043fade: ;
        MEM32(cpu, (cpu->eax + 0x26cu)) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(0x4f6fa0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x43fbb0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(0x43fb20u);
        cpu->ecx = (uint32_t)(0xeu);
        MEM32(cpu, (0x4f6fa0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x4f6fa4u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0043fb0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0043fb0fu;
        fn_00436b20(cpu, 0x00436b20u);
        if (__builtin_expect(cpu->eip != 0x0043fb0fu, 0)) cpu_run_trampoline(cpu, 0x0043fb0fu);
L_0043fb0f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0043fb11: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00441ba0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00441ba0u: goto L_00441ba0;
        case 0x00441bbdu: goto L_00441bbd;
        case 0x00441bc6u: goto L_00441bc6;
        case 0x00441bd0u: goto L_00441bd0;
        case 0x00441bdau: goto L_00441bda;
        case 0x00441be5u: goto L_00441be5;
        case 0x00441be7u: goto L_00441be7;
        case 0x00441bf0u: goto L_00441bf0;
        case 0x00441bf8u: goto L_00441bf8;
        case 0x00441c01u: goto L_00441c01;
        case 0x00441c0bu: goto L_00441c0b;
        case 0x00441c15u: goto L_00441c15;
        case 0x00441c20u: goto L_00441c20;
        case 0x00441c28u: goto L_00441c28;
        case 0x00441c38u: goto L_00441c38;
        case 0x00441c42u: goto L_00441c42;
        default: cpu->eip = entry_eip; return;
    }
L_00441ba0: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00441bf0;
        }
L_00441bbd: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441be7;
        }
L_00441bc6: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x30fu))));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441be7;
        }
L_00441bd0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_00441be7;
        }
L_00441bda: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x30cu))));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->ebx));
        if (CC_LE(cpu)) {
            goto L_00441be7;
        }
L_00441be5: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
L_00441be7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00441bbd;
        }
L_00441bf0: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_00441c42;
        }
L_00441bf8: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x226u)), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441c38;
        }
L_00441c01: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x30fu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00441c38;
        }
L_00441c0b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1fcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00441c38;
        }
L_00441c15: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x94u)), (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_00441c38;
        }
L_00441c20: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x88u));
          cpu->last_call_va = 0x00441c22u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00441c28u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00441c28u, 0)) cpu_run_trampoline(cpu, 0x00441c28u); }
L_00441c28: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4f6fd8u))));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (cpu->eax + 0x94u)))));
L_00441c38: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_00441bf8;
        }
L_00441c42: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00445760(CPU* cpu, uint32_t entry_eip) {
L_00445760: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4f710cu))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x9u));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00446810(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00446810u: goto L_00446810;
        case 0x00446817u: goto L_00446817;
        case 0x00446824u: goto L_00446824;
        case 0x0044683au: goto L_0044683a;
        case 0x0044684fu: goto L_0044684f;
        default: cpu->eip = entry_eip; return;
    }
L_00446810: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00446812u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446817u;
        fn_0044f480(cpu, 0x0044f480u);
        if (__builtin_expect(cpu->eip != 0x00446817u, 0)) cpu_run_trampoline(cpu, 0x00446817u);
L_00446817: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x541060u)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044681fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00446824u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00446824u, 0)) cpu_run_trampoline(cpu, 0x00446824u);
L_00446824: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (0x541060u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x541064u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->last_call_va = 0x00446835u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044683au;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0044683au, 0)) cpu_run_trampoline(cpu, 0x0044683au);
L_0044683a: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x8u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x541064u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x541060u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044684au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044684fu;
        fn_0040a210(cpu, 0x0040a210u);
        if (__builtin_expect(cpu->eip != 0x0044684fu, 0)) cpu_run_trampoline(cpu, 0x0044684fu);
L_0044684f: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00448b10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00448b10u: goto L_00448b10;
        case 0x00448b23u: goto L_00448b23;
        case 0x00448b2bu: goto L_00448b2b;
        case 0x00448b3bu: goto L_00448b3b;
        case 0x00448b46u: goto L_00448b46;
        case 0x00448b51u: goto L_00448b51;
        case 0x00448b5fu: goto L_00448b5f;
        case 0x00448bcau: goto L_00448bca;
        case 0x00448bd1u: goto L_00448bd1;
        default: cpu->eip = entry_eip; return;
    }
L_00448b10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(0x4f7380u);
        cpu->last_call_va = 0x00448b1eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448b23u;
        fn_0044fa80(cpu, 0x0044fa80u);
        if (__builtin_expect(cpu->eip != 0x00448b23u, 0)) cpu_run_trampoline(cpu, 0x00448b23u);
L_00448b23: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00448bd1;
        }
L_00448b2b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f7390u)));
        cpu->ecx = (uint32_t)(0x4f7380u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00448b36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448b3bu;
        fn_0044faf0(cpu, 0x0044faf0u);
        if (__builtin_expect(cpu->eip != 0x00448b3bu, 0)) cpu_run_trampoline(cpu, 0x00448b3bu);
L_00448b3b: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00448b41u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448b46u;
        fn_0044fc50(cpu, 0x0044fc50u);
        if (__builtin_expect(cpu->eip != 0x00448b46u, 0)) cpu_run_trampoline(cpu, 0x00448b46u);
L_00448b46: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp8(cpu, MEM8(cpu, (cpu->esi)), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00448bd1;
        }
L_00448b51: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->ecx = (uint32_t)((cpu->ebx + 0x5u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00448b5au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448b5fu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x00448b5fu, 0)) cpu_run_trampoline(cpu, 0x00448b5fu);
L_00448b5f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(CL(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xfffffff9u)));
        MEM32(cpu, (cpu->ebx + 0x1u)) = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->ebx + 0x5u)) = (uint8_t)(0x35u);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffffeu))));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        SET_AX(cpu, (uint16_t)(op_add16(cpu, AX(cpu), (uint16_t)(0x5u))));
        MEM16(cpu, (cpu->ebx + 0x6u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)((cpu->edi + (cpu->ecx * 8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x7u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->ebx + 0xdu));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x2u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4febe0u)));
        MEM32(cpu, (cpu->ebx + 0x8u)) = (uint32_t)(cpu->edx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xfffffffdu))));
        MEM8(cpu, (cpu->ebx + 0xcu)) = (uint8_t)(CL(cpu));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0xfffffffeu))));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x4f99f8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(0x4f7260u);
        cpu->last_call_va = 0x00448bc5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448bcau;
        fn_0044eea0(cpu, 0x0044eea0u);
        if (__builtin_expect(cpu->eip != 0x00448bcau, 0)) cpu_run_trampoline(cpu, 0x00448bcau);
L_00448bca: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00448bccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00448bd1u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00448bd1u, 0)) cpu_run_trampoline(cpu, 0x00448bd1u);
L_00448bd1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00449fc0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00449fc0u: goto L_00449fc0;
        case 0x00449fe9u: goto L_00449fe9;
        case 0x0044a00fu: goto L_0044a00f;
        case 0x0044a018u: goto L_0044a018;
        case 0x0044a01eu: goto L_0044a01e;
        case 0x0044a026u: goto L_0044a026;
        case 0x0044a04au: goto L_0044a04a;
        case 0x0044a07du: goto L_0044a07d;
        case 0x0044a089u: goto L_0044a089;
        case 0x0044a0bcu: goto L_0044a0bc;
        case 0x0044a0c9u: goto L_0044a0c9;
        case 0x0044a0fcu: goto L_0044a0fc;
        case 0x0044a109u: goto L_0044a109;
        case 0x0044a13cu: goto L_0044a13c;
        case 0x0044a149u: goto L_0044a149;
        case 0x0044a17cu: goto L_0044a17c;
        case 0x0044a187u: goto L_0044a187;
        case 0x0044a1bau: goto L_0044a1ba;
        case 0x0044a1ceu: goto L_0044a1ce;
        case 0x0044a1f9u: goto L_0044a1f9;
        case 0x0044a204u: goto L_0044a204;
        case 0x0044a224u: goto L_0044a224;
        case 0x0044a231u: goto L_0044a231;
        case 0x0044a26au: goto L_0044a26a;
        case 0x0044a273u: goto L_0044a273;
        case 0x0044a28du: goto L_0044a28d;
        case 0x0044a2c3u: goto L_0044a2c3;
        case 0x0044a2d3u: goto L_0044a2d3;
        case 0x0044a309u: goto L_0044a309;
        case 0x0044a319u: goto L_0044a319;
        case 0x0044a34cu: goto L_0044a34c;
        case 0x0044a351u: goto L_0044a351;
        case 0x0044a371u: goto L_0044a371;
        case 0x0044a37eu: goto L_0044a37e;
        case 0x0044a3b7u: goto L_0044a3b7;
        case 0x0044a3c0u: goto L_0044a3c0;
        case 0x0044a3c5u: goto L_0044a3c5;
        case 0x0044a3e5u: goto L_0044a3e5;
        case 0x0044a3f2u: goto L_0044a3f2;
        case 0x0044a42bu: goto L_0044a42b;
        case 0x0044a434u: goto L_0044a434;
        case 0x0044a439u: goto L_0044a439;
        case 0x0044a459u: goto L_0044a459;
        case 0x0044a466u: goto L_0044a466;
        case 0x0044a49fu: goto L_0044a49f;
        case 0x0044a4a8u: goto L_0044a4a8;
        case 0x0044a4adu: goto L_0044a4ad;
        case 0x0044a4cdu: goto L_0044a4cd;
        case 0x0044a4dau: goto L_0044a4da;
        case 0x0044a513u: goto L_0044a513;
        case 0x0044a51cu: goto L_0044a51c;
        case 0x0044a521u: goto L_0044a521;
        case 0x0044a541u: goto L_0044a541;
        case 0x0044a54eu: goto L_0044a54e;
        case 0x0044a587u: goto L_0044a587;
        case 0x0044a590u: goto L_0044a590;
        case 0x0044a5a7u: goto L_0044a5a7;
        case 0x0044a5d4u: goto L_0044a5d4;
        case 0x0044a5ddu: goto L_0044a5dd;
        case 0x0044a60au: goto L_0044a60a;
        case 0x0044a622u: goto L_0044a622;
        case 0x0044a62au: goto L_0044a62a;
        case 0x0044a62fu: goto L_0044a62f;
        case 0x0044a63cu: goto L_0044a63c;
        case 0x0044a64du: goto L_0044a64d;
        case 0x0044a654u: goto L_0044a654;
        default: cpu->eip = entry_eip; return;
    }
L_00449fc0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(0x1u)));
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x529e28u)));
        cpu->eax = (uint32_t)(((cpu->eax * 4u) + 0x529e28u));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0044a64d;
        }
L_00449fe9: ;
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        cpu->edi = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->ecx = (uint32_t)(0x53u);
        cpu->edx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->edx * 8u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->edx * 2u) + 0x52a7e8u));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_repe_cmpsb(cpu);
        if (CC_E(cpu)) {
            goto L_0044a62f;
        }
L_0044a00f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d54u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0044a01e;
        }
L_0044a018: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x28u));
          cpu->last_call_va = 0x0044a01bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a01eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a01eu, 0)) cpu_run_trampoline(cpu, 0x0044a01eu); }
L_0044a01e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        { uint32_t _t = MEM32(cpu, (0x4ab280u));
          cpu->last_call_va = 0x0044a020u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a026u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a026u, 0)) cpu_run_trampoline(cpu, 0x0044a026u); }
L_0044a026: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        MEM8(cpu, (0x529eb8u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x23u))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + 0x52a80bu))));
        if (CC_E(cpu)) {
            goto L_0044a07d;
        }
L_0044a04a: ;
        cpu->edi = (uint32_t)(0x4b95d4u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a07d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x52a7e8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044a0bc;
        }
L_0044a089: ;
        cpu->edi = (uint32_t)(0x4b95b4u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a0bc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x8u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x52a7f0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044a0fc;
        }
L_0044a0c9: ;
        cpu->edi = (uint32_t)(0x4b9594u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a0fc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x4u)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x52a7ecu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044a13c;
        }
L_0044a109: ;
        cpu->edi = (uint32_t)(0x4b9568u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a13c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x52a7f4u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044a17c;
        }
L_0044a149: ;
        cpu->edi = (uint32_t)(0x4b9538u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a17c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0x19u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + 0x52a801u))));
        if (CC_E(cpu)) {
            goto L_0044a1ba;
        }
L_0044a187: ;
        cpu->edi = (uint32_t)(0x4b9518u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a1ba: ;
        cpu->edi = (uint32_t)((cpu->eax + 0x52a804u));
        cpu->ecx = (uint32_t)(0x7u);
        cpu->esi = (uint32_t)((cpu->ebx + 0x1cu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repe_cmpsb(cpu);
        if (CC_E(cpu)) {
            goto L_0044a1f9;
        }
L_0044a1ce: ;
        cpu->edi = (uint32_t)(0x4b94f8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a1f9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab220u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0044a204: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->ecx * 8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edi + 0x10u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->eax * 2u) + 0x52a7f8u))));
        if (CC_E(cpu)) {
            goto L_0044a26a;
        }
L_0044a224: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b94e8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527cd8u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0044a22fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a231u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a231u, 0)) cpu_run_trampoline(cpu, 0x0044a231u); }
L_0044a231: ;
        cpu->edi = (uint32_t)(0x527cd8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a26a: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0044a204;
        }
L_0044a273: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)((cpu->edx + (cpu->ecx * 2u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1au))));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->esi + 0x52a802u))));
        if (CC_E(cpu)) {
            goto L_0044a2c3;
        }
L_0044a28d: ;
        cpu->edi = (uint32_t)(0x4b94d0u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab220u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a2c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1bu))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x52a803u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044a309;
        }
L_0044a2d3: ;
        cpu->edi = (uint32_t)(0x4b94b8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab220u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a309: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x24u))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x52a80cu))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044a34c;
        }
L_0044a319: ;
        cpu->edi = (uint32_t)(0x4b9498u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->ebx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x4ab220u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a34c: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0044a351: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edi + 0x25u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edi * 2u) + 0x52a80du))));
        if (CC_E(cpu)) {
            goto L_0044a3b7;
        }
L_0044a371: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b9484u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527cd8u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0044a37cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a37eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a37eu, 0)) cpu_run_trampoline(cpu, 0x0044a37eu); }
L_0044a37e: ;
        cpu->edi = (uint32_t)(0x527cd8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a3b7: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0044a351;
        }
L_0044a3c0: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0044a3c5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edi + 0x2eu))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edi * 2u) + 0x52a816u))));
        if (CC_E(cpu)) {
            goto L_0044a42b;
        }
L_0044a3e5: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b9470u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527cd8u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0044a3f0u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a3f2u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a3f2u, 0)) cpu_run_trampoline(cpu, 0x0044a3f2u); }
L_0044a3f2: ;
        cpu->edi = (uint32_t)(0x527cd8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a42b: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0044a3c5;
        }
L_0044a434: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0044a439: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edi + 0x37u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edi * 2u) + 0x52a81fu))));
        if (CC_E(cpu)) {
            goto L_0044a49f;
        }
L_0044a459: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b9460u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527cd8u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0044a464u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a466u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a466u, 0)) cpu_run_trampoline(cpu, 0x0044a466u); }
L_0044a466: ;
        cpu->edi = (uint32_t)(0x527cd8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a49f: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0044a439;
        }
L_0044a4a8: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0044a4ad: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edi + 0x40u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edi * 2u) + 0x52a828u))));
        if (CC_E(cpu)) {
            goto L_0044a513;
        }
L_0044a4cd: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b9450u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527cd8u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0044a4d8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a4dau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a4dau, 0)) cpu_run_trampoline(cpu, 0x0044a4dau); }
L_0044a4da: ;
        cpu->edi = (uint32_t)(0x527cd8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a513: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0044a4ad;
        }
L_0044a51c: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
L_0044a521: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + cpu->edi + 0x49u))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(MEM8(cpu, (cpu->eax + (cpu->edi * 2u) + 0x52a831u))));
        if (CC_E(cpu)) {
            goto L_0044a587;
        }
L_0044a541: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b943cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x527cd8u);
        { uint32_t _t = cpu->ebx;
          cpu->last_call_va = 0x0044a54cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a54eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a54eu, 0)) cpu_run_trampoline(cpu, 0x0044a54eu); }
L_0044a54e: ;
        cpu->edi = (uint32_t)(0x527cd8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0044a587: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x9u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        if (CC_L(cpu)) {
            goto L_0044a521;
        }
L_0044a590: ;
        cpu->eax = (uint32_t)((cpu->edx + (cpu->edx * 4u)));
        cpu->ecx = (uint32_t)((cpu->edx + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x52u))));
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u) + 0x52a83au))));
        op_cmp8(cpu, AL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044a5d4;
        }
L_0044a5a7: ;
        cpu->edi = (uint32_t)(0x4b9420u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a5d4: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x529eb8u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044a60a;
        }
L_0044a5dd: ;
        cpu->edi = (uint32_t)(0x4b9404u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)((uint32_t)(~(cpu->ecx)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(0x529eb8u);
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(0xffffffffu)));
        op_repne_scasb(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
L_0044a60a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f0d70u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b8c64u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x529eb8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab218u));
          cpu->last_call_va = 0x0044a61cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a622u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a622u, 0)) cpu_run_trampoline(cpu, 0x0044a622u); }
L_0044a622: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab280u));
          cpu->last_call_va = 0x0044a624u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a62au;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044a62au, 0)) cpu_run_trampoline(cpu, 0x0044a62au); }
L_0044a62a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x52a6bcu)));
L_0044a62f: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3e8u));
        MEM32(cpu, (0x52a6bcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0044a654;
        }
L_0044a63c: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(0x3e8u)));
        MEM32(cpu, (0x52a6bcu)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044a64d: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0044a64fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044a654u;
        fn_00449f70(cpu, 0x00449f70u);
        if (__builtin_expect(cpu->eip != 0x0044a654u, 0)) cpu_run_trampoline(cpu, 0x0044a654u);
L_0044a654: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044b5f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044b5f0u: goto L_0044b5f0;
        case 0x0044b5fau: goto L_0044b5fa;
        case 0x0044b600u: goto L_0044b600;
        default: cpu->eip = entry_eip; return;
    }
L_0044b5f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0x24u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044b600;
        }
L_0044b5fa: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
L_0044b600: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044bf40(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044bf40u: goto L_0044bf40;
        case 0x0044bf6bu: goto L_0044bf6b;
        case 0x0044bf79u: goto L_0044bf79;
        default: cpu->eip = entry_eip; return;
    }
L_0044bf40: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4a9de8u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->fs_base)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044bf66u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bf6bu;
        fn_0044bfa0(cpu, 0x0044bfa0u);
        if (__builtin_expect(cpu->eip != 0x0044bf6bu, 0)) cpu_run_trampoline(cpu, 0x0044bf6bu);
L_0044bf6b: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0xffffffffu);
        cpu->last_call_va = 0x0044bf74u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044bf79u;
        fn_0044fa00(cpu, 0x0044fa00u);
        if (__builtin_expect(cpu->eip != 0x0044bf79u, 0)) cpu_run_trampoline(cpu, 0x0044bf79u);
L_0044bf79: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044cd20(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044cd20u: goto L_0044cd20;
        case 0x0044cd28u: goto L_0044cd28;
        case 0x0044cd2fu: goto L_0044cd2f;
        case 0x0044cd33u: goto L_0044cd33;
        case 0x0044cd3au: goto L_0044cd3a;
        case 0x0044cd4bu: goto L_0044cd4b;
        case 0x0044cd52u: goto L_0044cd52;
        case 0x0044cd59u: goto L_0044cd59;
        case 0x0044cd5du: goto L_0044cd5d;
        case 0x0044cd61u: goto L_0044cd61;
        case 0x0044cd7cu: goto L_0044cd7c;
        case 0x0044cd84u: goto L_0044cd84;
        case 0x0044cd88u: goto L_0044cd88;
        case 0x0044cd8cu: goto L_0044cd8c;
        case 0x0044cd93u: goto L_0044cd93;
        default: cpu->eip = entry_eip; return;
    }
L_0044cd20: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044cd23u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cd28u;
        fn_0044a7c0(cpu, 0x0044a7c0u);
        if (__builtin_expect(cpu->eip != 0x0044cd28u, 0)) cpu_run_trampoline(cpu, 0x0044cd28u);
L_0044cd28: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cd2au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cd2fu;
        fn_0044a890(cpu, 0x0044a890u);
        if (__builtin_expect(cpu->eip != 0x0044cd2fu, 0)) cpu_run_trampoline(cpu, 0x0044cd2fu);
L_0044cd2f: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044cd52;
        }
L_0044cd33: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x8877042eu));
        if (CC_E(cpu)) {
            goto L_0044cd52;
        }
L_0044cd3a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4b96c8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0xa4u));
          cpu->last_call_va = 0x0044cd45u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cd4bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cd4bu, 0)) cpu_run_trampoline(cpu, 0x0044cd4bu); }
L_0044cd4b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044cd52: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cd54u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cd59u;
        fn_0044a800(cpu, 0x0044a800u);
        if (__builtin_expect(cpu->eip != 0x0044cd59u, 0)) cpu_run_trampoline(cpu, 0x0044cd59u);
L_0044cd59: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0044cd61;
        }
L_0044cd5d: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044cd61: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x1c0u));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44cda0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8cu));
          cpu->last_call_va = 0x0044cd76u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cd7cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044cd7cu, 0)) cpu_run_trampoline(cpu, 0x0044cd7cu); }
L_0044cd7c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cd7fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cd84u;
        fn_0044ef50(cpu, 0x0044ef50u);
        if (__builtin_expect(cpu->eip != 0x0044cd84u, 0)) cpu_run_trampoline(cpu, 0x0044cd84u);
L_0044cd84: ;
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_NE(cpu)) {
            goto L_0044cd8c;
        }
L_0044cd88: ;
        SET_AL(cpu, (uint8_t)(0x1u));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0044cd8c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0044cd8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044cd93u;
        fn_0044ce80(cpu, 0x0044ce80u);
        if (__builtin_expect(cpu->eip != 0x0044cd93u, 0)) cpu_run_trampoline(cpu, 0x0044cd93u);
L_0044cd93: ;
        SET_AL(cpu, (uint8_t)(op_xor8(cpu, AL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0044dbe0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044dbe0u: goto L_0044dbe0;
        case 0x0044dbefu: goto L_0044dbef;
        default: cpu->eip = entry_eip; return;
    }
L_0044dbe0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (0x4ab0b4u));
          cpu->last_call_va = 0x0044dbe9u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044dbefu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044dbefu, 0)) cpu_run_trampoline(cpu, 0x0044dbefu); }
L_0044dbef: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_0044e950(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044e950u: goto L_0044e950;
        case 0x0044e95cu: goto L_0044e95c;
        case 0x0044e965u: goto L_0044e965;
        default: cpu->eip = entry_eip; return;
    }
L_0044e950: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0x4u));
          cpu->last_call_va = 0x0044e959u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e95cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0044e95cu, 0)) cpu_run_trampoline(cpu, 0x0044e95cu); }
L_0044e95c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0044e960u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044e965u;
        fn_0044f3d0(cpu, 0x0044f3d0u);
        if (__builtin_expect(cpu->eip != 0x0044e965u, 0)) cpu_run_trampoline(cpu, 0x0044e965u);
L_0044e965: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0044f4f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0044f4f0u: goto L_0044f4f0;
        case 0x0044f4f7u: goto L_0044f4f7;
        case 0x0044f4feu: goto L_0044f4fe;
        case 0x0044f505u: goto L_0044f505;
        case 0x0044f509u: goto L_0044f509;
        case 0x0044f510u: goto L_0044f510;
        case 0x0044f519u: goto L_0044f519;
        case 0x0044f51cu: goto L_0044f51c;
        case 0x0044f537u: goto L_0044f537;
        case 0x0044f53au: goto L_0044f53a;
        default: cpu->eip = entry_eip; return;
    }
L_0044f4f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0044f53a;
        }
L_0044f4f7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0044f51c;
        }
L_0044f4fe: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ecx + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_0044f510;
        }
L_0044f505: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_0044f510;
        }
L_0044f509: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx + 0xffffffffu)) = (uint8_t)(AL(cpu));
        goto L_0044f51c;
L_0044f510: ;
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xfffffffeu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0044f514u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f519u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044f519u, 0)) cpu_run_trampoline(cpu, 0x0044f519u);
L_0044f519: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044f51c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x0044f532u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0044f537u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x0044f537u, 0)) cpu_run_trampoline(cpu, 0x0044f537u);
L_0044f537: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_0044f53a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00450057(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00450057u: goto L_00450057;
        case 0x0045005bu: goto L_0045005b;
        case 0x0045005du: goto L_0045005d;
        case 0x0045006cu: goto L_0045006c;
        default: cpu->eip = entry_eip; return;
    }
L_00450057: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_BE(cpu)) {
            goto L_0045006c;
        }
L_0045005b: ;
        cpu->edx = (uint32_t)(cpu->edi);
L_0045005d: ;
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(BX(cpu));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0045005d;
        }
L_0045006c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->edi);
        MEM16(cpu, (cpu->eax + (cpu->edi * 2u))) = (uint16_t)(0x0u);
        cpu->eip = 0x00450078u; fn_0044ffb0(cpu, 0x00450078u); return;
}

void fn_00451540(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00451540u: goto L_00451540;
        case 0x00451563u: goto L_00451563;
        case 0x00451567u: goto L_00451567;
        case 0x00451569u: goto L_00451569;
        case 0x00451586u: goto L_00451586;
        case 0x00451590u: goto L_00451590;
        case 0x0045159au: goto L_0045159a;
        case 0x004515a4u: goto L_004515a4;
        case 0x004515b1u: goto L_004515b1;
        case 0x004515c6u: goto L_004515c6;
        case 0x004515cau: goto L_004515ca;
        case 0x004515ceu: goto L_004515ce;
        case 0x004515d6u: goto L_004515d6;
        case 0x004515dau: goto L_004515da;
        case 0x004515deu: goto L_004515de;
        case 0x004515e7u: goto L_004515e7;
        case 0x004515ebu: goto L_004515eb;
        case 0x004515efu: goto L_004515ef;
        case 0x004515f1u: goto L_004515f1;
        case 0x004515f6u: goto L_004515f6;
        case 0x0045160du: goto L_0045160d;
        case 0x00451616u: goto L_00451616;
        default: cpu->eip = entry_eip; return;
    }
L_00451540: ;
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x2e8u))));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x2000u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x10u)));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00451569;
        }
L_00451563: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00451569;
        }
L_00451567: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00451569: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        MEM32(cpu, (cpu->ecx + 0x1a0u)) = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(0xffu));
        if (CC_LE(cpu)) {
            goto L_00451590;
        }
L_00451586: ;
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(0xffu);
L_00451590: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_004515a4;
        }
L_0045159a: ;
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(0x0u);
L_004515a4: ;
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x4000u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_00451616;
        }
L_004515b1: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2f7u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xdcu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004515ca;
        }
L_004515c6: ;
        cpu->edi = (uint32_t)(cpu->edx);
        goto L_004515ce;
L_004515ca: ;
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
L_004515ce: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x80u));
        if (CC_LE(cpu)) {
            goto L_004515e7;
        }
L_004515d6: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_004515de;
        }
L_004515da: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)(cpu->eax);
L_004515de: ;
        cpu->eax = (uint32_t)(0xffu);
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        goto L_004515f1;
L_004515e7: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004515ef;
        }
L_004515eb: ;
        cpu->eax = (uint32_t)(cpu->edx);
        goto L_004515f1;
L_004515ef: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
L_004515f1: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x60u));
        if (CC_LE(cpu)) {
            goto L_00451616;
        }
L_004515f6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x19cu)));
        SET_BH(cpu, (uint8_t)(op_or8(cpu, BH(cpu), (uint8_t)(0x20u))));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x80u));
        MEM16(cpu, (cpu->ecx + 0x2e8u)) = (uint16_t)(BX(cpu));
        if (CC_LE(cpu)) {
            goto L_00451616;
        }
L_0045160d: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffau)));
        MEM32(cpu, (cpu->ecx + 0x19cu)) = (uint32_t)(cpu->eax);
L_00451616: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00453050(CPU* cpu, uint32_t entry_eip) {
L_00453050: ;
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x7u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00455f00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00455f00u: goto L_00455f00;
        case 0x00455f0eu: goto L_00455f0e;
        case 0x00455f29u: goto L_00455f29;
        case 0x00455f52u: goto L_00455f52;
        case 0x00455f78u: goto L_00455f78;
        case 0x00455fa5u: goto L_00455fa5;
        case 0x00455fafu: goto L_00455faf;
        case 0x00455fbdu: goto L_00455fbd;
        case 0x00455fbfu: goto L_00455fbf;
        case 0x00455fc4u: goto L_00455fc4;
        case 0x00455fceu: goto L_00455fce;
        case 0x00455fd3u: goto L_00455fd3;
        case 0x00455fecu: goto L_00455fec;
        case 0x00455ffau: goto L_00455ffa;
        case 0x00455ffcu: goto L_00455ffc;
        case 0x00456001u: goto L_00456001;
        case 0x0045600bu: goto L_0045600b;
        case 0x00456010u: goto L_00456010;
        case 0x0045603au: goto L_0045603a;
        case 0x00456041u: goto L_00456041;
        default: cpu->eip = entry_eip; return;
    }
L_00455f00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00455f09u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455f0eu;
        fn_0045f870(cpu, 0x0045f870u);
        if (__builtin_expect(cpu->eip != 0x00455f0eu, 0)) cpu_run_trampoline(cpu, 0x00455f0eu);
L_00455f0e: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xc000u);
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455f24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455f29u;
        fn_0046b900(cpu, 0x0046b900u);
        if (__builtin_expect(cpu->eip != 0x00455f29u, 0)) cpu_run_trampoline(cpu, 0x00455f29u);
L_00455f29: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x00455f4du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455f52u;
        fn_0046c920(cpu, 0x0046c920u);
        if (__builtin_expect(cpu->eip != 0x00455f52u, 0)) cpu_run_trampoline(cpu, 0x00455f52u);
L_00455f52: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffffcu));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00455f73u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455f78u;
        fn_0046b700(cpu, 0x0046b700u);
        if (__builtin_expect(cpu->eip != 0x00455f78u, 0)) cpu_run_trampoline(cpu, 0x00455f78u);
L_00455f78: ;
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
        cpu->last_call_va = 0x00455fa0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455fa5u;
        fn_0042c8a0(cpu, 0x0042c8a0u);
        if (__builtin_expect(cpu->eip != 0x00455fa5u, 0)) cpu_run_trampoline(cpu, 0x00455fa5u);
L_00455fa5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00455fbf;
        }
L_00455faf: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455fb8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455fbdu;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00455fbdu, 0)) cpu_run_trampoline(cpu, 0x00455fbdu);
L_00455fbd: ;
        goto L_00455fd3;
L_00455fbf: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00455fce;
        }
L_00455fc4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00455fd3;
        }
L_00455fce: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00455fd3: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffcu))));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00455ffc;
        }
L_00455fec: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00455ff5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00455ffau;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00455ffau, 0)) cpu_run_trampoline(cpu, 0x00455ffau);
L_00455ffa: ;
        goto L_00456010;
L_00455ffc: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0045600b;
        }
L_00456001: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00456010;
        }
L_0045600b: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00456010: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0xfffffff8u))));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        SET_AH(cpu, (uint8_t)(op_and8(cpu, AH(cpu), (uint8_t)(0x3fu))));
        cpu->edx = (uint32_t)(0x456050u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00456035u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045603au;
        fn_004673a0(cpu, 0x004673a0u);
        if (__builtin_expect(cpu->eip != 0x0045603au, 0)) cpu_run_trampoline(cpu, 0x0045603au);
L_0045603a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0045603cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00456041u;
        fn_00454f80(cpu, 0x00454f80u);
        if (__builtin_expect(cpu->eip != 0x00456041u, 0)) cpu_run_trampoline(cpu, 0x00456041u);
L_00456041: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00457790(CPU* cpu, uint32_t entry_eip) {
L_00457790: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 20u; cpu->eip = _ra; return; }
}

void fn_004596f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004596f0u: goto L_004596f0;
        case 0x0045970eu: goto L_0045970e;
        case 0x0045971bu: goto L_0045971b;
        case 0x00459775u: goto L_00459775;
        case 0x0045977au: goto L_0045977a;
        case 0x00459840u: goto L_00459840;
        case 0x00459843u: goto L_00459843;
        case 0x0045984bu: goto L_0045984b;
        case 0x0045989du: goto L_0045989d;
        case 0x004598acu: goto L_004598ac;
        case 0x004598afu: goto L_004598af;
        case 0x0045997au: goto L_0045997a;
        case 0x0045997du: goto L_0045997d;
        case 0x00459984u: goto L_00459984;
        case 0x004599c3u: goto L_004599c3;
        default: cpu->eip = entry_eip; return;
    }
L_004596f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x14u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->eax)))));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->ecx);
        if (CC_LE(cpu)) {
            goto L_0045997d;
        }
L_0045970e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_0045989d;
        }
L_0045971b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(SI(cpu)))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        cpu->ecx = (uint32_t)(op_inc32(cpu, cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_00459843;
        }
L_00459775: ;
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
L_0045977a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        { uint32_t _a = (cpu->edx); MEM32(cpu, _a) = op_inc32(cpu, MEM32(cpu, _a)); }
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->ebx * 2u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ecx)))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0045977a;
        }
L_00459840: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_00459843: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0045997d;
        }
L_0045984b: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + (cpu->eax * 2u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(SI(cpu)))));
        MEM16(cpu, (cpu->eax)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
        goto L_0045997d;
L_0045989d: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        goto L_004598af;
L_004598ac: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
L_004598af: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ebx * 2u)))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)((cpu->esi + cpu->ecx));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        SET_BX(cpu, (uint16_t)((uint32_t)(MEM8(cpu, (cpu->ebx)))));
        MEM16(cpu, (cpu->ebp + 0xfffffff0u)) = (uint16_t)(BX(cpu));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x54ebf4u))));
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->ebx);
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->esi * 2u) + 0x54cbe8u))));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebx + (cpu->esi * 2u)))));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->esi)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004598ac;
        }
L_0045997a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
L_0045997d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004599c3;
        }
L_00459984: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xcu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ebx = (uint32_t)(op_and32(cpu, cpu->ebx, (uint32_t)(0xfu)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + (cpu->ebx * 2u)))));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi))));
        cpu->ebx = (uint32_t)((cpu->eax + cpu->ecx));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4bb980u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x54ebf4u))));
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x54cbe8u))));
        SET_CX(cpu, (uint16_t)(op_or16(cpu, CX(cpu), (uint16_t)(BX(cpu)))));
        MEM16(cpu, (cpu->esi)) = (uint16_t)(CX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->eax);
L_004599c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->edx)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 12u; cpu->eip = _ra; return; }
}

void fn_0045d3b0(CPU* cpu, uint32_t entry_eip) {
L_0045d3b0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x9u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x542900u)));
        MEM32(cpu, (cpu->eax + 0x38u)) = (uint32_t)(cpu->edx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045ea60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0045ea60u: goto L_0045ea60;
        case 0x0045ea68u: goto L_0045ea68;
        case 0x0045ea6du: goto L_0045ea6d;
        case 0x0045ea7du: goto L_0045ea7d;
        case 0x0045ea8au: goto L_0045ea8a;
        case 0x0045eac0u: goto L_0045eac0;
        case 0x0045eac3u: goto L_0045eac3;
        case 0x0045eac9u: goto L_0045eac9;
        default: cpu->eip = entry_eip; return;
    }
L_0045ea60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->esi));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_0045eac9;
        }
L_0045ea68: ;
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x1cu)), (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045eac9;
        }
L_0045ea6d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x20u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + 0x212u))));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0045eac9;
        }
L_0045ea7d: ;
        MEM32(cpu, (cpu->ecx + 0x1ecu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x24u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_0045eac3;
        }
L_0045ea8a: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->eax);
        SET_DI(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1ecu)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        MEM32(cpu, (cpu->eax + 0x1ecu)) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x58u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(0xbu);
        cpu->last_call_va = 0x0045eabbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0045eac0u;
        fn_0043cc90(cpu, 0x0043cc90u);
        if (__builtin_expect(cpu->eip != 0x0045eac0u, 0)) cpu_run_trampoline(cpu, 0x0045eac0u);
L_0045eac0: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0045eac3: ;
        MEM32(cpu, (cpu->edx + 0x1cu)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->edx + 0x20u)) = (uint32_t)(cpu->esi);
L_0045eac9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0045f8d0(CPU* cpu, uint32_t entry_eip) {
L_0045f8d0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x4u)));
        MEM32(cpu, (0x54ebfcu)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (0x54ebf8u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00460730(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00460730u: goto L_00460730;
        case 0x0046073fu: goto L_0046073f;
        case 0x00460748u: goto L_00460748;
        case 0x00460754u: goto L_00460754;
        case 0x00460760u: goto L_00460760;
        case 0x0046076du: goto L_0046076d;
        default: cpu->eip = entry_eip; return;
    }
L_00460730: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (0x54cba8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54cba8u));
        if (CC_E(cpu)) {
            goto L_0046076d;
        }
L_0046073f: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x10u))));
        cpu->last_call_va = 0x00460743u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460748u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00460748u, 0)) cpu_run_trampoline(cpu, 0x00460748u);
L_00460748: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x20u))));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046074fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460754u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00460754u, 0)) cpu_run_trampoline(cpu, 0x00460754u);
L_00460754: ;
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x24u))));
        MEM32(cpu, (cpu->esi + 0x1cu)) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0046075bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00460760u;
        fn_004601e0(cpu, 0x004601e0u);
        if (__builtin_expect(cpu->eip != 0x00460760u, 0)) cpu_run_trampoline(cpu, 0x00460760u);
L_00460760: ;
        MEM32(cpu, (cpu->esi + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esi)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x54cba8u));
        if (CC_NE(cpu)) {
            goto L_0046073f;
        }
L_0046076d: ;
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00463390(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00463390u: goto L_00463390;
        case 0x004633a6u: goto L_004633a6;
        case 0x004633abu: goto L_004633ab;
        case 0x004633b2u: goto L_004633b2;
        default: cpu->eip = entry_eip; return;
    }
L_00463390: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x55u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x38u)));
        op_test8(cpu, MEM8(cpu, (cpu->ecx + 0x89u)), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004633b2;
        }
L_004633a6: ;
        cpu->last_call_va = 0x004633a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004633abu;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x004633abu, 0)) cpu_run_trampoline(cpu, 0x004633abu);
L_004633ab: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004633adu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004633b2u;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x004633b2u, 0)) cpu_run_trampoline(cpu, 0x004633b2u);
L_004633b2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00464090(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00464090u: goto L_00464090;
        case 0x004640c9u: goto L_004640c9;
        case 0x004640ceu: goto L_004640ce;
        case 0x004640d6u: goto L_004640d6;
        case 0x004640f0u: goto L_004640f0;
        case 0x004640f9u: goto L_004640f9;
        case 0x00464106u: goto L_00464106;
        case 0x0046410cu: goto L_0046410c;
        case 0x0046411bu: goto L_0046411b;
        case 0x0046412au: goto L_0046412a;
        case 0x0046412eu: goto L_0046412e;
        case 0x00464139u: goto L_00464139;
        case 0x0046414cu: goto L_0046414c;
        case 0x00464152u: goto L_00464152;
        case 0x00464161u: goto L_00464161;
        case 0x0046416fu: goto L_0046416f;
        case 0x00464171u: goto L_00464171;
        case 0x004641a5u: goto L_004641a5;
        case 0x004641d5u: goto L_004641d5;
        default: cpu->eip = entry_eip; return;
    }
L_00464090: ;
        cpu->eax = (uint32_t)(0x54eca8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54ececu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (0x54ecf0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bbeccu)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x54ee48u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54ee38u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54eca8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004641d5;
        }
L_004640c9: ;
        cpu->last_call_va = 0x004640c9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004640ceu;
        fn_004641e0(cpu, 0x004641e0u);
        if (__builtin_expect(cpu->eip != 0x004640ceu, 0)) cpu_run_trampoline(cpu, 0x004640ceu);
L_004640ce: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004641d5;
        }
L_004640d6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bbec8u)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x3u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x004640ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004640f0u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x004640f0u, 0)) cpu_run_trampoline(cpu, 0x004640f0u);
L_004640f0: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x54ee2cu)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0046411b;
        }
L_004640f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004641d5;
        }
L_00464106: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->edx + 0x8u));
          cpu->last_call_va = 0x00464109u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046410cu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0046410cu, 0)) cpu_run_trampoline(cpu, 0x0046410cu); }
L_0046410c: ;
        MEM32(cpu, (0x54eca4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046411b: ;
        cpu->edx = (uint32_t)(0x10u);
        cpu->ecx = (uint32_t)(0x54ee08u);
        cpu->last_call_va = 0x00464125u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046412au;
        fn_004653e0(cpu, 0x004653e0u);
        if (__builtin_expect(cpu->eip != 0x0046412au, 0)) cpu_run_trampoline(cpu, 0x0046412au);
L_0046412a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00464161;
        }
L_0046412e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee2cu)));
        cpu->last_call_va = 0x00464134u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464139u;
        fn_0043b700(cpu, 0x0043b700u);
        if (__builtin_expect(cpu->eip != 0x00464139u, 0)) cpu_run_trampoline(cpu, 0x00464139u);
L_00464139: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54eca4u)));
        MEM32(cpu, (0x54ee2cu)) = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_004641d5;
        }
L_0046414c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        { uint32_t _t = MEM32(cpu, (cpu->ecx + 0x8u));
          cpu->last_call_va = 0x0046414fu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00464152u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00464152u, 0)) cpu_run_trampoline(cpu, 0x00464152u); }
L_00464152: ;
        MEM32(cpu, (0x54eca4u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00464161: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bbec8u)));
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->edx = (uint32_t)((cpu->eax + 0xffffffffu));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_004641a5;
        }
L_0046416f: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
L_00464171: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ee2cu)));
        cpu->ecx = (uint32_t)(0x57u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->edx)));
        op_rep_stosd(cpu);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ee2cu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->edx + 0x15cu));
        MEM32(cpu, (cpu->eax + cpu->edx + 0x44u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4bbec8u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0x15cu)));
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        op_cmp32(cpu, cpu->esi, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00464171;
        }
L_004641a5: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ee2cu)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(0x3u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->ecx + (cpu->eax * 4u) + 0xfffffee8u)) = (uint32_t)(cpu->ebx);
        cpu->edx = (uint32_t)(MEM32(cpu, (0x54ee2cu)));
        MEM32(cpu, (0x54ee28u)) = (uint32_t)(cpu->edx);
        MEM32(cpu, (0x54ee48u)) = (uint32_t)(0x1u);
L_004641d5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00465580(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00465580u: goto L_00465580;
        case 0x0046559bu: goto L_0046559b;
        case 0x004655a2u: goto L_004655a2;
        case 0x004655a5u: goto L_004655a5;
        case 0x004655b1u: goto L_004655b1;
        case 0x004655bbu: goto L_004655bb;
        default: cpu->eip = entry_eip; return;
    }
L_00465580: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)((cpu->edi + (cpu->edi * 2u)));
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        cpu->last_call_va = 0x00465596u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046559bu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0046559bu, 0)) cpu_run_trampoline(cpu, 0x0046559bu);
L_0046559b: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_004655a5;
        }
L_004655a2: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004655a5: ;
        cpu->edx = (uint32_t)((cpu->edi + 0xffffffffu));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->esi);
        if (CC_BE(cpu)) {
            goto L_004655bb;
        }
L_004655b1: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0x3cu));
        cpu->edx = (uint32_t)(op_dec32(cpu, cpu->edx));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(cpu->ecx);
        if (CC_NE(cpu)) {
            goto L_004655b1;
        }
L_004655bb: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xcu)) = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004669b0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004669b0u: goto L_004669b0;
        case 0x004669c4u: goto L_004669c4;
        case 0x004669d5u: goto L_004669d5;
        case 0x004669fdu: goto L_004669fd;
        case 0x00466a01u: goto L_00466a01;
        case 0x00466a0bu: goto L_00466a0b;
        case 0x00466a17u: goto L_00466a17;
        case 0x00466a2au: goto L_00466a2a;
        case 0x00466a2fu: goto L_00466a2f;
        case 0x00466a60u: goto L_00466a60;
        case 0x00466a80u: goto L_00466a80;
        case 0x00466a84u: goto L_00466a84;
        case 0x00466a88u: goto L_00466a88;
        case 0x00466aa2u: goto L_00466aa2;
        case 0x00466aa6u: goto L_00466aa6;
        case 0x00466ab6u: goto L_00466ab6;
        case 0x00466abdu: goto L_00466abd;
        case 0x00466ac5u: goto L_00466ac5;
        case 0x00466ac9u: goto L_00466ac9;
        case 0x00466accu: goto L_00466acc;
        case 0x00466ad7u: goto L_00466ad7;
        case 0x00466adeu: goto L_00466ade;
        case 0x00466ae4u: goto L_00466ae4;
        case 0x00466aebu: goto L_00466aeb;
        case 0x00466af3u: goto L_00466af3;
        case 0x00466af7u: goto L_00466af7;
        case 0x00466afau: goto L_00466afa;
        case 0x00466affu: goto L_00466aff;
        case 0x00466b06u: goto L_00466b06;
        case 0x00466b0du: goto L_00466b0d;
        case 0x00466b14u: goto L_00466b14;
        case 0x00466b18u: goto L_00466b18;
        case 0x00466b22u: goto L_00466b22;
        case 0x00466b30u: goto L_00466b30;
        case 0x00466b32u: goto L_00466b32;
        case 0x00466b37u: goto L_00466b37;
        case 0x00466b41u: goto L_00466b41;
        case 0x00466b46u: goto L_00466b46;
        case 0x00466b64u: goto L_00466b64;
        case 0x00466b72u: goto L_00466b72;
        case 0x00466b74u: goto L_00466b74;
        case 0x00466b79u: goto L_00466b79;
        case 0x00466b83u: goto L_00466b83;
        case 0x00466b88u: goto L_00466b88;
        case 0x00466ba8u: goto L_00466ba8;
        case 0x00466bacu: goto L_00466bac;
        case 0x00466bb0u: goto L_00466bb0;
        case 0x00466bb8u: goto L_00466bb8;
        case 0x00466bc8u: goto L_00466bc8;
        case 0x00466bd3u: goto L_00466bd3;
        case 0x00466bdcu: goto L_00466bdc;
        case 0x00466be6u: goto L_00466be6;
        case 0x00466bf4u: goto L_00466bf4;
        case 0x00466bf6u: goto L_00466bf6;
        case 0x00466bfbu: goto L_00466bfb;
        case 0x00466c05u: goto L_00466c05;
        case 0x00466c0au: goto L_00466c0a;
        case 0x00466c22u: goto L_00466c22;
        case 0x00466c2au: goto L_00466c2a;
        case 0x00466c3au: goto L_00466c3a;
        case 0x00466c45u: goto L_00466c45;
        case 0x00466c4eu: goto L_00466c4e;
        case 0x00466c58u: goto L_00466c58;
        case 0x00466c66u: goto L_00466c66;
        case 0x00466c68u: goto L_00466c68;
        case 0x00466c6du: goto L_00466c6d;
        case 0x00466c77u: goto L_00466c77;
        case 0x00466c7cu: goto L_00466c7c;
        case 0x00466c96u: goto L_00466c96;
        default: cpu->eip = entry_eip; return;
    }
L_004669b0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466bac;
        }
L_004669c4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004669fd;
        }
L_004669d5: ;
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
            goto L_00466bac;
        }
L_004669fd: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00466a2a;
        }
L_00466a01: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00466a2a;
        }
L_00466a0b: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00466a2a;
        }
L_00466a17: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00466bac;
        }
L_00466a2a: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00466a60;
        }
L_00466a2f: ;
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
            goto L_00466bac;
        }
L_00466a60: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edi = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00466a84;
        }
L_00466a80: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_00466a88;
L_00466a84: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_00466a88: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_00466aa6;
        }
L_00466aa2: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_00466aa6: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0xe4u))));
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00466ac9;
        }
L_00466ab6: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00466ac5;
        }
L_00466abd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x2cu)));
        goto L_00466acc;
L_00466ac5: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00466acc;
L_00466ac9: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00466acc: ;
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffff0u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xa0u));
        if (CC_GE(cpu)) {
            goto L_00466ade;
        }
L_00466ad7: ;
        cpu->edi = (uint32_t)(0xau);
        goto L_00466aff;
L_00466ade: ;
        op_cmp16(cpu, AX(cpu), (uint16_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00466af7;
        }
L_00466ae4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00466af3;
        }
L_00466aeb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        goto L_00466afa;
L_00466af3: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        goto L_00466afa;
L_00466af7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x24u)));
L_00466afa: ;
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        cpu->edi = (uint32_t)(cpu->edx);
L_00466aff: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00466b01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466b06u;
        fn_00445350(cpu, 0x00445350u);
        if (__builtin_expect(cpu->eip != 0x00466b06u, 0)) cpu_run_trampoline(cpu, 0x00466b06u);
L_00466b06: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_00466b18;
        }
L_00466b0d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466b0fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466b14u;
        fn_00468af0(cpu, 0x00468af0u);
        if (__builtin_expect(cpu->eip != 0x00466b14u, 0)) cpu_run_trampoline(cpu, 0x00466b14u);
L_00466b14: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466b18: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00466b32;
        }
L_00466b22: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466b2bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466b30u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00466b30u, 0)) cpu_run_trampoline(cpu, 0x00466b30u);
L_00466b30: ;
        goto L_00466b46;
L_00466b32: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466b41;
        }
L_00466b37: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00466b46;
        }
L_00466b41: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00466b46: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x13cu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00466b74;
        }
L_00466b64: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466b6du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466b72u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00466b72u, 0)) cpu_run_trampoline(cpu, 0x00466b72u);
L_00466b72: ;
        goto L_00466b88;
L_00466b74: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466b83;
        }
L_00466b79: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00466b88;
        }
L_00466b83: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00466b88: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x140u)));
        cpu->edx = (uint32_t)(0x466ca0u);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0xffffe000u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466ba3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466ba8u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00466ba8u, 0)) cpu_run_trampoline(cpu, 0x00466ba8u);
L_00466ba8: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00466bac: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00466bb8;
        }
L_00466bb0: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        goto L_00466bdc;
L_00466bb8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00466bd3;
        }
L_00466bc8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        goto L_00466bdc;
L_00466bd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_00466bdc: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00466bf6;
        }
L_00466be6: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466befu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466bf4u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00466bf4u, 0)) cpu_run_trampoline(cpu, 0x00466bf4u);
L_00466bf4: ;
        goto L_00466c0a;
L_00466bf6: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466c05;
        }
L_00466bfb: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00466c0a;
        }
L_00466c05: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00466c0a: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x174u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00466c2a;
        }
L_00466c22: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x17cu)));
        goto L_00466c4e;
L_00466c2a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x178u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00466c45;
        }
L_00466c3a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_00466c4e;
L_00466c45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_00466c4e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00466c68;
        }
L_00466c58: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00466c61u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466c66u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00466c66u, 0)) cpu_run_trampoline(cpu, 0x00466c66u);
L_00466c66: ;
        goto L_00466c7c;
L_00466c68: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00466c77;
        }
L_00466c6d: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00466c7c;
        }
L_00466c77: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00466c7c: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edx = (uint32_t)(0x466ca0u);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00466c91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00466c96u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00466c96u, 0)) cpu_run_trampoline(cpu, 0x00466c96u);
L_00466c96: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046a3e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046a3e0u: goto L_0046a3e0;
        case 0x0046a429u: goto L_0046a429;
        case 0x0046a438u: goto L_0046a438;
        case 0x0046a44au: goto L_0046a44a;
        case 0x0046a44fu: goto L_0046a44f;
        case 0x0046a47eu: goto L_0046a47e;
        case 0x0046a483u: goto L_0046a483;
        case 0x0046a495u: goto L_0046a495;
        case 0x0046a49eu: goto L_0046a49e;
        case 0x0046a4cdu: goto L_0046a4cd;
        case 0x0046a4d2u: goto L_0046a4d2;
        case 0x0046a4e3u: goto L_0046a4e3;
        case 0x0046a4efu: goto L_0046a4ef;
        case 0x0046a4f8u: goto L_0046a4f8;
        default: cpu->eip = entry_eip; return;
    }
L_0046a3e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4f06c4u)))));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->ebx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0046a424u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a429u;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x0046a429u, 0)) cpu_run_trampoline(cpu, 0x0046a429u);
L_0046a429: ;
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x0u);
        cpu->edi = (uint32_t)(0x4f06a0u);
L_0046a438: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->last_call_va = 0x0046a445u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a44au;
        fn_0042cea0(cpu, 0x0042cea0u);
        if (__builtin_expect(cpu->eip != 0x0046a44au, 0)) cpu_run_trampoline(cpu, 0x0046a44au);
L_0046a44a: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u))));
        if (CC_GE(cpu)) {
            goto L_0046a483;
        }
L_0046a44f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b64b8u))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->eax + 0x4b64b0u))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a479u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a47eu;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046a47eu, 0)) cpu_run_trampoline(cpu, 0x0046a47eu);
L_0046a47e: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046a4f8;
        }
L_0046a483: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x4u)));
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x4f06c0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_L(cpu)) {
            goto L_0046a438;
        }
L_0046a495: ;
        cpu->edi = (uint32_t)(op_xor32(cpu, cpu->edi, (uint32_t)(cpu->edi)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x4f06a0u);
L_0046a49e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u))));
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->edx * 4u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0046a4c8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046a4cdu;
        fn_00468cd0(cpu, 0x00468cd0u);
        if (__builtin_expect(cpu->eip != 0x0046a4cdu, 0)) cpu_run_trampoline(cpu, 0x0046a4cdu);
L_0046a4cd: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_0046a4ef;
        }
L_0046a4d2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x4f06c0u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        if (CC_L(cpu)) {
            goto L_0046a49e;
        }
L_0046a4e3: ;
        cpu->eax = (uint32_t)(0x8u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a4ef: ;
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046a4f8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046cd00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046cd00u: goto L_0046cd00;
        case 0x0046cd17u: goto L_0046cd17;
        case 0x0046cd22u: goto L_0046cd22;
        case 0x0046cd24u: goto L_0046cd24;
        case 0x0046cd28u: goto L_0046cd28;
        case 0x0046cd4eu: goto L_0046cd4e;
        default: cpu->eip = entry_eip; return;
    }
L_0046cd00: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->ecx + 0x2fcu))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->esi * 8u) + 0x554b24u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cd22;
        }
L_0046cd17: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax)));
        MEM32(cpu, ((cpu->esi * 8u) + 0x554b24u)) = (uint32_t)(cpu->edi);
        goto L_0046cd24;
L_0046cd22: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0046cd24: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046cd4e;
        }
L_0046cd28: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x124u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x124u)));
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax + 0x4u)) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ecx)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->eax + 0x8u)) = (uint32_t)(cpu->edx);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x212u))));
        MEM16(cpu, (cpu->eax + 0xcu)) = (uint16_t)(CX(cpu));
L_0046cd4e: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0046e280(CPU* cpu, uint32_t entry_eip) {
L_0046e280: ;
        MEM32(cpu, (cpu->ecx + 0x1b0u)) = (uint32_t)(0x5u);
        cpu->edx = (uint32_t)(0x46e2a0u);
        cpu->eip = 0x004817b0u; fn_004817b0(cpu, 0x004817b0u); return;
}

void fn_0046f200(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0046f200u: goto L_0046f200;
        case 0x0046f208u: goto L_0046f208;
        case 0x0046f20du: goto L_0046f20d;
        case 0x0046f211u: goto L_0046f211;
        case 0x0046f21du: goto L_0046f21d;
        default: cpu->eip = entry_eip; return;
    }
L_0046f200: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0046f203u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f208u;
        fn_004045f0(cpu, 0x004045f0u);
        if (__builtin_expect(cpu->eip != 0x0046f208u, 0)) cpu_run_trampoline(cpu, 0x0046f208u);
L_0046f208: ;
        cpu->last_call_va = 0x0046f208u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0046f20du;
        fn_00433ae0(cpu, 0x00433ae0u);
        if (__builtin_expect(cpu->eip != 0x0046f20du, 0)) cpu_run_trampoline(cpu, 0x0046f20du);
L_0046f20d: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0046f21d;
        }
L_0046f211: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f1d0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0046f21d: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x46f1a0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00470160(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00470160u: goto L_00470160;
        case 0x00470186u: goto L_00470186;
        case 0x004701a0u: goto L_004701a0;
        case 0x004701a7u: goto L_004701a7;
        case 0x004701acu: goto L_004701ac;
        case 0x004701c9u: goto L_004701c9;
        default: cpu->eip = entry_eip; return;
    }
L_00470160: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->ebp + 0x8u))));
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(DX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(0x10u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(0x5u)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(0x4u)));
        cpu->edi = (uint32_t)(op_sub32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->ebp + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        cpu->ebx = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0x8u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_004701a7;
        }
L_00470186: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x551508u)));
        cpu->edx = (uint32_t)(0x4u);
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x2u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047019bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004701a0u;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x004701a0u, 0)) cpu_run_trampoline(cpu, 0x004701a0u);
L_004701a0: ;
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->ebp + 0xfffffffeu))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
L_004701a7: ;
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_E(cpu)) {
            goto L_004701c9;
        }
L_004701ac: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x551508u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->esi)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + 0x3u))));
        cpu->edx = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x004701c4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004701c9u;
        fn_004025e0(cpu, 0x004025e0u);
        if (__builtin_expect(cpu->eip != 0x004701c9u, 0)) cpu_run_trampoline(cpu, 0x004701c9u);
L_004701c9: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 8u; cpu->eip = _ra; return; }
}

void fn_00471840(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00471840u: goto L_00471840;
        case 0x00471849u: goto L_00471849;
        case 0x00471860u: goto L_00471860;
        default: cpu->eip = entry_eip; return;
    }
L_00471840: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00471860;
        }
L_00471849: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x28u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f6828u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x2cu)));
        MEM32(cpu, (cpu->edx + 0x2cu)) = (uint32_t)(cpu->eax);
L_00471860: ;
        MEM32(cpu, (cpu->edx + 0x30u)) = (uint32_t)(0xfffffu);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f6840u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->ecx);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00472730(CPU* cpu, uint32_t entry_eip) {
L_00472730: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4b66b0u)));
        MEM32(cpu, (cpu->edx + 0x24u)) = (uint32_t)(cpu->eax);
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00473720(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00473720u: goto L_00473720;
        case 0x00473728u: goto L_00473728;
        case 0x00473735u: goto L_00473735;
        case 0x00473744u: goto L_00473744;
        case 0x0047374bu: goto L_0047374b;
        case 0x00473752u: goto L_00473752;
        case 0x00473759u: goto L_00473759;
        case 0x00473760u: goto L_00473760;
        case 0x00473767u: goto L_00473767;
        case 0x0047376eu: goto L_0047376e;
        default: cpu->eip = entry_eip; return;
    }
L_00473720: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00473723u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00473728u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00473728u, 0)) cpu_run_trampoline(cpu, 0x00473728u);
L_00473728: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1bu));
        if (CC_A(cpu)) {
            goto L_0047376e;
        }
L_00473735: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x4737a0u))));
        switch (MEM32(cpu, ((cpu->ecx * 4u) + 0x473778u))) {
            case 0x00473744u: goto L_00473744;
            case 0x0047374bu: goto L_0047374b;
            case 0x00473752u: goto L_00473752;
            case 0x00473759u: goto L_00473759;
            case 0x00473760u: goto L_00473760;
            case 0x00473767u: goto L_00473767;
            case 0x0047376eu: goto L_0047376e;
            case 0x00498dc3u: cpu->eip = 0x00498dc3u; fn_00411d90(cpu, 0x00498dc3u); return;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->ecx * 4u) + 0x473778u))); return;
        }
L_00473744: ;
        cpu->eax = (uint32_t)(0x473b20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047374b: ;
        cpu->eax = (uint32_t)(0x4740b0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473752: ;
        cpu->eax = (uint32_t)(0x4740e0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473759: ;
        cpu->eax = (uint32_t)(0x473db0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473760: ;
        cpu->eax = (uint32_t)(0x473a50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00473767: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047376e: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00475440(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00475440u: goto L_00475440;
        case 0x00475448u: goto L_00475448;
        case 0x00475453u: goto L_00475453;
        case 0x0047545du: goto L_0047545d;
        case 0x00475462u: goto L_00475462;
        case 0x0047546cu: goto L_0047546c;
        case 0x00475476u: goto L_00475476;
        case 0x0047547bu: goto L_0047547b;
        case 0x00475485u: goto L_00475485;
        case 0x0047548du: goto L_0047548d;
        case 0x00475494u: goto L_00475494;
        default: cpu->eip = entry_eip; return;
    }
L_00475440: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00475443u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475448u;
        fn_0046aa30(cpu, 0x0046aa30u);
        if (__builtin_expect(cpu->eip != 0x00475448u, 0)) cpu_run_trampoline(cpu, 0x00475448u);
L_00475448: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->last_call_va = 0x0047544eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475453u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00475453u, 0)) cpu_run_trampoline(cpu, 0x00475453u);
L_00475453: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047546c;
        }
L_0047545d: ;
        cpu->last_call_va = 0x0047545du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475462u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00475462u, 0)) cpu_run_trampoline(cpu, 0x00475462u);
L_00475462: ;
        MEM32(cpu, (cpu->esi + 0xc8u)) = (uint32_t)(0x0u);
L_0047546c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xccu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00475485;
        }
L_00475476: ;
        cpu->last_call_va = 0x00475476u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047547bu;
        fn_0043e160(cpu, 0x0043e160u);
        if (__builtin_expect(cpu->eip != 0x0047547bu, 0)) cpu_run_trampoline(cpu, 0x0047547bu);
L_0047547b: ;
        MEM32(cpu, (cpu->esi + 0xccu)) = (uint32_t)(0x0u);
L_00475485: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->last_call_va = 0x00475488u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047548du;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x0047548du, 0)) cpu_run_trampoline(cpu, 0x0047548du);
L_0047548d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047548fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00475494u;
        fn_0047cf30(cpu, 0x0047cf30u);
        if (__builtin_expect(cpu->eip != 0x00475494u, 0)) cpu_run_trampoline(cpu, 0x00475494u);
L_00475494: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047ba10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047ba10u: goto L_0047ba10;
        case 0x0047ba29u: goto L_0047ba29;
        case 0x0047ba33u: goto L_0047ba33;
        case 0x0047ba39u: goto L_0047ba39;
        case 0x0047ba43u: goto L_0047ba43;
        case 0x0047ba4bu: goto L_0047ba4b;
        case 0x0047ba4fu: goto L_0047ba4f;
        case 0x0047ba59u: goto L_0047ba59;
        case 0x0047ba63u: goto L_0047ba63;
        case 0x0047ba69u: goto L_0047ba69;
        case 0x0047ba8eu: goto L_0047ba8e;
        case 0x0047ba9bu: goto L_0047ba9b;
        case 0x0047baa4u: goto L_0047baa4;
        case 0x0047baaeu: goto L_0047baae;
        case 0x0047bab9u: goto L_0047bab9;
        case 0x0047bac0u: goto L_0047bac0;
        case 0x0047bac4u: goto L_0047bac4;
        case 0x0047bad1u: goto L_0047bad1;
        case 0x0047badau: goto L_0047bada;
        case 0x0047baeeu: goto L_0047baee;
        case 0x0047bb09u: goto L_0047bb09;
        case 0x0047bb0du: goto L_0047bb0d;
        case 0x0047bb1au: goto L_0047bb1a;
        case 0x0047bb23u: goto L_0047bb23;
        case 0x0047bb2cu: goto L_0047bb2c;
        case 0x0047bb39u: goto L_0047bb39;
        case 0x0047bb46u: goto L_0047bb46;
        case 0x0047bb4au: goto L_0047bb4a;
        case 0x0047bb57u: goto L_0047bb57;
        case 0x0047bb60u: goto L_0047bb60;
        case 0x0047bb92u: goto L_0047bb92;
        case 0x0047bba0u: goto L_0047bba0;
        case 0x0047bbaeu: goto L_0047bbae;
        case 0x0047bbb0u: goto L_0047bbb0;
        case 0x0047bbbfu: goto L_0047bbbf;
        case 0x0047bbc1u: goto L_0047bbc1;
        case 0x0047bc12u: goto L_0047bc12;
        case 0x0047bc1bu: goto L_0047bc1b;
        case 0x0047bc24u: goto L_0047bc24;
        case 0x0047bc2du: goto L_0047bc2d;
        case 0x0047bc34u: goto L_0047bc34;
        case 0x0047bc3du: goto L_0047bc3d;
        case 0x0047bc46u: goto L_0047bc46;
        case 0x0047bc5cu: goto L_0047bc5c;
        case 0x0047bc65u: goto L_0047bc65;
        case 0x0047bc6eu: goto L_0047bc6e;
        case 0x0047bc90u: goto L_0047bc90;
        case 0x0047bc99u: goto L_0047bc99;
        case 0x0047bca2u: goto L_0047bca2;
        case 0x0047bcbau: goto L_0047bcba;
        case 0x0047bcc8u: goto L_0047bcc8;
        case 0x0047bcd0u: goto L_0047bcd0;
        case 0x0047bcd6u: goto L_0047bcd6;
        case 0x0047bce2u: goto L_0047bce2;
        case 0x0047bceeu: goto L_0047bcee;
        case 0x0047bcfau: goto L_0047bcfa;
        case 0x0047bd06u: goto L_0047bd06;
        case 0x0047bd12u: goto L_0047bd12;
        case 0x0047bd20u: goto L_0047bd20;
        case 0x0047bd2au: goto L_0047bd2a;
        case 0x0047bd34u: goto L_0047bd34;
        case 0x0047bd3eu: goto L_0047bd3e;
        case 0x0047bd4du: goto L_0047bd4d;
        case 0x0047bd54u: goto L_0047bd54;
        case 0x0047bd72u: goto L_0047bd72;
        case 0x0047bd77u: goto L_0047bd77;
        case 0x0047bd81u: goto L_0047bd81;
        case 0x0047bd8cu: goto L_0047bd8c;
        case 0x0047bd93u: goto L_0047bd93;
        case 0x0047bd9du: goto L_0047bd9d;
        case 0x0047bda8u: goto L_0047bda8;
        case 0x0047bdafu: goto L_0047bdaf;
        case 0x0047bdb9u: goto L_0047bdb9;
        case 0x0047bdc4u: goto L_0047bdc4;
        case 0x0047bdcbu: goto L_0047bdcb;
        case 0x0047bdd9u: goto L_0047bdd9;
        case 0x0047bddfu: goto L_0047bddf;
        case 0x0047bde9u: goto L_0047bde9;
        case 0x0047bdf8u: goto L_0047bdf8;
        case 0x0047be02u: goto L_0047be02;
        case 0x0047be0du: goto L_0047be0d;
        case 0x0047be14u: goto L_0047be14;
        case 0x0047be1eu: goto L_0047be1e;
        case 0x0047be29u: goto L_0047be29;
        case 0x0047be30u: goto L_0047be30;
        case 0x0047be3au: goto L_0047be3a;
        case 0x0047be45u: goto L_0047be45;
        case 0x0047be4cu: goto L_0047be4c;
        case 0x0047be5bu: goto L_0047be5b;
        case 0x0047be61u: goto L_0047be61;
        case 0x0047be6du: goto L_0047be6d;
        case 0x0047be73u: goto L_0047be73;
        case 0x0047be7du: goto L_0047be7d;
        case 0x0047be88u: goto L_0047be88;
        case 0x0047be8fu: goto L_0047be8f;
        case 0x0047be99u: goto L_0047be99;
        case 0x0047bea4u: goto L_0047bea4;
        case 0x0047beabu: goto L_0047beab;
        case 0x0047beb5u: goto L_0047beb5;
        case 0x0047bec0u: goto L_0047bec0;
        case 0x0047bec7u: goto L_0047bec7;
        case 0x0047bed5u: goto L_0047bed5;
        case 0x0047bed8u: goto L_0047bed8;
        case 0x0047bee0u: goto L_0047bee0;
        case 0x0047beecu: goto L_0047beec;
        case 0x0047bef6u: goto L_0047bef6;
        case 0x0047bf01u: goto L_0047bf01;
        case 0x0047bf08u: goto L_0047bf08;
        case 0x0047bf12u: goto L_0047bf12;
        case 0x0047bf1du: goto L_0047bf1d;
        case 0x0047bf24u: goto L_0047bf24;
        case 0x0047bf2eu: goto L_0047bf2e;
        case 0x0047bf39u: goto L_0047bf39;
        case 0x0047bf40u: goto L_0047bf40;
        case 0x0047bf4fu: goto L_0047bf4f;
        case 0x0047bf6au: goto L_0047bf6a;
        case 0x0047bf6fu: goto L_0047bf6f;
        case 0x0047bf79u: goto L_0047bf79;
        case 0x0047bf84u: goto L_0047bf84;
        case 0x0047bf8bu: goto L_0047bf8b;
        case 0x0047bf95u: goto L_0047bf95;
        case 0x0047bfa0u: goto L_0047bfa0;
        case 0x0047bfa7u: goto L_0047bfa7;
        case 0x0047bfb1u: goto L_0047bfb1;
        case 0x0047bfbcu: goto L_0047bfbc;
        case 0x0047bfc3u: goto L_0047bfc3;
        case 0x0047bfd1u: goto L_0047bfd1;
        case 0x0047bfe3u: goto L_0047bfe3;
        case 0x0047bff1u: goto L_0047bff1;
        case 0x0047bffbu: goto L_0047bffb;
        case 0x0047c006u: goto L_0047c006;
        case 0x0047c00du: goto L_0047c00d;
        case 0x0047c017u: goto L_0047c017;
        case 0x0047c022u: goto L_0047c022;
        case 0x0047c029u: goto L_0047c029;
        case 0x0047c033u: goto L_0047c033;
        case 0x0047c03eu: goto L_0047c03e;
        case 0x0047c045u: goto L_0047c045;
        case 0x0047c054u: goto L_0047c054;
        case 0x0047c06fu: goto L_0047c06f;
        case 0x0047c072u: goto L_0047c072;
        case 0x0047c07cu: goto L_0047c07c;
        case 0x0047c087u: goto L_0047c087;
        case 0x0047c08eu: goto L_0047c08e;
        case 0x0047c098u: goto L_0047c098;
        case 0x0047c0a3u: goto L_0047c0a3;
        case 0x0047c0aau: goto L_0047c0aa;
        case 0x0047c0b4u: goto L_0047c0b4;
        case 0x0047c0bfu: goto L_0047c0bf;
        case 0x0047c0c6u: goto L_0047c0c6;
        case 0x0047c0d4u: goto L_0047c0d4;
        case 0x0047c0d7u: goto L_0047c0d7;
        case 0x0047c0e9u: goto L_0047c0e9;
        case 0x0047c0f5u: goto L_0047c0f5;
        case 0x0047c0ffu: goto L_0047c0ff;
        case 0x0047c10au: goto L_0047c10a;
        case 0x0047c111u: goto L_0047c111;
        case 0x0047c11bu: goto L_0047c11b;
        case 0x0047c126u: goto L_0047c126;
        case 0x0047c12du: goto L_0047c12d;
        case 0x0047c137u: goto L_0047c137;
        case 0x0047c142u: goto L_0047c142;
        case 0x0047c149u: goto L_0047c149;
        case 0x0047c158u: goto L_0047c158;
        case 0x0047c165u: goto L_0047c165;
        case 0x0047c170u: goto L_0047c170;
        case 0x0047c177u: goto L_0047c177;
        case 0x0047c181u: goto L_0047c181;
        case 0x0047c18cu: goto L_0047c18c;
        case 0x0047c193u: goto L_0047c193;
        case 0x0047c19du: goto L_0047c19d;
        case 0x0047c1a8u: goto L_0047c1a8;
        case 0x0047c1afu: goto L_0047c1af;
        case 0x0047c1c5u: goto L_0047c1c5;
        case 0x0047c1d0u: goto L_0047c1d0;
        case 0x0047c1d7u: goto L_0047c1d7;
        case 0x0047c1e1u: goto L_0047c1e1;
        case 0x0047c1ecu: goto L_0047c1ec;
        case 0x0047c1f3u: goto L_0047c1f3;
        case 0x0047c1fdu: goto L_0047c1fd;
        case 0x0047c208u: goto L_0047c208;
        case 0x0047c20fu: goto L_0047c20f;
        case 0x0047c222u: goto L_0047c222;
        case 0x0047c22du: goto L_0047c22d;
        case 0x0047c234u: goto L_0047c234;
        case 0x0047c23eu: goto L_0047c23e;
        case 0x0047c249u: goto L_0047c249;
        case 0x0047c250u: goto L_0047c250;
        case 0x0047c25au: goto L_0047c25a;
        case 0x0047c265u: goto L_0047c265;
        case 0x0047c26cu: goto L_0047c26c;
        case 0x0047c282u: goto L_0047c282;
        case 0x0047c28du: goto L_0047c28d;
        case 0x0047c294u: goto L_0047c294;
        case 0x0047c29eu: goto L_0047c29e;
        case 0x0047c2a9u: goto L_0047c2a9;
        case 0x0047c2b0u: goto L_0047c2b0;
        case 0x0047c2bau: goto L_0047c2ba;
        case 0x0047c2c5u: goto L_0047c2c5;
        case 0x0047c2ccu: goto L_0047c2cc;
        case 0x0047c2eau: goto L_0047c2ea;
        case 0x0047c30cu: goto L_0047c30c;
        default: cpu->eip = entry_eip; return;
    }
L_0047ba10: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x108u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0047ba33;
        }
L_0047ba29: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047ba39;
L_0047ba33: ;
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047ba39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047ba4b;
        }
L_0047ba43: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047ba4f;
L_0047ba4b: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047ba4f: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0047ba63;
        }
L_0047ba59: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047ba69;
L_0047ba63: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047ba69: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM16(cpu, (0x5528e8u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5528e8u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)(op_or32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        MEM32(cpu, (0x551e70u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_0047ba9b;
        }
L_0047ba8e: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x7c00u);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047baa4;
L_0047ba9b: ;
        cpu->edx = (uint32_t)(0x7c00u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047baa4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bab9;
        }
L_0047baae: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x3e0u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047bac0;
L_0047bab9: ;
        cpu->esi = (uint32_t)(0x3e0u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047bac0: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0047bad1;
        }
L_0047bac4: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0x1fu);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047bada;
L_0047bad1: ;
        cpu->eax = (uint32_t)(0x1fu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047bada: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(0x5528f2u);
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        MEM16(cpu, (0x5529e4u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(0x551b88u);
L_0047baee: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x5cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x551e68u));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->edx * 2u) + 0x4b9828u))));
        MEM16(cpu, (cpu->ecx + 0xfffffffeu)) = (uint16_t)(DX(cpu));
        if (CC_L(cpu)) {
            goto L_0047baee;
        }
L_0047bb09: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_GE(cpu)) {
            goto L_0047bb1a;
        }
L_0047bb0d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(0x7c00u);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047bb23;
L_0047bb1a: ;
        cpu->edx = (uint32_t)(0x7c00u);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047bb23: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0047bb39;
        }
L_0047bb2c: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esi = (uint32_t)(0x1e0u);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047bb46;
L_0047bb39: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        cpu->esi = (uint32_t)(0x1e0u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047bb46: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_GE(cpu)) {
            goto L_0047bb57;
        }
L_0047bb4a: ;
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(0xfu);
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047bb60;
L_0047bb57: ;
        cpu->eax = (uint32_t)(0xfu);
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047bb60: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f0690u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (0x5529f4u)) = (uint16_t)(AX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        cpu->edi = (uint32_t)((cpu->ecx + cpu->ecx + 0xfffffff8u));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)((cpu->eax + cpu->eax + 0xfffffff8u));
        MEM32(cpu, (0x552a14u)) = (uint32_t)(cpu->edi);
        MEM32(cpu, (0x552a20u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x551e78u);
L_0047bb92: ;
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x552558u));
        if (CC_B(cpu)) {
            goto L_0047bb92;
        }
L_0047bba0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552558u)));
        cpu->esi = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(op_imul32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_LE(cpu)) {
            goto L_0047bbb0;
        }
L_0047bbae: ;
        cpu->edx = (uint32_t)(cpu->eax);
L_0047bbb0: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5528e0u)));
        MEM32(cpu, (0x5529dcu)) = (uint32_t)(cpu->edx);
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_0047bbc1;
        }
L_0047bbbf: ;
        cpu->eax = (uint32_t)(cpu->edi);
L_0047bbc1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (0x552568u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (0x551e68u)) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        MEM32(cpu, (0x5529ecu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e5838u)));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        MEM32(cpu, (0x552560u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(((cpu->eax * 4u) + 0x10u));
        MEM32(cpu, (0x551e6cu)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0047bc0du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bc12u;
        fn_0045c070(cpu, 0x0045c070u);
        if (__builtin_expect(cpu->eip != 0x0047bc12u, 0)) cpu_run_trampoline(cpu, 0x0047bc12u);
L_0047bc12: ;
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047bc16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bc1bu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047bc1bu, 0)) cpu_run_trampoline(cpu, 0x0047bc1bu);
L_0047bc1b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x552db0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047bc2d;
        }
L_0047bc24: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047bc2d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0047bc2fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bc34u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047bc34u, 0)) cpu_run_trampoline(cpu, 0x0047bc34u);
L_0047bc34: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x552db4u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047bc46;
        }
L_0047bc3d: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047bc46: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(MEM32(cpu, (0x5529dcu)))));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0047bc57u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bc5cu;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047bc5cu, 0)) cpu_run_trampoline(cpu, 0x0047bc5cu);
L_0047bc5c: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x552da0u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047bc6e;
        }
L_0047bc65: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047bc6e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->edx = (uint32_t)((cpu->eax + (cpu->ecx * 4u) + 0x14u));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        MEM32(cpu, (0x55255cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffe0u));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0047bc8bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bc90u;
        fn_0043b620(cpu, 0x0043b620u);
        if (__builtin_expect(cpu->eip != 0x0047bc90u, 0)) cpu_run_trampoline(cpu, 0x0047bc90u);
L_0047bc90: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM32(cpu, (0x552db8u)) = (uint32_t)(cpu->eax);
        if (CC_NE(cpu)) {
            goto L_0047bca2;
        }
L_0047bc99: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0047bca2: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (0x552da0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffef8u));
        MEM32(cpu, (cpu->ebp + 0xfffffff0u)) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0047bcb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bcbau;
        fn_004336e0(cpu, 0x004336e0u);
        if (__builtin_expect(cpu->eip != 0x0047bcbau, 0)) cpu_run_trampoline(cpu, 0x0047bcbau);
L_0047bcba: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffef8u));
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff98u));
        cpu->last_call_va = 0x0047bcc3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bcc8u;
        fn_00490ff0(cpu, 0x00490ff0u);
        if (__builtin_expect(cpu->eip != 0x0047bcc8u, 0)) cpu_run_trampoline(cpu, 0x0047bcc8u);
L_0047bcc8: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffff98u));
        cpu->last_call_va = 0x0047bccbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bcd0u;
        fn_0041d4a0(cpu, 0x0041d4a0u);
        if (__builtin_expect(cpu->eip != 0x0047bcd0u, 0)) cpu_run_trampoline(cpu, 0x0047bcd0u);
L_0047bcd0: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_0047bd54;
        }
L_0047bcd6: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->edx = (uint32_t)((cpu->ebp + 0xffffffecu));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047bcddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bce2u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0047bce2u, 0)) cpu_run_trampoline(cpu, 0x0047bce2u);
L_0047bce2: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff8u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0047bce9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bceeu;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0047bceeu, 0)) cpu_run_trampoline(cpu, 0x0047bceeu);
L_0047bcee: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff4u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->last_call_va = 0x0047bcf5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bcfau;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0047bcfau, 0)) cpu_run_trampoline(cpu, 0x0047bcfau);
L_0047bcfa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552a20u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047bd4d;
        }
L_0047bd06: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x552a14u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0047bd4d;
        }
L_0047bd12: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047bd1bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bd20u;
        fn_0041d5a0(cpu, 0x0041d5a0u);
        if (__builtin_expect(cpu->eip != 0x0047bd20u, 0)) cpu_run_trampoline(cpu, 0x0047bd20u);
L_0047bd20: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047bd3e;
        }
L_0047bd2a: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_0047bd3e;
        }
L_0047bd34: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0047bd4d;
        }
L_0047bd3e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db0u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x1u)));
        cpu->last_call_va = 0x0047bd48u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bd4du;
        fn_0045f6e0(cpu, 0x0045f6e0u);
        if (__builtin_expect(cpu->eip != 0x0047bd4du, 0)) cpu_run_trampoline(cpu, 0x0047bd4du);
L_0047bd4d: ;
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0047bd4fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047bd54u;
        fn_0041d650(cpu, 0x0041d650u);
        if (__builtin_expect(cpu->eip != 0x0047bd54u, 0)) cpu_run_trampoline(cpu, 0x0047bd54u);
L_0047bd54: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->ebx);
        if (CC_LE(cpu)) {
            goto L_0047bddf;
        }
L_0047bd72: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->ebx = (uint32_t)((cpu->edx + 0xfffffffeu));
L_0047bd77: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bd8c;
        }
L_0047bd81: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047bd93;
L_0047bd8c: ;
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047bd93: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bda8;
        }
L_0047bd9d: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047bdaf;
L_0047bda8: ;
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047bdaf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bdc4;
        }
L_0047bdb9: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047bdcb;
L_0047bdc4: ;
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047bdcb: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        if (CC_NE(cpu)) {
            goto L_0047bd77;
        }
L_0047bdd9: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0047bddf: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edi = (uint32_t)(cpu->ebx);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        if (CC_LE(cpu)) {
            goto L_0047be61;
        }
L_0047bde9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->ebx = (uint32_t)((cpu->edx + 0xfffffffeu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0047bdf8: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047be0d;
        }
L_0047be02: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047be14;
L_0047be0d: ;
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047be14: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047be29;
        }
L_0047be1e: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047be30;
L_0047be29: ;
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047be30: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047be45;
        }
L_0047be3a: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047be4c;
L_0047be45: ;
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047be4c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0047bdf8;
        }
L_0047be5b: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0047be61: ;
        cpu->edi = (uint32_t)((cpu->ebx + (cpu->eax * 2u) + 0x2u));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edi);
        if (CC_LE(cpu)) {
            goto L_0047bed8;
        }
L_0047be6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffffffdu));
L_0047be73: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047be88;
        }
L_0047be7d: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047be8f;
L_0047be88: ;
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047be8f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bea4;
        }
L_0047be99: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047beab;
L_0047bea4: ;
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047beab: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bec0;
        }
L_0047beb5: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047bec7;
L_0047bec0: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047bec7: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        if (CC_NE(cpu)) {
            goto L_0047be73;
        }
L_0047bed5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
L_0047bed8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_LE(cpu)) {
            goto L_0047bf4f;
        }
L_0047bee0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffffffdu));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
L_0047beec: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bf01;
        }
L_0047bef6: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047bf08;
L_0047bf01: ;
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047bf08: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bf1d;
        }
L_0047bf12: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047bf24;
L_0047bf1d: ;
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047bf24: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bf39;
        }
L_0047bf2e: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047bf40;
L_0047bf39: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047bf40: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0047beec;
        }
L_0047bf4f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)((cpu->ecx + 0xffffffffu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2u));
        MEM32(cpu, (cpu->ebp + 0xffffffecu)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->edx + (cpu->eax * 2u) + 0x2u));
        if (CC_LE(cpu)) {
            goto L_0047bfd1;
        }
L_0047bf6a: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffffffeu));
L_0047bf6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bf84;
        }
L_0047bf79: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047bf8b;
L_0047bf84: ;
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047bf8b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bfa0;
        }
L_0047bf95: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047bfa7;
L_0047bfa0: ;
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047bfa7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047bfbc;
        }
L_0047bfb1: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047bfc3;
L_0047bfbc: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047bfc3: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        if (CC_NE(cpu)) {
            goto L_0047bf6f;
        }
L_0047bfd1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->edx * 4u) + 0xfffffffeu));
        if (CC_LE(cpu)) {
            goto L_0047c054;
        }
L_0047bfe3: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ecx = (uint32_t)((cpu->eax + cpu->eax));
        cpu->ebx = (uint32_t)((cpu->edx + 0xfffffffeu));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ecx);
L_0047bff1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c006;
        }
L_0047bffb: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047c00d;
L_0047c006: ;
        cpu->esi = (uint32_t)(0x2800u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047c00d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c022;
        }
L_0047c017: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047c029;
L_0047c022: ;
        cpu->edx = (uint32_t)(0x140u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047c029: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c03e;
        }
L_0047c033: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047c045;
L_0047c03e: ;
        cpu->eax = (uint32_t)(0xau);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047c045: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0047bff1;
        }
L_0047c054: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0xfffffffeu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xffffffe8u)) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->ecx + (cpu->eax * 2u) + 0x4u));
        if (CC_LE(cpu)) {
            goto L_0047c0d7;
        }
L_0047c06f: ;
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0xfffffffdu)));
L_0047c072: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c087;
        }
L_0047c07c: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047c08e;
L_0047c087: ;
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047c08e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c0a3;
        }
L_0047c098: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047c0aa;
L_0047c0a3: ;
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047c0aa: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c0bf;
        }
L_0047c0b4: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047c0c6;
L_0047c0bf: ;
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047c0c6: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0x2u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        MEM16(cpu, (cpu->edi + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        if (CC_NE(cpu)) {
            goto L_0047c072;
        }
L_0047c0d4: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
L_0047c0d7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->edx = (uint32_t)((cpu->ebx + (cpu->ebx * 2u)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->edx * 2u) + 0xfffffffcu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_LE(cpu)) {
            goto L_0047c158;
        }
L_0047c0e9: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ebx = (uint32_t)((cpu->eax + 0xfffffffdu));
        cpu->edx = (uint32_t)((cpu->ecx + cpu->ecx));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
L_0047c0f5: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c10a;
        }
L_0047c0ff: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047c111;
L_0047c10a: ;
        cpu->esi = (uint32_t)(0x7000u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047c111: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c126;
        }
L_0047c11b: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047c12d;
L_0047c126: ;
        cpu->edx = (uint32_t)(0x380u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047c12d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c142;
        }
L_0047c137: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047c149;
L_0047c142: ;
        cpu->eax = (uint32_t)(0x1cu);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047c149: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(AX(cpu));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->ecx)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0047c0f5;
        }
L_0047c158: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c170;
        }
L_0047c165: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047c177;
L_0047c170: ;
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047c177: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c18c;
        }
L_0047c181: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047c193;
L_0047c18c: ;
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047c193: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c1a8;
        }
L_0047c19d: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047c1af;
L_0047c1a8: ;
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047c1af: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi + (cpu->ebx * 2u) + 0xfffffffeu)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c1d0;
        }
L_0047c1c5: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047c1d7;
L_0047c1d0: ;
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047c1d7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c1ec;
        }
L_0047c1e1: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047c1f3;
L_0047c1ec: ;
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047c1f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c208;
        }
L_0047c1fd: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047c20f;
L_0047c208: ;
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047c20f: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi + (cpu->ebx * 4u) + 0xfffffffcu)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c22d;
        }
L_0047c222: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047c234;
L_0047c22d: ;
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047c234: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c249;
        }
L_0047c23e: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047c250;
L_0047c249: ;
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047c250: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c265;
        }
L_0047c25a: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047c26c;
L_0047c265: ;
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047c26c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u)) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebe8u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c28d;
        }
L_0047c282: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
        goto L_0047c294;
L_0047c28d: ;
        cpu->esi = (uint32_t)(0x4c00u);
        cpu->esi = (uint32_t)(op_shl32(cpu, cpu->esi, (uint8_t)(CL(cpu))));
L_0047c294: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebecu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c2a9;
        }
L_0047c29e: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
        goto L_0047c2b0;
L_0047c2a9: ;
        cpu->edx = (uint32_t)(0x260u);
        cpu->edx = (uint32_t)(op_shl32(cpu, cpu->edx, (uint8_t)(CL(cpu))));
L_0047c2b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x54ebf0u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_GE(cpu)) {
            goto L_0047c2c5;
        }
L_0047c2ba: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
        goto L_0047c2cc;
L_0047c2c5: ;
        cpu->eax = (uint32_t)(0x13u);
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(CL(cpu))));
L_0047c2cc: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffecu)));
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        MEM16(cpu, (cpu->edi + (cpu->edx * 2u))) = (uint16_t)(AX(cpu));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xffffffe0u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0xfffffff0u));
        if (CC_LE(cpu)) {
            goto L_0047c30c;
        }
L_0047c2ea: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552db8u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x5529e4u))));
        MEM16(cpu, (cpu->ecx + (cpu->eax * 2u))) = (uint16_t)(DX(cpu));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4e583cu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(0xffffffe0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x4u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_L(cpu)) {
            goto L_0047c2ea;
        }
L_0047c30c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5529dcu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x552568u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (0x552da0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        MEM32(cpu, (0x552a04u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (0x552a00u)) = (uint32_t)(0x430880u);
        MEM32(cpu, (0x552a0cu)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x552a08u)) = (uint32_t)(cpu->ecx);
        MEM32(cpu, (0x552a10u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047df90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047df90u: goto L_0047df90;
        case 0x0047df9cu: goto L_0047df9c;
        case 0x0047dfa5u: goto L_0047dfa5;
        case 0x0047dfaeu: goto L_0047dfae;
        case 0x0047dfb0u: goto L_0047dfb0;
        default: cpu->eip = entry_eip; return;
    }
L_0047df90: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x5543e8u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_E(cpu)) {
            goto L_0047dfae;
        }
L_0047df9c: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->eax + 0x212u)), (uint16_t)(CX(cpu)));
        if (CC_E(cpu)) {
            goto L_0047dfb0;
        }
L_0047dfa5: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x5543e8u));
        if (CC_NE(cpu)) {
            goto L_0047df9c;
        }
L_0047dfae: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0047dfb0: ;
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0047f030(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0047f030u: goto L_0047f030;
        case 0x0047f035u: goto L_0047f035;
        case 0x0047f03au: goto L_0047f03a;
        case 0x0047f046u: goto L_0047f046;
        case 0x0047f04bu: goto L_0047f04b;
        case 0x0047f055u: goto L_0047f055;
        case 0x0047f060u: goto L_0047f060;
        case 0x0047f07bu: goto L_0047f07b;
        default: cpu->eip = entry_eip; return;
    }
L_0047f030: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0047f046;
        }
L_0047f035: ;
        cpu->last_call_va = 0x0047f035u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f03au;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f03au, 0)) cpu_run_trampoline(cpu, 0x0047f03au);
L_0047f03a: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d75a8u)));
        goto L_0047f055;
L_0047f046: ;
        cpu->last_call_va = 0x0047f046u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f04bu;
        fn_0045f8a0(cpu, 0x0045f8a0u);
        if (__builtin_expect(cpu->eip != 0x0047f04bu, 0)) cpu_run_trampoline(cpu, 0x0047f04bu);
L_0047f04b: ;
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x3u)));
        cpu->esi = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4d7598u)));
L_0047f055: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        SET_CL(cpu, (uint8_t)(0x2u));
        cpu->last_call_va = 0x0047f05bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f060u;
        fn_00420a60(cpu, 0x00420a60u);
        if (__builtin_expect(cpu->eip != 0x0047f060u, 0)) cpu_run_trampoline(cpu, 0x0047f060u);
L_0047f060: ;
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4afcacu)));
        cpu->edx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x7d00u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ecx = (uint32_t)(0x4e4900u);
        cpu->last_call_va = 0x0047f076u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0047f07bu;
        fn_00464430(cpu, 0x00464430u);
        if (__builtin_expect(cpu->eip != 0x0047f07bu, 0)) cpu_run_trampoline(cpu, 0x0047f07bu);
L_0047f07b: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00480bf0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00480bf0u: goto L_00480bf0;
        case 0x00480bf8u: goto L_00480bf8;
        case 0x00480bffu: goto L_00480bff;
        case 0x00480c06u: goto L_00480c06;
        case 0x00480c10u: goto L_00480c10;
        case 0x00480c1du: goto L_00480c1d;
        case 0x00480c2au: goto L_00480c2a;
        case 0x00480c3bu: goto L_00480c3b;
        case 0x00480c42u: goto L_00480c42;
        case 0x00480c49u: goto L_00480c49;
        case 0x00480c50u: goto L_00480c50;
        case 0x00480c57u: goto L_00480c57;
        case 0x00480c5eu: goto L_00480c5e;
        case 0x00480c65u: goto L_00480c65;
        case 0x00480c6cu: goto L_00480c6c;
        case 0x00480c73u: goto L_00480c73;
        case 0x00480c7au: goto L_00480c7a;
        case 0x00480c81u: goto L_00480c81;
        case 0x00480c88u: goto L_00480c88;
        case 0x00480c8fu: goto L_00480c8f;
        case 0x00480c96u: goto L_00480c96;
        case 0x00480c9du: goto L_00480c9d;
        case 0x00480ca4u: goto L_00480ca4;
        case 0x00480cabu: goto L_00480cab;
        case 0x00480cb2u: goto L_00480cb2;
        case 0x00480cb9u: goto L_00480cb9;
        case 0x00480cc0u: goto L_00480cc0;
        case 0x00480cc7u: goto L_00480cc7;
        case 0x00480cceu: goto L_00480cce;
        case 0x00480cd5u: goto L_00480cd5;
        case 0x00480cdcu: goto L_00480cdc;
        case 0x00480ce3u: goto L_00480ce3;
        case 0x00480ceau: goto L_00480cea;
        case 0x00480cf1u: goto L_00480cf1;
        default: cpu->eip = entry_eip; return;
    }
L_00480bf0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00480bf3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480bf8u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480bf8u, 0)) cpu_run_trampoline(cpu, 0x00480bf8u);
L_00480bf8: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480bfau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480bffu;
        fn_0046ac40(cpu, 0x0046ac40u);
        if (__builtin_expect(cpu->eip != 0x00480bffu, 0)) cpu_run_trampoline(cpu, 0x00480bffu);
L_00480bff: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480c01u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480c06u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x00480c06u, 0)) cpu_run_trampoline(cpu, 0x00480c06u);
L_00480c06: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi + 0x2e6u)), (uint16_t)(0x11u));
        if (CC_E(cpu)) {
            goto L_00480c2a;
        }
L_00480c10: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480c18u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480c1du;
        fn_0045ea60(cpu, 0x0045ea60u);
        if (__builtin_expect(cpu->eip != 0x00480c1du, 0)) cpu_run_trampoline(cpu, 0x00480c1du);
L_00480c1d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1f0u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480c25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480c2au;
        fn_0045ea00(cpu, 0x0045ea00u);
        if (__builtin_expect(cpu->eip != 0x00480c2au, 0)) cpu_run_trampoline(cpu, 0x00480c2au);
L_00480c2a: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int16_t)(MEM16(cpu, (cpu->esi + 0x2e6u))));
        cpu->eax = (uint32_t)(op_dec32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x20u));
        if (CC_A(cpu)) {
            goto L_00480cf1;
        }
L_00480c3b: ;
        switch (MEM32(cpu, ((cpu->eax * 4u) + 0x480cf8u))) {
            case 0x00480c42u: goto L_00480c42;
            case 0x00480c49u: goto L_00480c49;
            case 0x00480c50u: goto L_00480c50;
            case 0x00480c57u: goto L_00480c57;
            case 0x00480c5eu: goto L_00480c5e;
            case 0x00480c65u: goto L_00480c65;
            case 0x00480c6cu: goto L_00480c6c;
            case 0x00480c7au: goto L_00480c7a;
            case 0x00480c81u: goto L_00480c81;
            case 0x00480c88u: goto L_00480c88;
            case 0x00480c8fu: goto L_00480c8f;
            case 0x00480c96u: goto L_00480c96;
            case 0x00480c9du: goto L_00480c9d;
            case 0x00480ca4u: goto L_00480ca4;
            case 0x00480cabu: goto L_00480cab;
            case 0x00480cb2u: goto L_00480cb2;
            case 0x00480cc0u: goto L_00480cc0;
            case 0x00480cc7u: goto L_00480cc7;
            case 0x00480cceu: goto L_00480cce;
            case 0x00480cd5u: goto L_00480cd5;
            case 0x00480cdcu: goto L_00480cdc;
            case 0x00480ce3u: goto L_00480ce3;
            case 0x00480ceau: goto L_00480cea;
            case 0x00480cf1u: goto L_00480cf1;
            default: cpu_jmp_indirect(cpu, MEM32(cpu, ((cpu->eax * 4u) + 0x480cf8u))); return;
        }
L_00480c42: ;
        cpu->eax = (uint32_t)(0x486190u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c49: ;
        cpu->eax = (uint32_t)(0x4830f0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c50: ;
        cpu->eax = (uint32_t)(0x483170u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c57: ;
        cpu->eax = (uint32_t)(0x486f60u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c5e: ;
        cpu->eax = (uint32_t)(0x486a40u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c65: ;
        cpu->eax = (uint32_t)(0x485a30u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c6c: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480c6eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480c73u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480c73u, 0)) cpu_run_trampoline(cpu, 0x00480c73u);
L_00480c73: ;
        cpu->eax = (uint32_t)(0x482a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c7a: ;
        cpu->eax = (uint32_t)(0x486780u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c81: ;
        cpu->eax = (uint32_t)(0x484130u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c88: ;
        cpu->eax = (uint32_t)(0x484990u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c8f: ;
        cpu->eax = (uint32_t)(0x484a20u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c96: ;
        cpu->eax = (uint32_t)(0x487820u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480c9d: ;
        cpu->eax = (uint32_t)(0x4819c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480ca4: ;
        cpu->eax = (uint32_t)(0x488360u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cab: ;
        cpu->eax = (uint32_t)(0x483b50u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cb2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00480cb4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00480cb9u;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00480cb9u, 0)) cpu_run_trampoline(cpu, 0x00480cb9u);
L_00480cb9: ;
        cpu->eax = (uint32_t)(0x481fb0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cc0: ;
        cpu->eax = (uint32_t)(0x484b00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cc7: ;
        cpu->eax = (uint32_t)(0x4852c0u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cce: ;
        cpu->eax = (uint32_t)(0x481870u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cd5: ;
        cpu->eax = (uint32_t)(0x487f40u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cdc: ;
        cpu->eax = (uint32_t)(0x481a00u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480ce3: ;
        cpu->eax = (uint32_t)(0x485700u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cea: ;
        cpu->eax = (uint32_t)(0x483740u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00480cf1: ;
        cpu->eax = (uint32_t)(0x481960u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00482a90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00482a90u: goto L_00482a90;
        case 0x00482a9au: goto L_00482a9a;
        case 0x00482aa9u: goto L_00482aa9;
        case 0x00482ab7u: goto L_00482ab7;
        case 0x00482ac8u: goto L_00482ac8;
        case 0x00482ad7u: goto L_00482ad7;
        case 0x00482ae8u: goto L_00482ae8;
        case 0x00482b10u: goto L_00482b10;
        case 0x00482b14u: goto L_00482b14;
        case 0x00482b1eu: goto L_00482b1e;
        case 0x00482b2au: goto L_00482b2a;
        case 0x00482b3du: goto L_00482b3d;
        case 0x00482b42u: goto L_00482b42;
        case 0x00482b73u: goto L_00482b73;
        case 0x00482b82u: goto L_00482b82;
        case 0x00482b8du: goto L_00482b8d;
        case 0x00482b9eu: goto L_00482b9e;
        case 0x00482bc6u: goto L_00482bc6;
        case 0x00482bcau: goto L_00482bca;
        case 0x00482bd4u: goto L_00482bd4;
        case 0x00482be0u: goto L_00482be0;
        case 0x00482bf3u: goto L_00482bf3;
        case 0x00482bf8u: goto L_00482bf8;
        case 0x00482c29u: goto L_00482c29;
        case 0x00482c38u: goto L_00482c38;
        case 0x00482c43u: goto L_00482c43;
        case 0x00482c54u: goto L_00482c54;
        case 0x00482c78u: goto L_00482c78;
        case 0x00482c7cu: goto L_00482c7c;
        case 0x00482c86u: goto L_00482c86;
        case 0x00482c92u: goto L_00482c92;
        case 0x00482ca1u: goto L_00482ca1;
        case 0x00482ca6u: goto L_00482ca6;
        case 0x00482cd3u: goto L_00482cd3;
        case 0x00482ce7u: goto L_00482ce7;
        case 0x00482cf1u: goto L_00482cf1;
        case 0x00482cf5u: goto L_00482cf5;
        case 0x00482cfdu: goto L_00482cfd;
        case 0x00482d0du: goto L_00482d0d;
        case 0x00482d18u: goto L_00482d18;
        case 0x00482d21u: goto L_00482d21;
        case 0x00482d2bu: goto L_00482d2b;
        case 0x00482d39u: goto L_00482d39;
        case 0x00482d3bu: goto L_00482d3b;
        case 0x00482d40u: goto L_00482d40;
        case 0x00482d4au: goto L_00482d4a;
        case 0x00482d4fu: goto L_00482d4f;
        case 0x00482d67u: goto L_00482d67;
        case 0x00482d6fu: goto L_00482d6f;
        case 0x00482d7fu: goto L_00482d7f;
        case 0x00482d8au: goto L_00482d8a;
        case 0x00482d93u: goto L_00482d93;
        case 0x00482d9du: goto L_00482d9d;
        case 0x00482dabu: goto L_00482dab;
        case 0x00482dadu: goto L_00482dad;
        case 0x00482db2u: goto L_00482db2;
        case 0x00482dbcu: goto L_00482dbc;
        case 0x00482dc1u: goto L_00482dc1;
        case 0x00482df1u: goto L_00482df1;
        case 0x00482dfbu: goto L_00482dfb;
        case 0x00482e00u: goto L_00482e00;
        case 0x00482e0au: goto L_00482e0a;
        case 0x00482e0fu: goto L_00482e0f;
        case 0x00482e11u: goto L_00482e11;
        case 0x00482e26u: goto L_00482e26;
        case 0x00482e2eu: goto L_00482e2e;
        case 0x00482e39u: goto L_00482e39;
        case 0x00482e3fu: goto L_00482e3f;
        case 0x00482e47u: goto L_00482e47;
        case 0x00482e57u: goto L_00482e57;
        case 0x00482e62u: goto L_00482e62;
        case 0x00482e6bu: goto L_00482e6b;
        case 0x00482e6fu: goto L_00482e6f;
        case 0x00482e77u: goto L_00482e77;
        case 0x00482e87u: goto L_00482e87;
        case 0x00482e92u: goto L_00482e92;
        case 0x00482e9bu: goto L_00482e9b;
        case 0x00482eb0u: goto L_00482eb0;
        case 0x00482ec8u: goto L_00482ec8;
        case 0x00482ed5u: goto L_00482ed5;
        case 0x00482ee1u: goto L_00482ee1;
        case 0x00482ee5u: goto L_00482ee5;
        case 0x00482ef6u: goto L_00482ef6;
        case 0x00482efdu: goto L_00482efd;
        case 0x00482f10u: goto L_00482f10;
        case 0x00482f17u: goto L_00482f17;
        case 0x00482f1bu: goto L_00482f1b;
        case 0x00482f20u: goto L_00482f20;
        case 0x00482f29u: goto L_00482f29;
        case 0x00482f35u: goto L_00482f35;
        case 0x00482f39u: goto L_00482f39;
        case 0x00482f3du: goto L_00482f3d;
        case 0x00482f45u: goto L_00482f45;
        case 0x00482f55u: goto L_00482f55;
        case 0x00482f60u: goto L_00482f60;
        case 0x00482f69u: goto L_00482f69;
        case 0x00482f73u: goto L_00482f73;
        case 0x00482f81u: goto L_00482f81;
        case 0x00482f83u: goto L_00482f83;
        case 0x00482f88u: goto L_00482f88;
        case 0x00482f92u: goto L_00482f92;
        case 0x00482f97u: goto L_00482f97;
        case 0x00482fafu: goto L_00482faf;
        case 0x00482fb7u: goto L_00482fb7;
        case 0x00482fc7u: goto L_00482fc7;
        case 0x00482fd2u: goto L_00482fd2;
        case 0x00482fdbu: goto L_00482fdb;
        case 0x00482fe5u: goto L_00482fe5;
        case 0x00482ff3u: goto L_00482ff3;
        case 0x00482ff8u: goto L_00482ff8;
        case 0x00483001u: goto L_00483001;
        case 0x0048300au: goto L_0048300a;
        default: cpu->eip = entry_eip; return;
    }
L_00482a90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x00482a95u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482a9au;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00482a9au, 0)) cpu_run_trampoline(cpu, 0x00482a9au);
L_00482a9a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00482ab7;
        }
L_00482aa9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_00482ac8;
L_00482ab7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482ac3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482ac8u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x00482ac8u, 0)) cpu_run_trampoline(cpu, 0x00482ac8u);
L_00482ac8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482f39;
        }
L_00482ad7: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00482b10;
        }
L_00482ae8: ;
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
            goto L_00482f39;
        }
L_00482b10: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00482b3d;
        }
L_00482b14: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482b3d;
        }
L_00482b1e: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00482b3d;
        }
L_00482b2a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00482f39;
        }
L_00482b3d: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00482b73;
        }
L_00482b42: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00482f39;
        }
L_00482b73: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00482b7du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482b82u;
        fn_00467c10(cpu, 0x00467c10u);
        if (__builtin_expect(cpu->eip != 0x00482b82u, 0)) cpu_run_trampoline(cpu, 0x00482b82u);
L_00482b82: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482cf1;
        }
L_00482b8d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00482bc6;
        }
L_00482b9e: ;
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
            goto L_00482cf1;
        }
L_00482bc6: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00482bf3;
        }
L_00482bca: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482bf3;
        }
L_00482bd4: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00482bf3;
        }
L_00482be0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00482cf1;
        }
L_00482bf3: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00482c29;
        }
L_00482bf8: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00482cf1;
        }
L_00482c29: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00482c33u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482c38u;
        fn_00467e80(cpu, 0x00467e80u);
        if (__builtin_expect(cpu->eip != 0x00482c38u, 0)) cpu_run_trampoline(cpu, 0x00482c38u);
L_00482c38: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482cf1;
        }
L_00482c43: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00482c78;
        }
L_00482c54: ;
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
            goto L_00482cf1;
        }
L_00482c78: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00482ca1;
        }
L_00482c7c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482ca1;
        }
L_00482c86: ;
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x212u))));
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_00482ca1;
        }
L_00482c92: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00482cf1;
        }
L_00482ca1: ;
        op_cmp8(cpu, CL(cpu), (uint8_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00482cd3;
        }
L_00482ca6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->edi = (uint32_t)(op_sar32(cpu, cpu->edi, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 4u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->edi * 2u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + (cpu->eax * 4u) + 0x1cu))));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0x400u)));
        op_test16(cpu, DX(cpu), (uint16_t)(DX(cpu)));
        if (CC_NE(cpu)) {
            goto L_00482cf1;
        }
L_00482cd3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM16(cpu, (cpu->esi + 0x2e6u)) = (uint16_t)(0x19u);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb4u));
          cpu->last_call_va = 0x00482ce1u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482ce7u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00482ce7u, 0)) cpu_run_trampoline(cpu, 0x00482ce7u); }
L_00482ce7: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00482cf1: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00482cfd;
        }
L_00482cf5: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_00482d21;
L_00482cfd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00482d18;
        }
L_00482d0d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00482d21;
L_00482d18: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00482d21: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482d3b;
        }
L_00482d2b: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482d34u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482d39u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00482d39u, 0)) cpu_run_trampoline(cpu, 0x00482d39u);
L_00482d39: ;
        goto L_00482d4f;
L_00482d3b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482d4a;
        }
L_00482d40: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482d4f;
        }
L_00482d4a: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482d4f: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00482d6f;
        }
L_00482d67: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00482d93;
L_00482d6f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00482d8a;
        }
L_00482d7f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_00482d93;
L_00482d8a: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_00482d93: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482dad;
        }
L_00482d9d: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482da6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482dabu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00482dabu, 0)) cpu_run_trampoline(cpu, 0x00482dabu);
L_00482dab: ;
        goto L_00482dc1;
L_00482dad: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482dbc;
        }
L_00482db2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482dc1;
        }
L_00482dbc: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482dc1: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->edi);
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(0x0u);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482e00;
        }
L_00482df1: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482e0f;
        }
L_00482dfb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00482e11;
L_00482e00: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482e0f;
        }
L_00482e0a: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_00482e11;
L_00482e0f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00482e11: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482e21u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482e26u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x00482e26u, 0)) cpu_run_trampoline(cpu, 0x00482e26u);
L_00482e26: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482f1b;
        }
L_00482e2e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482f10;
        }
L_00482e39: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00482e47;
        }
L_00482e3f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00482e6b;
L_00482e47: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00482e62;
        }
L_00482e57: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        goto L_00482e6b;
L_00482e62: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
L_00482e6b: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00482e77;
        }
L_00482e6f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_00482e9b;
L_00482e77: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00482e92;
        }
L_00482e87: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        goto L_00482e9b;
L_00482e92: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
L_00482e9b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x00482eabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482eb0u;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x00482eb0u, 0)) cpu_run_trampoline(cpu, 0x00482eb0u);
L_00482eb0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x10u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xe0u)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        if (CC_E(cpu)) {
            goto L_00482ee5;
        }
L_00482ec8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x9cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00482ee5;
        }
L_00482ed5: ;
        cpu->edx = (uint32_t)(0x482a90u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482edcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482ee1u;
        fn_00489a30(cpu, 0x00489a30u);
        if (__builtin_expect(cpu->eip != 0x00482ee1u, 0)) cpu_run_trampoline(cpu, 0x00482ee1u);
L_00482ee1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00482ee5: ;
        cpu->edx = (uint32_t)((cpu->esi + 0x144u));
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x00482ef1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482ef6u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x00482ef6u, 0)) cpu_run_trampoline(cpu, 0x00482ef6u);
L_00482ef6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482ef8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482efdu;
        fn_0045d860(cpu, 0x0045d860u);
        if (__builtin_expect(cpu->eip != 0x00482efdu, 0)) cpu_run_trampoline(cpu, 0x00482efdu);
L_00482efd: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc0u)));
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00482f10: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482f12u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482f17u;
        fn_00484a40(cpu, 0x00484a40u);
        if (__builtin_expect(cpu->eip != 0x00482f17u, 0)) cpu_run_trampoline(cpu, 0x00482f17u);
L_00482f17: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00482f1b: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_NE(cpu)) {
            goto L_00482f29;
        }
L_00482f20: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482f24u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482f29u;
        fn_00468330(cpu, 0x00468330u);
        if (__builtin_expect(cpu->eip != 0x00482f29u, 0)) cpu_run_trampoline(cpu, 0x00482f29u);
L_00482f29: ;
        cpu->edx = (uint32_t)(0x483020u);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482f30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482f35u;
        fn_00450830(cpu, 0x00450830u);
        if (__builtin_expect(cpu->eip != 0x00482f35u, 0)) cpu_run_trampoline(cpu, 0x00482f35u);
L_00482f35: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00482f39: ;
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00482f45;
        }
L_00482f3d: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        goto L_00482f69;
L_00482f45: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00482f60;
        }
L_00482f55: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_00482f69;
L_00482f60: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_00482f69: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482f83;
        }
L_00482f73: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482f7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482f81u;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x00482f81u, 0)) cpu_run_trampoline(cpu, 0x00482f81u);
L_00482f81: ;
        goto L_00482f97;
L_00482f83: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482f92;
        }
L_00482f88: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        cpu->eax = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_00482f97;
        }
L_00482f92: ;
        cpu->eax = (uint32_t)(0x1000u);
L_00482f97: ;
        cpu->edi = (uint32_t)(op_and32(cpu, cpu->edi, (uint32_t)(0xffffe000u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x144u))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->edi);
        if (CC_E(cpu)) {
            goto L_00482fb7;
        }
L_00482faf: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x14cu)));
        goto L_00482fdb;
L_00482fb7: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x148u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_00482fd2;
        }
L_00482fc7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        goto L_00482fdb;
L_00482fd2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
L_00482fdb: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00482ff8;
        }
L_00482fe5: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00482feeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00482ff3u;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x00482ff3u, 0)) cpu_run_trampoline(cpu, 0x00482ff3u);
L_00482ff3: ;
        goto L_00482dc1;
L_00482ff8: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00482dbc;
        }
L_00483001: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        if (CC_E(cpu)) {
            goto L_00482dbc;
        }
L_0048300a: ;
        cpu->eax = (uint32_t)(0x1f00u);
        goto L_00482dc1;
}

void fn_004857f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004857f0u: goto L_004857f0;
        case 0x00485800u: goto L_00485800;
        case 0x00485807u: goto L_00485807;
        case 0x00485837u: goto L_00485837;
        case 0x00485840u: goto L_00485840;
        case 0x00485847u: goto L_00485847;
        case 0x0048584du: goto L_0048584d;
        case 0x0048589cu: goto L_0048589c;
        case 0x004858aau: goto L_004858aa;
        case 0x004858b2u: goto L_004858b2;
        case 0x004858b7u: goto L_004858b7;
        case 0x004858c3u: goto L_004858c3;
        case 0x004858cau: goto L_004858ca;
        case 0x004858edu: goto L_004858ed;
        case 0x004858fbu: goto L_004858fb;
        case 0x00485903u: goto L_00485903;
        case 0x00485908u: goto L_00485908;
        case 0x00485914u: goto L_00485914;
        case 0x0048591bu: goto L_0048591b;
        case 0x00485976u: goto L_00485976;
        case 0x0048597du: goto L_0048597d;
        case 0x004859a4u: goto L_004859a4;
        case 0x004859aau: goto L_004859aa;
        default: cpu->eip = entry_eip; return;
    }
L_004857f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004857fbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485800u;
        fn_00469950(cpu, 0x00469950u);
        if (__builtin_expect(cpu->eip != 0x00485800u, 0)) cpu_run_trampoline(cpu, 0x00485800u);
L_00485800: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_GE(cpu)) {
            goto L_00485847;
        }
L_00485807: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x100u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x104u)) = (uint32_t)(cpu->ecx);
        MEM8(cpu, (cpu->esi + 0x2fdu)) = (uint8_t)(0x1u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xd4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004859aa;
        }
L_00485837: ;
        cpu->edx = (uint32_t)(0x481980u);
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x0048583eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485840u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00485840u, 0)) cpu_run_trampoline(cpu, 0x00485840u); }
L_00485840: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00485847: ;
        if (CC_LE(cpu)) {
            goto L_0048597d;
        }
L_0048584d: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(0xfffffff6u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x1cu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(AX(cpu)));
        cpu->ebx = (uint32_t)((uint32_t)(int32_t)(int16_t)(CX(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4f06c4u)));
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(op_imul32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)((cpu->ecx + (cpu->ecx * 4u)));
        cpu->ecx = (uint32_t)((cpu->ecx + (cpu->eax * 2u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4f06c8u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->ecx * 4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_004858b2;
        }
L_0048589c: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004858a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004858aau;
        fn_0042ce20(cpu, 0x0042ce20u);
        if (__builtin_expect(cpu->eip != 0x004858aau, 0)) cpu_run_trampoline(cpu, 0x004858aau);
L_004858aa: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_004858ca;
L_004858b2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004858c3;
        }
L_004858b7: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_004858ca;
        }
L_004858c3: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1000u);
L_004858ca: ;
        cpu->eax = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u))));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM32(cpu, (cpu->esi + 0x11cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x68u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00485903;
        }
L_004858ed: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30du))));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004858f6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004858fbu;
        fn_0042ce60(cpu, 0x0042ce60u);
        if (__builtin_expect(cpu->eip != 0x004858fbu, 0)) cpu_run_trampoline(cpu, 0x004858fbu);
L_004858fb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff8u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->eax);
        goto L_0048591b;
L_00485903: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_00485914;
        }
L_00485908: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x3u));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1f00u);
        if (CC_NE(cpu)) {
            goto L_0048591b;
        }
L_00485914: ;
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(0x1000u);
L_0048591b: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u))));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xdu)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->esi + 0x120u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b0u)))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(cpu->ecx)));
        MEM16(cpu, (cpu->esi + 0x21eu)) = (uint16_t)(BX(cpu));
        SET_AX(cpu, (uint16_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->edi + 0x4b64b8u)))));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff4u)));
        MEM16(cpu, (cpu->esi + 0x220u)) = (uint16_t)(DX(cpu));
        cpu->edi = (uint32_t)(MEM32(cpu, ((cpu->edi * 4u) + 0x4f06a0u)));
        cpu->ecx = (uint32_t)((cpu->edi + (cpu->edi * 4u)));
        cpu->edx = (uint32_t)((cpu->edi + (cpu->ecx * 2u)));
        cpu->ecx = (uint32_t)((cpu->eax + (cpu->edx * 4u)));
        MEM32(cpu, (cpu->esi + 0x1e0u)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00485971u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00485976u;
        fn_00489e50(cpu, 0x00489e50u);
        if (__builtin_expect(cpu->eip != 0x00485976u, 0)) cpu_run_trampoline(cpu, 0x00485976u);
L_00485976: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048597d: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffbu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_or32(cpu, cpu->edx, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0xb4bu);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x0048599eu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004859a4u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004859a4u, 0)) cpu_run_trampoline(cpu, 0x004859a4u); }
L_004859a4: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
L_004859aa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00487790(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00487790u: goto L_00487790;
        case 0x004877a2u: goto L_004877a2;
        case 0x004877b0u: goto L_004877b0;
        case 0x004877c1u: goto L_004877c1;
        case 0x004877eau: goto L_004877ea;
        case 0x004877f2u: goto L_004877f2;
        case 0x004877f9u: goto L_004877f9;
        case 0x0048780bu: goto L_0048780b;
        default: cpu->eip = entry_eip; return;
    }
L_00487790: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        op_test32(cpu, MEM32(cpu, (cpu->eax + 0x98u)), (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004877b0;
        }
L_004877a2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->eax);
        goto L_004877c1;
L_004877b0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004877bcu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004877c1u;
        fn_0047c650(cpu, 0x0047c650u);
        if (__builtin_expect(cpu->eip != 0x004877c1u, 0)) cpu_run_trampoline(cpu, 0x004877c1u);
L_004877c1: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x58u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc0u)));
        MEM32(cpu, (cpu->edx + 0x34u)) = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x70u)));
        cpu->ecx = (uint32_t)(0xbfffffffu);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0xcu)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004877f2;
        }
L_004877ea: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x70u)));
        { uint32_t _a = (cpu->eax + 0xcu); uint32_t _v = op_and32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->ecx)); MEM32(cpu, _a) = _v; }
L_004877f2: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004877f4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004877f9u;
        fn_00477980(cpu, 0x00477980u);
        if (__builtin_expect(cpu->eip != 0x004877f9u, 0)) cpu_run_trampoline(cpu, 0x004877f9u);
L_004877f9: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        { uint32_t _a = (cpu->esi + 0x2e8u); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xefu)); MEM8(cpu, _a) = _v; }
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (cpu->eax + 0xb0u));
          cpu->last_call_va = 0x00487805u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048780bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048780bu, 0)) cpu_run_trampoline(cpu, 0x0048780bu); }
L_0048780b: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004895e0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004895e0u: goto L_004895e0;
        case 0x004895fbu: goto L_004895fb;
        case 0x00489611u: goto L_00489611;
        case 0x00489622u: goto L_00489622;
        case 0x0048963cu: goto L_0048963c;
        case 0x00489644u: goto L_00489644;
        case 0x0048965au: goto L_0048965a;
        case 0x0048965cu: goto L_0048965c;
        case 0x00489672u: goto L_00489672;
        case 0x00489674u: goto L_00489674;
        case 0x0048967cu: goto L_0048967c;
        case 0x00489680u: goto L_00489680;
        case 0x00489691u: goto L_00489691;
        case 0x0048969bu: goto L_0048969b;
        case 0x004896a8u: goto L_004896a8;
        case 0x004896e3u: goto L_004896e3;
        case 0x004896f0u: goto L_004896f0;
        case 0x00489707u: goto L_00489707;
        case 0x0048970bu: goto L_0048970b;
        case 0x00489728u: goto L_00489728;
        case 0x0048972fu: goto L_0048972f;
        case 0x00489736u: goto L_00489736;
        case 0x0048973eu: goto L_0048973e;
        case 0x0048974fu: goto L_0048974f;
        case 0x00489753u: goto L_00489753;
        case 0x00489755u: goto L_00489755;
        case 0x0048975eu: goto L_0048975e;
        case 0x00489760u: goto L_00489760;
        case 0x00489768u: goto L_00489768;
        case 0x004897c6u: goto L_004897c6;
        case 0x004897cau: goto L_004897ca;
        case 0x004897ceu: goto L_004897ce;
        case 0x004897d5u: goto L_004897d5;
        case 0x004897dcu: goto L_004897dc;
        case 0x004897e5u: goto L_004897e5;
        case 0x004897ecu: goto L_004897ec;
        case 0x004897f3u: goto L_004897f3;
        case 0x00489803u: goto L_00489803;
        case 0x00489813u: goto L_00489813;
        case 0x00489826u: goto L_00489826;
        case 0x00489833u: goto L_00489833;
        case 0x0048984au: goto L_0048984a;
        case 0x0048984eu: goto L_0048984e;
        case 0x00489852u: goto L_00489852;
        case 0x00489863u: goto L_00489863;
        case 0x00489867u: goto L_00489867;
        case 0x00489869u: goto L_00489869;
        case 0x00489879u: goto L_00489879;
        case 0x0048988cu: goto L_0048988c;
        case 0x00489899u: goto L_00489899;
        case 0x004898a0u: goto L_004898a0;
        case 0x004898abu: goto L_004898ab;
        case 0x004898b5u: goto L_004898b5;
        case 0x004898c2u: goto L_004898c2;
        case 0x004898fdu: goto L_004898fd;
        case 0x0048990au: goto L_0048990a;
        case 0x00489934u: goto L_00489934;
        case 0x00489938u: goto L_00489938;
        case 0x0048993cu: goto L_0048993c;
        case 0x00489940u: goto L_00489940;
        case 0x00489945u: goto L_00489945;
        case 0x00489949u: goto L_00489949;
        case 0x0048994du: goto L_0048994d;
        case 0x00489952u: goto L_00489952;
        case 0x00489967u: goto L_00489967;
        case 0x0048996eu: goto L_0048996e;
        case 0x00489976u: goto L_00489976;
        case 0x00489984u: goto L_00489984;
        case 0x0048999bu: goto L_0048999b;
        case 0x004899a3u: goto L_004899a3;
        case 0x004899b4u: goto L_004899b4;
        case 0x004899b6u: goto L_004899b6;
        case 0x004899dcu: goto L_004899dc;
        case 0x004899e4u: goto L_004899e4;
        case 0x004899edu: goto L_004899ed;
        case 0x004899f4u: goto L_004899f4;
        case 0x00489a03u: goto L_00489a03;
        case 0x00489a21u: goto L_00489a21;
        default: cpu->eip = entry_eip; return;
    }
L_004895e0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_00489691;
        }
L_004895fb: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xe8u)));
        cpu->edi = (uint32_t)((cpu->esi + 0xe8u));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_00489674;
        }
L_00489611: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->eax + 0x1cu))));
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048961du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489622u;
        fn_0047e1c0(cpu, 0x0047e1c0u);
        if (__builtin_expect(cpu->eip != 0x00489622u, 0)) cpu_run_trampoline(cpu, 0x00489622u);
L_00489622: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        MEM32(cpu, (cpu->esi + 0x9cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_NE(cpu)) {
            goto L_00489691;
        }
L_0048963c: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x2cu)), (uint8_t)(0x4u));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        if (CC_E(cpu)) {
            goto L_0048965c;
        }
L_00489644: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x00489655u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048965au;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048965au, 0)) cpu_run_trampoline(cpu, 0x0048965au);
L_0048965a: ;
        goto L_00489691;
L_0048965c: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5537a8u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x0048966du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489672u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00489672u, 0)) cpu_run_trampoline(cpu, 0x00489672u);
L_00489672: ;
        goto L_00489691;
L_00489674: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_00489680;
        }
L_0048967c: ;
        MEM32(cpu, (cpu->edi)) = (uint32_t)(cpu->edx);
        goto L_00489691;
L_00489680: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048968cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489691u;
        fn_0047c6a0(cpu, 0x0047c6a0u);
        if (__builtin_expect(cpu->eip != 0x00489691u, 0)) cpu_run_trampoline(cpu, 0x00489691u);
L_00489691: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004896f0;
        }
L_0048969b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004896a3u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004896a8u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x004896a8u, 0)) cpu_run_trampoline(cpu, 0x004896a8u);
L_004896a8: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x222u))));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x224u))));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x21au)) = (uint16_t)(AX(cpu));
        MEM16(cpu, (cpu->esi + 0x21cu)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(0x0u);
        op_cmp32(cpu, MEM32(cpu, (cpu->edx + 0x68u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_004896f0;
        }
L_004896e3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004896ebu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004896f0u;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x004896f0u, 0)) cpu_run_trampoline(cpu, 0x004896f0u);
L_004896f0: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        cpu->ecx = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0048970b;
        }
L_00489707: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->eax);
L_0048970b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xecu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0xau)));
        cpu->eax = (uint32_t)(op_imul32(cpu, cpu->eax, (uint32_t)(MEM32(cpu, (0x4b8ec0u)))));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xffff0000u)));
        MEM32(cpu, (cpu->ebp + 0xfffffffcu)) = (uint32_t)(cpu->edx);
        if (CC_LE(cpu)) {
            goto L_0048972f;
        }
L_00489728: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        goto L_00489736;
L_0048972f: ;
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x10u)));
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_neg32(cpu, cpu->edx));
L_00489736: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00489a21;
        }
L_0048973e: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebx + 0x1cu)));
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_LE(cpu)) {
            goto L_00489753;
        }
L_0048974f: ;
        cpu->ecx = (uint32_t)(cpu->edx);
        goto L_00489755;
L_00489753: ;
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_00489755: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffffcu)));
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->edx));
        if (CC_G(cpu)) {
            goto L_00489760;
        }
L_0048975e: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00489760: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_G(cpu)) {
            goto L_00489a21;
        }
L_00489768: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        MEM32(cpu, (cpu->esi + 0x1c4u)) = (uint32_t)(0x1281u);
        SET_AL(cpu, (uint8_t)(op_and8(cpu, AL(cpu), (uint8_t)(0xfbu))));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        MEM32(cpu, (cpu->ebx + 0x18u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        MEM32(cpu, (cpu->eax + 0x1cu)) = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->eax + 0x24u)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->ecx + 0x28u)) = (uint32_t)(cpu->edx);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->edi = (uint32_t)(op_or32(cpu, cpu->edi, (uint32_t)(0x1u)));
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xbcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->edx));
        if (CC_E(cpu)) {
            goto L_004897dc;
        }
L_004897c6: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        { uint32_t _t = cpu->eax;
          cpu->last_call_va = 0x004897c8u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004897cau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x004897cau, 0)) cpu_run_trampoline(cpu, 0x004897cau); }
L_004897ca: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004897dc;
        }
L_004897ce: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004897d0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004897d5u;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x004897d5u, 0)) cpu_run_trampoline(cpu, 0x004897d5u);
L_004897d5: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004897dc: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x194u)), (uint8_t)(0x2u));
        if (CC_E(cpu)) {
            goto L_004897f3;
        }
L_004897e5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004897e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004897ecu;
        fn_00467400(cpu, 0x00467400u);
        if (__builtin_expect(cpu->eip != 0x004897ecu, 0)) cpu_run_trampoline(cpu, 0x004897ecu);
L_004897ec: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004897f3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x100u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x11cu)));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00489833;
        }
L_00489803: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x104u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x120u)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00489833;
        }
L_00489813: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdcu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x309u)) = (uint8_t)(AL(cpu));
        cpu->last_call_va = 0x00489821u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489826u;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x00489826u, 0)) cpu_run_trampoline(cpu, 0x00489826u);
L_00489826: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489833: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x108u)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0048984e;
        }
L_0048984a: ;
        cpu->ebx = (uint32_t)(cpu->ecx);
        goto L_00489852;
L_0048984e: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
        cpu->ebx = (uint32_t)(cpu->eax);
L_00489852: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_00489867;
        }
L_00489863: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        goto L_00489869;
L_00489867: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->edi)));
L_00489869: ;
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x2fdu))));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->ecx = (uint32_t)(op_shl32(cpu, cpu->ecx, (uint8_t)(0xdu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_L(cpu)) {
            goto L_00489899;
        }
L_00489879: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0xdcu))));
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM8(cpu, (cpu->esi + 0x309u)) = (uint8_t)(DL(cpu));
        cpu->last_call_va = 0x00489887u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048988cu;
        fn_004673d0(cpu, 0x004673d0u);
        if (__builtin_expect(cpu->eip != 0x0048988cu, 0)) cpu_run_trampoline(cpu, 0x0048988cu);
L_0048988c: ;
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00489899: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048989bu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004898a0u;
        fn_00480df0(cpu, 0x00480df0u);
        if (__builtin_expect(cpu->eip != 0x004898a0u, 0)) cpu_run_trampoline(cpu, 0x004898a0u);
L_004898a0: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->edi, (uint32_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_00489a21;
        }
L_004898ab: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048990a;
        }
L_004898b5: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004898bdu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004898c2u;
        fn_0042acc0(cpu, 0x0042acc0u);
        if (__builtin_expect(cpu->eip != 0x004898c2u, 0)) cpu_run_trampoline(cpu, 0x004898c2u);
L_004898c2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1dcu)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x222u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (cpu->esi + 0x224u))));
        MEM32(cpu, (cpu->esi + 0x1d8u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        MEM16(cpu, (cpu->esi + 0x21au)) = (uint16_t)(CX(cpu));
        MEM16(cpu, (cpu->esi + 0x21cu)) = (uint16_t)(DX(cpu));
        MEM32(cpu, (cpu->esi + 0x1dcu)) = (uint32_t)(0x0u);
        op_cmp32(cpu, MEM32(cpu, (cpu->eax + 0x68u)), (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_0048990a;
        }
L_004898fd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x1d8u)));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00489905u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048990au;
        fn_0042aa80(cpu, 0x0042aa80u);
        if (__builtin_expect(cpu->eip != 0x0048990au, 0)) cpu_run_trampoline(cpu, 0x0048990au);
L_0048990a: ;
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xdcu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x194u)));
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(op_and32(cpu, cpu->edx, (uint32_t)(0xfffffffeu)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->esi + 0x1c0u)) = (uint32_t)(0x12b7u);
        MEM32(cpu, (cpu->esi + 0x194u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_0048996e;
        }
L_00489934: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_LE(cpu)) {
            goto L_0048993c;
        }
L_00489938: ;
        cpu->edx = (uint32_t)(cpu->ecx);
        goto L_00489940;
L_0048993c: ;
        cpu->edx = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
L_00489940: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048996e;
        }
L_00489945: ;
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_G(cpu)) {
            goto L_0048994d;
        }
L_00489949: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edi)));
L_0048994d: ;
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x7u));
        if (CC_E(cpu)) {
            goto L_0048996e;
        }
L_00489952: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x5u)));
        cpu->edx = (uint32_t)(0x489500u);
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0xe0u)) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00489962u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489967u;
        fn_00489a30(cpu, 0x00489a30u);
        if (__builtin_expect(cpu->eip != 0x00489967u, 0)) cpu_run_trampoline(cpu, 0x00489967u);
L_00489967: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048996e: ;
        op_cmp32(cpu, cpu->edi, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00489a03;
        }
L_00489976: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test8(cpu, CH(cpu), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004899b6;
        }
L_00489984: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_E(cpu)) {
            goto L_004899a3;
        }
L_0048999b: ;
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->edi);
        goto L_00489a03;
L_004899a3: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x2cu)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x2u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004899afu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004899b4u;
        fn_0047c720(cpu, 0x0047c720u);
        if (__builtin_expect(cpu->eip != 0x004899b4u, 0)) cpu_run_trampoline(cpu, 0x004899b4u);
L_004899b4: ;
        goto L_00489a03;
L_004899b6: ;
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x5u)));
        MEM32(cpu, (cpu->esi + 0xe8u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->esi + 0xdcu)) = (uint32_t)(cpu->edi);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        MEM32(cpu, (cpu->esi + 0x9cu)) = (uint32_t)(cpu->edx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x98u)));
        op_test32(cpu, cpu->ecx, (uint32_t)(0x800000u));
        if (CC_NE(cpu)) {
            goto L_00489a03;
        }
L_004899dc: ;
        op_test8(cpu, MEM8(cpu, (cpu->eax + 0x2cu)), (uint8_t)(0x4u));
        cpu->ecx = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_004899ed;
        }
L_004899e4: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        goto L_004899f4;
L_004899ed: ;
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5537a8u)));
L_004899f4: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x38u)));
        cpu->last_call_va = 0x004899feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00489a03u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x00489a03u, 0)) cpu_run_trampoline(cpu, 0x00489a03u);
L_00489a03: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM32(cpu, (cpu->ecx + 0x24u)) = (uint32_t)(cpu->eax);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0xc4u)));
        MEM32(cpu, (cpu->edx + 0x28u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esi + 0x90u)) = (uint32_t)(0x4895a0u);
L_00489a21: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048b020(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048b020u: goto L_0048b020;
        case 0x0048b039u: goto L_0048b039;
        case 0x0048b046u: goto L_0048b046;
        case 0x0048b059u: goto L_0048b059;
        case 0x0048b05du: goto L_0048b05d;
        case 0x0048b075u: goto L_0048b075;
        case 0x0048b07fu: goto L_0048b07f;
        case 0x0048b084u: goto L_0048b084;
        case 0x0048b08eu: goto L_0048b08e;
        case 0x0048b093u: goto L_0048b093;
        case 0x0048b095u: goto L_0048b095;
        case 0x0048b0a4u: goto L_0048b0a4;
        case 0x0048b0a8u: goto L_0048b0a8;
        case 0x0048b0b5u: goto L_0048b0b5;
        case 0x0048b0bcu: goto L_0048b0bc;
        case 0x0048b0c3u: goto L_0048b0c3;
        case 0x0048b0d8u: goto L_0048b0d8;
        case 0x0048b0f7u: goto L_0048b0f7;
        case 0x0048b142u: goto L_0048b142;
        case 0x0048b14cu: goto L_0048b14c;
        case 0x0048b151u: goto L_0048b151;
        case 0x0048b15bu: goto L_0048b15b;
        case 0x0048b160u: goto L_0048b160;
        case 0x0048b162u: goto L_0048b162;
        case 0x0048b176u: goto L_0048b176;
        case 0x0048b17au: goto L_0048b17a;
        case 0x0048b184u: goto L_0048b184;
        case 0x0048b186u: goto L_0048b186;
        case 0x0048b1b6u: goto L_0048b1b6;
        case 0x0048b1d1u: goto L_0048b1d1;
        case 0x0048b1e2u: goto L_0048b1e2;
        case 0x0048b1ebu: goto L_0048b1eb;
        case 0x0048b1f4u: goto L_0048b1f4;
        case 0x0048b202u: goto L_0048b202;
        case 0x0048b20cu: goto L_0048b20c;
        case 0x0048b211u: goto L_0048b211;
        case 0x0048b21bu: goto L_0048b21b;
        case 0x0048b220u: goto L_0048b220;
        case 0x0048b222u: goto L_0048b222;
        case 0x0048b236u: goto L_0048b236;
        case 0x0048b23au: goto L_0048b23a;
        case 0x0048b241u: goto L_0048b241;
        case 0x0048b248u: goto L_0048b248;
        case 0x0048b24eu: goto L_0048b24e;
        case 0x0048b256u: goto L_0048b256;
        case 0x0048b266u: goto L_0048b266;
        case 0x0048b271u: goto L_0048b271;
        case 0x0048b27au: goto L_0048b27a;
        case 0x0048b27eu: goto L_0048b27e;
        case 0x0048b286u: goto L_0048b286;
        case 0x0048b296u: goto L_0048b296;
        case 0x0048b2a1u: goto L_0048b2a1;
        case 0x0048b2aau: goto L_0048b2aa;
        case 0x0048b2beu: goto L_0048b2be;
        case 0x0048b2e2u: goto L_0048b2e2;
        case 0x0048b2ecu: goto L_0048b2ec;
        case 0x0048b2f0u: goto L_0048b2f0;
        case 0x0048b2f9u: goto L_0048b2f9;
        case 0x0048b30au: goto L_0048b30a;
        case 0x0048b311u: goto L_0048b311;
        case 0x0048b318u: goto L_0048b318;
        default: cpu->eip = entry_eip; return;
    }
L_0048b020: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(cpu->esp);
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        op_cmp32(cpu, MEM32(cpu, (cpu->esi + 0x1fcu)), (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0048b311;
        }
L_0048b039: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x2e8u)), (uint8_t)(0x10u));
        if (CC_NE(cpu)) {
            goto L_0048b311;
        }
L_0048b046: ;
        cpu->edi = (uint32_t)((cpu->esi + 0x144u));
        cpu->edx = (uint32_t)((cpu->esi + 0x164u));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048b054u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b059u;
        fn_0046b940(cpu, 0x0046b940u);
        if (__builtin_expect(cpu->eip != 0x0048b059u, 0)) cpu_run_trampoline(cpu, 0x0048b059u);
L_0048b059: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048b0c3;
        }
L_0048b05d: ;
        MEM8(cpu, (0x5550d0u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (0x5550d4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (0x5550d8u)) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b084;
        }
L_0048b075: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b093;
        }
L_0048b07f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048b095;
L_0048b084: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b093;
        }
L_0048b08e: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048b095;
L_0048b093: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048b095: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x5550d0u);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b09fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b0a4u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048b0a4u, 0)) cpu_run_trampoline(cpu, 0x0048b0a4u);
L_0048b0a4: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048b0c3;
        }
L_0048b0a8: ;
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048b0b0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b0b5u;
        fn_0046b9d0(cpu, 0x0046b9d0u);
        if (__builtin_expect(cpu->eip != 0x0048b0b5u, 0)) cpu_run_trampoline(cpu, 0x0048b0b5u);
L_0048b0b5: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b0b7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b0bcu;
        fn_0048ac30(cpu, 0x0048ac30u);
        if (__builtin_expect(cpu->eip != 0x0048b0bcu, 0)) cpu_run_trampoline(cpu, 0x0048b0bcu);
L_0048b0bc: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048b0c3: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (cpu->edx + 0x88u))));
        op_test8(cpu, CH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_0048b1e2;
        }
L_0048b0d8: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi + 0x310u))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->esi + 0x310u)) = (uint8_t)(CL(cpu));
        SET_DL(cpu, (uint8_t)(CL(cpu)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(DL(cpu)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(MEM32(cpu, (cpu->ecx + 0x10u))));
        if (CC_L(cpu)) {
            goto L_0048b186;
        }
L_0048b0f7: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        MEM8(cpu, (cpu->esi + 0x310u)) = (uint8_t)(0x0u);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2ce0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0048b151;
        }
L_0048b142: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b160;
        }
L_0048b14c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048b162;
L_0048b151: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b160;
        }
L_0048b15b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048b162;
L_0048b160: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048b162: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b171u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b176u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048b176u, 0)) cpu_run_trampoline(cpu, 0x0048b176u);
L_0048b176: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048b1b6;
        }
L_0048b17a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x0048b17fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b184u;
        fn_0046cc30(cpu, 0x0046cc30u);
        if (__builtin_expect(cpu->eip != 0x0048b184u, 0)) cpu_run_trampoline(cpu, 0x0048b184u);
L_0048b184: ;
        goto L_0048b1b6;
L_0048b186: ;
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(MEM8(cpu, (cpu->esi + 0x30cu))));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->edx * 4u) + 0x4b2ce0u)));
        cpu->edx = (uint32_t)(op_imul32(cpu, cpu->edx, (uint32_t)(cpu->ecx)));
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x8u)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->edx)));
        MEM32(cpu, (cpu->eax + 0xcu)) = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x8u)));
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        op_idiv32(cpu, MEM32(cpu, (0x4b8ec0u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM32(cpu, (cpu->ecx + 0xcu)) = (uint32_t)(cpu->eax);
L_0048b1b6: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x8u)));
        cpu->edx = (uint32_t)(MEM32(cpu, ((cpu->ecx * 4u) + 0x5531d0u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x14u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->last_call_va = 0x0048b1ccu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b1d1u;
        fn_0043e5b0(cpu, 0x0043e5b0u);
        if (__builtin_expect(cpu->eip != 0x0048b1d1u, 0)) cpu_run_trampoline(cpu, 0x0048b1d1u);
L_0048b1d1: ;
        MEM32(cpu, (cpu->esi + 0x94u)) = (uint32_t)(0x48b320u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048b1e2: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x40u));
        if (CC_E(cpu)) {
            goto L_0048b318;
        }
L_0048b1eb: ;
        op_test8(cpu, CH(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_0048b318;
        }
L_0048b1f4: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(0x0u);
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->ebx);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->ebx);
        if (CC_E(cpu)) {
            goto L_0048b211;
        }
L_0048b202: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x10u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b220;
        }
L_0048b20c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048b222;
L_0048b211: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x60u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x64u)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0048b220;
        }
L_0048b21b: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0x34u)));
        goto L_0048b222;
L_0048b220: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_0048b222: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->edi = (uint32_t)((cpu->esi + 0x164u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(cpu->edi);
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b231u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b236u;
        fn_00467fd0(cpu, 0x00467fd0u);
        if (__builtin_expect(cpu->eip != 0x0048b236u, 0)) cpu_run_trampoline(cpu, 0x0048b236u);
L_0048b236: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0048b248;
        }
L_0048b23a: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b23cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b241u;
        fn_00481610(cpu, 0x00481610u);
        if (__builtin_expect(cpu->eip != 0x0048b241u, 0)) cpu_run_trampoline(cpu, 0x0048b241u);
L_0048b241: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048b248: ;
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048b256;
        }
L_0048b24e: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x16cu)));
        goto L_0048b27a;
L_0048b256: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048b271;
        }
L_0048b266: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edx + 0x1cu)));
        goto L_0048b27a;
L_0048b271: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
L_0048b27a: ;
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_0048b286;
        }
L_0048b27e: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        goto L_0048b2aa;
L_0048b286: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x168u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1fcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        if (CC_E(cpu)) {
            goto L_0048b2a1;
        }
L_0048b296: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x18u)));
        goto L_0048b2aa;
L_0048b2a1: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax + 0xc4u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
L_0048b2aa: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x64u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->eax)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->eax + 0x1cu)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->eax + 0x18u)));
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sub32(cpu, cpu->ecx, (uint32_t)(cpu->ebx)));
        cpu->last_call_va = 0x0048b2b9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b2beu;
        fn_00445240(cpu, 0x00445240u);
        if (__builtin_expect(cpu->eip != 0x0048b2beu, 0)) cpu_run_trampoline(cpu, 0x0048b2beu);
L_0048b2be: ;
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
        cpu->last_call_va = 0x0048b2ddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b2e2u;
        fn_0043e610(cpu, 0x0043e610u);
        if (__builtin_expect(cpu->eip != 0x0048b2e2u, 0)) cpu_run_trampoline(cpu, 0x0048b2e2u);
L_0048b2e2: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b2e7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b2ecu;
        fn_0047e6f0(cpu, 0x0047e6f0u);
        if (__builtin_expect(cpu->eip != 0x0048b2ecu, 0)) cpu_run_trampoline(cpu, 0x0048b2ecu);
L_0048b2ec: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0048b2f9;
        }
L_0048b2f0: ;
        MEM8(cpu, (cpu->ebp + 0xfffffff0u)) = (uint8_t)(AL(cpu));
        MEM32(cpu, (cpu->ebp + 0xfffffff4u)) = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->ebp + 0xfffffff8u)) = (uint32_t)(cpu->eax);
L_0048b2f9: ;
        cpu->edx = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->esi + 0x164u));
        cpu->last_call_va = 0x0048b305u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b30au;
        fn_0045dd00(cpu, 0x0045dd00u);
        if (__builtin_expect(cpu->eip != 0x0048b30au, 0)) cpu_run_trampoline(cpu, 0x0048b30au);
L_0048b30a: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048b311: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0048b313u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048b318u;
        fn_0048adf0(cpu, 0x0048adf0u);
        if (__builtin_expect(cpu->eip != 0x0048b318u, 0)) cpu_run_trampoline(cpu, 0x0048b318u);
L_0048b318: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0048da10(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048da10u: goto L_0048da10;
        case 0x0048da1bu: goto L_0048da1b;
        default: cpu->eip = entry_eip; return;
    }
L_0048da10: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x5550e8u)));
        cpu->last_call_va = 0x0048da16u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048da1bu;
        fn_0048dd90(cpu, 0x0048dd90u);
        if (__builtin_expect(cpu->eip != 0x0048da1bu, 0)) cpu_run_trampoline(cpu, 0x0048da1bu);
L_0048da1b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x555100u)));
        cpu->eip = 0x0043b700u; fn_0043b700(cpu, 0x0043b700u); return;
}

void fn_0048ec90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0048ec90u: goto L_0048ec90;
        case 0x0048ec9cu: goto L_0048ec9c;
        case 0x0048eca1u: goto L_0048eca1;
        case 0x0048eca7u: goto L_0048eca7;
        case 0x0048ecaau: goto L_0048ecaa;
        default: cpu->eip = entry_eip; return;
    }
L_0048ec90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->ecx + 0x3cu)));
        cpu->ecx = (uint32_t)(cpu->esi);
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0x1au)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0048eca7;
        }
L_0048ec9c: ;
        cpu->last_call_va = 0x0048ec9cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048eca1u;
        fn_0048ecb0(cpu, 0x0048ecb0u);
        if (__builtin_expect(cpu->eip != 0x0048eca1u, 0)) cpu_run_trampoline(cpu, 0x0048eca1u);
L_0048eca1: ;
        { uint32_t _a = (cpu->esi + 0x1au); uint8_t _v = op_and8(cpu, MEM8(cpu, _a), (uint8_t)(0xfeu)); MEM8(cpu, _a) = _v; }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0048eca7: ;
        { uint32_t _t = MEM32(cpu, (cpu->esi + 0x3cu));
          cpu->last_call_va = 0x0048eca7u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0048ecaau;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x0048ecaau, 0)) cpu_run_trampoline(cpu, 0x0048ecaau); }
L_0048ecaa: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00490047(CPU* cpu, uint32_t entry_eip) {
L_00490047: ;
        cpu->eax = (uint32_t)(op_adc32(cpu, cpu->eax, (uint32_t)(0x74fff983u)));
        cpu->eip = 0x0049004cu; fn_0049004c(cpu, 0x0049004cu); return;
}

void fn_00490c90(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00490c90u: goto L_00490c90;
        case 0x00490ca2u: goto L_00490ca2;
        case 0x00490caau: goto L_00490caa;
        case 0x00490cb1u: goto L_00490cb1;
        default: cpu->eip = entry_eip; return;
    }
L_00490c90: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM8(cpu, (0x4f6808u)) = (uint8_t)(0x6au);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x40u)));
        cpu->last_call_va = 0x00490c9du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490ca2u;
        fn_0043e0f0(cpu, 0x0043e0f0u);
        if (__builtin_expect(cpu->eip != 0x00490ca2u, 0)) cpu_run_trampoline(cpu, 0x00490ca2u);
L_00490ca2: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x48u)));
        cpu->last_call_va = 0x00490ca5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490caau;
        fn_0046e9c0(cpu, 0x0046e9c0u);
        if (__builtin_expect(cpu->eip != 0x00490caau, 0)) cpu_run_trampoline(cpu, 0x00490caau);
L_00490caa: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00490cacu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00490cb1u;
        fn_0045dc70(cpu, 0x0045dc70u);
        if (__builtin_expect(cpu->eip != 0x00490cb1u, 0)) cpu_run_trampoline(cpu, 0x00490cb1u);
L_00490cb1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00491880(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00491880u: goto L_00491880;
        case 0x0049188cu: goto L_0049188c;
        case 0x0049189fu: goto L_0049189f;
        case 0x004918aau: goto L_004918aa;
        default: cpu->eip = entry_eip; return;
    }
L_00491880: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00491887u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049188cu;
        fn_00494eb0(cpu, 0x00494eb0u);
        if (__builtin_expect(cpu->eip != 0x0049188cu, 0)) cpu_run_trampoline(cpu, 0x0049188cu);
L_0049188c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x14u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x0049189au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049189fu;
        fn_00495630(cpu, 0x00495630u);
        if (__builtin_expect(cpu->eip != 0x0049189fu, 0)) cpu_run_trampoline(cpu, 0x0049189fu);
L_0049189f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        cpu->edi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x004918a5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004918aau;
        fn_00494f20(cpu, 0x00494f20u);
        if (__builtin_expect(cpu->eip != 0x004918aau, 0)) cpu_run_trampoline(cpu, 0x004918aau);
L_004918aa: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)(cpu->edi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00492a60(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00492a60u: goto L_00492a60;
        case 0x00492a6bu: goto L_00492a6b;
        case 0x00492a6fu: goto L_00492a6f;
        case 0x00492a74u: goto L_00492a74;
        case 0x00492a78u: goto L_00492a78;
        case 0x00492a7du: goto L_00492a7d;
        case 0x00492a83u: goto L_00492a83;
        case 0x00492a88u: goto L_00492a88;
        case 0x00492a8au: goto L_00492a8a;
        case 0x00492a8eu: goto L_00492a8e;
        case 0x00492a92u: goto L_00492a92;
        case 0x00492a98u: goto L_00492a98;
        case 0x00492a9fu: goto L_00492a9f;
        case 0x00492aa1u: goto L_00492aa1;
        default: cpu->eip = entry_eip; return;
    }
L_00492a60: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x8u)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffe0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        if (CC_A(cpu)) {
            goto L_00492a9f;
        }
L_00492a6b: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00492a74;
        }
L_00492a6f: ;
        cpu->esi = (uint32_t)(0x1u);
L_00492a74: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_00492a78: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0xffffffe0u));
        if (CC_A(cpu)) {
            goto L_00492a88;
        }
L_00492a7d: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00492a7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492a83u;
        fn_00492ab0(cpu, 0x00492ab0u);
        if (__builtin_expect(cpu->eip != 0x00492a83u, 0)) cpu_run_trampoline(cpu, 0x00492a83u);
L_00492a83: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        goto L_00492a8a;
L_00492a88: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00492a8a: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00492aa1;
        }
L_00492a8e: ;
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00492aa1;
        }
L_00492a92: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00492a93u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00492a98u;
        fn_00497970(cpu, 0x00497970u);
        if (__builtin_expect(cpu->eip != 0x00492a98u, 0)) cpu_run_trampoline(cpu, 0x00492a98u);
L_00492a98: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00492a78;
        }
L_00492a9f: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
L_00492aa1: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00493370(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00493370u: goto L_00493370;
        case 0x00493385u: goto L_00493385;
        case 0x0049338cu: goto L_0049338c;
        case 0x00493396u: goto L_00493396;
        case 0x004933a3u: goto L_004933a3;
        case 0x004933aeu: goto L_004933ae;
        case 0x004933b8u: goto L_004933b8;
        case 0x004933c7u: goto L_004933c7;
        case 0x004933dcu: goto L_004933dc;
        case 0x004933f7u: goto L_004933f7;
        case 0x004933fdu: goto L_004933fd;
        case 0x00493402u: goto L_00493402;
        case 0x00493403u: goto L_00493403;
        case 0x00493408u: goto L_00493408;
        case 0x0049340cu: goto L_0049340c;
        case 0x00493414u: goto L_00493414;
        case 0x0049341eu: goto L_0049341e;
        case 0x00493428u: goto L_00493428;
        case 0x0049342fu: goto L_0049342f;
        case 0x00493444u: goto L_00493444;
        case 0x0049346au: goto L_0049346a;
        case 0x00493474u: goto L_00493474;
        case 0x0049347fu: goto L_0049347f;
        case 0x0049348du: goto L_0049348d;
        case 0x00493492u: goto L_00493492;
        case 0x00493493u: goto L_00493493;
        case 0x00493498u: goto L_00493498;
        case 0x004934a0u: goto L_004934a0;
        case 0x004934a2u: goto L_004934a2;
        case 0x004934abu: goto L_004934ab;
        case 0x004934b6u: goto L_004934b6;
        case 0x004934c1u: goto L_004934c1;
        case 0x004934c6u: goto L_004934c6;
        case 0x004934cdu: goto L_004934cd;
        case 0x004934d4u: goto L_004934d4;
        case 0x004934deu: goto L_004934de;
        case 0x004934dfu: goto L_004934df;
        case 0x004934e3u: goto L_004934e3;
        case 0x004934e7u: goto L_004934e7;
        case 0x004934f6u: goto L_004934f6;
        case 0x004934feu: goto L_004934fe;
        case 0x00493503u: goto L_00493503;
        default: cpu->eip = entry_eip; return;
    }
L_00493370: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x18u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_GE(cpu)) {
            goto L_0049338c;
        }
L_00493385: ;
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(0x0u);
L_0049338c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00493391u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493396u;
        fn_00499360(cpu, 0x00499360u);
        if (__builtin_expect(cpu->eip != 0x00493396u, 0)) cpu_run_trampoline(cpu, 0x00493396u);
L_00493396: ;
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_test32(cpu, cpu->ecx, (uint32_t)(cpu->ecx));
        MEM32(cpu, (cpu->esp + 0x14u)) = (uint32_t)(cpu->ecx);
        if (CC_GE(cpu)) {
            goto L_004933ae;
        }
L_004933a3: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004933ae: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0xcu)));
        op_test32(cpu, cpu->eax, (uint32_t)(0x108u));
        if (CC_NE(cpu)) {
            goto L_004933c7;
        }
L_004933b8: ;
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ecx)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004933c7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esi)));
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esi + 0x8u)));
        cpu->edx = (uint32_t)(cpu->ecx);
        cpu->edx = (uint32_t)(op_sub32(cpu, cpu->edx, (uint32_t)(cpu->edi)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x3u));
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
        if (CC_E(cpu)) {
            goto L_004934f6;
        }
L_004933dc: ;
        cpu->ebp = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->ebp = (uint32_t)(op_sar32(cpu, cpu->ebp, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ebp = (uint32_t)(MEM32(cpu, ((cpu->ebp * 4u) + 0x556a60u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        op_test8(cpu, MEM8(cpu, (cpu->ebp + (cpu->eax * 4u) + 0x4u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_0049340c;
        }
L_004933f7: ;
        cpu->eax = (uint32_t)(cpu->edi);
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_0049340c;
        }
L_004933fd: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_00493403;
        }
L_00493402: ;
        cpu->edx = (uint32_t)(op_inc32(cpu, cpu->edx));
L_00493403: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_004933fd;
        }
L_00493408: ;
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->edx);
L_0049340c: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_0049341e;
        }
L_00493414: ;
        cpu->eax = (uint32_t)(cpu->edx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049341e: ;
        op_test8(cpu, MEM8(cpu, (cpu->esi + 0xcu)), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_004934e7;
        }
L_00493428: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x4u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00493444;
        }
L_0049342f: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->edx = (uint32_t)(cpu->eax);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00493444: ;
        cpu->esi = (uint32_t)((cpu->ecx + cpu->eax));
        cpu->ecx = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ebx);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(cpu->edi)));
        cpu->ecx = (uint32_t)(op_sar32(cpu, cpu->ecx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x1fu)));
        cpu->ebp = (uint32_t)(((cpu->ecx * 4u) + 0x556a60u));
        cpu->edi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        cpu->edi = (uint32_t)(op_shl32(cpu, cpu->edi, (uint8_t)(0x2u)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + cpu->eax + 0x4u)), (uint8_t)(0x80u));
        if (CC_E(cpu)) {
            goto L_004934e3;
        }
L_0049346a: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x0049346fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493474u;
        fn_00499360(cpu, 0x00499360u);
        if (__builtin_expect(cpu->eip != 0x00493474u, 0)) cpu_run_trampoline(cpu, 0x00493474u);
L_00493474: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_NE(cpu)) {
            goto L_004934a2;
        }
L_0049347f: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0x8u)));
        cpu->ecx = (uint32_t)((cpu->esi + cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_AE(cpu)) {
            goto L_00493498;
        }
L_0049348d: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0xau));
        if (CC_NE(cpu)) {
            goto L_00493493;
        }
L_00493492: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_00493493: ;
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_cmp32(cpu, cpu->eax, (uint32_t)(cpu->ecx));
        if (CC_B(cpu)) {
            goto L_0049348d;
        }
L_00493498: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edx + 0xcu)));
        op_test8(cpu, AH(cpu), (uint8_t)(0x20u));
        if (CC_E(cpu)) {
            goto L_004934df;
        }
L_004934a0: ;
        goto L_004934de;
L_004934a2: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x004934a6u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004934abu;
        fn_00499360(cpu, 0x00499360u);
        if (__builtin_expect(cpu->eip != 0x004934abu, 0)) cpu_run_trampoline(cpu, 0x004934abu);
L_004934ab: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x200u));
        if (CC_A(cpu)) {
            goto L_004934cd;
        }
L_004934b6: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + 0xcu)));
        op_test8(cpu, AL(cpu), (uint8_t)(0x8u));
        if (CC_E(cpu)) {
            goto L_004934cd;
        }
L_004934c1: ;
        op_test8(cpu, AH(cpu), (uint8_t)(0x4u));
        if (CC_NE(cpu)) {
            goto L_004934cd;
        }
L_004934c6: ;
        cpu->esi = (uint32_t)(0x200u);
        goto L_004934d4;
L_004934cd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->edx + 0x18u)));
L_004934d4: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp)));
        op_test8(cpu, MEM8(cpu, (cpu->edi + cpu->eax + 0x4u)), (uint8_t)(0x4u));
        if (CC_E(cpu)) {
            goto L_004934df;
        }
L_004934de: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
L_004934df: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
L_004934e3: ;
        { uint32_t _a = (cpu->esp + 0x14u); uint32_t _v = op_sub32(cpu, MEM32(cpu, _a), (uint32_t)(cpu->esi)); MEM32(cpu, _a) = _v; }
L_004934e7: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->eax = (uint32_t)((cpu->ecx + cpu->edx));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_004934f6: ;
        op_test8(cpu, AL(cpu), (uint8_t)(0x80u));
        if (CC_NE(cpu)) {
            goto L_0049340c;
        }
L_004934fe: ;
        cpu->last_call_va = 0x004934feu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00493503u;
        fn_00496f70(cpu, 0x00496f70u);
        if (__builtin_expect(cpu->eip != 0x00493503u, 0)) cpu_run_trampoline(cpu, 0x00493503u);
L_00493503: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        MEM32(cpu, (cpu->eax)) = (uint32_t)(0x16u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004952d0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004952d0u: goto L_004952d0;
        case 0x004952d8u: goto L_004952d8;
        case 0x004952e1u: goto L_004952e1;
        case 0x004952edu: goto L_004952ed;
        case 0x004952f2u: goto L_004952f2;
        case 0x00495302u: goto L_00495302;
        case 0x00495306u: goto L_00495306;
        case 0x00495309u: goto L_00495309;
        case 0x00495317u: goto L_00495317;
        case 0x0049531cu: goto L_0049531c;
        case 0x00495323u: goto L_00495323;
        case 0x00495325u: goto L_00495325;
        case 0x0049532eu: goto L_0049532e;
        case 0x00495336u: goto L_00495336;
        case 0x0049533bu: goto L_0049533b;
        case 0x00495347u: goto L_00495347;
        case 0x0049534bu: goto L_0049534b;
        case 0x0049535bu: goto L_0049535b;
        case 0x00495362u: goto L_00495362;
        case 0x00495364u: goto L_00495364;
        default: cpu->eip = entry_eip; return;
    }
L_004952d0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
L_004952d8: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_004952f2;
        }
L_004952e1: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004952e8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004952edu;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x004952edu, 0)) cpu_run_trampoline(cpu, 0x004952edu);
L_004952ed: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495302;
L_004952f2: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->ecx * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8u)));
L_00495302: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00495309;
        }
L_00495306: ;
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        goto L_004952d8;
L_00495309: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(cpu->eax);
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2du));
        cpu->ebp = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_0049531c;
        }
L_00495317: ;
        op_cmp32(cpu, cpu->esi, (uint32_t)(0x2bu));
        if (CC_NE(cpu)) {
            goto L_00495323;
        }
L_0049531c: ;
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->esi = (uint32_t)(cpu->ecx);
L_00495323: ;
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00495325: ;
        op_cmp32(cpu, MEM32(cpu, (0x4d7c7cu)), (uint32_t)(0x1u));
        if (CC_LE(cpu)) {
            goto L_0049533b;
        }
L_0049532e: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00495331u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00495336u;
        fn_00494f90(cpu, 0x00494f90u);
        if (__builtin_expect(cpu->eip != 0x00495336u, 0)) cpu_run_trampoline(cpu, 0x00495336u);
L_00495336: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        goto L_00495347;
L_0049533b: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (0x4d7a70u)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->edx + (cpu->esi * 2u)))));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x4u)));
L_00495347: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_0049535b;
        }
L_0049534b: ;
        cpu->eax = (uint32_t)((cpu->ebx + (cpu->ebx * 4u)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->edi))));
        cpu->edi = (uint32_t)(op_inc32(cpu, cpu->edi));
        cpu->ebx = (uint32_t)((cpu->esi + (cpu->eax * 2u) + 0xffffffd0u));
        cpu->esi = (uint32_t)(cpu->ecx);
        goto L_00495325;
L_0049535b: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x2du));
        cpu->eax = (uint32_t)(cpu->ebx);
        if (CC_NE(cpu)) {
            goto L_00495364;
        }
L_00495362: ;
        cpu->eax = (uint32_t)(op_neg32(cpu, cpu->eax));
L_00495364: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004972f0(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004972f0u: goto L_004972f0;
        case 0x00497308u: goto L_00497308;
        case 0x00497322u: goto L_00497322;
        case 0x00497325u: goto L_00497325;
        case 0x0049732eu: goto L_0049732e;
        case 0x00497335u: goto L_00497335;
        case 0x00497339u: goto L_00497339;
        case 0x00497347u: goto L_00497347;
        case 0x0049736fu: goto L_0049736f;
        case 0x00497372u: goto L_00497372;
        case 0x0049737bu: goto L_0049737b;
        case 0x00497381u: goto L_00497381;
        case 0x00497386u: goto L_00497386;
        case 0x0049738cu: goto L_0049738c;
        case 0x004973afu: goto L_004973af;
        case 0x004973b5u: goto L_004973b5;
        case 0x004973d8u: goto L_004973d8;
        case 0x004973dbu: goto L_004973db;
        default: cpu->eip = entry_eip; return;
    }
L_004972f0: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        SET_BL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x18u))));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0xcu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x14u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        if (CC_E(cpu)) {
            goto L_00497325;
        }
L_00497308: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x2du));
        SET_AL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(cpu->ebp)));
        cpu->ecx = (uint32_t)(op_xor32(cpu, cpu->ecx, (uint32_t)(cpu->ecx)));
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        SET_CL(cpu, (uint8_t)((CC_G(cpu) ? 1u : 0u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049731du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00497322u;
        fn_00497650(cpu, 0x00497650u);
        if (__builtin_expect(cpu->eip != 0x00497322u, 0)) cpu_run_trampoline(cpu, 0x00497322u);
L_00497322: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_00497325: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi)));
        cpu->eax = (uint32_t)(cpu->ebp);
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x2du));
        if (CC_NE(cpu)) {
            goto L_00497335;
        }
L_0049732e: ;
        MEM8(cpu, (cpu->ebp)) = (uint8_t)(0x2du);
        cpu->eax = (uint32_t)((cpu->ebp + 0x1u));
L_00497335: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_LE(cpu)) {
            goto L_00497347;
        }
L_00497339: ;
        SET_DL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(DL(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4d7c80u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        MEM8(cpu, (cpu->eax)) = (uint8_t)(CL(cpu));
L_00497347: ;
        cpu->edx = (uint32_t)(op_xor32(cpu, cpu->edx, (uint32_t)(cpu->edx)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ab760u)));
        op_test8(cpu, BL(cpu), (uint8_t)(BL(cpu)));
        SET_DL(cpu, (uint8_t)((CC_E(cpu) ? 1u : 0u)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        cpu->esi = (uint32_t)(op_add32(cpu, cpu->esi, (uint32_t)(cpu->edx)));
        cpu->eax = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->eax)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4ab764u))));
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(DX(cpu));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x1cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_00497372;
        }
L_0049736f: ;
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x45u);
L_00497372: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0xcu)));
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp8(cpu, MEM8(cpu, (cpu->eax)), (uint8_t)(0x30u));
        if (CC_E(cpu)) {
            goto L_004973db;
        }
L_0049737b: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        cpu->ecx = (uint32_t)(op_dec32(cpu, cpu->ecx));
        if (CC_NS(cpu)) {
            goto L_00497386;
        }
L_00497381: ;
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x2du);
L_00497386: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0x64u));
        if (CC_L(cpu)) {
            goto L_004973af;
        }
L_0049738c: ;
        cpu->eax = (uint32_t)(0x51eb851fu);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x5u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0x64u);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
L_004973af: ;
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        op_cmp32(cpu, cpu->ecx, (uint32_t)(0xau));
        if (CC_L(cpu)) {
            goto L_004973d8;
        }
L_004973b5: ;
        cpu->eax = (uint32_t)(0x66666667u);
        op_imul32_1(cpu, cpu->ecx);
        cpu->edx = (uint32_t)(op_sar32(cpu, cpu->edx, (uint8_t)(0x2u)));
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x1fu)));
        cpu->edx = (uint32_t)(op_add32(cpu, cpu->edx, (uint32_t)(cpu->eax)));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esi))));
        SET_AL(cpu, (uint8_t)(op_add8(cpu, AL(cpu), (uint8_t)(DL(cpu)))));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edx = ((int32_t)cpu->eax < 0) ? 0xFFFFFFFFu : 0u;
        cpu->ecx = (uint32_t)(0xau);
        op_idiv32(cpu, cpu->ecx);
        cpu->ecx = (uint32_t)(cpu->edx);
L_004973d8: ;
        { uint32_t _a = (cpu->esi + 0x1u); uint8_t _v = op_add8(cpu, MEM8(cpu, _a), (uint8_t)(CL(cpu))); MEM8(cpu, _a) = _v; }
L_004973db: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00498a84(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00498a84u: goto L_00498a84;
        case 0x00498a99u: goto L_00498a99;
        default: cpu->eip = entry_eip; return;
    }
L_00498a84: ;
        cpu->esp = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xffffffe8u)));
        MEM32(cpu, (cpu->ebp + 0xffffffd4u)) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0xffffffffu);
        cpu->eax = (uint32_t)((cpu->ebp + 0xfffffff0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x00498a94u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00498a99u;
        fn_00493012(cpu, 0x00493012u);
        if (__builtin_expect(cpu->eip != 0x00498a99u, 0)) cpu_run_trampoline(cpu, 0x00498a99u);
L_00498a99: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        MEM32(cpu, (cpu->fs_base)) = (uint32_t)(cpu->ecx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_00499a70(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x00499a70u: goto L_00499a70;
        case 0x00499a8du: goto L_00499a8d;
        case 0x00499a8fu: goto L_00499a8f;
        case 0x00499a95u: goto L_00499a95;
        case 0x00499a9cu: goto L_00499a9c;
        case 0x00499a9eu: goto L_00499a9e;
        case 0x00499aa8u: goto L_00499aa8;
        case 0x00499aadu: goto L_00499aad;
        case 0x00499ab2u: goto L_00499ab2;
        case 0x00499abbu: goto L_00499abb;
        case 0x00499abfu: goto L_00499abf;
        case 0x00499ac1u: goto L_00499ac1;
        case 0x00499acbu: goto L_00499acb;
        case 0x00499ad3u: goto L_00499ad3;
        case 0x00499adcu: goto L_00499adc;
        case 0x00499ae5u: goto L_00499ae5;
        case 0x00499b00u: goto L_00499b00;
        case 0x00499b06u: goto L_00499b06;
        case 0x00499b0cu: goto L_00499b0c;
        case 0x00499b15u: goto L_00499b15;
        case 0x00499b27u: goto L_00499b27;
        case 0x00499b2bu: goto L_00499b2b;
        case 0x00499b31u: goto L_00499b31;
        case 0x00499b36u: goto L_00499b36;
        case 0x00499b3du: goto L_00499b3d;
        case 0x00499b44u: goto L_00499b44;
        case 0x00499b4bu: goto L_00499b4b;
        case 0x00499b52u: goto L_00499b52;
        case 0x00499b57u: goto L_00499b57;
        case 0x00499b5bu: goto L_00499b5b;
        case 0x00499b5du: goto L_00499b5d;
        case 0x00499b63u: goto L_00499b63;
        case 0x00499b6bu: goto L_00499b6b;
        case 0x00499b73u: goto L_00499b73;
        case 0x00499b7bu: goto L_00499b7b;
        case 0x00499b86u: goto L_00499b86;
        case 0x00499b8fu: goto L_00499b8f;
        case 0x00499b96u: goto L_00499b96;
        case 0x00499b9du: goto L_00499b9d;
        case 0x00499bb8u: goto L_00499bb8;
        case 0x00499bbfu: goto L_00499bbf;
        default: cpu->eip = entry_eip; return;
    }
L_00499a70: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x555678u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ebp = (uint32_t)(MEM32(cpu, (0x4ab158u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(op_xor32(cpu, cpu->esi, (uint32_t)(cpu->esi)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (0x4ab15cu)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00499ab2;
        }
L_00499a8d: ;
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00499a8du;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499a8fu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499a8fu, 0)) cpu_run_trampoline(cpu, 0x00499a8fu); }
L_00499a8f: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00499a9c;
        }
L_00499a95: ;
        cpu->eax = (uint32_t)(0x1u);
        goto L_00499aad;
L_00499a9c: ;
        { uint32_t _t = cpu->ebp;
          cpu->last_call_va = 0x00499a9cu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499a9eu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499a9eu, 0)) cpu_run_trampoline(cpu, 0x00499a9eu); }
L_00499a9e: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00499bbf;
        }
L_00499aa8: ;
        cpu->eax = (uint32_t)(0x2u);
L_00499aad: ;
        MEM32(cpu, (0x555678u)) = (uint32_t)(cpu->eax);
L_00499ab2: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x1u));
        if (CC_NE(cpu)) {
            goto L_00499b52;
        }
L_00499abb: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_NE(cpu)) {
            goto L_00499acb;
        }
L_00499abf: ;
        { uint32_t _t = cpu->edi;
          cpu->last_call_va = 0x00499abfu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499ac1u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499ac1u, 0)) cpu_run_trampoline(cpu, 0x00499ac1u); }
L_00499ac1: ;
        cpu->esi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_E(cpu)) {
            goto L_00499bbf;
        }
L_00499acb: ;
        op_cmp16(cpu, MEM16(cpu, (cpu->esi)), (uint16_t)(0x0u));
        cpu->eax = (uint32_t)(cpu->esi);
        if (CC_E(cpu)) {
            goto L_00499ae5;
        }
L_00499ad3: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00499ad3;
        }
L_00499adc: ;
        cpu->eax = (uint32_t)(op_add32(cpu, cpu->eax, (uint32_t)(0x2u)));
        op_cmp16(cpu, MEM16(cpu, (cpu->eax)), (uint16_t)(0x0u));
        if (CC_NE(cpu)) {
            goto L_00499ad3;
        }
L_00499ae5: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->esi)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->eax = (uint32_t)(op_sar32(cpu, cpu->eax, (uint8_t)(0x1u)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x00499afau;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b00u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499b00u, 0)) cpu_run_trampoline(cpu, 0x00499b00u); }
L_00499b00: ;
        cpu->edi = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_E(cpu)) {
            goto L_00499b44;
        }
L_00499b06: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->last_call_va = 0x00499b07u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b0cu;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00499b0cu, 0)) cpu_run_trampoline(cpu, 0x00499b0cu);
L_00499b0c: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00499b44;
        }
L_00499b15: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x0u);
        { uint32_t _t = MEM32(cpu, (0x4ab0c8u));
          cpu->last_call_va = 0x00499b21u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b27u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499b27u, 0)) cpu_run_trampoline(cpu, 0x00499b27u); }
L_00499b27: ;
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_NE(cpu)) {
            goto L_00499b36;
        }
L_00499b2b: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->last_call_va = 0x00499b2cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b31u;
        fn_00492b10(cpu, 0x00492b10u);
        if (__builtin_expect(cpu->eip != 0x00499b31u, 0)) cpu_run_trampoline(cpu, 0x00499b31u);
L_00499b31: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
L_00499b36: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab154u));
          cpu->last_call_va = 0x00499b37u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b3du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499b3du, 0)) cpu_run_trampoline(cpu, 0x00499b3du); }
L_00499b3d: ;
        cpu->eax = (uint32_t)(cpu->ebx);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499b44: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        { uint32_t _t = MEM32(cpu, (0x4ab154u));
          cpu->last_call_va = 0x00499b45u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b4bu;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499b4bu, 0)) cpu_run_trampoline(cpu, 0x00499b4bu); }
L_00499b4b: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499b52: ;
        op_cmp32(cpu, cpu->eax, (uint32_t)(0x2u));
        if (CC_NE(cpu)) {
            goto L_00499bbf;
        }
L_00499b57: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_00499b63;
        }
L_00499b5b: ;
        { uint32_t _t = cpu->ebp;
          cpu->last_call_va = 0x00499b5bu;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b5du;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499b5du, 0)) cpu_run_trampoline(cpu, 0x00499b5du); }
L_00499b5d: ;
        cpu->ebx = (uint32_t)(cpu->eax);
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_00499bbf;
        }
L_00499b63: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(cpu->ebx);
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_E(cpu)) {
            goto L_00499b7b;
        }
L_00499b6b: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00499b6b;
        }
L_00499b73: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0x1u))));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        op_test8(cpu, CL(cpu), (uint8_t)(CL(cpu)));
        if (CC_NE(cpu)) {
            goto L_00499b6b;
        }
L_00499b7b: ;
        cpu->eax = (uint32_t)(op_sub32(cpu, cpu->eax, (uint32_t)(cpu->ebx)));
        cpu->eax = (uint32_t)(op_inc32(cpu, cpu->eax));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->last_call_va = 0x00499b81u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b86u;
        fn_00492a40(cpu, 0x00492a40u);
        if (__builtin_expect(cpu->eip != 0x00499b86u, 0)) cpu_run_trampoline(cpu, 0x00499b86u);
L_00499b86: ;
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        op_test32(cpu, cpu->ebp, (uint32_t)(cpu->ebp));
        if (CC_NE(cpu)) {
            goto L_00499b9d;
        }
L_00499b8f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        { uint32_t _t = MEM32(cpu, (0x4ab150u));
          cpu->last_call_va = 0x00499b90u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499b96u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499b96u, 0)) cpu_run_trampoline(cpu, 0x00499b96u); }
L_00499b96: ;
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499b9d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->edi = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_shr32(cpu, cpu->ecx, (uint8_t)(0x2u)));
        op_rep_movsd(cpu);
        cpu->ecx = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x3u)));
        op_rep_movsb(cpu);
        { uint32_t _t = MEM32(cpu, (0x4ab150u));
          cpu->last_call_va = 0x00499bb2u;
          cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x00499bb8u;
          cpu_call_indirect(cpu, _t);
          if (__builtin_expect(cpu->eip != 0x00499bb8u, 0)) cpu_run_trampoline(cpu, 0x00499bb8u); }
L_00499bb8: ;
        cpu->eax = (uint32_t)(cpu->ebp);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_00499bbf: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049b310(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049b310u: goto L_0049b310;
        case 0x0049b31cu: goto L_0049b31c;
        default: cpu->eip = entry_eip; return;
    }
L_0049b310: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x8u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049b317u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049b31cu;
        fn_0049b320(cpu, 0x0049b320u);
        if (__builtin_expect(cpu->eip != 0x0049b31cu, 0)) cpu_run_trampoline(cpu, 0x0049b31cu);
L_0049b31c: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049ca50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049ca50u: goto L_0049ca50;
        case 0x0049ca6du: goto L_0049ca6d;
        case 0x0049ca74u: goto L_0049ca74;
        case 0x0049ca83u: goto L_0049ca83;
        case 0x0049ca96u: goto L_0049ca96;
        case 0x0049caa9u: goto L_0049caa9;
        case 0x0049cabcu: goto L_0049cabc;
        case 0x0049cacfu: goto L_0049cacf;
        case 0x0049cae2u: goto L_0049cae2;
        case 0x0049caf2u: goto L_0049caf2;
        case 0x0049cb05u: goto L_0049cb05;
        case 0x0049cb18u: goto L_0049cb18;
        case 0x0049cb2bu: goto L_0049cb2b;
        case 0x0049cb3eu: goto L_0049cb3e;
        case 0x0049cb51u: goto L_0049cb51;
        case 0x0049cb64u: goto L_0049cb64;
        case 0x0049cb77u: goto L_0049cb77;
        case 0x0049cb8au: goto L_0049cb8a;
        case 0x0049cb9du: goto L_0049cb9d;
        case 0x0049cbb0u: goto L_0049cbb0;
        case 0x0049cbc3u: goto L_0049cbc3;
        case 0x0049cbd6u: goto L_0049cbd6;
        case 0x0049cbe9u: goto L_0049cbe9;
        case 0x0049cbfcu: goto L_0049cbfc;
        case 0x0049cc0fu: goto L_0049cc0f;
        case 0x0049cc22u: goto L_0049cc22;
        case 0x0049cc35u: goto L_0049cc35;
        case 0x0049cc48u: goto L_0049cc48;
        case 0x0049cc5bu: goto L_0049cc5b;
        case 0x0049cc6eu: goto L_0049cc6e;
        case 0x0049cc81u: goto L_0049cc81;
        case 0x0049cc94u: goto L_0049cc94;
        case 0x0049cca7u: goto L_0049cca7;
        case 0x0049ccbau: goto L_0049ccba;
        case 0x0049cccdu: goto L_0049cccd;
        case 0x0049cce3u: goto L_0049cce3;
        case 0x0049ccf9u: goto L_0049ccf9;
        case 0x0049cd0fu: goto L_0049cd0f;
        case 0x0049cd25u: goto L_0049cd25;
        case 0x0049cd3bu: goto L_0049cd3b;
        case 0x0049cd51u: goto L_0049cd51;
        case 0x0049cd67u: goto L_0049cd67;
        case 0x0049cd7du: goto L_0049cd7d;
        case 0x0049cd93u: goto L_0049cd93;
        case 0x0049cda9u: goto L_0049cda9;
        case 0x0049cdb5u: goto L_0049cdb5;
        default: cpu->eip = entry_eip; return;
    }
L_0049ca50: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x10u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        cpu->ebp = (uint32_t)(op_xor32(cpu, cpu->ebp, (uint32_t)(cpu->ebp)));
        SET_BX(cpu, (uint16_t)(MEM16(cpu, (0x5559aeu))));
        SET_BP(cpu, (uint16_t)(MEM16(cpu, (0x5559b0u))));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049ca74;
        }
L_0049ca6d: ;
        cpu->eax = (uint32_t)(op_or32(cpu, cpu->eax, (uint32_t)(0xffffffffu)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ca74: ;
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x31u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049ca7eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ca83u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049ca83u, 0)) cpu_run_trampoline(cpu, 0x0049ca83u);
L_0049ca83: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x8u));
        cpu->esi = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x32u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049ca91u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ca96u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049ca96u, 0)) cpu_run_trampoline(cpu, 0x0049ca96u);
L_0049ca96: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0xcu));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x33u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049caa4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049caa9u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049caa9u, 0)) cpu_run_trampoline(cpu, 0x0049caa9u);
L_0049caa9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x10u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x34u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cab7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cabcu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cabcu, 0)) cpu_run_trampoline(cpu, 0x0049cabcu);
L_0049cabc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x14u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x35u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cacau;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cacfu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cacfu, 0)) cpu_run_trampoline(cpu, 0x0049cacfu);
L_0049cacf: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x18u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x36u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049caddu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cae2u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cae2u, 0)) cpu_run_trampoline(cpu, 0x0049cae2u);
L_0049cae2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x37u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049caedu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049caf2u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049caf2u, 0)) cpu_run_trampoline(cpu, 0x0049caf2u);
L_0049caf2: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb00u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb05u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb05u, 0)) cpu_run_trampoline(cpu, 0x0049cb05u);
L_0049cb05: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x24u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb13u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb18u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb18u, 0)) cpu_run_trampoline(cpu, 0x0049cb18u);
L_0049cb18: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x28u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb26u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb2bu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb2bu, 0)) cpu_run_trampoline(cpu, 0x0049cb2bu);
L_0049cb2b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x2cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2du);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb39u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb3eu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb3eu, 0)) cpu_run_trampoline(cpu, 0x0049cb3eu);
L_0049cb3e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x30u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2eu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb51u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb51u, 0)) cpu_run_trampoline(cpu, 0x0049cb51u);
L_0049cb51: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x34u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x2fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb5fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb64u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb64u, 0)) cpu_run_trampoline(cpu, 0x0049cb64u);
L_0049cb64: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x1cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x30u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb72u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb77u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb77u, 0)) cpu_run_trampoline(cpu, 0x0049cb77u);
L_0049cb77: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x38u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x44u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb85u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb8au;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb8au, 0)) cpu_run_trampoline(cpu, 0x0049cb8au);
L_0049cb8a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x3cu));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x45u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cb98u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cb9du;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cb9du, 0)) cpu_run_trampoline(cpu, 0x0049cb9du);
L_0049cb9d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x40u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x46u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cbabu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cbb0u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cbb0u, 0)) cpu_run_trampoline(cpu, 0x0049cbb0u);
L_0049cbb0: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x44u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x47u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cbbeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cbc3u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cbc3u, 0)) cpu_run_trampoline(cpu, 0x0049cbc3u);
L_0049cbc3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x48u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x48u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cbd1u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cbd6u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cbd6u, 0)) cpu_run_trampoline(cpu, 0x0049cbd6u);
L_0049cbd6: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x4cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x49u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cbe4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cbe9u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cbe9u, 0)) cpu_run_trampoline(cpu, 0x0049cbe9u);
L_0049cbe9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x50u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cbf7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cbfcu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cbfcu, 0)) cpu_run_trampoline(cpu, 0x0049cbfcu);
L_0049cbfc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x54u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc0fu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc0fu, 0)) cpu_run_trampoline(cpu, 0x0049cc0fu);
L_0049cc0f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x58u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc1du;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc22u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc22u, 0)) cpu_run_trampoline(cpu, 0x0049cc22u);
L_0049cc22: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x5cu));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4du);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc30u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc35u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc35u, 0)) cpu_run_trampoline(cpu, 0x0049cc35u);
L_0049cc35: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x60u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4eu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc43u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc48u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc48u, 0)) cpu_run_trampoline(cpu, 0x0049cc48u);
L_0049cc48: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x64u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x4fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc56u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc5bu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc5bu, 0)) cpu_run_trampoline(cpu, 0x0049cc5bu);
L_0049cc5b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x68u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x38u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc69u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc6eu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc6eu, 0)) cpu_run_trampoline(cpu, 0x0049cc6eu);
L_0049cc6e: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x6cu));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x39u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc7cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc81u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc81u, 0)) cpu_run_trampoline(cpu, 0x0049cc81u);
L_0049cc81: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x70u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3au);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cc8fu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cc94u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cc94u, 0)) cpu_run_trampoline(cpu, 0x0049cc94u);
L_0049cc94: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x74u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3bu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cca2u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cca7u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cca7u, 0)) cpu_run_trampoline(cpu, 0x0049cca7u);
L_0049cca7: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x78u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3cu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049ccb5u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ccbau;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049ccbau, 0)) cpu_run_trampoline(cpu, 0x0049ccbau);
L_0049ccba: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x7cu));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3du);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049ccc8u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cccdu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cccdu, 0)) cpu_run_trampoline(cpu, 0x0049cccdu);
L_0049cccd: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x80u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3eu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049ccdeu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cce3u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cce3u, 0)) cpu_run_trampoline(cpu, 0x0049cce3u);
L_0049cce3: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x84u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x3fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049ccf4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ccf9u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049ccf9u, 0)) cpu_run_trampoline(cpu, 0x0049ccf9u);
L_0049ccf9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x88u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x40u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cd0au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cd0fu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cd0fu, 0)) cpu_run_trampoline(cpu, 0x0049cd0fu);
L_0049cd0f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x8cu));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x41u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cd20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cd25u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cd25u, 0)) cpu_run_trampoline(cpu, 0x0049cd25u);
L_0049cd25: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x90u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x42u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cd36u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cd3bu;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cd3bu, 0)) cpu_run_trampoline(cpu, 0x0049cd3bu);
L_0049cd3b: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0x94u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x43u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cd4cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cd51u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cd51u, 0)) cpu_run_trampoline(cpu, 0x0049cd51u);
L_0049cd51: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0x98u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x28u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cd62u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cd67u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cd67u, 0)) cpu_run_trampoline(cpu, 0x0049cd67u);
L_0049cd67: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x9cu));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x29u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cd78u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cd7du;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cd7du, 0)) cpu_run_trampoline(cpu, 0x0049cd7du);
L_0049cd7d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->edi + 0xa0u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1fu);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cd8eu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cd93u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cd93u, 0)) cpu_run_trampoline(cpu, 0x0049cd93u);
L_0049cd93: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->ecx = (uint32_t)((cpu->edi + 0xa4u));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x20u);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->last_call_va = 0x0049cda4u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cda9u;
        fn_0049f0e0(cpu, 0x0049f0e0u);
        if (__builtin_expect(cpu->eip != 0x0049cda9u, 0)) cpu_run_trampoline(cpu, 0x0049cda9u);
L_0049cda9: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x10u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->last_call_va = 0x0049cdb0u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049cdb5u;
        fn_0049d010(cpu, 0x0049d010u);
        if (__builtin_expect(cpu->eip != 0x0049cdb5u, 0)) cpu_run_trampoline(cpu, 0x0049cdb5u);
L_0049cdb5: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->esi = (uint32_t)(op_or32(cpu, cpu->esi, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)(cpu->esi);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_0049ed50(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x0049ed50u: goto L_0049ed50;
        case 0x0049eda9u: goto L_0049eda9;
        case 0x0049edb3u: goto L_0049edb3;
        case 0x0049edbdu: goto L_0049edbd;
        case 0x0049edcau: goto L_0049edca;
        case 0x0049edceu: goto L_0049edce;
        case 0x0049edd2u: goto L_0049edd2;
        case 0x0049eddau: goto L_0049edda;
        case 0x0049ede5u: goto L_0049ede5;
        case 0x0049edf2u: goto L_0049edf2;
        case 0x0049edf6u: goto L_0049edf6;
        case 0x0049edfeu: goto L_0049edfe;
        case 0x0049ee2cu: goto L_0049ee2c;
        case 0x0049ee31u: goto L_0049ee31;
        case 0x0049ee39u: goto L_0049ee39;
        case 0x0049ee3du: goto L_0049ee3d;
        case 0x0049ee61u: goto L_0049ee61;
        case 0x0049ee69u: goto L_0049ee69;
        case 0x0049ee6du: goto L_0049ee6d;
        case 0x0049ee91u: goto L_0049ee91;
        case 0x0049eebdu: goto L_0049eebd;
        case 0x0049ef25u: goto L_0049ef25;
        case 0x0049ef31u: goto L_0049ef31;
        case 0x0049ef41u: goto L_0049ef41;
        case 0x0049ef44u: goto L_0049ef44;
        case 0x0049ef4fu: goto L_0049ef4f;
        case 0x0049ef5cu: goto L_0049ef5c;
        case 0x0049ef5fu: goto L_0049ef5f;
        case 0x0049ef7cu: goto L_0049ef7c;
        case 0x0049ef80u: goto L_0049ef80;
        case 0x0049ef85u: goto L_0049ef85;
        case 0x0049ef8au: goto L_0049ef8a;
        case 0x0049efa4u: goto L_0049efa4;
        case 0x0049efaeu: goto L_0049efae;
        case 0x0049efb4u: goto L_0049efb4;
        case 0x0049efb8u: goto L_0049efb8;
        case 0x0049efc2u: goto L_0049efc2;
        case 0x0049efccu: goto L_0049efcc;
        case 0x0049efd2u: goto L_0049efd2;
        case 0x0049efdeu: goto L_0049efde;
        case 0x0049f000u: goto L_0049f000;
        case 0x0049f00du: goto L_0049f00d;
        case 0x0049f01fu: goto L_0049f01f;
        case 0x0049f02cu: goto L_0049f02c;
        case 0x0049f041u: goto L_0049f041;
        case 0x0049f04au: goto L_0049f04a;
        case 0x0049f04eu: goto L_0049f04e;
        case 0x0049f053u: goto L_0049f053;
        case 0x0049f05bu: goto L_0049f05b;
        case 0x0049f05fu: goto L_0049f05f;
        case 0x0049f06fu: goto L_0049f06f;
        case 0x0049f07bu: goto L_0049f07b;
        case 0x0049f07fu: goto L_0049f07f;
        case 0x0049f084u: goto L_0049f084;
        case 0x0049f089u: goto L_0049f089;
        case 0x0049f08du: goto L_0049f08d;
        case 0x0049f0b2u: goto L_0049f0b2;
        case 0x0049f0b6u: goto L_0049f0b6;
        default: cpu->eip = entry_eip; return;
    }
L_0049ed50: ;
        cpu->esp = (uint32_t)(op_sub32(cpu, cpu->esp, (uint32_t)(0x20u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2cu)));
        SET_AL(cpu, (uint8_t)(0xccu));
        MEM8(cpu, (cpu->esp + 0x4u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x5u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x6u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x7u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x8u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0x9u)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0xau)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0xbu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0xcu)) = (uint8_t)(AL(cpu));
        MEM8(cpu, (cpu->esp + 0xdu)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0x8000u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ebp);
        cpu->ecx = (uint32_t)(op_and32(cpu, cpu->ecx, (uint32_t)(0x7fffu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edi);
        MEM8(cpu, (cpu->esp + 0x1eu)) = (uint8_t)(0xfbu);
        MEM8(cpu, (cpu->esp + 0x1fu)) = (uint8_t)(0x3fu);
        MEM32(cpu, (cpu->esp + 0x10u)) = (uint32_t)(0x1u);
        if (CC_E(cpu)) {
            goto L_0049edb3;
        }
L_0049eda9: ;
        cpu->edi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(0x2du);
        goto L_0049edbd;
L_0049edb3: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->edi = (uint32_t)(cpu->edx);
        MEM8(cpu, (cpu->edx + 0x2u)) = (uint8_t)(0x20u);
L_0049edbd: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x38u)));
        cpu->ebx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x34u)));
        op_test16(cpu, CX(cpu), (uint16_t)(CX(cpu)));
        if (CC_NE(cpu)) {
            goto L_0049edda;
        }
L_0049edca: ;
        op_test32(cpu, cpu->edx, (uint32_t)(cpu->edx));
        if (CC_NE(cpu)) {
            goto L_0049edda;
        }
L_0049edce: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049edda;
        }
L_0049edd2: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(BX(cpu));
        goto L_0049ef5f;
L_0049edda: ;
        op_cmp16(cpu, CX(cpu), (uint16_t)(0x7fffu));
        if (CC_NE(cpu)) {
            goto L_0049eebd;
        }
L_0049ede5: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x80000000u));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(0x1u);
        if (CC_NE(cpu)) {
            goto L_0049edf6;
        }
L_0049edf2: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_E(cpu)) {
            goto L_0049ee2c;
        }
L_0049edf6: ;
        op_test32(cpu, cpu->edx, (uint32_t)(0x40000000u));
        if (CC_NE(cpu)) {
            goto L_0049ee2c;
        }
L_0049edfe: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (0x4ac22cu)));
        cpu->eax = (uint32_t)((cpu->edi + 0x4u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->ecx);
        SET_DX(cpu, (uint16_t)(MEM16(cpu, (0x4ac230u))));
        MEM16(cpu, (cpu->eax + 0x4u)) = (uint16_t)(DX(cpu));
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (0x4ac232u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x6u);
        MEM8(cpu, (cpu->eax + 0x6u)) = (uint8_t)(CL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ee2c: ;
        op_test16(cpu, AX(cpu), (uint16_t)(AX(cpu)));
        if (CC_E(cpu)) {
            goto L_0049ee61;
        }
L_0049ee31: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0xc0000000u));
        if (CC_NE(cpu)) {
            goto L_0049ee61;
        }
L_0049ee39: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049ee61;
        }
L_0049ee3d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac224u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x4u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4ac228u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x5u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(CX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ee61: ;
        op_cmp32(cpu, cpu->edx, (uint32_t)(0x80000000u));
        if (CC_NE(cpu)) {
            goto L_0049ee91;
        }
L_0049ee69: ;
        op_test32(cpu, cpu->ebx, (uint32_t)(cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049ee91;
        }
L_0049ee6d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac21cu)));
        cpu->edx = (uint32_t)((cpu->edi + 0x4u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4ac220u))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x5u);
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(CX(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ee91: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (0x4ac214u)));
        cpu->edx = (uint32_t)((cpu->edi + 0x4u));
        MEM32(cpu, (cpu->edi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_CX(cpu, (uint16_t)(MEM16(cpu, (0x4ac218u))));
        MEM16(cpu, (cpu->edx + 0x4u)) = (uint16_t)(CX(cpu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (0x4ac21au))));
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x6u);
        MEM8(cpu, (cpu->edx + 0x6u)) = (uint8_t)(AL(cpu));
        cpu->eax = (uint32_t)(op_xor32(cpu, cpu->eax, (uint32_t)(cpu->eax)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049eebd: ;
        cpu->eax = (uint32_t)(cpu->edx);
        cpu->esi = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_shr32(cpu, cpu->eax, (uint8_t)(0x18u)));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->esi = (uint32_t)(op_shr32(cpu, cpu->esi, (uint8_t)(0x8u)));
        MEM16(cpu, (cpu->esp + 0x2au)) = (uint16_t)(CX(cpu));
        MEM32(cpu, (cpu->esp + 0x26u)) = (uint32_t)(cpu->edx);
        cpu->eax = (uint32_t)((cpu->esi + (cpu->eax * 2u)));
        MEM32(cpu, (cpu->esp + 0x22u)) = (uint32_t)(cpu->ebx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(0x1u);
        cpu->edx = (uint32_t)((cpu->esp + 0x24u));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->ebx = (uint32_t)(op_xor32(cpu, cpu->ebx, (uint32_t)(cpu->ebx)));
        MEM16(cpu, (cpu->esp + 0x24u)) = (uint16_t)(BX(cpu));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->esi * 2u)));
        cpu->esi = (uint32_t)((cpu->eax + (cpu->esi * 4u)));
        cpu->eax = (uint32_t)(cpu->ecx);
        cpu->eax = (uint32_t)(op_and32(cpu, cpu->eax, (uint32_t)(0xffffu)));
        cpu->ebp = (uint32_t)(cpu->eax);
        cpu->ebp = (uint32_t)(op_shl32(cpu, cpu->ebp, (uint8_t)(0x4u)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->eax)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->ebp * 8u)));
        cpu->eax = (uint32_t)((cpu->eax + (cpu->eax * 8u)));
        cpu->eax = (uint32_t)(op_shl32(cpu, cpu->eax, (uint8_t)(0x4u)));
        cpu->esi = (uint32_t)((cpu->esi + cpu->eax + 0xecbced0cu));
        cpu->esi = (uint32_t)(op_sar32(cpu, cpu->esi, (uint8_t)(0x10u)));
        cpu->ecx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->ecx = (uint32_t)(op_neg32(cpu, cpu->ecx));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049ef20u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ef25u;
        fn_0049f860(cpu, 0x0049f860u);
        if (__builtin_expect(cpu->eip != 0x0049ef25u, 0)) cpu_run_trampoline(cpu, 0x0049ef25u);
L_0049ef25: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0xcu)));
        op_cmp16(cpu, MEM16(cpu, (cpu->esp + 0x2au)), (uint16_t)(0x3fffu));
        if (CC_B(cpu)) {
            goto L_0049ef44;
        }
L_0049ef31: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x14u));
        cpu->ecx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esi = (uint32_t)(op_inc32(cpu, cpu->esi));
        cpu->last_call_va = 0x0049ef3cu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049ef41u;
        fn_0049f5a0(cpu, 0x0049f5a0u);
        if (__builtin_expect(cpu->eip != 0x0049ef41u, 0)) cpu_run_trampoline(cpu, 0x0049ef41u);
L_0049ef41: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
L_0049ef44: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x44u))));
        MEM16(cpu, (cpu->edi)) = (uint16_t)(SI(cpu));
        op_test8(cpu, AL(cpu), (uint8_t)(0x1u));
        if (CC_E(cpu)) {
            goto L_0049ef7c;
        }
L_0049ef4f: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int16_t)(SI(cpu)));
        cpu->ebp = (uint32_t)(op_add32(cpu, cpu->ebp, (uint32_t)(cpu->edx)));
        op_cmp32(cpu, cpu->ebp, (uint32_t)(cpu->ebx));
        if (CC_G(cpu)) {
            goto L_0049ef80;
        }
L_0049ef5c: ;
        MEM16(cpu, (cpu->edi)) = (uint16_t)(BX(cpu));
L_0049ef5f: ;
        MEM8(cpu, (cpu->edi + 0x2u)) = (uint8_t)(0x20u);
        MEM8(cpu, (cpu->edi + 0x3u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->edi + 0x4u)) = (uint8_t)(0x30u);
        MEM8(cpu, (cpu->edi + 0x5u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049ef7c: ;
        cpu->ebp = (uint32_t)(MEM32(cpu, (cpu->esp + 0x40u)));
L_0049ef80: ;
        op_cmp32(cpu, cpu->ebp, (uint32_t)(0x15u));
        if (CC_LE(cpu)) {
            goto L_0049ef8a;
        }
L_0049ef85: ;
        cpu->ebp = (uint32_t)(0x15u);
L_0049ef8a: ;
        cpu->esi = (uint32_t)(MEM32(cpu, (cpu->esp + 0x2au)));
        MEM16(cpu, (cpu->esp + 0x2au)) = (uint16_t)(BX(cpu));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffffu)));
        cpu->ebx = (uint32_t)(0x8u);
        cpu->esi = (uint32_t)(op_sub32(cpu, cpu->esi, (uint32_t)(0x3ffeu)));
L_0049efa4: ;
        cpu->eax = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049efa9u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049efaeu;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049efaeu, 0)) cpu_run_trampoline(cpu, 0x0049efaeu);
L_0049efae: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        if (CC_NE(cpu)) {
            goto L_0049efa4;
        }
L_0049efb4: ;
        op_test32(cpu, cpu->esi, (uint32_t)(cpu->esi));
        if (CC_GE(cpu)) {
            goto L_0049efd2;
        }
L_0049efb8: ;
        cpu->esi = (uint32_t)(op_neg32(cpu, cpu->esi));
        cpu->esi = (uint32_t)(op_and32(cpu, cpu->esi, (uint32_t)(0xffu)));
        if (CC_LE(cpu)) {
            goto L_0049efd2;
        }
L_0049efc2: ;
        cpu->ecx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049efc7u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049efccu;
        fn_0049e490(cpu, 0x0049e490u);
        if (__builtin_expect(cpu->eip != 0x0049efccu, 0)) cpu_run_trampoline(cpu, 0x0049efccu);
L_0049efcc: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->esi = (uint32_t)(op_dec32(cpu, cpu->esi));
        if (CC_NE(cpu)) {
            goto L_0049efc2;
        }
L_0049efd2: ;
        cpu->esi = (uint32_t)((cpu->edi + 0x4u));
        cpu->edi = (uint32_t)((cpu->ebp + 0x1u));
        op_test32(cpu, cpu->edi, (uint32_t)(cpu->edi));
        cpu->ebx = (uint32_t)(cpu->esi);
        if (CC_LE(cpu)) {
            goto L_0049f041;
        }
L_0049efde: ;
        cpu->edx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x20u)));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x24u)));
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->esp + 0x28u)));
        MEM32(cpu, (cpu->esp + 0x34u)) = (uint32_t)(cpu->edx);
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        MEM32(cpu, (cpu->esp + 0x38u)) = (uint32_t)(cpu->eax);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esp + 0x40u)) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x0049effbu;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f000u;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049f000u, 0)) cpu_run_trampoline(cpu, 0x0049f000u);
L_0049f000: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049f008u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f00du;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049f00du, 0)) cpu_run_trampoline(cpu, 0x0049f00du);
L_0049f00d: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        cpu->ecx = (uint32_t)((cpu->esp + 0x34u));
        cpu->edx = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->edx);
        cpu->last_call_va = 0x0049f01au;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f01fu;
        fn_0049e3f0(cpu, 0x0049e3f0u);
        if (__builtin_expect(cpu->eip != 0x0049f01fu, 0)) cpu_run_trampoline(cpu, 0x0049f01fu);
L_0049f01f: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x8u)));
        cpu->eax = (uint32_t)((cpu->esp + 0x20u));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x0049f027u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x0049f02cu;
        fn_0049e460(cpu, 0x0049e460u);
        if (__builtin_expect(cpu->eip != 0x0049f02cu, 0)) cpu_run_trampoline(cpu, 0x0049f02cu);
L_0049f02c: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->esp + 0x2fu))));
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
        SET_CL(cpu, (uint8_t)(op_add8(cpu, CL(cpu), (uint8_t)(0x30u))));
        MEM8(cpu, (cpu->esp + 0x2bu)) = (uint8_t)(0x0u);
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(CL(cpu));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        cpu->edi = (uint32_t)(op_dec32(cpu, cpu->edi));
        if (CC_NE(cpu)) {
            goto L_0049efde;
        }
L_0049f041: ;
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx + 0xffffffffu))));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp8(cpu, AL(cpu), (uint8_t)(0x35u));
        if (CC_L(cpu)) {
            goto L_0049f07b;
        }
L_0049f04a: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_B(cpu)) {
            goto L_0049f05f;
        }
L_0049f04e: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x39u));
        if (CC_NE(cpu)) {
            goto L_0049f05b;
        }
L_0049f053: ;
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(0x30u);
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_0049f04e;
        }
L_0049f05b: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_0049f06f;
        }
L_0049f05f: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        cpu->ebx = (uint32_t)(op_inc32(cpu, cpu->ebx));
        { uint32_t _a = (cpu->eax); MEM16(cpu, _a) = op_inc16(cpu, MEM16(cpu, _a)); }
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(CL(cpu));
        goto L_0049f0b6;
L_0049f06f: ;
        SET_CL(cpu, (uint8_t)(MEM8(cpu, (cpu->ebx))));
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        SET_CL(cpu, (uint8_t)(op_inc8(cpu, CL(cpu))));
        MEM8(cpu, (cpu->ebx)) = (uint8_t)(CL(cpu));
        goto L_0049f0b6;
L_0049f07b: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_B(cpu)) {
            goto L_0049f08d;
        }
L_0049f07f: ;
        op_cmp8(cpu, MEM8(cpu, (cpu->ebx)), (uint8_t)(0x30u));
        if (CC_NE(cpu)) {
            goto L_0049f089;
        }
L_0049f084: ;
        cpu->ebx = (uint32_t)(op_dec32(cpu, cpu->ebx));
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_0049f07f;
        }
L_0049f089: ;
        op_cmp32(cpu, cpu->ebx, (uint32_t)(cpu->esi));
        if (CC_AE(cpu)) {
            goto L_0049f0b2;
        }
L_0049f08d: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
        MEM8(cpu, (cpu->esi)) = (uint8_t)(0x30u);
        MEM16(cpu, (cpu->eax)) = (uint16_t)(0x0u);
        MEM8(cpu, (cpu->eax + 0x2u)) = (uint8_t)(0x20u);
        MEM8(cpu, (cpu->eax + 0x3u)) = (uint8_t)(0x1u);
        MEM8(cpu, (cpu->eax + 0x5u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(0x1u);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
L_0049f0b2: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x48u)));
L_0049f0b6: ;
        SET_BL(cpu, (uint8_t)(op_sub8(cpu, BL(cpu), (uint8_t)(AL(cpu)))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->edi = (uint32_t)(_pv); }
        SET_BL(cpu, (uint8_t)(op_sub8(cpu, BL(cpu), (uint8_t)(0x3u))));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        cpu->edx = (uint32_t)((uint32_t)(int32_t)(int8_t)(BL(cpu)));
        MEM8(cpu, (cpu->eax + 0x3u)) = (uint8_t)(BL(cpu));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebp = (uint32_t)(_pv); }
        MEM8(cpu, (cpu->eax + cpu->edx + 0x4u)) = (uint8_t)(0x0u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esp + 0x4u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ebx = (uint32_t)(_pv); }
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x20u)));
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a0b00(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a0b00u: goto L_004a0b00;
        case 0x004a0b10u: goto L_004a0b10;
        case 0x004a0b1au: goto L_004a0b1a;
        case 0x004a0b1eu: goto L_004a0b1e;
        case 0x004a0b24u: goto L_004a0b24;
        case 0x004a0b2au: goto L_004a0b2a;
        case 0x004a0b2du: goto L_004a0b2d;
        case 0x004a0b49u: goto L_004a0b49;
        default: cpu->eip = entry_eip; return;
    }
L_004a0b00: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->esi = (uint32_t)(cpu->ecx);
        MEM32(cpu, (cpu->esi)) = (uint32_t)(0x4ac384u);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->esi + 0x10u)));
        op_test32(cpu, cpu->eax, (uint32_t)(cpu->eax));
        if (CC_E(cpu)) {
            goto L_004a0b2d;
        }
L_004a0b10: ;
        cpu->ecx = (uint32_t)((cpu->eax + 0xffffffffu));
        SET_AL(cpu, (uint8_t)(MEM8(cpu, (cpu->eax + 0xffffffffu))));
        op_test8(cpu, AL(cpu), (uint8_t)(AL(cpu)));
        if (CC_E(cpu)) {
            goto L_004a0b24;
        }
L_004a0b1a: ;
        op_cmp8(cpu, AL(cpu), (uint8_t)(0xffu));
        if (CC_E(cpu)) {
            goto L_004a0b24;
        }
L_004a0b1e: ;
        SET_AL(cpu, (uint8_t)(op_dec8(cpu, AL(cpu))));
        MEM8(cpu, (cpu->ecx)) = (uint8_t)(AL(cpu));
        goto L_004a0b2d;
L_004a0b24: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->ecx);
        cpu->last_call_va = 0x004a0b25u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0b2au;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a0b2au, 0)) cpu_run_trampoline(cpu, 0x004a0b2au);
L_004a0b2a: ;
        cpu->esp = (uint32_t)(op_add32(cpu, cpu->esp, (uint32_t)(0x4u)));
L_004a0b2d: ;
        cpu->ecx = (uint32_t)(cpu->esi);
        MEM32(cpu, (cpu->esi + 0x10u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x14u)) = (uint32_t)(0x0u);
        MEM32(cpu, (cpu->esi + 0x18u)) = (uint32_t)(0x0u);
        cpu->last_call_va = 0x004a0b44u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a0b49u;
        fn_004a8a50(cpu, 0x004a8a50u);
        if (__builtin_expect(cpu->eip != 0x004a0b49u, 0)) cpu_run_trampoline(cpu, 0x004a0b49u);
L_004a0b49: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a133f(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a133fu: goto L_004a133f;
        case 0x004a1346u: goto L_004a1346;
        case 0x004a136fu: goto L_004a136f;
        default: cpu->eip = entry_eip; return;
    }
L_004a133f: ;
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx))));
        op_test8(cpu, AL(cpu), (uint8_t)(0xc0u));
        if (CC_NE(cpu)) {
            goto L_004a136f;
        }
L_004a1346: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx + 0x2u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx + 0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x3u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eax = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db384u)));
        cpu_jmp_indirect(cpu, cpu->eax); return;
L_004a136f: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)((uint32_t)(MEM8(cpu, (cpu->ebx + 0x1u))));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        cpu->edx = (uint32_t)(op_rol32(cpu, cpu->edx, (uint8_t)(0x10u)));
        SET_DX(cpu, (uint16_t)(MEM16(cpu, ((cpu->eax * 2u) + 0x4db180u))));
        cpu->ebx = (uint32_t)(op_add32(cpu, cpu->ebx, (uint32_t)(0x2u)));
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eax = (uint32_t)(_pv); }
        cpu->eax = (uint32_t)(MEM32(cpu, ((cpu->eax * 4u) + 0x4db384u)));
        cpu->edi = (uint32_t)(cpu->esi);
        cpu->edi = (uint32_t)(op_add32(cpu, cpu->edi, (uint32_t)(MEM32(cpu, (0x4db178u)))));
        cpu_jmp_indirect(cpu, cpu->eax); return;
}

void fn_004a1e73(CPU* cpu, uint32_t entry_eip) {
L_004a1e73: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a2903(CPU* cpu, uint32_t entry_eip) {
L_004a2903: ;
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
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(cpu->edx);
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a33b1(CPU* cpu, uint32_t entry_eip) {
L_004a33b1: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi))));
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a3ea7(CPU* cpu, uint32_t entry_eip) {
L_004a3ea7: ;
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x4u))));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u) + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a4889(CPU* cpu, uint32_t entry_eip) {
L_004a4889: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi + 0x4u)));
        MEM32(cpu, (cpu->ecx + cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->ecx + cpu->edi + 0x2u))));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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

void fn_004a524c(CPU* cpu, uint32_t entry_eip) {
L_004a524c: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(MEM16(cpu, (cpu->edi + 0x4u))));
        MEM32(cpu, (cpu->esi + 0x4u)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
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
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        cpu->eax = (uint32_t)(op_rol32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AX(cpu, (uint16_t)(DX(cpu)));
        MEM32(cpu, (cpu->esi + (cpu->ecx * 2u))) = (uint32_t)(cpu->eax);
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->esi = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004a6150(CPU* cpu, uint32_t entry_eip) {
L_004a6150: ;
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

void fn_004a6910(CPU* cpu, uint32_t entry_eip) {
L_004a6910: ;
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
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a70a2(CPU* cpu, uint32_t entry_eip) {
L_004a70a2: ;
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

void fn_004a7871(CPU* cpu, uint32_t entry_eip) {
L_004a7871: ;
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
        SET_AH(cpu, (uint8_t)(MEM8(cpu, (cpu->edi + (cpu->ecx * 2u) + 0x3u))));
        SET_AL(cpu, (uint8_t)(DL(cpu)));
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

void fn_004a7f97(CPU* cpu, uint32_t entry_eip) {
L_004a7f97: ;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->esi);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi)));
        MEM32(cpu, (cpu->esi)) = (uint32_t)(cpu->eax);
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ecx + cpu->edi)));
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

void fn_004a85b9(CPU* cpu, uint32_t entry_eip) {
L_004a85b9: ;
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
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->edi + (cpu->ecx * 2u))));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
        SET_AH(cpu, (uint8_t)(DL(cpu)));
        cpu->eax = (uint32_t)(op_ror32(cpu, cpu->eax, (uint8_t)(0x10u)));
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

void fn_004a9ad0(CPU* cpu, uint32_t entry_eip) {
L_004a9ad0: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->eip = 0x0044c850u; fn_0044c850(cpu, 0x0044c850u); return;
}

void fn_004a9c88(CPU* cpu, uint32_t entry_eip) {
L_004a9c88: ;
        cpu->eax = (uint32_t)(0x4ac8f0u);
        cpu->eip = 0x00492d20u; fn_004a9ac2(cpu, 0x00492d20u); return;
}

void fn_004a9e80(CPU* cpu, uint32_t entry_eip) {
    switch (entry_eip) {
        case 0x004a9e80u: goto L_004a9e80;
        case 0x004a9e89u: goto L_004a9e89;
        default: cpu->eip = entry_eip; return;
    }
L_004a9e80: ;
        cpu->eax = (uint32_t)(MEM32(cpu, (cpu->ebp + 0x8u)));
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = (uint32_t)(cpu->eax);
        cpu->last_call_va = 0x004a9e84u;
        cpu->esp -= 4u; MEM32(cpu, cpu->esp) = 0x004a9e89u;
        fn_004930c0(cpu, 0x004930c0u);
        if (__builtin_expect(cpu->eip != 0x004a9e89u, 0)) cpu_run_trampoline(cpu, 0x004a9e89u);
L_004a9e89: ;
        { uint32_t _pv = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->ecx = (uint32_t)(_pv); }
        { uint32_t _ra = MEM32(cpu, cpu->esp); cpu->esp += 4u; cpu->eip = _ra; return; }
}

void fn_004aa03c(CPU* cpu, uint32_t entry_eip) {
L_004aa03c: ;
        cpu->ecx = (uint32_t)(MEM32(cpu, (cpu->ebp + 0xfffffff0u)));
        cpu->ecx = (uint32_t)(op_add32(cpu, cpu->ecx, (uint32_t)(0xd8u)));
        cpu->eip = 0x0044b620u; fn_0044b620(cpu, 0x0044b620u); return;
}

void fn_004aa1e0(CPU* cpu, uint32_t entry_eip) {
L_004aa1e0: ;
        cpu->ecx = (uint32_t)((cpu->ebp + 0xffffffc8u));
        cpu->eip = 0x004a03c0u; fn_004aa170(cpu, 0x004a03c0u); return;
}

